// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.GlyphProvider
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
public class GlyphProvider : MonoBehaviour, IGlyphProvider // TypeDefIndex: 1378
{
	// Fields
	[SerializeField]
	[Tooltip("Determines if glyphs should be fetched immediately in bulk when available. If false, glyphs will be fetched when queried.")]
	private bool _prefetch; // 0x20
	[SerializeField]
	[Tooltip("A list of glyph set collections. At least one collection must be assigned.")]
	private List<GlyphSetCollection> _glyphSetCollections; // 0x28
	private readonly Dictionary<string, object> _glyphs; // 0x30
	private bool _initialized; // 0x38

	// Properties
	public bool prefetch { get; set; }
	public List<GlyphSetCollection> glyphSetCollections { get; set; }
	protected Dictionary<string, object> glyphs { get; }

	// Methods

	// RVA: 0x5D4710 Offset: 0x5D3B10 VA: 0x1805D4710
	public bool get_prefetch()
	{
		// Ghidra: bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 142 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_hasChanged;
	}

	// RVA: 0x5DEB40 Offset: 0x5DDF40 VA: 0x1805DEB40
	public void set_prefetch(bool value)
	{
		// Ghidra: void Rewired_Glyphs_GlyphProvider__set_prefetch(Rewired_Glyphs_GlyphProvider_o *this, bool value, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		Rewired_ReInput_GlyphHelper_o *pRVar3;
		Rewired_Glyphs_GlyphProvider_o *pRVar4;

		if (DAT_183442cb1 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cb1 = '\x01';
		}
		this->_prefetch = value;
		bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)this);
		if (bVar2) {
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pRVar3 = Rewired_ReInput__get_glyphs();
				if (pRVar3 == (Rewired_ReInput_GlyphHelper_o *)0x0) {
	LAB_1805dec47:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				pRVar4 = (Rewired_Glyphs_GlyphProvider_o *)Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar3);
				if (pRVar4 == this) {
					pRVar3 = Rewired_ReInput__get_glyphs();
					if (pRVar3 == (Rewired_ReInput_GlyphHelper_o *)0x0) goto LAB_1805dec47;
					Rewired_ReInput_GlyphHelper__set_prefetch(pRVar3,value);
				}
			}
		}
		return;
	}

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public List<GlyphSetCollection> get_glyphSetCollections()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x5DEA20 Offset: 0x5DDE20 VA: 0x1805DEA20
	public void set_glyphSetCollections(List<GlyphSetCollection> value)
	{
		// Ghidra: void Rewired_Glyphs_GlyphProvider__set_glyphSetCollections(Rewired_Glyphs_GlyphProvider_o *this, System_Collections_Generic_List_GlyphSetCollection__o *value, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		Rewired_ReInput_GlyphHelper_o *pRVar3;
		Rewired_Glyphs_GlyphProvider_o *pRVar4;

		this->_glyphSetCollections = value;
		thunk_FUN_180331db0(&this->_glyphSetCollections);
		if (DAT_183442cb5 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cb5 = '\x01';
		}
		(*(this->klass->vtable)._9_Initialize.methodPtr)(this);
		bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)this);
		if (bVar2) {
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pRVar3 = Rewired_ReInput__get_glyphs();
				if (pRVar3 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
					pRVar4 = (Rewired_Glyphs_GlyphProvider_o *)Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar3);
					if (pRVar4 != this) {
						return;
					}
					pRVar3 = Rewired_ReInput__get_glyphs();
					if (pRVar3 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
						Rewired_ReInput_GlyphHelper__Reload(pRVar3);
						return;
					}
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		return;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	protected Dictionary<string, object> get_glyphs()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x5DE5A0 Offset: 0x5DD9A0 VA: 0x1805DE5A0 Slot: 5
	protected virtual void OnEnable()
	{
		// Ghidra: void Rewired_Glyphs_GlyphProvider__OnEnable(Rewired_Glyphs_GlyphProvider_o *this, MethodInfo *method)
		if (this->_initialized == false) {
			this->Initialize() /*virtual slot 9*/;
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->TrySetGlyphProvider() /*virtual slot 8*/;
		return;
	}

	// RVA: 0x5DE450 Offset: 0x5DD850 VA: 0x1805DE450 Slot: 6
	protected virtual void OnDisable()
	{
		// Ghidra: void Rewired_Glyphs_GlyphProvider__OnDisable(Rewired_Glyphs_GlyphProvider_o *this, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_GlyphHelper_o *pRVar2;
		Rewired_Glyphs_GlyphProvider_o *pRVar3;
		System_Action_o *__this_00;

		if (DAT_183442cb2 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cb2 = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			pRVar2 = Rewired_ReInput__get_glyphs();
			if (pRVar2 == (Rewired_ReInput_GlyphHelper_o *)0x0) goto LAB_1805de597;
			pRVar3 = (Rewired_Glyphs_GlyphProvider_o *)Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar2);
			if (pRVar3 == this) {
				pRVar2 = Rewired_ReInput__get_glyphs();
				if (pRVar2 == (Rewired_ReInput_GlyphHelper_o *)0x0) goto LAB_1805de597;
				Rewired_ReInput_GlyphHelper__set_glyphProvider(pRVar2,(Rewired_Interfaces_IGlyphProvider_o *)0x0);
			}
		}
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		if (this != (Rewired_Glyphs_GlyphProvider_o *)0x0) {
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._8_TrySetGlyphProvider.method);
			Rewired_ReInput__remove_InitializedEvent(__this_00);
			return;
		}
	LAB_1805de597:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 7
	protected virtual void Update()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5DE790 Offset: 0x5DDB90 VA: 0x1805DE790 Slot: 8
	protected virtual void TrySetGlyphProvider()
	{
		// Ghidra: void Rewired_Glyphs_GlyphProvider__TrySetGlyphProvider(Rewired_Glyphs_GlyphProvider_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_Action_o *pSVar3;
		Rewired_ReInput_GlyphHelper_o *pRVar4;
		Il2CppObject *object;

		if (DAT_183442cb3 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IGlyphProvider>__);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7942/*"Rewired: A glyph provider is already set. Only one glyph provider can exist at a time."*/);
			DAT_183442cb3 = '\x01';
		}
		pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		if (this != (Rewired_Glyphs_GlyphProvider_o *)0x0) {
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._8_TrySetGlyphProvider.method);
			Rewired_ReInput__remove_InitializedEvent(pSVar3);
			pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._8_TrySetGlyphProvider.method);
			Rewired_ReInput__add_InitializedEvent(pSVar3);
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
				return;
			}
			pRVar4 = Rewired_ReInput__get_glyphs();
			if (pRVar4 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
				object = (Il2CppObject *)Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar4);
				bVar2 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> (object,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IGlyphProvider>__);
				if (!bVar2) {
					UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: A glyph provider is already set. Only one glyph provider can exist at a time.");
					return;
				}
				pRVar4 = Rewired_ReInput__get_glyphs();
				if (pRVar4 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
					Rewired_ReInput_GlyphHelper__set_glyphProvider(pRVar4,(Rewired_Interfaces_IGlyphProvider_o *)this);
					pRVar4 = Rewired_ReInput__get_glyphs();
					if (pRVar4 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
						Rewired_ReInput_GlyphHelper__set_prefetch(pRVar4,this->_prefetch);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5DDF30 Offset: 0x5DD330 VA: 0x1805DDF30 Slot: 9
	protected virtual bool Initialize()
	{
		// Ghidra: bool Rewired_Glyphs_GlyphProvider__Initialize(Rewired_Glyphs_GlyphProvider_o *this, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_List_GlyphSetCollection__o *__this_01;
		UnityEngine_Object_c *pUVar2;
		System_Collections_Generic_Dictionary_object__int__o *__this_02;
		System_Collections_Generic_Dictionary_object__object__o *__this_03;
		code *pcVar3;
		bool bVar4;
		char cVar5;
		undefined uVar6;
		int iVar7;
		System_Text_StringBuilder_o *__this_04;
		UnityEngine_Object_o *pUVar8;
		longlong lVar9;
		longlong *plVar10;
		System_String_o *pSVar11;
		Il2CppObject *value;
		int32_t index;
		int iVar12;
		uint uVar13;
		longlong lStack_70;
		UnityEngine_Object_o *pUStack_68;
		System_Text_StringBuilder_o *pSStack_60;
		undefined8 uStack_50;
		longlong *plStack_48;

		if (DAT_183442cb4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_ContainsKey__);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<GlyphSet>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<GlyphSet>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7963/*"Rewired: Duplicate glyph key found: "*/);
			DAT_183442cb4 = '\x01';
		}
		lStack_70 = 0;
		this->_initialized = false;
		if (this->_glyphSetCollections == (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
			return false;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_glyphs;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(__this_00,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_object>_Clear__);
			__this_04 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
			System_Text_StringBuilder___ctor(__this_04);
			index = 0;
			pSStack_60 = __this_04;
			while (__this_01 = this->_glyphSetCollections,__this_01 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
				if (__this_01->_size <= index) {
					this->_initialized = true;
					return true;
				}
				pUVar8 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
				bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
				if (!bVar4) {
					if ((pUVar8 == (UnityEngine_Object_o *)0x0) || (lVar9 = (*(code *)pUVar8->klass[1]._1.image)(pUVar8,pUVar8->klass[1]._1.gc_desc),lVar9 == 0)) break;
					lStack_70 = FUN_180001de0(0,System_Collections_Generic_IEnumerable<GlyphSet>_TypeInfo,lVar9);
					uStack_50 = 0;
					plStack_48 = &lStack_70;
	LAB_1805de100:
					if (lStack_70 == 0) goto LAB_1805de43b;
					cVar5 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
					if (cVar5 != '\0') {
						if (lStack_70 != 0) goto code_r0x0001805de132;
						goto LAB_1805de436;
					}
					if (lStack_70 != 0) {
						FUN_180001de0(0,System_IDisposable_TypeInfo,lStack_70);
					}
				}
				index = index + 1;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar6 = (*pcVar3)();
		return (bool)uVar6;
	code_r0x0001805de132:
		pUVar8 = (UnityEngine_Object_o *)FUN_180001de0(0);
		pUStack_68 = pUVar8;
		bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			if (pUVar8 == (UnityEngine_Object_o *)0x0) {
	LAB_1805de431:
				FUN_1802b5710();
	LAB_1805de436:
				FUN_1802b5710();
	LAB_1805de43b:
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar3 = (code *)swi(3);
				uVar6 = (*pcVar3)();
				return (bool)uVar6;
			}
			if (pUVar8[1].klass != (UnityEngine_Object_c *)0x0) {
				iVar1 = *(int *)&((pUVar8[1].klass)->_1).namespaze;
				for (uVar13 = 0; (int)uVar13 < iVar1; uVar13 = uVar13 + 1) {
					pUVar2 = pUVar8[1].klass;
					if (pUVar2 == (UnityEngine_Object_c *)0x0) {
	LAB_1805de42c:
						FUN_1802b5710();
						goto LAB_1805de431;
					}
					if (*(uint *)&(pUVar2->_1).namespaze <= uVar13) {
						FUN_1802b5700();
	LAB_1805de413:
						FUN_1802b5700();
	LAB_1805de418:
						FUN_1802b5710();
	LAB_1805de41d:
						FUN_1802b5710();
	LAB_1805de422:
						FUN_1802b5710();
	LAB_1805de427:
						FUN_1802b5710();
						goto LAB_1805de42c;
					}
					bVar4 = System_String__IsNullOrEmpty((System_String_o *)(&(pUVar2->_1).byval_arg.data)[(int)uVar13]);
					if (!bVar4) {
						iVar7 = (*(code *)pUVar8->klass[1]._1.image)();
						iVar12 = 0;
	LAB_1805de1e7:
						do {
							if (iVar7 <= iVar12) break;
							plVar10 = (longlong *)(*(code *)pUVar8->klass[1]._1.name)();
							if (((plVar10 != (longlong *)0x0) && (bVar4 = System_String__IsNullOrEmpty((System_String_o *)plVar10[2]), !bVar4)) && (lVar9 = (**(code **)(*plVar10 + 0x178))(), lVar9 != 0)) {
								pUVar2 = pUVar8[1].klass;
								if (pUVar2 == (UnityEngine_Object_c *)0x0) goto LAB_1805de427;
								if (*(uint *)&(pUVar2->_1).namespaze <= uVar13) goto LAB_1805de413;
								if (__this_04 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805de422;
								System_Text_StringBuilder__Append(__this_04,(System_String_o *)(&(pUVar2->_1).byval_arg.data)[(int)uVar13]);
								System_Text_StringBuilder__Append(__this_04,0x2f);
								System_Text_StringBuilder__Append(__this_04,(System_String_o *)plVar10[2]);
								pSVar11 = (System_String_o *)(*(__this_04->klass->vtable)._3_ToString.methodPtr)(__this_04);
								System_Text_StringBuilder__set_Length(__this_04,0);
								__this_02 = (System_Collections_Generic_Dictionary_object__int__o *)this->_glyphs;
								if (__this_02 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1805de41d;
								bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_02,(Il2CppObject *)pSVar11,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_object>_ContainsKey__);
								if (bVar4) {
									pSVar11 = System_String__Concat("Rewired: Duplicate glyph key found: ",pSVar11);
									UnityEngine_Debug__LogError((Il2CppObject *)pSVar11);
									iVar12 = iVar12 + 1;
									goto LAB_1805de1e7;
								}
								__this_03 = (System_Collections_Generic_Dictionary_object__object__o *)this->_glyphs;
								value = (Il2CppObject *)(**(code **)(*plVar10 + 0x178))(plVar10,*(undefined8 *)(*plVar10 + 0x180));
								if (__this_03 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1805de418;
								System_Collections_Generic_Dictionary<object,_object>__Add(__this_03,(Il2CppObject *)pSVar11,value,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_object>_Add__);
								pUVar8 = pUStack_68;
							}
							iVar12 = iVar12 + 1;
						} while( true );
					}
				}
			}
		}
		goto LAB_1805de100;
	}

	// RVA: 0x5DE5E0 Offset: 0x5DD9E0 VA: 0x1805DE5E0
	public void Reload()
	{
		// Ghidra: void Rewired_Glyphs_GlyphProvider__Reload(Rewired_Glyphs_GlyphProvider_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		Rewired_ReInput_GlyphHelper_o *pRVar3;
		Rewired_Glyphs_GlyphProvider_o *pRVar4;

		if (DAT_183442cb5 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cb5 = '\x01';
		}
		(*(this->klass->vtable)._9_Initialize.methodPtr)(this);
		bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)this);
		if (bVar2) {
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pRVar3 = Rewired_ReInput__get_glyphs();
				if (pRVar3 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
					pRVar4 = (Rewired_Glyphs_GlyphProvider_o *)Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar3);
					if (pRVar4 != this) {
						return;
					}
					pRVar3 = Rewired_ReInput__get_glyphs();
					if (pRVar3 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
						Rewired_ReInput_GlyphHelper__Reload(pRVar3);
						return;
					}
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		return;
	}

	// RVA: 0x5DE700 Offset: 0x5DDB00 VA: 0x1805DE700 Slot: 4
	private bool Rewired.Interfaces.IGlyphProvider.TryGetGlyph(string key, out object result)
	{
		// Ghidra: bool Rewired_Glyphs_GlyphProvider__Rewired_Interfaces_IGlyphProvider_TryGetGlyph(Rewired_Glyphs_GlyphProvider_o *this, System_String_o *key, Il2CppObject **result, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442cb6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
			DAT_183442cb6 = '\x01';
		}
		if (this->_initialized != false) {
			__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->_glyphs;
			if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_00,(Il2CppObject *)key,result,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
				return bVar2;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		*result = (Il2CppObject *)0x0;
		thunk_FUN_180331db0(result,0);
		return false;
	}

	// RVA: 0x5DE9A0 Offset: 0x5DDDA0 VA: 0x1805DE9A0
	public void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_GlyphProvider___ctor(Rewired_Glyphs_GlyphProvider_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;

		if (DAT_183442cb7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
			DAT_183442cb7 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
		this->_glyphs = (System_Collections_Generic_Dictionary_string__object__o *)__this_00;
		thunk_FUN_180331db0(&this->_glyphs);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
