// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent>
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
public abstract class GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> : GlyphOrTextBase // TypeDefIndex: 1377
{
	// Fields
	[SerializeField]
	private TTextComponent _textComponent; // 0x0
	[SerializeField]
	private TGlyphComponent _glyphComponent; // 0x0

	// Properties
	public TTextComponent textComponent { get; set; }
	public TGlyphComponent glyphComponent { get; set; }
	protected abstract TGlyphGraphic glyphGraphic { get; set; }

	// Methods

	// RVA: -1 Offset: -1
	public TTextComponent get_textComponent() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	|-GlyphOrTextBase<object, object, object>.get_textComponent
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>.get_textComponent   (RVA: 0x5C7F60  VA: 0x1805C7F60)
	public TTextComponent get_textComponent()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: -1 Offset: -1
	public void set_textComponent(TTextComponent value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70
	|-GlyphOrTextBase<object, object, object>.set_textComponent
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>.set_textComponent   (RVA: 0x5C7F70  VA: 0x1805C7F70)
	public void set_textComponent(TTextComponent value)
	{
		// Ghidra: void Rewired_InputMapper__set_options__ICF190(Rewired_InputMapper_o *this, Rewired_InputMapper_Options_o *value, MethodInfo *method)
		// 注意: 这段机器码被 191 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->RgDepPByCZUeljCktXPoOlMsmYJEb = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

	// RVA: -1 Offset: -1
	public TGlyphComponent get_glyphComponent() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	|-GlyphOrTextBase<object, object, object>.get_glyphComponent
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>.get_glyphComponent   (RVA: 0x4C2840  VA: 0x1804C2840)
	public TGlyphComponent get_glyphComponent()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: -1 Offset: -1
	public void set_glyphComponent(TGlyphComponent value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x5F6400 Offset: 0x5F5800 VA: 0x1805F6400
	|-GlyphOrTextBase<object, object, object>.set_glyphComponent
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>.set_glyphComponent   (RVA: 0x5F6400  VA: 0x1805F6400)
	public void set_glyphComponent(TGlyphComponent value)
	{
		// Ghidra: void TMPro_TMP_SubMesh__set_spriteAsset__ICF124(TMPro_TMP_SubMesh_o *this, TMPro_TMP_SpriteAsset_o *value, MethodInfo *method)
		// 注意: 这段机器码被 125 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_spriteAsset = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_spriteAsset >> 0xc);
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

	// RVA: -1 Offset: -1 Slot: 10
	protected abstract TGlyphGraphic get_glyphGraphic();
	/* GenericInstMethod :
	|
	|-RVA: -1 Offset: -1
	|-GlyphOrTextBase<object, object, object>.get_glyphGraphic
	*/

	// RVA: -1 Offset: -1 Slot: 11
	protected abstract void set_glyphGraphic(TGlyphGraphic value);
	/* GenericInstMethod :
	|
	|-RVA: -1 Offset: -1
	|-GlyphOrTextBase<object, object, object>.set_glyphGraphic
	*/

	// RVA: -1 Offset: -1 Slot: 6
	public override void ShowText(string text) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1265280 Offset: 0x1264680 VA: 0x181265280
	|-GlyphOrTextBase<object, object, object>.ShowText
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>.ShowText   (RVA: 0x1265280  VA: 0x181265280)
	public override void ShowText(string text)
	{
		// Ghidra: void Rewired_Glyphs_GlyphOrTextBase<object, _object, _object>__ShowText(Rewired_Glyphs_GlyphOrTextBase_TGlyphComponent__TGlyphGraphic__TTextComponent__o *this, System_String_o *text, MethodInfo_1265280 *method)
		UnityEngine_Object_o *x;
		UnityEngine_Component_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		System_String_o *a;
		UnityEngine_GameObject_o *pUVar4;

		if (DAT_183446b4a == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183446b4a = '\x01';
		}
		x = (UnityEngine_Object_o *)this->_textComponent;
		bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return;
		}
		a = (System_String_o *)this->unknown() /*virtual slot 4*/;
		bVar3 = System_String__Equals(a,text,4);
		if (!bVar3) {
			(*(this->klass->vtable)._5_unknown.methodPtr)(this);
		}
		pUVar1 = (UnityEngine_Component_o *)this->_textComponent;
		if ((pUVar1 != (UnityEngine_Component_o *)0x0) && (pUVar4 = UnityEngine_Component__get_gameObject(pUVar1),pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
			bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar4);
			if (bVar3) goto LAB_1812653ac;
			pUVar1 = (UnityEngine_Component_o *)this->_textComponent;
			if ((pUVar1 != (UnityEngine_Component_o *)0x0) && (pUVar4 = UnityEngine_Component__get_gameObject(pUVar1),pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar4,true);
				pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
					bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar4);
					if (!bVar3) {
						pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1812653d7;
						UnityEngine_GameObject__SetActive(pUVar4,true);
					}
	LAB_1812653ac:
					this->Hide(1) /*virtual slot 9*/;
					return;
				}
			}
		}
	LAB_1812653d7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: -1 Offset: -1 Slot: 7
	public override void ShowGlyph(object glyph) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1264F90 Offset: 0x1264390 VA: 0x181264F90
	|-GlyphOrTextBase<object, object, object>.ShowGlyph
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>.ShowGlyph   (RVA: 0x1264F90  VA: 0x181264F90)
	public override void ShowGlyph(object glyph)
	{
		// Ghidra: void Rewired_Glyphs_GlyphOrTextBase<object, _object, _object>__ShowGlyph(Rewired_Glyphs_GlyphOrTextBase_TGlyphComponent__TGlyphGraphic__TTextComponent__o *this, Il2CppObject *glyph, MethodInfo_1264F90 *method)
		System_RuntimeTypeHandle_o handle;
		code *pcVar1;
		longlong lVar2;
		System_Type_o *pSVar3;
		System_String_o *pSVar4;
		Il2CppClass *pIVar5;

		if (DAT_183446b4b == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7970/*"Rewired: Glyph does not implement "*/);
			FUN_1802b54c0(&StringLiteral_12194/*"."*/);
			DAT_183446b4b = '\x01';
		}
		if (glyph != (Il2CppObject *)0x0) {
			pIVar5 = method->klass->rgctx_data->_3_TGlyphGraphic;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				FUN_1802b2c50(pIVar5);
			}
			lVar2 = thunk_FUN_1802ef2d0(glyph);
			if (lVar2 == 0) {
				handle.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_4_TGlyphGraphic;
				if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
					il2cpp_runtime_class_init();
				}
				pSVar3 = System_Type__GetTypeFromHandle(handle);
				if (pSVar3 != (System_Type_o *)0x0) {
					pSVar4 = (System_String_o *)pSVar3->unknown() /*virtual slot 8*/;
					pSVar4 = System_String__Concat("Rewired: Glyph does not implement ",pSVar4,".");
					UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
					return;
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		pIVar5 = method->klass->rgctx_data->_3_TGlyphGraphic;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		if (glyph == (Il2CppObject *)0x0) {
			lVar2 = 0;
		}
		else {
			lVar2 = thunk_FUN_1802ef2d0(glyph,pIVar5);
			if (lVar2 == 0) {
				FUN_1802b4830(glyph,pIVar5);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->ShowGlyph(lVar2) /*virtual slot 12*/;
		return;
	}

	// RVA: -1 Offset: -1 Slot: 12
	public virtual void ShowGlyph(TGlyphGraphic glyph) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1265130 Offset: 0x1264530 VA: 0x181265130
	|-GlyphOrTextBase<object, object, object>.ShowGlyph
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>.ShowGlyph   (RVA: 0x1265130  VA: 0x181265130)
	public virtual void ShowGlyph(TGlyphGraphic glyph)
	{
		// Ghidra: void Rewired_Glyphs_GlyphOrTextBase<object, _object, _object>__ShowGlyph(Rewired_Glyphs_GlyphOrTextBase_TGlyphComponent__TGlyphGraphic__TTextComponent__o *this, Il2CppObject *glyph, MethodInfo_1265130 *method)
		UnityEngine_Object_o *x;
		UnityEngine_Component_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		Il2CppObject *pIVar4;
		UnityEngine_GameObject_o *pUVar5;

		if (DAT_183446b4c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183446b4c = '\x01';
		}
		x = (UnityEngine_Object_o *)this->_glyphComponent;
		bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return;
		}
		pIVar4 = (Il2CppObject *)(*(this->klass->vtable)._10_unknown.methodPtr)(this);
		if (pIVar4 != glyph) {
			(*(this->klass->vtable)._11_unknown.methodPtr)(this);
		}
		pUVar1 = (UnityEngine_Component_o *)this->_glyphComponent;
		if ((pUVar1 != (UnityEngine_Component_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject(pUVar1),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
			bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
			if (bVar3) goto LAB_181265249;
			pUVar1 = (UnityEngine_Component_o *)this->_glyphComponent;
			if ((pUVar1 != (UnityEngine_Component_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject(pUVar1),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar5,true);
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
					bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
					if (!bVar3) {
						pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181265274;
						UnityEngine_GameObject__SetActive(pUVar5,true);
					}
	LAB_181265249:
					this->Hide(2) /*virtual slot 9*/;
					return;
				}
			}
		}
	LAB_181265274:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: -1 Offset: -1 Slot: 9
	protected override void Hide(GlyphOrTextBase.TypeFlags flags) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1264D80 Offset: 0x1264180 VA: 0x181264D80
	|-GlyphOrTextBase<object, object, object>.Hide
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>.Hide   (RVA: 0x1264D80  VA: 0x181264D80)
	protected override void Hide(GlyphOrTextBase.TypeFlags flags)
	{
		// Ghidra: void Rewired_Glyphs_GlyphOrTextBase<object, _object, _object>__Hide(Rewired_Glyphs_GlyphOrTextBase_TGlyphComponent__TGlyphGraphic__TTextComponent__o *this, int32_t flags, MethodInfo_1264D80 *method)
		UnityEngine_Object_o *pUVar1;
		UnityEngine_Component_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_GameObject_o *pUVar5;

		if (DAT_183446b4d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183446b4d = '\x01';
		}
		pUVar1 = (UnityEngine_Object_o *)this->_textComponent;
		bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if ((bVar4) && ((flags & 2U) != 0)) {
			pUVar2 = (UnityEngine_Component_o *)this->_textComponent;
			if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
			bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
			if (bVar4) {
				pUVar2 = (UnityEngine_Component_o *)this->_textComponent;
				if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
				UnityEngine_GameObject__SetActive(pUVar5,false);
			}
		}
		pUVar1 = (UnityEngine_Object_o *)this->_glyphComponent;
		bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if ((bVar4) && ((flags & 1U) != 0)) {
			pUVar2 = (UnityEngine_Component_o *)this->_glyphComponent;
			if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
			bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
			if (bVar4) {
				pUVar2 = (UnityEngine_Component_o *)this->_glyphComponent;
				if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
				UnityEngine_GameObject__SetActive(pUVar5,false);
			}
		}
		pUVar1 = (UnityEngine_Object_o *)this->_glyphComponent;
		bVar4 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			pUVar2 = (UnityEngine_Component_o *)this->_glyphComponent;
			if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
			bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
			if (bVar4) {
				return;
			}
		}
		pUVar1 = (UnityEngine_Object_o *)this->_textComponent;
		bVar4 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			pUVar2 = (UnityEngine_Component_o *)this->_textComponent;
			if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
			bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
			if (bVar4) {
				return;
			}
		}
		pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar5,false);
			return;
		}
	LAB_181264f88:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: -1 Offset: -1
	protected void .ctor() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x3844C0 Offset: 0x3838C0 VA: 0x1803844C0
	|-GlyphOrTextBase<object, object, object>..ctor
	*/

	// ▼ 泛型实例: GlyphOrTextBase<object, object, object>..ctor   (RVA: 0x3844C0  VA: 0x1803844C0)
	protected void .ctor()
	{
		// Ghidra: void MatMgr___ctor__ICF29(MatMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
