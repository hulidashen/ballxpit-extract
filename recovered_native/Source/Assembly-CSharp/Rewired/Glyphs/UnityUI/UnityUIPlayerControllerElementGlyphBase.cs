// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs.UnityUI
public abstract class UnityUIPlayerControllerElementGlyphBase : UnityUIControllerElementGlyphBase // TypeDefIndex: 1394
{
	// Fields
	[Tooltip("Optional reference to an object that defines options. If blank, the global default options will be used.")]
	[SerializeField]
	private ControllerElementGlyphSelectorOptionsSOBase _options; // 0x48
	[Tooltip("The range of the Action for which to show glyphs / text. This determines whether to show the glyph for an axis-type Action (ex: Move Horizontal), or the positive/negative pole of an Action (ex: Move Right). For button-type Actions, Full and Positive are equivalent.")]
	[SerializeField]
	private AxisRange _actionRange; // 0x50
	[Tooltip("Optional parent Transform of the first group of instantiated glyph / text objects. If an axis-type Action is bound to multiple elements, the glyphs bound to the negative pole of the Action will be instantiated under this Transform. This allows you to separate negative and positive groups in order to stack glyph groups horizontally or vertically, for example. If an Action is only bound to one element, the glyph will be instantiated under this transform. If blank, objects will be created as children of this object's Transform.")]
	[SerializeField]
	private Transform _group1; // 0x58
	[Tooltip("Optional parent Transform of the second group of instantiated glyph / text objects. If an axis-type Action is bound to multiple elements, the glyphs bound to the positive pole of the Action will be instantiated under this Transform. This allows you to separate negative and positive groups in order to stack glyph groups horizontally or vertically, for example. If an Action is only bound to one element, the glyph will be instantiated under group1 instead. If blank, objects will be created as children of either group1 if set or the object's Transform.")]
	[SerializeField]
	private Transform _group2; // 0x60
	private List<ActionElementMap> _tempAems; // 0x68
	private List<ActionElementMap> _tempCombinedElementAems; // 0x70
	private readonly List<ControllerElementGlyphBase.GlyphOrTextObject> _group1Objects; // 0x78
	private readonly List<ControllerElementGlyphBase.GlyphOrTextObject> _group2Objects; // 0x80

	// Properties
	public virtual ControllerElementGlyphSelectorOptionsSOBase options { get; set; }
	public abstract int playerId { get; set; }
	public abstract int actionId { get; set; }
	public virtual AxisRange actionRange { get; set; }
	public virtual Transform group1 { get; set; }
	public virtual Transform group2 { get; set; }
	protected virtual bool isMousePrioritizedOverKeyboard { get; }

	// Methods

	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0 Slot: 28
	public virtual ControllerElementGlyphSelectorOptionsSOBase get_options()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	// RVA: 0x616050 Offset: 0x615450 VA: 0x180616050 Slot: 29
	public virtual void set_options(ControllerElementGlyphSelectorOptionsSOBase value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__set_options(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *value, MethodInfo *method)
		this->_options = value;
		thunk_FUN_180331db0(&this->_options);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->RequireRebuild() /*virtual slot 14*/;
		return;
	}

	// RVA: -1 Offset: -1 Slot: 30
	public abstract int get_playerId();

	// RVA: -1 Offset: -1 Slot: 31
	public abstract void set_playerId(int value);

	// RVA: -1 Offset: -1 Slot: 32
	public abstract int get_actionId();

	// RVA: -1 Offset: -1 Slot: 33
	public abstract void set_actionId(int value);

	// RVA: 0x5928D0 Offset: 0x591CD0 VA: 0x1805928D0 Slot: 34
	public virtual AxisRange get_actionRange()
	{
		// Ghidra: int32_t Rewired_ActionElementMap__get_id__ICF26(Rewired_ActionElementMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 26 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->oETQtUYpoAHvrDdxockLYpfjFkywA;
	}

	// RVA: 0x615FC0 Offset: 0x6153C0 VA: 0x180615FC0 Slot: 35
	public virtual void set_actionRange(AxisRange value)
	{
		// Ghidra: void XGamingRuntime_XPackageDetails__set_Count__ICF9(XGamingRuntime_XPackageDetails_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Count_k__BackingField = value;
		return;
	}

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470 Slot: 36
	public virtual Transform get_group1()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x615FD0 Offset: 0x6153D0 VA: 0x180615FD0 Slot: 37
	public virtual void set_group1(Transform value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__set_group1(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, UnityEngine_Transform_o *value, MethodInfo *method)
		this->_group1 = value;
		thunk_FUN_180331db0(&this->_group1);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->RequireRebuild() /*virtual slot 14*/;
		return;
	}

	// RVA: 0x5D47D0 Offset: 0x5D3BD0 VA: 0x1805D47D0 Slot: 38
	public virtual Transform get_group2()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	// RVA: 0x616010 Offset: 0x615410 VA: 0x180616010 Slot: 39
	public virtual void set_group2(Transform value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__set_group2(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, UnityEngine_Transform_o *value, MethodInfo *method)
		this->_group2 = value;
		thunk_FUN_180331db0(&this->_group2);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->RequireRebuild() /*virtual slot 14*/;
		return;
	}

	// RVA: 0x615F40 Offset: 0x615340 VA: 0x180615F40 Slot: 40
	protected virtual bool get_isMousePrioritizedOverKeyboard()
	{
		// Ghidra: bool Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__get_isMousePrioritizedOverKeyboard(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, MethodInfo *method)
		char cVar1;
		uint uVar2;
		int aiStackX_8 [2];

		uVar2 = 0;
		aiStackX_8[0] = 0;
		cVar1 = this->TryGetControllerTypeOrder(0,aiStackX_8) /*virtual slot 41*/;
		while( true ) {
			if (cVar1 == '\0') {
				return false;
			}
			if (aiStackX_8[0] == 1) break;
			if (aiStackX_8[0] == 0) {
				return false;
			}
			uVar2 = uVar2 + 1;
			cVar1 = this->TryGetControllerTypeOrder((ulonglong)uVar2,aiStackX_8) /*virtual slot 41*/;
		}
		return true;
	}

	// RVA: 0x615BD0 Offset: 0x614FD0 VA: 0x180615BD0 Slot: 41
	protected virtual bool TryGetControllerTypeOrder(int index, out ControllerType controllerType)
	{
		// Ghidra: bool Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__TryGetControllerTypeOrder(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, int32_t index, int32_t *controllerType, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		longlong *plVar3;

		plVar3 = (longlong *)this->GetOptionsOrDefault() /*virtual slot 46*/;
		if (plVar3 != (longlong *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			uVar2 = (**(code **)(*plVar3 + 0x178))(plVar3,index,controllerType,*(undefined8 *)(*plVar3 + 0x180));
			return (bool)uVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x615C30 Offset: 0x615030 VA: 0x180615C30 Slot: 13
	protected override void Update()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__Update(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, MethodInfo *method)
		bool bVar1;
		int32_t playerId;
		int32_t actionId;
		int32_t actionRange;
		Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *options;
		Rewired_ActionElementMap_o *pRStackX_18;
		Rewired_ActionElementMap_o *pRStackX_20;

		if (DAT_183442cf0 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cf0 = '\x01';
		}
		pRStackX_20 = (Rewired_ActionElementMap_o *)0x0;
		pRStackX_18 = (Rewired_ActionElementMap_o *)0x0;
		Rewired_Glyphs_ControllerElementGlyphBase__Update((Rewired_Glyphs_ControllerElementGlyphBase_o *)this);
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			playerId = this->unknown() /*virtual slot 30*/;
			actionId = this->unknown() /*virtual slot 32*/;
			actionRange = this->get_actionRange() /*virtual slot 34*/;
			options = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)this->GetOptionsOrDefault() /*virtual slot 46*/;
			bVar1 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps(playerId,actionId,actionRange,options,this->_tempAems,&pRStackX_20,&pRStackX_18);
			if (bVar1) {
				if (pRStackX_20 != (Rewired_ActionElementMap_o *)0x0) {
					if (pRStackX_18 == (Rewired_ActionElementMap_o *)0x0) {
						this->ShowBinding(pRStackX_20) /*virtual slot 42*/;
						return;
					}
					this->ShowSplitAxisBindings(pRStackX_20,pRStackX_18) /*virtual slot 43*/;
					return;
				}
				if (pRStackX_18 != (Rewired_ActionElementMap_o *)0x0) {
					this->ShowBinding(pRStackX_18) /*virtual slot 42*/;
					return;
				}
			}
			else {
				this->Hide() /*virtual slot 23*/;
			}
		}
		return;
	}

	// RVA: 0x615140 Offset: 0x614540 VA: 0x180615140 Slot: 15
	protected override void ClearObjects()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__ClearObjects(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar3;
		code *pcVar4;

		if (DAT_183442cf1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_Clear__);
			DAT_183442cf1 = '\x01';
		}
		pSVar3 = this->_group1Objects;
		if (pSVar3 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
			iVar2 = pSVar3->_size;
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3->_size = 0;
			if (0 < iVar2) {
				System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
			}
			pSVar3 = this->_group2Objects;
			if (pSVar3 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
				iVar2 = pSVar3->_size;
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3->_size = 0;
				if (0 < iVar2) {
					System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
				}
				Rewired_Glyphs_ControllerElementGlyphBase__ClearObjects((Rewired_Glyphs_ControllerElementGlyphBase_o *)this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x615790 Offset: 0x614B90 VA: 0x180615790 Slot: 42
	protected virtual bool ShowBinding(ActionElementMap actionElementMap)
	{
		// Ghidra: bool Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__ShowBinding(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, Rewired_ActionElementMap_o *actionElementMap, MethodInfo *method)
		int iVar1;
		undefined8 uVar2;

		if (actionElementMap != (Rewired_ActionElementMap_o *)0x0) {
			uVar2 = this->GetObjectGroupTransform(0) /*virtual slot 45*/;
			iVar1 = this->ShowGlyphsOrText(actionElementMap,uVar2,this->_group1Objects) /*virtual slot 19*/;
			this->EvaluateObjectVisibility() /*virtual slot 16*/;
			return 0 < iVar1;
		}
		return false;
	}

	// RVA: 0x6159E0 Offset: 0x614DE0 VA: 0x1806159E0 Slot: 43
	protected virtual bool ShowSplitAxisBindings(ActionElementMap negativeAem, ActionElementMap positiveAem)
	{
		// Ghidra: bool Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__ShowSplitAxisBindings(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, Rewired_ActionElementMap_o *negativeAem, Rewired_ActionElementMap_o *positiveAem, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_ActionElementMap__o *pSVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		int iVar6;
		undefined8 uVar7;

		if (DAT_183442cf2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_Clear__);
			DAT_183442cf2 = '\x01';
		}
		if ((negativeAem == (Rewired_ActionElementMap_o *)0x0) && (positiveAem == (Rewired_ActionElementMap_o *)0x0)) {
			return false;
		}
		if ((negativeAem != (Rewired_ActionElementMap_o *)0x0) && (positiveAem != (Rewired_ActionElementMap_o *)0x0)) {
			pSVar2 = this->_tempCombinedElementAems;
			if (pSVar2 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
	LAB_180615bca:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
			}
			pSVar2 = this->_tempCombinedElementAems;
			if (pSVar2 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) goto LAB_180615bca;
			FUN_180001f30(pSVar2,negativeAem,Method_System_Collections_Generic_List<ActionElementMap>_Add__);
			pSVar2 = this->_tempCombinedElementAems;
			if (pSVar2 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) goto LAB_180615bca;
			FUN_180001f30(pSVar2,positiveAem,Method_System_Collections_Generic_List<ActionElementMap>_Add__);
			pSVar2 = this->_tempCombinedElementAems;
			uVar7 = this->GetObjectGroupTransform(0) /*virtual slot 45*/;
			iVar5 = this->ShowGlyphsOrText(pSVar2,uVar7,this->_group1Objects) /*virtual slot 44*/;
			if (iVar5 != 0) goto LAB_180615b94;
		}
		uVar7 = this->GetObjectGroupTransform(0) /*virtual slot 45*/;
		iVar5 = this->ShowGlyphsOrText(negativeAem,uVar7,this->_group1Objects) /*virtual slot 19*/;
		uVar7 = this->GetObjectGroupTransform(1) /*virtual slot 45*/;
		iVar6 = this->ShowGlyphsOrText(positiveAem,uVar7,this->_group2Objects) /*virtual slot 19*/;
		iVar5 = iVar5 + iVar6;
	LAB_180615b94:
		this->EvaluateObjectVisibility() /*virtual slot 16*/;
		return 0 < iVar5;
	}

	// RVA: 0x6151E0 Offset: 0x6145E0 VA: 0x1806151E0 Slot: 16
	protected override void EvaluateObjectVisibility()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__EvaluateObjectVisibility(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, MethodInfo *method)
		Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_c *pRVar1;
		bool bVar2;
		UnityEngine_Object_o *x;
		UnityEngine_Object_o *y;

		if (DAT_183442cf3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cf3 = '\x01';
		}
		Rewired_Glyphs_ControllerElementGlyphBase__EvaluateObjectVisibility((Rewired_Glyphs_ControllerElementGlyphBase_o *)this);
		x = (UnityEngine_Object_o *)this->GetObjectGroupTransform(0) /*virtual slot 45*/;
		y = (UnityEngine_Object_o *)(*(this->klass->vtable)._45_GetObjectGroupTransform.methodPtr)(this,1);
		bVar2 = UnityEngine_Object__op_Equality(x,y);
		pRVar1 = this->klass;
		if (!bVar2) {
			(*(pRVar1->vtable)._18_EvaluateObjectVisibility.methodPtr)(this,x,this->_group1Objects,(pRVar1->vtable)._18_EvaluateObjectVisibility.method);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->EvaluateObjectVisibility(y,this->_group2Objects) /*virtual slot 18*/;
			return;
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(pRVar1->vtable)._17_EvaluateObjectVisibility.methodPtr)(this,x,(pRVar1->vtable)._17_EvaluateObjectVisibility.method);
		return;
	}

	// RVA: 0x615820 Offset: 0x614C20 VA: 0x180615820 Slot: 44
	protected virtual int ShowGlyphsOrText(IList<ActionElementMap> bindings, Transform parent, List<ControllerElementGlyphBase.GlyphOrTextObject> objects)
	{
		// Ghidra: int32_t Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__ShowGlyphsOrText(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, System_Collections_Generic_IList_ActionElementMap__o *bindings, UnityEngine_Transform_o *parent, System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *objects, MethodInfo *method)
		code *pcVar1;
		char cVar2;
		bool bVar3;
		int32_t iVar4;
		longlong *plVar5;
		Il2CppObject *pIStackX_10;
		System_String_o *apSStack_18 [2];

		if (DAT_183442cf4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			DAT_183442cf4 = '\x01';
		}
		pIStackX_10 = (Il2CppObject *)0x0;
		apSStack_18[0] = (System_String_o *)0x0;
		if (bindings != (System_Collections_Generic_IList_ActionElementMap__o *)0x0) {
			cVar2 = (*(this->klass->vtable)._27_IsAllowed.methodPtr)(this,1);
			if ((cVar2 == '\0') || (bVar3 = Rewired_ActionElementMap__TryGetCombinedElementIdentifierGlyph(bindings,&pIStackX_10), !bVar3)) {
				cVar2 = (*(this->klass->vtable)._27_IsAllowed.methodPtr)(this,2);
				if (((cVar2 != '\0') && (bVar3 = Rewired_ActionElementMap__TryGetCombinedElementIdentifierName(bindings,apSStack_18), bVar3)) && (cVar2 = this->CreateObjectsAsNeeded(parent,objects,1) /*virtual slot 26*/,cVar2 != '\0')) {
					if ((objects != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) && (plVar5 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)objects,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__), plVar5 != (longlong *)0x0)) {
						(**(code **)(*plVar5 + 0x1a8))(plVar5,apSStack_18[0],*(undefined8 *)(*plVar5 + 0x1b0));
						return 1;
					}
	LAB_1806159d5:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					iVar4 = (*pcVar1)();
					return iVar4;
				}
			}
			else {
				cVar2 = this->CreateObjectsAsNeeded(parent,objects,1) /*virtual slot 26*/;
				if (cVar2 != '\0') {
					if ((objects != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) && (plVar5 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)objects,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__), plVar5 != (longlong *)0x0)) {
						(**(code **)(*plVar5 + 0x198))(plVar5,pIStackX_10,*(undefined8 *)(*plVar5 + 0x1a0));
						return 1;
					}
					goto LAB_1806159d5;
				}
			}
		}
		return 0;
	}

	// RVA: 0x615630 Offset: 0x614A30 VA: 0x180615630 Slot: 23
	protected override void Hide()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__Hide(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, MethodInfo *method)
		UnityEngine_Transform_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_GameObject_o *pUVar5;

		if (DAT_183442cf5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cf5 = '\x01';
		}
		Rewired_Glyphs_ControllerElementGlyphBase__Hide((Rewired_Glyphs_ControllerElementGlyphBase_o *)this);
		pUVar1 = this->_group1;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->_group1;
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)pUVar4);
			if (bVar3) {
				pUVar1 = this->_group1;
				if ((pUVar1 == (UnityEngine_Transform_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180615788;
				UnityEngine_GameObject__SetActive(pUVar5,false);
			}
		}
		pUVar1 = this->_group2;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->_group2;
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)pUVar4);
			if (bVar3) {
				pUVar1 = this->_group2;
				if ((pUVar1 != (UnityEngine_Transform_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar5,false);
					return;
				}
	LAB_180615788:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	// RVA: 0x6152F0 Offset: 0x6146F0 VA: 0x1806152F0 Slot: 45
	protected virtual Transform GetObjectGroupTransform(int groupIndex)
	{
		// Ghidra: UnityEngine_Transform_o * Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__GetObjectGroupTransform(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, int32_t groupIndex, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *pUVar3;
		System_ArgumentOutOfRangeException_o *__this_00;
		undefined8 uVar4;
		System_NotImplementedException_o *__this_01;

		if (DAT_183442cf6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cf6 = '\x01';
		}
		if (1 < (uint)groupIndex) {
			uVar4 = thunk_FUN_1802c04e0(&System_ArgumentOutOfRangeException_TypeInfo);
			__this_00 = (System_ArgumentOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
			System_ArgumentOutOfRangeException___ctor(__this_00);
			uVar4 = thunk_FUN_1802c04e0(&Method_Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_GetObjectGroupTransform__);
			FUN_1802b56d0(__this_00,uVar4);
			pcVar1 = (code *)swi(3);
			pUVar3 = (UnityEngine_Transform_o *)(*pcVar1)();
			return pUVar3;
		}
		if (groupIndex == 0) {
			pUVar3 = this->_group1;
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
	LAB_180615352:
				return this->_group1;
			}
		}
		else {
			if (groupIndex != 1) {
				uVar4 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
				__this_01 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar4);
				System_NotImplementedException___ctor(__this_01);
				uVar4 = thunk_FUN_1802c04e0(&Method_Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_GetObjectGroupTransform__);
				FUN_1802b56d0(__this_01,uVar4);
				pcVar1 = (code *)swi(3);
				pUVar3 = (UnityEngine_Transform_o *)(*pcVar1)();
				return pUVar3;
			}
			pUVar3 = this->_group1;
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				pUVar3 = this->_group2;
				bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					return this->_group2;
				}
				pUVar3 = this->_group1;
				bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
				if (bVar2) goto LAB_180615352;
			}
		}
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		return pUVar3;
	}

	// RVA: 0x615490 Offset: 0x614890 VA: 0x180615490 Slot: 46
	protected virtual ControllerElementGlyphSelectorOptions GetOptionsOrDefault()
	{
		// Ghidra: Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o * Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__GetOptionsOrDefault(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *pRVar2;
		code *pcVar3;
		Il2CppType *handle;
		bool bVar4;
		longlong lVar5;
		System_Type_o *pSVar6;
		System_String_o *pSVar7;
		Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *pRVar8;

		if (DAT_183442cf7 == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_var);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12285/*". Global default options will be used instead."*/);
			FUN_1802b54c0(&StringLiteral_7984/*"Rewired: Options missing on "*/);
			DAT_183442cf7 = '\x01';
		}
		pUVar1 = (UnityEngine_Object_o *)this->_options;
		bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pRVar2 = this->_options;
			if (pRVar2 == (Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *)0x0) goto LAB_180615622;
			lVar5 = (*(code *)pRVar2->klass[1]._1.image)();
			handle = Rewired_Glyphs_ControllerElementGlyphSelectorOptions_var;
			if (lVar5 == 0) {
				if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
					il2cpp_runtime_class_init();
				}
				pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
				if (pSVar6 == (System_Type_o *)0x0) goto LAB_180615622;
				pSVar7 = (System_String_o *)pSVar6->unknown() /*virtual slot 8*/;
				pSVar7 = System_String__Concat("Rewired: Options missing on ",pSVar7,". Global default options will be used instead.");
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
				goto LAB_1806155c0;
			}
		}
		pUVar1 = (UnityEngine_Object_o *)this->_options;
		bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
	LAB_1806155c0:
			pRVar8 = Rewired_Glyphs_ControllerElementGlyphSelectorOptions__get_defaultOptions();
			return pRVar8;
		}
		pRVar2 = this->_options;
		if (pRVar2 != (Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pRVar8 = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)(*(code *)pRVar2->klass[1]._1.image)(pRVar2,pRVar2->klass[1]._1.gc_desc);
			return pRVar8;
		}
	LAB_180615622:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pRVar8 = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)(*pcVar3)();
		return pRVar8;
	}

	// RVA: 0x615E20 Offset: 0x615220 VA: 0x180615E20
	protected void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase___ctor(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *this, MethodInfo *method)
		System_Collections_Generic_List_ActionElementMap__o *pSVar1;
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar2;

		if (DAT_183442cf8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo);
			DAT_183442cf8 = '\x01';
		}
		pSVar1 = (System_Collections_Generic_List_ActionElementMap__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
		this->_tempAems = pSVar1;
		thunk_FUN_180331db0(&this->_tempAems,pSVar1);
		pSVar1 = (System_Collections_Generic_List_ActionElementMap__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
		this->_tempCombinedElementAems = pSVar1;
		thunk_FUN_180331db0(&this->_tempCombinedElementAems,pSVar1);
		pSVar2 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__);
		this->_group1Objects = pSVar2;
		thunk_FUN_180331db0(&this->_group1Objects,pSVar2);
		pSVar2 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__);
		this->_group2Objects = pSVar2;
		thunk_FUN_180331db0(&this->_group2Objects);
		Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3((Rewired_Glyphs_ControllerElementGlyph_o *)this);
		return;
	}
}
