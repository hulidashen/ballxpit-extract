// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs.UnityUI
public abstract class UnityUIControllerElementGlyphBase : ControllerElementGlyphBase // TypeDefIndex: 1388
{
	// Fields
	private static GameObject s_defaultGlyphOrTextPrefab; // 0x0
	private static Func<GameObject> s_defaultGlyphOrTextPrefabProvider; // 0x8

	// Properties
	public static GameObject defaultGlyphOrTextPrefab { get; set; }
	public static Func<GameObject> defaultGlyphOrTextPrefabProvider { get; set; }

	// Methods

	// RVA: 0x5EC110 Offset: 0x5EB510 VA: 0x1805EC110 Slot: 25
	protected override GameObject GetDefaultGlyphOrTextPrefab()
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph__GetDefaultGlyphOrTextPrefab__ICF2(Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_GameObject_o *pUVar1;

		pUVar1 = Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__get_defaultGlyphOrTextPrefab();
		return pUVar1;
	}

	// RVA: 0x5EC160 Offset: 0x5EB560 VA: 0x1805EC160
	public static GameObject get_defaultGlyphOrTextPrefab()
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__get_defaultGlyphOrTextPrefab(MethodInfo *method)
		UnityEngine_Object_o *x;
		bool bVar1;
		UnityEngine_GameObject_o *pUVar2;

		if (DAT_183442ccb == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
			DAT_183442ccb = '\x01';
		}
		x = (UnityEngine_Object_o *)Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefab;
		bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			return Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefab;
		}
		pUVar2 = Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__CreateDefaultGlyphOrTextPrefab();
		Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefab = pUVar2;
		thunk_FUN_180331db0(Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields,pUVar2);
		return pUVar2;
	}

	// RVA: 0x5EC280 Offset: 0x5EB680 VA: 0x1805EC280
	public static void set_defaultGlyphOrTextPrefab(GameObject value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__set_defaultGlyphOrTextPrefab(UnityEngine_GameObject_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442ccc == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
			DAT_183442ccc = '\x01';
		}
		Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefab = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong) Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x5EC120 Offset: 0x5EB520 VA: 0x1805EC120
	public static Func<GameObject> get_defaultGlyphOrTextPrefabProvider()
	{
		// Ghidra: System_Func_GameObject__o * Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__get_defaultGlyphOrTextPrefabProvider(MethodInfo *method)
		if (DAT_183442ccd == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
			DAT_183442ccd = '\x01';
		}
		return Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefabProvider;
	}

	// RVA: 0x5EC220 Offset: 0x5EB620 VA: 0x1805EC220
	public static void set_defaultGlyphOrTextPrefabProvider(Func<GameObject> value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__set_defaultGlyphOrTextPrefabProvider(System_Func_GameObject__o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442cce == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
			DAT_183442cce = '\x01';
		}
		Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefabProvider = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong) &Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefabProvider >> 0xc);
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

	// RVA: 0x5EBD60 Offset: 0x5EB160 VA: 0x1805EBD60
	private static GameObject CreateDefaultGlyphOrTextPrefab()
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__CreateDefaultGlyphOrTextPrefab(MethodInfo *method)
		void *pvVar1;
		System_Func_GameObject__o *pSVar2;
		code *pcVar3;
		UnityEngine_Object_o *this;
		Il2CppObject *pIVar4;
		UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *__this_00;
		UnityEngine_Object_o *pUVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_UI_Image_o *__this_01;
		Il2CppClass *__this_02;
		UnityEngine_Font_o *value;
		UnityEngine_GameObject_o *pUVar8;

		if (DAT_183442ccf == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Image>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Text>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<UnityUIGlyphOrText>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<VerticalLayoutGroup>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_set_glyphComponent__);
			FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_set_textComponent__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Resources_GetBuiltinResource<Font>__);
			FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15128/*"Text"*/);
			FUN_1802b54c0(&StringLiteral_3565/*"Glyph"*/);
			FUN_1802b54c0(&StringLiteral_13221/*"LegacyRuntime.ttf"*/);
			FUN_1802b54c0(&StringLiteral_3572/*"Glyph or text prefab"*/);
			DAT_183442ccf = '\x01';
		}
		if (Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefabProvider == (System_Func_GameObject__o *)0x0) {
			this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
			UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)this,"Glyph or text prefab");
			if (this != (UnityEngine_Object_o *)0x0) {
				UnityEngine_Object__set_hideFlags(this,0x3d);
				UnityEngine_Object__DontDestroyOnLoad(this);
				pIVar4 = UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)this,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<UnityUIGlyphOrText>__);
				__this_00 = (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)this,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<VerticalLayoutGroup>__);
				if (__this_00 != (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) {
					UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_childControlHeight(__this_00,true);
					UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_childControlWidth(__this_00,true);
					UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_childForceExpandHeight(__this_00,true);
					UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_childForceExpandWidth(__this_00,true);
					pUVar5 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
					UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)pUVar5,"Glyph");
					if (pUVar5 != (UnityEngine_Object_o *)0x0) {
						UnityEngine_Object__set_hideFlags(pUVar5,0x3d);
						pUVar6 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)pUVar5);
						pUVar7 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)this);
						if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
							UnityEngine_Transform__SetParent(pUVar6,pUVar7,false);
							__this_01 = (UnityEngine_UI_Image_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)pUVar5,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Image>__);
							if ((__this_01 != (UnityEngine_UI_Image_o *)0x0) && (UnityEngine_UI_Image__set_preserveAspect(__this_01,true),pIVar4 != (Il2CppObject *)0x0)) {
								pIVar4[2].monitor = __this_01;
								thunk_FUN_180331db0(&pIVar4[2].monitor,__this_01);
								pUVar5 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
								UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)pUVar5,"Text");
								if (pUVar5 != (UnityEngine_Object_o *)0x0) {
									UnityEngine_Object__set_hideFlags(pUVar5,0x3d);
									pUVar6 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)pUVar5);
									pUVar7 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)this);
									if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
										UnityEngine_Transform__SetParent(pUVar6,pUVar7,false);
										__this_02 = (Il2CppClass *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)pUVar5,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Text>__);
										if (__this_02 != (Il2CppClass *)0x0) {
											UnityEngine_UI_Text__set_alignment((UnityEngine_UI_Text_o *)__this_02,4);
											UnityEngine_UI_Text__set_fontSize((UnityEngine_UI_Text_o *)__this_02,0x20);
											UnityEngine_UI_Text__set_resizeTextForBestFit((UnityEngine_UI_Text_o *)__this_02,true);
											UnityEngine_UI_Text__set_resizeTextMinSize((UnityEngine_UI_Text_o *)__this_02,10);
											UnityEngine_UI_Text__set_resizeTextMaxSize((UnityEngine_UI_Text_o *)__this_02,0x20);
											value = (UnityEngine_Font_o *)UnityEngine_Resources__GetBuiltinResource<object> ("LegacyRuntime.ttf",(MethodInfo_9C6290 *)Method_UnityEngine_Resources_GetBuiltinResource<Font>__);
											UnityEngine_UI_Text__set_font((UnityEngine_UI_Text_o *)__this_02,value);
											pvVar1 = (__this_02->_1).image;
											(**(code **)((longlong)pvVar1 + 0x2c8))(__this_02,0,*(undefined8 *)((longlong)pvVar1 + 0x2d0));
											pIVar4[2].klass = __this_02;
											thunk_FUN_180331db0(pIVar4 + 2,__this_02);
											return (UnityEngine_GameObject_o *)this;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		else {
			pSVar2 = Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefabProvider;
			if (pSVar2 != (System_Func_GameObject__o *)0x0) {
				pUVar8 = (UnityEngine_GameObject_o *)(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pSVar2->super.super.method);
				return pUVar8;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar8 = (UnityEngine_GameObject_o *)(*pcVar3)();
		return pUVar8;
	}

	// RVA: 0x5DCB10 Offset: 0x5DBF10 VA: 0x1805DCB10
	protected void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3(Rewired_Glyphs_ControllerElementGlyph_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Glyphs_ControllerElementGlyphBase___ctor((Rewired_Glyphs_ControllerElementGlyphBase_o *)this);
		return;
	}
}
