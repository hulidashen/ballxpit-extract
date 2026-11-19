// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.ControllerElementGlyphBase（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
public abstract class ControllerElementGlyphBase : MonoBehaviour // TypeDefIndex: 1370
{
	// Fields
	[Tooltip("If set, when glyph/text objects are created, they will be instantiated from this prefab. If left blank, the global default prefab will be used.")]
	[SerializeField]
	private GameObject _glyphOrTextPrefab; // 0x20
	[Tooltip("Determines what types of objects are allowed.")]
	[SerializeField]
	private ControllerElementGlyphBase.AllowedTypes _allowedTypes; // 0x28
	private readonly List<ControllerElementGlyphBase.GlyphOrTextObject> _entries; // 0x30
	private List<object> _tempGlyphs; // 0x38
	private GameObject _lastGlyphOrTextPrefab; // 0x40

	// Properties
	public virtual GameObject glyphOrTextPrefab { get; set; }
	public virtual ControllerElementGlyphBase.AllowedTypes allowedTypes { get; set; }
	protected List<ControllerElementGlyphBase.GlyphOrTextObject> entries { get; }

	// Methods

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60 Slot: 4
	public virtual GameObject get_glyphOrTextPrefab()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5DC660 Offset: 0x5DBA60 VA: 0x1805DC660 Slot: 5
	public virtual void set_glyphOrTextPrefab(GameObject value)
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase__set_glyphOrTextPrefab(Rewired_Glyphs_ControllerElementGlyphBase_o *this, UnityEngine_GameObject_o *value, MethodInfo *method)
		this->_glyphOrTextPrefab = value;
		thunk_FUN_180331db0(&this->_glyphOrTextPrefab);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->RequireRebuild() /*virtual slot 14*/;
		return;
	}

	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0 Slot: 6
	public virtual ControllerElementGlyphBase.AllowedTypes get_allowedTypes()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x5D4780 Offset: 0x5D3B80 VA: 0x1805D4780 Slot: 7
	public virtual void set_allowedTypes(ControllerElementGlyphBase.AllowedTypes value)
	{
		// Ghidra: void TMPro_ColorTween__set_tweenMode__ICF56(TMPro_ColorTween_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 57 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_TweenMode = value;
		return;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	protected List<ControllerElementGlyphBase.GlyphOrTextObject> get_entries()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 8
	protected virtual void Awake()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 9
	protected virtual void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 10
	protected virtual void OnDestroy()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 11
	protected virtual void OnEnable()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 12
	protected virtual void OnDisable()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5DC470 Offset: 0x5DB870 VA: 0x1805DC470 Slot: 13
	protected virtual void Update()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase__Update(Rewired_Glyphs_ControllerElementGlyphBase_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		bool bVar1;
		UnityEngine_Object_o *y;
		UnityEngine_GameObject_o *pUVar2;

		if (DAT_183442ca0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442ca0 = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			x = (UnityEngine_Object_o *)this->_lastGlyphOrTextPrefab;
			y = (UnityEngine_Object_o *)this->GetGlyphOrTextPrefabOrDefault() /*virtual slot 24*/;
			bVar1 = UnityEngine_Object__op_Inequality(x,y);
			if (bVar1) {
				pUVar2 = (UnityEngine_GameObject_o *)this->GetGlyphOrTextPrefabOrDefault() /*virtual slot 24*/;
				this->_lastGlyphOrTextPrefab = pUVar2;
				thunk_FUN_180331db0(&this->_lastGlyphOrTextPrefab,pUVar2);
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				this->RequireRebuild() /*virtual slot 14*/;
				return;
			}
		}
		return;
	}

	// RVA: 0x5DBF20 Offset: 0x5DB320 VA: 0x1805DBF20 Slot: 14
	public virtual void RequireRebuild()
	{
		// Ghidra: bool System_Linq_Expressions_LambdaExpression__get_TailCall__ICF6(System_Linq_Expressions_LambdaExpression_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined uVar1;

		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		uVar1 = this->get_TailCallCore() /*virtual slot 15*/;
		return (bool)uVar1;
	}

	// RVA: 0x5DB6A0 Offset: 0x5DAAA0 VA: 0x1805DB6A0 Slot: 15
	protected virtual void ClearObjects()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase__ClearObjects(Rewired_Glyphs_ControllerElementGlyphBase_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *__this_00;
		code *pcVar2;
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar3;
		int64_t iVar4;
		longlong *plVar5;
		int index;

		if (DAT_183442ca1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			DAT_183442ca1 = '\x01';
		}
		pSVar3 = this->_entries;
		index = 0;
		if (pSVar3 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
			while (__this_00 = this->_entries, index < pSVar3->_size) {
				if (__this_00 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) goto LAB_1805db7a4;
				iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
				if (iVar4 != 0) {
					pSVar3 = this->_entries;
					if ((pSVar3 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) || (plVar5 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__), plVar5 == (longlong *)0x0)) goto LAB_1805db7a4;
					(**(code **)(*plVar5 + 0x1d8))(plVar5,*(undefined8 *)(*plVar5 + 0x1e0));
				}
				pSVar3 = this->_entries;
				index = index + 1;
				if (pSVar3 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) goto LAB_1805db7a4;
			}
			if (__this_00 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
				length = __this_00->_size;
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				__this_00->_size = 0;
				if (0 < length) {
					System_Array__Clear((System_Array_o *)__this_00->_items,0,length);
				}
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				this->Hide() /*virtual slot 23*/;
				return;
			}
		}
	LAB_1805db7a4:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5DBC50 Offset: 0x5DB050 VA: 0x1805DBC50 Slot: 16
	protected virtual void EvaluateObjectVisibility()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase__EvaluateObjectVisibility(Rewired_Glyphs_ControllerElementGlyphBase_o *this, MethodInfo *method)
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar1;
		code *pcVar2;
		int64_t iVar3;
		longlong *plVar4;
		int index;

		if (DAT_183442ca2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			DAT_183442ca2 = '\x01';
		}
		index = 0;
		pSVar1 = this->_entries;
		while (pSVar1 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
			if (pSVar1->_size <= index) {
				return;
			}
			pSVar1 = this->_entries;
			if (pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) break;
			iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			if (iVar3 != 0) {
				pSVar1 = this->_entries;
				if ((pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) || (plVar4 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__), plVar4 == (longlong *)0x0)) break;
				(**(code **)(*plVar4 + 0x1c8))(plVar4,*(undefined8 *)(*plVar4 + 0x1d0));
			}
			index = index + 1;
			pSVar1 = this->_entries;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5DBD10 Offset: 0x5DB110 VA: 0x1805DBD10 Slot: 17
	protected virtual void EvaluateObjectVisibility(Transform transform)
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase__EvaluateObjectVisibility(Rewired_Glyphs_ControllerElementGlyphBase_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->EvaluateObjectVisibility(transform,this->_entries) /*virtual slot 18*/;
		return;
	}

	// RVA: 0x5DBB00 Offset: 0x5DAF00 VA: 0x1805DBB00 Slot: 18
	protected virtual void EvaluateObjectVisibility(Transform transform, List<ControllerElementGlyphBase.GlyphOrTextObject> entries)
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase__EvaluateObjectVisibility(Rewired_Glyphs_ControllerElementGlyphBase_o *this, UnityEngine_Transform_o *transform, System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *entries, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		char cVar3;
		bool bVar4;
		UnityEngine_Transform_o *y;
		longlong *plVar5;
		UnityEngine_GameObject_o *pUVar6;
		int index;

		if (DAT_183442ca3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ca3 = '\x01';
		}
		y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)transform,(UnityEngine_Object_o *)y);
		if (bVar2) {
			return;
		}
		index = 0;
		bVar2 = false;
		if (entries != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
			for (; index < entries->_size; index = index + 1) {
				plVar5 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)entries,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
				if (plVar5 == (longlong *)0x0) goto LAB_1805dbc45;
				cVar3 = (**(code **)(*plVar5 + 0x178))(plVar5);
				if (cVar3 != '\0') {
					bVar2 = true;
				}
			}
			if ((transform != (UnityEngine_Transform_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)transform),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar6);
				if (bVar4 != bVar2) {
					pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)transform);
					if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805dbc45;
					UnityEngine_GameObject__SetActive(pUVar6,bVar2);
				}
				return;
			}
		}
	LAB_1805dbc45:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5DBF40 Offset: 0x5DB340 VA: 0x1805DBF40 Slot: 19
	protected virtual int ShowGlyphsOrText(ActionElementMap actionElementMap, Transform parent, List<ControllerElementGlyphBase.GlyphOrTextObject> entries)
	{
		// Ghidra: int32_t Rewired_Glyphs_ControllerElementGlyphBase__ShowGlyphsOrText(Rewired_Glyphs_ControllerElementGlyphBase_o *this, Rewired_ActionElementMap_o *actionElementMap, UnityEngine_Transform_o *parent, System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *entries, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		code *pcVar2;
		uint uVar3;
		char cVar4;
		bool bVar5;
		int32_t iVar6;
		System_Collections_Generic_List_object__o *pSVar7;
		longlong *plVar8;
		int64_t iVar9;
		System_String_o *pSVar10;
		int index;
		int iVar11;

		if (DAT_183442ca4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<object>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<object>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<object>_get_Item__);
			DAT_183442ca4 = '\x01';
		}
		pSVar7 = this->_tempGlyphs;
		if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
			iVar6 = pSVar7->_size;
			index = 0;
			piVar1 = &pSVar7->_version;
			*piVar1 = *piVar1 + 1;
			pSVar7->_size = 0;
			if (0 < iVar6) {
				System_Array__Clear((System_Array_o *)pSVar7->_items,0,iVar6);
			}
			cVar4 = (*(this->klass->vtable)._27_IsAllowed.methodPtr)(this);
			if ((cVar4 != '\0') && (pSVar7 = this->_tempGlyphs, actionElementMap != (Rewired_ActionElementMap_o *)0x0)) {
				iVar11 = 1;
				bVar5 = Rewired_ActionElementMap__get_hasModifiers(actionElementMap);
				if (bVar5) {
					uVar3 = (uint)(actionElementMap->_modifierKey1 != 0);
					iVar11 = uVar3 + 2;
					if (actionElementMap->_modifierKey2 == 0) {
						iVar11 = uVar3 + 1;
					}
					if (actionElementMap->_modifierKey3 != 0) {
						iVar11 = iVar11 + 1;
					}
				}
				iVar6 = Rewired_ActionElementMap__get_elementIdentifierGlyphCount(actionElementMap);
				if (iVar6 == iVar11) {
					Rewired_ActionElementMap__GetElementIdentifierGlyphs(actionElementMap,(System_Collections_Generic_ICollection_object__o *)pSVar7);
					pSVar7 = this->_tempGlyphs;
					if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
						cVar4 = this->CreateObjectsAsNeeded(parent,entries,(ulonglong)(uint)pSVar7->_size) /*virtual slot 26*/;
						if (cVar4 == '\0') {
							return 0;
						}
						pSVar7 = this->_tempGlyphs;
						if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
							while (index < pSVar7->_size) {
								if (entries == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) goto LAB_1805dc1e5;
								plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)entries,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
								pSVar7 = this->_tempGlyphs;
								if ((pSVar7 == (System_Collections_Generic_List_object__o *)0x0) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<object>_get_Item__),plVar8 == (longlong *)0x0)) goto LAB_1805dc1e5;
								(**(code **)(*plVar8 + 0x198))(plVar8,iVar9,*(undefined8 *)(*plVar8 + 0x1a0));
								pSVar7 = this->_tempGlyphs;
								index = index + 1;
								if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805dc1e5;
							}
							pSVar7 = this->_tempGlyphs;
							if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
								return pSVar7->_size;
							}
						}
					}
					goto LAB_1805dc1e5;
				}
			}
			cVar4 = this->IsAllowed(2) /*virtual slot 27*/;
			if (cVar4 == '\0') {
				return 0;
			}
			if (actionElementMap == (Rewired_ActionElementMap_o *)0x0) {
				return 0;
			}
			cVar4 = this->CreateObjectsAsNeeded(parent,entries,1) /*virtual slot 26*/;
			if (cVar4 == '\0') {
				return 0;
			}
			if (entries != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
				plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)entries,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
				pSVar10 = Rewired_ActionElementMap__get_elementIdentifierName(actionElementMap);
				if (plVar8 != (longlong *)0x0) {
					(**(code **)(*plVar8 + 0x1a8))(plVar8,pSVar10,*(undefined8 *)(*plVar8 + 0x1b0));
					return 1;
				}
			}
		}
	LAB_1805dc1e5:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar6 = (*pcVar2)();
		return iVar6;
	}

	// RVA: 0x5DC1F0 Offset: 0x5DB5F0 VA: 0x1805DC1F0 Slot: 20
	protected virtual int ShowGlyphsOrText(ActionElementMap actionElementMap)
	{
		// Ghidra: int32_t Rewired_Glyphs_ControllerElementGlyphBase__ShowGlyphsOrText(Rewired_Glyphs_ControllerElementGlyphBase_o *this, Rewired_ActionElementMap_o *actionElementMap, MethodInfo *method)
		int32_t iVar1;
		UnityEngine_Transform_o *pUVar2;

		pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		iVar1 = this->ShowGlyphsOrText(actionElementMap,pUVar2,this->_entries) /*virtual slot 19*/;
		return iVar1;
	}

	// RVA: 0x5DC240 Offset: 0x5DB640 VA: 0x1805DC240 Slot: 21
	protected virtual int ShowGlyphsOrText(ControllerElementIdentifier elementIdentifier, AxisRange axisRange, Transform parent, List<ControllerElementGlyphBase.GlyphOrTextObject> entries)
	{
		// Ghidra: int32_t Rewired_Glyphs_ControllerElementGlyphBase__ShowGlyphsOrText(Rewired_Glyphs_ControllerElementGlyphBase_o *this, Rewired_ControllerElementIdentifier_o *elementIdentifier, int32_t axisRange, UnityEngine_Transform_o *parent, System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *entries, MethodInfo *method)
		code *pcVar1;
		char cVar2;
		int32_t iVar3;
		Il2CppObject *pIVar4;
		longlong *plVar5;
		System_String_o *pSVar6;

		if (DAT_183442ca5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			DAT_183442ca5 = '\x01';
		}
		if (elementIdentifier != (Rewired_ControllerElementIdentifier_o *)0x0) {
			cVar2 = (*(this->klass->vtable)._27_IsAllowed.methodPtr)(this,1);
			if ((cVar2 == '\0') || (pIVar4 = Rewired_ControllerElementIdentifier__GetGlyph(elementIdentifier,axisRange),pIVar4 == (Il2CppObject *)0x0)) {
				cVar2 = this->IsAllowed(2) /*virtual slot 27*/;
				if (cVar2 == '\0') {
					return 0;
				}
				cVar2 = this->CreateObjectsAsNeeded(parent,entries,1) /*virtual slot 26*/;
				if (cVar2 != '\0') {
					if (entries != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
						plVar5 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)entries,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
						pSVar6 = Rewired_ControllerElementIdentifier__GetDisplayName(elementIdentifier,axisRange);
						if (plVar5 != (longlong *)0x0) {
							(**(code **)(*plVar5 + 0x1a8))(plVar5,pSVar6,*(undefined8 *)(*plVar5 + 0x1b0));
							return 1;
						}
					}
					goto LAB_1805dc3fc;
				}
			}
			else {
				cVar2 = this->CreateObjectsAsNeeded(parent,entries,1) /*virtual slot 26*/;
				if (cVar2 != '\0') {
					if ((entries != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) && (plVar5 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)entries,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__), plVar5 != (longlong *)0x0)) {
						(**(code **)(*plVar5 + 0x198))(plVar5,pIVar4,*(undefined8 *)(*plVar5 + 0x1a0));
						return 1;
					}
	LAB_1805dc3fc:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					iVar3 = (*pcVar1)();
					return iVar3;
				}
			}
		}
		return 0;
	}

	// RVA: 0x5DC410 Offset: 0x5DB810 VA: 0x1805DC410 Slot: 22
	protected virtual int ShowGlyphsOrText(ControllerElementIdentifier elementIdentifier, AxisRange axisRange)
	{
		// Ghidra: int32_t Rewired_Glyphs_ControllerElementGlyphBase__ShowGlyphsOrText(Rewired_Glyphs_ControllerElementGlyphBase_o *this, Rewired_ControllerElementIdentifier_o *elementIdentifier, int32_t axisRange, MethodInfo *method)
		int32_t iVar1;
		UnityEngine_Transform_o *pUVar2;

		pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		iVar1 = this->ShowGlyphsOrText(elementIdentifier,axisRange,pUVar2,this->_entries) /*virtual slot 21*/;
		return iVar1;
	}

	// RVA: 0x5DBE50 Offset: 0x5DB250 VA: 0x1805DBE50 Slot: 23
	protected virtual void Hide()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase__Hide(Rewired_Glyphs_ControllerElementGlyphBase_o *this, MethodInfo *method)
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar1;
		code *pcVar2;
		int64_t iVar3;
		longlong *plVar4;
		int index;

		if (DAT_183442ca6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			DAT_183442ca6 = '\x01';
		}
		index = 0;
		pSVar1 = this->_entries;
		while (pSVar1 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
			if (pSVar1->_size <= index) {
				return;
			}
			pSVar1 = this->_entries;
			if (pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) break;
			iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__);
			if (iVar3 != 0) {
				pSVar1 = this->_entries;
				if ((pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) || (plVar4 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__), plVar4 == (longlong *)0x0)) break;
				(**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
			}
			index = index + 1;
			pSVar1 = this->_entries;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5DBD30 Offset: 0x5DB130 VA: 0x1805DBD30 Slot: 24
	protected virtual GameObject GetGlyphOrTextPrefabOrDefault()
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_Glyphs_ControllerElementGlyphBase__GetGlyphOrTextPrefabOrDefault(Rewired_Glyphs_ControllerElementGlyphBase_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		bool bVar1;
		UnityEngine_GameObject_o *pUVar2;

		if (DAT_183442ca7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ca7 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->_glyphOrTextPrefab;
		bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			return this->_glyphOrTextPrefab;
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pUVar2 = (UnityEngine_GameObject_o *)this->unknown() /*virtual slot 25*/;
		return pUVar2;
	}

	// RVA: -1 Offset: -1 Slot: 25
	protected abstract GameObject GetDefaultGlyphOrTextPrefab();

	// RVA: 0x5DB7B0 Offset: 0x5DABB0 VA: 0x1805DB7B0 Slot: 26
	protected virtual bool CreateObjectsAsNeeded(Transform parent, List<ControllerElementGlyphBase.GlyphOrTextObject> entries, int count)
	{
		// Ghidra: bool Rewired_Glyphs_ControllerElementGlyphBase__CreateObjectsAsNeeded(Rewired_Glyphs_ControllerElementGlyphBase_o *this, UnityEngine_Transform_o *parent, System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *entries, int32_t count, MethodInfo *method)
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar1;
		code *pcVar2;
		Il2CppType *handle;
		bool bVar3;
		undefined uVar4;
		UnityEngine_Object_o *x;
		UnityEngine_Object_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		Il2CppClass *x_00;
		Il2CppObject *msg;
		System_Type_o *str1;
		System_String_o *pSVar5;
		int iVar6;

		if (DAT_183442ca8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<GlyphOrTextBase>__);
			FUN_1802b54c0(&Rewired_Glyphs_GlyphOrTextBase_var);
			FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4722/*" component."*/);
			FUN_1802b54c0(&StringLiteral_7956/*"Rewired: Default prefab is null."*/);
			FUN_1802b54c0(&StringLiteral_1393/*"Object"*/);
			FUN_1802b54c0(&StringLiteral_7991/*"Rewired: Prefab does not contain a "*/);
			DAT_183442ca8 = '\x01';
		}
		if (0 < count) {
			x = (UnityEngine_Object_o *)(*(this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.methodPtr)(this);
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				UnityEngine_Debug__LogError((Il2CppObject *)"Rewired: Default prefab is null.");
			}
			else if (entries != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
				iVar6 = entries->_size;
				while( true ) {
					if (count <= iVar6) {
						return true;
					}
					__this_00 = (UnityEngine_Object_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)x,(MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
					if (__this_00 == (UnityEngine_Object_o *)0x0) break;
					UnityEngine_Object__set_name(__this_00,"Object");
					UnityEngine_Object__set_hideFlags(__this_00,0x34);
					__this_01 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)__this_00);
					if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
					UnityEngine_Transform__SetParent(__this_01,parent,false);
					x_00 = (Il2CppClass *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)__this_00,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<GlyphOrTextBase>__);
					bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
					handle = Rewired_Glyphs_GlyphOrTextBase_var;
					if (bVar3) {
						if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
							il2cpp_runtime_class_init();
						}
						str1 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
						pSVar5 = "Rewired: Prefab does not contain a ";
						if (str1 != (System_Type_o *)0x0) {
							str1 = (System_Type_o *)str1->ToString() /*virtual slot 3*/;
						}
						pSVar5 = System_String__Concat(pSVar5,(System_String_o *)str1," component.");
						UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
						UnityEngine_Object__Destroy(__this_00);
					}
					else {
						msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_TypeInfo);
						Mathk__Log__ICF1633(msg);
						msg[1].klass = x_00;
						thunk_FUN_180331db0(msg + 1,x_00);
						FUN_180001f30(entries,msg);
						if (entries != this->_entries) {
							pSVar1 = this->_entries;
							if (pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) break;
							FUN_180001f30(pSVar1,msg);
						}
					}
					iVar6 = iVar6 + 1;
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
		}
		return false;
	}

	// RVA: 0x5DBF10 Offset: 0x5DB310 VA: 0x1805DBF10 Slot: 27
	protected virtual bool IsAllowed(ControllerElementGlyphBase.AllowedTypes allowedType)
	{
		// Ghidra: bool Rewired_Glyphs_ControllerElementGlyphBase__IsAllowed(Rewired_Glyphs_ControllerElementGlyphBase_o *this, int32_t allowedType, MethodInfo *method)
		if (this->_allowedTypes != 0) {
			return allowedType == this->_allowedTypes;
		}
		return true;
	}

	// RVA: 0x5DBDC0 Offset: 0x5DB1C0 VA: 0x1805DBDC0
	protected static int GetGlyphs(ActionElementMap actionElementMap, List<object> results)
	{
		// Ghidra: int32_t Rewired_Glyphs_ControllerElementGlyphBase__GetGlyphs(Rewired_ActionElementMap_o *actionElementMap, System_Collections_Generic_List_object__o *results, MethodInfo *method)
		bool bVar1;
		uint uVar2;
		int32_t iVar3;
		int iVar4;

		if (actionElementMap != (Rewired_ActionElementMap_o *)0x0) {
			iVar4 = 1;
			bVar1 = Rewired_ActionElementMap__get_hasModifiers(actionElementMap);
			if (bVar1) {
				uVar2 = (uint)(actionElementMap->_modifierKey1 != 0);
				iVar4 = uVar2 + 2;
				if (actionElementMap->_modifierKey2 == 0) {
					iVar4 = uVar2 + 1;
				}
				if (actionElementMap->_modifierKey3 != 0) {
					iVar4 = iVar4 + 1;
				}
			}
			iVar3 = Rewired_ActionElementMap__get_elementIdentifierGlyphCount(actionElementMap);
			if (iVar3 == iVar4) {
				Rewired_ActionElementMap__GetElementIdentifierGlyphs(actionElementMap,(System_Collections_Generic_ICollection_object__o *)results);
				return iVar4;
			}
		}
		return 0;
	}

	// RVA: 0x5DC5A0 Offset: 0x5DB9A0 VA: 0x1805DC5A0
	protected void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase___ctor(Rewired_Glyphs_ControllerElementGlyphBase_o *this, MethodInfo *method)
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *__this_00;
		System_Collections_Generic_List_object__o *__this_01;

		if (DAT_183442ca9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<object>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<object>_TypeInfo);
			DAT_183442ca9 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__);
		this->_entries = __this_00;
		thunk_FUN_180331db0(&this->_entries,__this_00);
		__this_01 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<object>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<object>__ctor__);
		this->_tempGlyphs = __this_01;
		thunk_FUN_180331db0(&this->_tempGlyphs);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
protected class ControllerElementGlyphBase.GlyphOrTextObject // TypeDefIndex: 1368
{
	// Fields
	private GlyphOrTextBase _glyphOrText; // 0x10
	private int _frame; // 0x18
	private bool _isVisible; // 0x1C

	// Properties
	public virtual bool isVisible { get; set; }
	public GlyphOrTextBase glyphOrText { get; set; }

	// Methods

	// RVA: 0x5DDF10 Offset: 0x5DD310 VA: 0x1805DDF10 Slot: 4
	public virtual bool get_isVisible()
	{
		// Ghidra: bool System_Tuple<int, _int, _int, _bool>__get_Item4__ICF12(System_Tuple_int__int__int__bool__o *this, MethodInfo_5DDF10 *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Item4;
	}

	// RVA: 0x5DDF20 Offset: 0x5DD320 VA: 0x1805DDF20 Slot: 5
	protected virtual void set_isVisible(bool value)
	{
		// Ghidra: void DtPrmXkrmceARDZkilDczGXmWArk__aKUwCNXPhxrWxJZBiBzwEFbFOFRX__ICF7(DtPrmXkrmceARDZkilDczGXmWArk_o *this, bool param_2, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->WVgnYBJASbAZjpJMDwoOAuZRYSOe = param_2;
		return;
	}

	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660
	public GlyphOrTextBase get_glyphOrText()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	public void set_glyphOrText(GlyphOrTextBase value)
	{
		// Ghidra: void System_Data_ConstNode__Bind__ICF276(System_Data_ConstNode_o *this, System_Data_DataTable_o *table, System_Collections_Generic_List_DataColumn__o *list, MethodInfo *method)
		// 注意: 这段机器码被 450 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->super._table = table;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x5DDED0 Offset: 0x5DD2D0 VA: 0x1805DDED0
	public void .ctor(GlyphOrTextBase glyphOrText)
	{
		// Ghidra: void Mono_Btls_MonoBtlsBio___ctor__ICF176(Mono_Btls_MonoBtlsBio_o *this, Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle, MethodInfo *method)
		// 注意: 这段机器码被 179 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x5DDD90 Offset: 0x5DD190 VA: 0x1805DDD90 Slot: 6
	public virtual void ShowGlyph(object glyph)
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__ShowGlyph(Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *this, Il2CppObject *glyph, MethodInfo *method)
		Rewired_Glyphs_GlyphOrTextBase_o *pRVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_183442caa == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442caa = '\x01';
		}
		pRVar1 = this->_glyphOrText;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pRVar1 = this->_glyphOrText;
			if (pRVar1 == (Rewired_Glyphs_GlyphOrTextBase_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pRVar1->unknown(glyph) /*virtual slot 7*/;
			iVar4 = UnityEngine_Time__get_frameCount();
			this->_frame = iVar4;
			this->_isVisible = true;
		}
		return;
	}

	// RVA: 0x5DDE30 Offset: 0x5DD230 VA: 0x1805DDE30 Slot: 7
	public virtual void ShowText(string text)
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__ShowText(Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *this, System_String_o *text, MethodInfo *method)
		Rewired_Glyphs_GlyphOrTextBase_o *pRVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_183442cab == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cab = '\x01';
		}
		pRVar1 = this->_glyphOrText;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pRVar1 = this->_glyphOrText;
			if (pRVar1 == (Rewired_Glyphs_GlyphOrTextBase_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pRVar1->unknown(text) /*virtual slot 6*/;
			iVar4 = UnityEngine_Time__get_frameCount();
			this->_frame = iVar4;
			this->_isVisible = true;
		}
		return;
	}

	// RVA: 0x5DDD00 Offset: 0x5DD100 VA: 0x1805DDD00 Slot: 8
	public virtual void Hide()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__Hide(Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *this, MethodInfo *method)
		Rewired_Glyphs_GlyphOrTextBase_o *pRVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442cac == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cac = '\x01';
		}
		pRVar1 = this->_glyphOrText;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0);
		if ((!bVar3) && (this->_isVisible != bVar3)) {
			pRVar1 = this->_glyphOrText;
			if (pRVar1 == (Rewired_Glyphs_GlyphOrTextBase_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pRVar1->Hide() /*virtual slot 8*/;
			this->_isVisible = false;
		}
		return;
	}

	// RVA: 0x5DDCC0 Offset: 0x5DD0C0 VA: 0x1805DDCC0 Slot: 9
	public virtual void HideIfIdle()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__HideIfIdle(Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *this, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar1 = this->_frame;
		iVar2 = UnityEngine_Time__get_frameCount();
		if (iVar1 != iVar2) {
			this->Hide() /*virtual slot 8*/;
		}
		return;
	}

	// RVA: 0x5DDC10 Offset: 0x5DD010 VA: 0x1805DDC10 Slot: 10
	public virtual void Destroy()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__Destroy(Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *this, MethodInfo *method)
		Rewired_Glyphs_GlyphOrTextBase_o *pRVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *obj;

		if (DAT_183442cad == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cad = '\x01';
		}
		pRVar1 = this->_glyphOrText;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pRVar1 = this->_glyphOrText;
			if (pRVar1 == (Rewired_Glyphs_GlyphOrTextBase_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pRVar1);
			UnityEngine_Object__Destroy(obj);
			this->_glyphOrText = (Rewired_Glyphs_GlyphOrTextBase_o *)0x0;
			thunk_FUN_180331db0(&this->fields,0);
			this->_isVisible = false;
		}
		return;
	}
}

// Namespace: 
public enum ControllerElementGlyphBase.AllowedTypes // TypeDefIndex: 1369
{
	// Fields
	public int value__; // 0x0
	public const ControllerElementGlyphBase.AllowedTypes All = 0;
	public const ControllerElementGlyphBase.AllowedTypes Glyphs = 1;
	public const ControllerElementGlyphBase.AllowedTypes Text = 2;
}
