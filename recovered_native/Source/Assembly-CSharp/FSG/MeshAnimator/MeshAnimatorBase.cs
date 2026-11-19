// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.MeshAnimatorBase（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
[RequireComponent(typeof(MeshFilter))]
public abstract class MeshAnimatorBase : MonoBehaviour, IMeshAnimator // TypeDefIndex: 1825
{
	// Fields
	public Mesh baseMesh; // 0x20
	public float speed; // 0x28
	public bool updateWhenOffscreen; // 0x2C
	public bool playAutomatically; // 0x2D
	public bool resetOnEnable; // 0x2E
	public GameObject eventReciever; // 0x30
	public int FPS; // 0x38
	public bool skipLastLoopFrame; // 0x3C
	[CompilerGenerated]
	private Action<string> <OnAnimationFinished>k__BackingField; // 0x40
	[CompilerGenerated]
	private Action <OnFrameUpdated>k__BackingField; // 0x48
	[CompilerGenerated]
	private Action<bool> <OnVisibilityChanged>k__BackingField; // 0x50
	public int currentFrame; // 0x58
	public Transform LODCamera; // 0x60
	public MeshAnimatorBase.MeshAnimatorLODLevel[] LODLevels; // 0x68
	[HideInInspector]
	public float nextTick; // 0x70
	[HideInInspector]
	public MeshFilter meshFilter; // 0x78
	[HideInInspector]
	public MeshRenderer meshRenderer; // 0x80
	[HideInInspector]
	public MeshAnimationBase currentAnimation; // 0x88
	protected int currentAnimIndex; // 0x90
	protected bool isVisible; // 0x94
	protected float lastFrameTime; // 0x98
	protected bool isPaused; // 0x9C
	protected float currentAnimTime; // 0xA0
	protected Queue<string> queuedAnims; // 0xA8
	protected int currentLodLevel; // 0xB0
	protected Transform mTransform; // 0xB8
	protected Dictionary<string, Transform> childMap; // 0xC0
	protected bool initialized; // 0xC8
	protected int previousEventFrame; // 0xCC
	protected bool hasExposedTransforms; // 0xD0
	protected bool hasLODCamera; // 0xD1
	protected float nextLODCheck; // 0xD4
	protected int animationCount; // 0xD8
	protected ExposedTransformCrossfade exposedTransformCrossfade; // 0xE0

	// Properties
	public abstract IMeshAnimation defaultAnimation { get; set; }
	public abstract IMeshAnimation[] animations { get; }
	public Action<string> OnAnimationFinished { get; set; }
	public Action OnFrameUpdated { get; set; }
	public Action<bool> OnVisibilityChanged { get; set; }
	public MeshRenderer MeshRenderer { get; }
	public MeshFilter MeshFilter { get; }
	public IMeshAnimation[] Animations { get; }
	public float NextTick { get; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 22
	public abstract IMeshAnimation get_defaultAnimation();

	// RVA: -1 Offset: -1 Slot: 23
	public abstract void set_defaultAnimation(IMeshAnimation value);

	// RVA: -1 Offset: -1 Slot: 24
	public abstract IMeshAnimation[] get_animations();

	[CompilerGenerated]
	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0 Slot: 8
	public Action<string> get_OnAnimationFinished()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	[CompilerGenerated]
	// RVA: 0x622640 Offset: 0x621A40 VA: 0x180622640 Slot: 9
	public void set_OnAnimationFinished(Action<string> value)
	{
		// Ghidra: void System_Xml_XmlEntity__SetBaseURI__ICF68(System_Xml_XmlEntity_o *this, System_String_o *inBaseURI, MethodInfo *method)
		// 注意: 这段机器码被 71 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->baseURI = inBaseURI;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->baseURI >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0 Slot: 10
	public Action get_OnFrameUpdated()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	[CompilerGenerated]
	// RVA: 0x5DCB30 Offset: 0x5DBF30 VA: 0x1805DCB30 Slot: 11
	public void set_OnFrameUpdated(Action value)
	{
		// Ghidra: void System_Xml_XmlEntity__set_LastNode__ICF60(System_Xml_XmlEntity_o *this, System_Xml_XmlLinkedNode_o *value, MethodInfo *method)
		// 注意: 这段机器码被 78 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->lastChild = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->lastChild >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0 Slot: 12
	public Action<bool> get_OnVisibilityChanged()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	[CompilerGenerated]
	// RVA: 0x5DCB50 Offset: 0x5DBF50 VA: 0x1805DCB50 Slot: 13
	public void set_OnVisibilityChanged(Action<bool> value)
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

	// RVA: 0x3A3F00 Offset: 0x3A3300 VA: 0x1803A3F00 Slot: 4
	public MeshRenderer get_MeshRenderer()
	{
		// Ghidra: UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInf;
	}

	// RVA: 0x4C4240 Offset: 0x4C3640 VA: 0x1804C4240 Slot: 5
	public MeshFilter get_MeshFilter()
	{
		// Ghidra: UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 51 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->IconSmall;
	}

	// RVA: 0x6E2DD0 Offset: 0x6E21D0 VA: 0x1806E2DD0 Slot: 6
	public IMeshAnimation[] get_Animations()
	{
		// Ghidra: FSG_MeshAnimator_IMeshAnimation_array * FSG_MeshAnimator_MeshAnimatorBase__get_Animations__ICF5(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		FSG_MeshAnimator_IMeshAnimation_array *pFVar1;

		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pFVar1 = (FSG_MeshAnimator_IMeshAnimation_array *)this->unknown() /*virtual slot 24*/;
		return pFVar1;
	}

	// RVA: 0x6E2DF0 Offset: 0x6E21F0 VA: 0x1806E2DF0 Slot: 7
	public float get_NextTick()
	{
		// Ghidra: float FSG_MeshAnimator_MeshAnimatorBase__get_NextTick(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		return this->nextTick;
	}

	// RVA: 0x6E1400 Offset: 0x6E0800 VA: 0x1806E1400 Slot: 25
	protected virtual void Start()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__Start(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		UnityEngine_Object_o *pUVar3;
		FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *pFVar4;
		code *pcVar5;
		bool bVar6;
		longlong lVar7;
		longlong lVar8;
		UnityEngine_Transform_o *pUVar9;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
		UnityEngine_MeshFilter_o *pUVar10;
		UnityEngine_MeshRenderer_o *pUVar11;
		undefined8 uVar12;
		System_String_o *pSVar13;
		ulonglong uVar14;
		uint uVar15;
		ulonglong uVar16;
		uint uVar17;
		longlong *plVar18;
		System_String_o **ppSVar19;
		uint uStackX_8;

		if (DAT_1834433b5 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Transform>_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12264/*". Disabling."*/);
			FUN_1802b54c0(&StringLiteral_18471/*"No animations for MeshAnimator on object: "*/);
			DAT_1834433b5 = '\x01';
		}
		lVar7 = (*(this->klass->vtable)._24_unknown.methodPtr)(this);
		if ((lVar7 == 0) || (*(longlong *)(lVar7 + 0x18) == 0)) {
			pSVar13 = UnityEngine_Object__get_name((UnityEngine_Object_o *)this);
			pSVar13 = System_String__Concat("No animations for MeshAnimator on object: ",pSVar13,". Disabling.");
			UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar13,(UnityEngine_Object_o *)this);
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,false);
			this->animationCount = 0;
			return;
		}
		iVar2 = *(int *)(lVar7 + 0x18);
		uVar14 = 0;
		this->animationCount = iVar2;
		uStackX_8 = 0;
		if (0 < iVar2) {
			plVar18 = (longlong *)(lVar7 + 0x20);
			uVar16 = uVar14;
			do {
				uVar15 = (uint)uVar16;
				if (*(uint *)(lVar7 + 0x18) <= uVar15) goto LAB_1806e189f;
				if (*plVar18 != 0) {
					FUN_180002400(0xe,FSG_MeshAnimator_IMeshAnimation_TypeInfo,*plVar18,this->baseMesh);
					lVar8 = FUN_180001de0(1);
					if (lVar8 != 0) {
						ppSVar19 = (System_String_o **)(lVar8 + 0x20);
						uVar16 = uVar14;
						while( true ) {
							uVar17 = (uint)uVar16;
							uVar15 = uStackX_8;
							if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar17) break;
							if (*(uint *)(lVar8 + 0x18) <= uVar17) goto LAB_1806e189f;
							pSVar13 = *ppSVar19;
							bVar6 = System_String__IsNullOrEmpty(pSVar13);
							if (!bVar6) {
								pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e1899;
								pUVar9 = UnityEngine_Transform__Find__ICF2(pUVar9,pSVar13);
								bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
								if (bVar6) {
									if (this->childMap == (System_Collections_Generic_Dictionary_string__Transform__o *)0x0) {
										__this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_Transform>_TypeInfo);
										System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_02,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>__ctor__);
										this->childMap = (System_Collections_Generic_Dictionary_string__Transform__o *)__this_02;
										thunk_FUN_180331db0(&this->childMap,__this_02);
									}
									__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->childMap;
									if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1806e1899;
									bVar6 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)pSVar13,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_ContainsKey__);
									if (!bVar6) {
										__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->childMap;
										if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1806e1899;
										System_Collections_Generic_Dictionary<object,_object>__Add(__this_01,(Il2CppObject *)pSVar13,(Il2CppObject *)pUVar9,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_Add__);
										this->hasExposedTransforms = true;
									}
								}
							}
							uVar16 = (ulonglong)(uVar17 + 1);
							ppSVar19 = ppSVar19 + 1;
						}
					}
				}
				uStackX_8 = uVar15 + 1;
				uVar16 = (ulonglong)uStackX_8;
				plVar18 = plVar18 + 1;
			} while ((int)uStackX_8 < this->animationCount);
		}
		pUVar3 = (UnityEngine_Object_o *)this->meshFilter;
		bVar6 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pUVar10 = (UnityEngine_MeshFilter_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			this->meshFilter = pUVar10;
			thunk_FUN_180331db0(&this->meshFilter);
		}
		pUVar3 = (UnityEngine_Object_o *)this->meshRenderer;
		bVar6 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pUVar11 = (UnityEngine_MeshRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			this->meshRenderer = pUVar11;
			thunk_FUN_180331db0(&this->meshRenderer,pUVar11);
		}
		if (this->playAutomatically == false) {
			this->isPaused = true;
		}
		else {
			lVar7 = this->unknown() /*virtual slot 22*/;
			if (lVar7 == 0) goto LAB_1806e1899;
			uVar12 = FUN_180001de0(0,FSG_MeshAnimator_IMeshAnimation_TypeInfo,lVar7);
			this->Play(uVar12,0xbf800000) /*virtual slot 40*/;
		}
		pFVar4 = this->LODLevels;
		uVar16 = uVar14;
		while (pFVar4 != (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0) {
			uVar15 = (uint)uVar16;
			if (*(int *)&pFVar4->max_length <= (int)uVar15) {
				this->initialized = true;
				return;
			}
			pFVar4 = this->LODLevels;
			if (pFVar4 == (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0) break;
			if (*(uint *)&pFVar4->max_length <= uVar15) {
	LAB_1806e189f:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			fVar1 = *(float *)((longlong)&pFVar4->m_Items[0].distance + uVar14);
			uVar16 = (ulonglong)(uVar15 + 1);
			*(float *)((longlong)&pFVar4->m_Items[0].distanceSquared + uVar14) = fVar1 * fVar1;
			uVar14 = uVar14 + 0xc;
			pFVar4 = this->LODLevels;
		}
	LAB_1806e1899:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6E02B0 Offset: 0x6DF6B0 VA: 0x1806E02B0
	private void OnBecameVisible()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__OnBecameVisible(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		System_Action_bool__o *pSVar1;

		this->isVisible = true;
		if (this->_OnVisibilityChanged_k__BackingField != (System_Action_bool__o *)0x0) {
			pSVar1 = this->_OnVisibilityChanged_k__BackingField;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,1,pSVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x6E0280 Offset: 0x6DF680 VA: 0x1806E0280
	private void OnBecameInvisible()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__OnBecameInvisible(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		System_Action_bool__o *pSVar1;

		this->isVisible = false;
		if (this->_OnVisibilityChanged_k__BackingField != (System_Action_bool__o *)0x0) {
			pSVar1 = this->_OnVisibilityChanged_k__BackingField;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,0,pSVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x6E0470 Offset: 0x6DF870 VA: 0x1806E0470 Slot: 26
	protected virtual void OnEnable()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__OnEnable(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		UnityEngine_Object_o *exists;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
		System_Collections_Generic_List_IMeshAnimator__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Transform_o *pUVar5;
		longlong lVar6;
		undefined8 uVar7;
		FSG_MeshAnimator_MeshAnimatorManager_o *exists_00;
		float fVar8;

		if (DAT_1834433b6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433b6 = '\x01';
		}
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		this->mTransform = pUVar5;
		thunk_FUN_180331db0(&this->mTransform);
		if (this->resetOnEnable != false) {
			exists = (UnityEngine_Object_o *)this->meshFilter;
			bVar4 = UnityEngine_Object__op_Implicit(exists);
			if (bVar4) {
				if (this->playAutomatically == false) {
					this->isPaused = true;
				}
				else {
					lVar6 = this->unknown() /*virtual slot 22*/;
					if (lVar6 == 0) goto LAB_1806e0709;
					uVar7 = FUN_180001de0(0,FSG_MeshAnimator_IMeshAnimation_TypeInfo,lVar6);
					this->Play(uVar7,0xbf800000) /*virtual slot 40*/;
				}
				pFVar1 = this->currentAnimation;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pFVar1 = this->currentAnimation;
					if (pFVar1 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e0709;
					pFVar1->GenerateFrame(this->baseMesh,(ulonglong)(uint)this->currentFrame) /*virtual slot 31*/;
					pFVar1 = this->currentAnimation;
					if (pFVar1 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e0709;
					pFVar1->DisplayFrame(this,(ulonglong)(uint)this->currentFrame,0xffffffff) /*virtual slot 30*/;
				}
			}
		}
		bVar4 = UnityEngine_Application__get_isPlaying();
		if (bVar4) {
			if (DAT_1834433c9 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
				FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_1834433c9 = '\x01';
			}
			exists_00 = FSG_MeshAnimator_MeshAnimatorManager__get_Instance();
			bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists_00);
			if (bVar4) {
				pSVar2 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators;
				if (pSVar2 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
	LAB_1806e0709:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				FUN_180001f30(pSVar2,this,Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
			}
		}
		fVar8 = UnityEngine_Time__get_time();
		this->lastFrameTime = fVar8;
		return;
	}

	// RVA: 0x6E0300 Offset: 0x6DF700 VA: 0x1806E0300 Slot: 27
	protected virtual void OnDisable()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__OnDisable(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_object__o *__this_00;
		System_Object_array *pSVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		bool bVar6;

		if (DAT_1834433b7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>_Clear__);
			DAT_1834433b7 = '\x01';
		}
		bVar6 = UnityEngine_Application__get_isPlaying();
		if (bVar6) {
			if (DAT_1834433ca == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
				FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
				DAT_1834433ca = '\x01';
			}
			pMVar5 = Method_System_Collections_Generic_List<IMeshAnimator>_Add__;
			__this_00 = (System_Collections_Generic_List_object__o *)FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
			if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = __this_00->_items;
				if (pSVar3 != (System_Object_array *)0x0) {
					uVar2 = __this_00->_size;
					if (uVar2 < *(uint *)&pSVar3->max_length) {
						__this_00->_size = uVar2 + 1;
						if (*(uint *)&pSVar3->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)this;
						thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,this);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize(__this_00,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
					}
					goto LAB_1806e0405;
				}
			}
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
	LAB_1806e0405:
		this->currentAnimIndex = -1;
		if (this->queuedAnims != (System_Collections_Generic_Queue_string__o *)0x0) {
			System_Collections_Generic_Queue<object>__Clear((System_Collections_Generic_Queue_T__o *)this->queuedAnims,(MethodInfo_B36940 *)Method_System_Collections_Generic_Queue<string>_Clear__);
			return;
		}
		return;
	}

	// RVA: 0x6E02E0 Offset: 0x6DF6E0 VA: 0x1806E02E0 Slot: 28
	protected virtual void OnDestroy()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__OnDestroy(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->ReturnCrossfadeToPool(1) /*virtual slot 35*/;
		return;
	}

	// RVA: 0x6DF950 Offset: 0x6DED50 VA: 0x1806DF950 Slot: 29
	protected virtual void AddMeshCount(Dictionary<Mesh, int> counter)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__AddMeshCount(FSG_MeshAnimator_MeshAnimatorBase_o *this, System_Collections_Generic_Dictionary_Mesh__int__o *counter, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_Mesh_o *key;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;

		if (DAT_1834433b8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_set_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433b8 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->baseMesh;
		bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			if (counter == (System_Collections_Generic_Dictionary_Mesh__int__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)this->baseMesh,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
			if (bVar2) {
				key = this->baseMesh;
				iVar3 = System_Collections_Generic_Dictionary<object,_int>__get_Item((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)key,(MethodInfo_1012260 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
				System_Collections_Generic_Dictionary<object,_int>__set_Item((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)key,iVar3 + 1,(MethodInfo_1012550 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_set_Item__);
				return;
			}
			System_Collections_Generic_Dictionary<object,_int>__Add((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)this->baseMesh,1,(MethodInfo_10030D0 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_Add__);
		}
		return;
	}

	// RVA: 0x6E0C80 Offset: 0x6E0080 VA: 0x1806E0C80 Slot: 30
	protected virtual void RemoveMeshCount(Dictionary<Mesh, int> counter)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__RemoveMeshCount(FSG_MeshAnimator_MeshAnimatorBase_o *this, System_Collections_Generic_Dictionary_Mesh__int__o *counter, MethodInfo *method)
		UnityEngine_Mesh_o *key;
		longlong *plVar1;
		code *pcVar2;
		bool bVar3;
		ushort uVar4;
		int32_t iVar5;
		longlong lVar6;
		code **ppcVar8;
		uint uVar9;
		longlong lVar10;
		ulonglong uVar7;

		if (DAT_1834433b9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_set_Item__);
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			DAT_1834433b9 = '\x01';
		}
		if (counter != (System_Collections_Generic_Dictionary_Mesh__int__o *)0x0) {
			bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)this->baseMesh,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
			if (bVar3) {
				key = this->baseMesh;
				iVar5 = System_Collections_Generic_Dictionary<object,_int>__get_Item((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)key,(MethodInfo_1012260 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
				System_Collections_Generic_Dictionary<object,_int>__set_Item((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)key,iVar5 + -1,(MethodInfo_1012550 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_set_Item__);
				iVar5 = System_Collections_Generic_Dictionary<object,_int>__get_Item((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)this->baseMesh,(MethodInfo_1012260 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
				if (iVar5 < 1) {
					System_Collections_Generic_Dictionary<object,_int>__Remove((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)this->baseMesh,(MethodInfo_FF6F00 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_Remove__);
					uVar9 = 0;
					lVar6 = this->unknown() /*virtual slot 24*/;
					if (lVar6 != 0) {
						lVar10 = 0x20;
						do {
							if (*(int *)(lVar6 + 0x18) <= (int)uVar9) {
								return;
							}
							lVar6 = this->unknown() /*virtual slot 24*/;
							if (lVar6 == 0) break;
							if (*(uint *)(lVar6 + 0x18) <= uVar9) {
								FUN_1802b5700();
								pcVar2 = (code *)swi(3);
								(*pcVar2)();
								return;
							}
							plVar1 = *(longlong **)(lVar10 + lVar6);
							if (plVar1 == (longlong *)0x0) break;
							lVar6 = *plVar1;
							uVar7 = 0;
							if (*(ushort *)(lVar6 + 0x12e) != 0) {
								do {
									if (*(FSG_MeshAnimator_IMeshAnimation_c **)(*(longlong *)(lVar6 + 0xb0) + uVar7 * 0x10) == FSG_MeshAnimator_IMeshAnimation_TypeInfo) {
										ppcVar8 = (code **)((longlong)(*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + uVar7 * 0x10) + 0xf) * 0x10 + 0x138 + lVar6);
										goto LAB_1806e0e16;
									}
									uVar4 = (short)uVar7 + 1;
									uVar7 = (ulonglong)uVar4;
								} while (uVar4 < *(ushort *)(lVar6 + 0x12e));
							}
							ppcVar8 = (code **)FUN_1802b2550(plVar1,FSG_MeshAnimator_IMeshAnimation_TypeInfo,0xf);
	LAB_1806e0e16:
							(**ppcVar8)(plVar1,ppcVar8[1]);
							uVar9 = uVar9 + 1;
							lVar10 = lVar10 + 8;
							lVar6 = this->unknown() /*virtual slot 24*/;
						} while (lVar6 != 0);
					}
					goto LAB_1806e0e82;
				}
			}
			return;
		}
	LAB_1806e0e82:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DFD90 Offset: 0x6DF190 VA: 0x1806DFD90
	private void FireAnimationEvents(IMeshAnimation meshAnimation, float totalSpeed, bool finished)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__FireAnimationEvents(FSG_MeshAnimator_MeshAnimatorBase_o *this, FSG_MeshAnimator_IMeshAnimation_o *meshAnimation, float totalSpeed, bool finished, MethodInfo *method)
		int32_t *piVar1;
		byte bVar2;
		ushort uVar3;
		int iVar4;
		int iVar5;
		UnityEngine_Object_o *x;
		FSG_MeshAnimator_IMeshAnimation_c *pFVar6;
		Il2CppRuntimeInterfaceOffsetPair *pIVar7;
		code *pcVar8;
		bool bVar9;
		int iVar10;
		int iVar11;
		FSG_MeshAnimator_IMeshAnimation_o *pFVar12;
		VirtualInvokeData *pVVar13;
		ushort uVar14;
		undefined8 in_R8;
		undefined7 in_register_00000089;

		if (DAT_1834433ba == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo,meshAnimation,in_R8,CONCAT71(in_register_00000089,finished));
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimationBase_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433ba = '\x01';
		}
		if (meshAnimation != (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
			bVar2 = (FSG_MeshAnimator_MeshAnimationBase_TypeInfo->_2).naturalAligment;
			if ((bVar2 <= (meshAnimation->klass->_2).naturalAligment) && ((meshAnimation->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] == (Il2CppClass *)FSG_MeshAnimator_MeshAnimationBase_TypeInfo)) {
				pFVar12 = (FSG_MeshAnimator_IMeshAnimation_o *)0x0;
				if ((meshAnimation->klass->_2).typeHierarchy[(ulonglong)(FSG_MeshAnimator_MeshAnimationBase_TypeInfo->_2).naturalAligment - 1] == (Il2CppClass *)FSG_MeshAnimator_MeshAnimationBase_TypeInfo) {
					pFVar12 = meshAnimation;
				}
				if (pFVar12[3].klass != (FSG_MeshAnimator_IMeshAnimation_c *)0x0) {
					if (((pFVar12[3].klass)->_1).namespaze != (char *)0x0) {
						x = (UnityEngine_Object_o *)this->eventReciever;
						bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
						if ((bVar9) && (this->previousEventFrame != this->currentFrame)) {
							iVar10 = -1;
							if (0.0 < totalSpeed) {
								iVar10 = 1;
							}
							pFVar6 = meshAnimation->klass;
							uVar14 = 0;
							iVar4 = this->currentFrame;
							uVar3._0_1_ = (pFVar6->_2).rank;
							uVar3._1_1_ = (pFVar6->_2).minimumAlignment;
							if (uVar3 != 0) {
								pIVar7 = (pFVar6->_1).interfaceOffsets;
								do {
									if (pIVar7[uVar14].interfaceType == (Il2CppClass *)FSG_MeshAnimator_IMeshAnimation_TypeInfo) {
										pVVar13 = pFVar6->vtable + (pIVar7[uVar14].offset + 4);
										goto LAB_1806dff05;
									}
									uVar14 = uVar14 + 1;
								} while (uVar14 < uVar3);
							}
							pVVar13 = (VirtualInvokeData *)FUN_1802b2550(meshAnimation,FSG_MeshAnimator_IMeshAnimation_TypeInfo,4);
	LAB_1806dff05:
							iVar11 = (*pVVar13->methodPtr)(meshAnimation,pVVar13->method);
							iVar5 = this->previousEventFrame;
							while (iVar5 != iVar4) {
								piVar1 = &this->previousEventFrame;
								*piVar1 = *piVar1 + iVar10;
								if (*piVar1 < 0) {
									this->previousEventFrame = iVar11;
								}
								else if (iVar11 < this->previousEventFrame) {
									this->previousEventFrame = 0;
								}
								FUN_180008770(0x10,FSG_MeshAnimator_IMeshAnimation_TypeInfo,meshAnimation,this->eventReciever,this->previousEventFrame);
								iVar5 = this->previousEventFrame;
							}
						}
					}
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x6E0180 Offset: 0x6DF580 VA: 0x1806E0180
	private Matrix4x4 MatrixLerp(Matrix4x4 from, Matrix4x4 to, float time)
	{
		// Ghidra: UnityEngine_Matrix4x4_o * FSG_MeshAnimator_MeshAnimatorBase__MatrixLerp(UnityEngine_Matrix4x4_o *__return_storage_ptr__, FSG_MeshAnimator_MeshAnimatorBase_o *this, UnityEngine_Matrix4x4_o *from, UnityEngine_Matrix4x4_o *to, float time, MethodInfo *method)
		int index;
		float fVar1;
		float fVar2;
		float fVar3;

		index = 0;
		__return_storage_ptr__->m00 = 0.0;
		__return_storage_ptr__->m10 = 0.0;
		__return_storage_ptr__->m20 = 0.0;
		__return_storage_ptr__->m30 = 0.0;
		__return_storage_ptr__->m01 = 0.0;
		__return_storage_ptr__->m11 = 0.0;
		__return_storage_ptr__->m21 = 0.0;
		__return_storage_ptr__->m31 = 0.0;
		__return_storage_ptr__->m02 = 0.0;
		__return_storage_ptr__->m12 = 0.0;
		__return_storage_ptr__->m22 = 0.0;
		__return_storage_ptr__->m32 = 0.0;
		__return_storage_ptr__->m03 = 0.0;
		__return_storage_ptr__->m13 = 0.0;
		__return_storage_ptr__->m23 = 0.0;
		__return_storage_ptr__->m33 = 0.0;
		do {
			fVar1 = UnityEngine_Matrix4x4__get_Item(from,index);
			fVar2 = UnityEngine_Matrix4x4__get_Item(to,index);
			if (time < 0.0) {
				fVar3 = 0.0;
			}
			else {
				fVar3 = time;
				if (1.0 < time) {
					fVar3 = 1.0;
				}
			}
			UnityEngine_Matrix4x4__set_Item(__return_storage_ptr__,index,(fVar2 - fVar1) * fVar3 + fVar1);
			index = index + 1;
		} while (index < 0x10);
		return __return_storage_ptr__;
	}

	// RVA: 0x6E18B0 Offset: 0x6E0CB0 VA: 0x1806E18B0 Slot: 31
	protected virtual bool UpdateExposedTransformCrossfade(int previousFrame)
	{
		// Ghidra: bool FSG_MeshAnimator_MeshAnimatorBase__UpdateExposedTransformCrossfade(FSG_MeshAnimator_MeshAnimatorBase_o *this, int32_t previousFrame, MethodInfo *method )
		int32_t *piVar1;
		undefined8 uVar2;
		uint uVar3;
		float fVar4;
		Unity_Jobs_JobHandle_array *pUVar5;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar6;
		System_String_array *pSVar7;
		Unity_Collections_NativeArray_Matrix4x4__array *pUVar8;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		FSG_MeshAnimator_MeshFrameDataBase_o *pFVar9;
		FSG_MeshAnimator_MeshFrameDataBase_o *pFVar10;
		code *pcVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		bool bVar15;
		undefined uVar16;
		UnityEngine_UIElements_Vertex_array *array;
		UnityEngine_Quaternion_o *pUVar17;
		UnityEngine_Transform_o *pUVar18;
		UnityEngine_Vector3_o *pUVar19;
		UnityEngine_UIElements_Vertex_o *pUVar20;
		uint uVar21;
		System_String_o **ppSVar22;
		float fVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		UnityEngine_Transform_o *pUStackX_8;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Quaternion_o UStack_b8;
		UnityEngine_Quaternion_o UStack_a8;
		UnityEngine_Matrix4x4_o UStack_98;
		UnityEngine_Quaternion_o aUStack_58 [3];

		if (DAT_1834433bb == '\0') {
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Matrix4x4>_Get__);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<Matrix4x4>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_TryGetValue__);
			FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Matrix4x4>_CopyTo__);
			DAT_1834433bb = '\x01';
		}
		uVar21 = 0;
		pUStackX_8 = (UnityEngine_Transform_o *)0x0;
		if ((this->currentFrame == previousFrame) || (this->currentAnimIndex < 0)) {
			return false;
		}
		if ((this->hasExposedTransforms == false) || (this->exposedTransformCrossfade.isFading == false)) {
			return true;
		}
		if (this->exposedTransformCrossfade.framesNeeded <= this->exposedTransformCrossfade.currentFrame) {
			FSG_MeshAnimator_ExposedTransformCrossfade__ReturnFrame(&this->exposedTransformCrossfade,false);
			return true;
		}
		pUVar5 = this->exposedTransformCrossfade.exposedTransformJobHandles;
		if (pUVar5 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806e1d39;
		uVar3 = this->exposedTransformCrossfade.currentFrame;
		if (*(uint *)&pUVar5->max_length <= uVar3) {
	LAB_1806e1d33:
			FUN_1802b5700();
			pcVar11 = (code *)swi(3);
			uVar16 = (*pcVar11)();
			return (bool)uVar16;
		}
		Unity_Jobs_JobHandle__Complete(pUVar5->m_Items + (int)uVar3);
		if (this->exposedTransformCrossfade.outputMatrix != (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) {
			pFVar6 = this->currentAnimation;
			if ((pFVar6 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) || (pSVar7 = pFVar6->exposedTransforms, pSVar7 == (System_String_array *)0x0)) goto LAB_1806e1d39;
			array = (UnityEngine_UIElements_Vertex_array *)FSG_MeshAnimator_AllocatedArray<Matrix4x4>__Get(*(int32_t *)&pSVar7->max_length,(MethodInfo_10F4D20 *)Method_FSG_MeshAnimator_AllocatedArray<Matrix4x4>_Get__);
			pUVar8 = this->exposedTransformCrossfade.outputMatrix;
			if (pUVar8 == (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) goto LAB_1806e1d39;
			uVar3 = this->exposedTransformCrossfade.currentFrame;
			if (*(uint *)&pUVar8->max_length <= uVar3) goto LAB_1806e1d33;
			Unity_Collections_NativeArray<Vertex>__CopyTo((Unity_Collections_NativeArray_T__o *)(pUVar8->m_Items + (int)uVar3),array,(MethodInfo_14CB650 *)Method_Unity_Collections_NativeArray<Matrix4x4>_CopyTo__);
			if (array == (UnityEngine_UIElements_Vertex_array *)0x0) goto LAB_1806e1d39;
			pUVar20 = array->m_Items;
			ppSVar22 = pSVar7->m_Items;
			for (; (int)uVar21 < *(int *)&array->max_length; uVar21 = uVar21 + 1) {
				pUStackX_8 = (UnityEngine_Transform_o *)0x0;
				if (*(uint *)&pSVar7->max_length <= uVar21) goto LAB_1806e1d33;
				__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->childMap;
				if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1806e1d39;
				bVar15 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_00,(Il2CppObject *)*ppSVar22,(Il2CppObject **)&pUStackX_8,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_TryGetValue__);
				if (bVar15) {
					if (*(uint *)&array->max_length <= uVar21) goto LAB_1806e1d33;
					UStack_98.m00 = pUVar20->position.x;
					UStack_98.m10 = pUVar20->position.y;
					UStack_98.m20 = pUVar20->position.z;
					UStack_98.m30 = (float)pUVar20->tint.rgba;
					UStack_98.m01 = *(float *)&pUVar20->tint.r;
					UStack_98.m11 = pUVar20->uv.x;
					UStack_98.m21 = pUVar20->uv.y;
					UStack_98.m31 = (float)pUVar20->xformClipPages.rgba;
					UStack_98.m02 = *(float *)&pUVar20->xformClipPages.r;
					UStack_98.m12 = (float)pUVar20->ids.rgba;
					UStack_98.m22 = *(float *)&pUVar20->ids.r;
					UStack_98.m32 = (float)pUVar20->flags.rgba;
					UStack_98.m03 = *(float *)&pUVar20->flags.r;
					UStack_98.m13 = (float)pUVar20->opacityColorPages.rgba;
					UStack_98.m23 = *(float *)&pUVar20->opacityColorPages.r;
					UStack_98.m33 = (float)pUVar20->settingIndex.rgba;
					FSG_MeshAnimator_MatrixUtils__FromMatrix4x4(pUStackX_8,&UStack_98);
				}
				ppSVar22 = ppSVar22 + 1;
				pUVar20 = (UnityEngine_UIElements_Vertex_o *)&pUVar20->settingIndex.r;
			}
		}
		pFVar6 = this->currentAnimation;
		if (pFVar6 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
			if (pFVar6->rootMotionMode != 2) {
	LAB_1806e1cc6:
				piVar1 = &this->exposedTransformCrossfade.currentFrame;
				*piVar1 = *piVar1 + 1;
				return false;
			}
			pFVar9 = this->exposedTransformCrossfade.fromFrame;
			fVar26 = (float)this->exposedTransformCrossfade.currentFrame / (float)this->exposedTransformCrossfade.framesNeeded;
			if ((pFVar9 != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) && (pFVar10 = this->exposedTransformCrossfade.toFrame,pFVar10 != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0)) {
				UStack_c8.x = pFVar10->rootMotionPosition.x;
				UStack_c8.y = pFVar10->rootMotionPosition.y;
				fVar23 = pFVar10->rootMotionPosition.z;
				fVar4 = pFVar9->rootMotionPosition.z;
				UStack_d8.x = pFVar9->rootMotionPosition.x;
				UStack_d8.y = pFVar9->rootMotionPosition.y;
				fVar27 = 0.0;
				if ((0.0 <= fVar26) && (fVar27 = 1.0, fVar26 <= 1.0)) {
					fVar27 = fVar26;
				}
				UStack_b8.x = pFVar9->rootMotionRotation.x;
				UStack_b8.y = pFVar9->rootMotionRotation.y;
				UStack_b8.z = pFVar9->rootMotionRotation.z;
				UStack_b8.w = pFVar9->rootMotionRotation.w;
				UStack_a8.x = pFVar10->rootMotionRotation.x;
				UStack_a8.y = pFVar10->rootMotionRotation.y;
				UStack_a8.z = pFVar10->rootMotionRotation.z;
				UStack_a8.w = pFVar10->rootMotionRotation.w;
				pUVar17 = UnityEngine_Quaternion__Lerp(aUStack_58,&UStack_b8,&UStack_a8,fVar26);
				fVar26 = pUVar17->x;
				fVar12 = pUVar17->y;
				fVar13 = pUVar17->z;
				fVar14 = pUVar17->w;
				pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				fVar24 = (UStack_c8.x - UStack_d8.x) * fVar27 + UStack_d8.x;
				fVar25 = (UStack_c8.y - UStack_d8.y) * fVar27 + UStack_d8.y;
				if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
					UStack_d8.y = fVar25;
					UStack_d8.x = fVar24;
					UStack_d8.z = (fVar23 - fVar4) * fVar27 + fVar4;
					UnityEngine_Transform__Translate(pUVar18,&UStack_d8,1);
					pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					UStack_b8.x = fVar26;
					UStack_b8.y = fVar12;
					UStack_b8.z = fVar13;
					UStack_b8.w = fVar14;
					pUVar19 = UnityEngine_Quaternion__Internal_ToEulerRad(&UStack_d8,&UStack_b8);
					UStack_c8.x = pUVar19->x;
					UStack_c8.y = pUVar19->y;
					UStack_d8.z = pUVar19->z * 57.29578;
					UStack_d8.y = SUB84(UStack_c8._0_8_,4) * 57.29578;
					UStack_d8.x = (float)UStack_c8._0_8_ * 57.29578;
					pUVar19 = UnityEngine_Quaternion__Internal_MakePositive(&UStack_c8,&UStack_d8);
					uVar2._0_4_ = pUVar19->x;
					uVar2._4_4_ = pUVar19->y;
					fVar26 = pUVar19->z;
					fVar23 = UnityEngine_Time__get_deltaTime();
					UStack_d8._0_8_ = uVar2;
					if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
						UStack_d8.y = SUB84(uVar2,4) * fVar23;
						UStack_d8.x = (float)uVar2 * fVar23;
						UStack_d8.z = fVar26 * fVar23;
						UnityEngine_Transform__Rotate(pUVar18,&UStack_d8,1);
						goto LAB_1806e1cc6;
					}
				}
			}
		}
	LAB_1806e1d39:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar16 = (*pcVar11)();
		return (bool)uVar16;
	}

	// RVA: 0x6DFCE0 Offset: 0x6DF0E0 VA: 0x1806DFCE0 Slot: 32
	protected virtual bool DisplayFrame(int previousFrame)
	{
		// Ghidra: bool FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame(FSG_MeshAnimator_MeshAnimatorBase_o *this, int32_t previousFrame, MethodInfo *method )
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
		code *pcVar2;
		char cVar3;
		undefined uVar4;
		undefined4 in_register_00000014;

		if ((this->currentFrame != previousFrame) && (-1 < this->currentAnimIndex)) {
			cVar3 = this->UpdateExposedTransformCrossfade(CONCAT44(in_register_00000014,previousFrame)) /*virtual slot 31*/;
			if (cVar3 != '\0') {
				pFVar1 = this->currentAnimation;
				if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
					pFVar1->GenerateFrame(this->baseMesh,(ulonglong)(uint)this->currentFrame) /*virtual slot 31*/;
					pFVar1 = this->currentAnimation;
					if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
						pFVar1->DisplayFrame(this,(ulonglong)(uint)this->currentFrame,(ulonglong)(uint)previousFrame) /*virtual slot 30*/;
						return true;
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
		}
		return false;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 33
	protected virtual void OnAnimationCompleted(bool stopUpdate)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6E1190 Offset: 0x6E0590 VA: 0x1806E1190 Slot: 34
	protected virtual bool StartCrossfade(int index, float speed)
	{
		// Ghidra: bool FSG_MeshAnimator_MeshAnimatorBase__StartCrossfade(FSG_MeshAnimator_MeshAnimatorBase_o *this, int32_t index, float speed, MethodInfo *method)
		int iVar1;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		longlong lVar6;
		FSG_MeshAnimator_MeshFrameDataBase_o *pFVar7;
		longlong *plVar8;
		code **ppcVar9;
		ushort uVar10;
		float fVar11;

		if (DAT_1834433bc == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433bc = '\x01';
		}
		if (index < 0) {
			return false;
		}
		lVar6 = (*(this->klass->vtable)._24_unknown.methodPtr)(this);
		if (lVar6 != 0) {
			if (*(int *)(lVar6 + 0x18) <= index) {
				return false;
			}
			if (this->currentAnimIndex == index) {
				return false;
			}
			FSG_MeshAnimator_ExposedTransformCrossfade__Reset(&this->exposedTransformCrossfade,false);
			iVar1 = this->FPS;
			this->exposedTransformCrossfade.isFading = true;
			this->exposedTransformCrossfade.framesNeeded = (int)((float)iVar1 * speed);
			fVar11 = UnityEngine_Time__get_time();
			this->exposedTransformCrossfade.endTime = fVar11 + speed;
			pFVar2 = this->currentAnimation;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				plVar8 = (longlong *)this->unknown() /*virtual slot 22*/;
				if (plVar8 == (longlong *)0x0) goto LAB_1806e13ee;
				lVar6 = *plVar8;
				uVar10 = 0;
				if (*(ushort *)(lVar6 + 0x12e) != 0) {
					do {
						if (*(FSG_MeshAnimator_IMeshAnimation_c **)(*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar10 * 0x10) == FSG_MeshAnimator_IMeshAnimation_TypeInfo) {
							ppcVar9 = (code **)((longlong)(*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) + 0x11) * 0x10 + 0x138 + lVar6);
							goto LAB_1806e1319;
						}
						uVar10 = uVar10 + 1;
					} while (uVar10 < *(ushort *)(lVar6 + 0x12e));
				}
				ppcVar9 = (code **)FUN_1802b2550(plVar8,FSG_MeshAnimator_IMeshAnimation_TypeInfo,0x11);
	LAB_1806e1319:
				pFVar7 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(**ppcVar9)(plVar8,0,ppcVar9[1]);
			}
			else {
				pFVar2 = this->currentAnimation;
				if (pFVar2 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e13ee;
				pFVar7 = (FSG_MeshAnimator_MeshFrameDataBase_o *)pFVar2->GetNearestFrame((ulonglong)(uint)this->currentFrame) /*virtual slot 27*/;
			}
			this->exposedTransformCrossfade.fromFrame = pFVar7;
			thunk_FUN_180331db0(&this->exposedTransformCrossfade.fromFrame,pFVar7);
			this->Play((ulonglong)(uint)index) /*virtual slot 41*/;
			pFVar2 = this->currentAnimation;
			if (pFVar2 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
				pFVar7 = (FSG_MeshAnimator_MeshFrameDataBase_o *)pFVar2->GetNearestFrame(0) /*virtual slot 27*/;
				this->exposedTransformCrossfade.toFrame = pFVar7;
				thunk_FUN_180331db0(&this->exposedTransformCrossfade.toFrame,pFVar7);
				FSG_MeshAnimator_ExposedTransformCrossfade__StartCrossfade(&this->exposedTransformCrossfade,this->exposedTransformCrossfade.fromFrame,this->exposedTransformCrossfade.toFrame);
				return true;
			}
		}
	LAB_1806e13ee:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x6E0F50 Offset: 0x6E0350 VA: 0x1806E0F50 Slot: 35
	protected virtual void ReturnCrossfadeToPool(bool destroying)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__ReturnCrossfadeToPool(FSG_MeshAnimator_MeshAnimatorBase_o *this, bool destroying, MethodInfo *method)
		FSG_MeshAnimator_ExposedTransformCrossfade_o *__this_00;

		__this_00 = &this->exposedTransformCrossfade;
		if (this->exposedTransformCrossfade.isReset == false) {
			FSG_MeshAnimator_ExposedTransformCrossfade__ReturnFrame(__this_00,destroying);
			this->exposedTransformCrossfade.isFading = false;
			this->exposedTransformCrossfade.endTime = 0.0;
			__this_00->framesNeeded = 0;
			__this_00->currentFrame = 0;
			this->exposedTransformCrossfade.fromFrame = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
			thunk_FUN_180331db0(&this->exposedTransformCrossfade.fromFrame,0);
			this->exposedTransformCrossfade.toFrame = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
			thunk_FUN_180331db0(&this->exposedTransformCrossfade.toFrame,0);
			this->exposedTransformCrossfade.isReset = true;
		}
		return;
	}

	// RVA: -1 Offset: -1 Slot: 36
	protected abstract void OnCurrentAnimationChanged(IMeshAnimation meshAnimation);

	// RVA: 0x6DFFC0 Offset: 0x6DF3C0 VA: 0x1806DFFC0
	protected void GetAnimationStartData(MeshAnimationBase meshAnimationBase, out int frame, out float time)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__GetAnimationStartData(FSG_MeshAnimator_MeshAnimatorBase_o *this, FSG_MeshAnimator_MeshAnimationBase_o *meshAnimationBase, int32_t *frame, float *time, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		int iVar3;

		if (meshAnimationBase != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
			iVar2 = meshAnimationBase->get_TotalFrames() /*virtual slot 25*/;
			iVar2 = UnityEngine_Random__Range__ICF2(0,iVar2);
			*frame = iVar2;
			iVar3 = meshAnimationBase->get_TotalFrames() /*virtual slot 25*/;
			*time = ((float)iVar2 / (float)iVar3) * meshAnimationBase->length;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: -1 Offset: -1 Slot: 37
	public abstract void SetAnimations(IMeshAnimation[] meshAnimations);

	// RVA: -1 Offset: -1 Slot: 38
	public abstract void StoreAdditionalMeshData(Mesh mesh);

	// RVA: 0x6E1D40 Offset: 0x6E1140 VA: 0x1806E1D40 Slot: 14
	public void UpdateTick(float time)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__UpdateTick(FSG_MeshAnimator_MeshAnimatorBase_o *this, float time, MethodInfo *method)
		float *pfVar1;
		FSG_MeshAnimator_MeshAnimatorBase_c *pFVar2;
		FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *pFVar3;
		FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *pFVar4;
		System_Collections_Generic_Queue_T__o *__this_00;
		System_Action_string__o *pSVar5;
		FSG_MeshAnimator_MeshAnimationBase_c *pFVar6;
		System_String_array *pSVar7;
		UnityEngine_Matrix4x4_array *pUVar8;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		UnityEngine_Matrix4x4_array *pUVar9;
		System_Action_o *pSVar10;
		bool bVar11;
		code *pcVar12;
		char cVar13;
		bool bVar14;
		int32_t iVar15;
		int iVar16;
		longlong lVar17;
		undefined8 uVar18;
		UnityEngine_Camera_array *cameras;
		UnityEngine_Transform_o *pUVar19;
		UnityEngine_Vector3_o *pUVar20;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar21;
		Il2CppObject *pIVar22;
		ulonglong uVar23;
		ulonglong uVar24;
		uint uVar25;
		ulonglong uVar26;
		ulonglong uVar27;
		System_String_o **ppSVar28;
		uint uVar29;
		bool bVar30;
		float fVar31;
		double dVar32;
		undefined auVar33 [16];
		undefined auVar34 [16];
		float fVar35;
		float fVar36;
		undefined in_register_00001224 [12];
		float fVar37;
		float fVar38;
		float fVar39;
		float fVar40;
		bool bStackX_20;
		UnityEngine_Vector3_o UStack_1f8;
		UnityEngine_Vector3_o UStack_1e8;
		UnityEngine_Vector3_o UStack_1d8;
		uint uStack_1c8;
		FSG_MeshAnimator_MeshFrameDataBase_o *pFStack_1c0;
		UnityEngine_Quaternion_o UStack_1b8;
		UnityEngine_Transform_o *pUStack_1a8;
		uint uStack_1a0;
		int iStack_19c;
		FSG_MeshAnimator_MeshFrameDataBase_o *pFStack_198;
		UnityEngine_Vector3_o UStack_190;
		UnityEngine_Vector3_o aUStack_180 [2];
		undefined auStack_168 [8];
		float fStack_160;
		float fStack_15c;
		undefined auStack_158 [8];
		float fStack_150;
		float fStack_14c;
		undefined auStack_148 [8];
		float fStack_140;
		float fStack_13c;
		undefined auStack_138 [16];
		undefined auStack_128 [64];
		UnityEngine_Matrix4x4_o aUStack_e8 [2];

		if (DAT_1834433bd == '\0') {
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Camera>_Get__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Camera>_Return__);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<Camera>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_TryGetValue__);
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>_Dequeue__);
			FUN_1802b54c0();
			DAT_1834433bd = '\x01';
		}
		uVar26 = 0;
		pFStack_1c0 = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
		pFStack_198 = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
		pUStack_1a8 = (UnityEngine_Transform_o *)0x0;
		if (this->initialized == false) {
			return;
		}
		if (this->animationCount == 0) {
			return;
		}
		fVar39 = -1.0;
		if ((this->currentAnimIndex < 0) || (this->animationCount < this->currentAnimIndex)) {
			lVar17 = this->unknown() /*virtual slot 22*/;
			pFVar2 = this->klass;
			if (lVar17 == 0) {
				(*(pFVar2->vtable)._41_Play.methodPtr)(this,0);
			}
			else {
				lVar17 = (*(pFVar2->vtable)._22_unknown.methodPtr)(this,(pFVar2->vtable)._22_unknown.method);
				if (lVar17 == 0) goto LAB_1806e2d2f;
				uVar18 = FUN_180001de0(0,FSG_MeshAnimator_IMeshAnimation_TypeInfo,lVar17);
				(*(this->klass->vtable)._40_Play.methodPtr)(this,uVar18,0xbf800000);
			}
		}
		if ((this->isVisible == false) && (this->updateWhenOffscreen == false)) {
			return;
		}
		if (this->isPaused != false) {
			return;
		}
		if (this->speed == 0.0) {
			return;
		}
		pFVar21 = this->currentAnimation;
		if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
		if (pFVar21->playbackSpeed == 0.0) {
			return;
		}
		pFVar3 = this->LODLevels;
		if (pFVar3 == (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0) goto LAB_1806e2d2f;
		if ((pFVar3->max_length != 0) && (pfVar1 = &this->nextLODCheck, *pfVar1 <= time && time != *pfVar1)) {
			if (this->hasLODCamera == false) {
				iVar15 = UnityEngine_Camera__GetAllCamerasCount__ICF2();
				if (0 < iVar15) {
					cameras = (UnityEngine_Camera_array *)FSG_MeshAnimator_AllocatedArray<object>__Get(iVar15,(MethodInfo_10F48F0 *)Method_FSG_MeshAnimator_AllocatedArray<Camera>_Get__);
					UnityEngine_Camera__GetAllCameras(cameras);
					if (cameras == (UnityEngine_Camera_array *)0x0) goto LAB_1806e2d2f;
					if (*(int *)&cameras->max_length == 0) goto LAB_1806e2d29;
					if (cameras->m_Items[0] == (UnityEngine_Camera_o *)0x0) goto LAB_1806e2d2f;
					pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)cameras->m_Items[0]);
					this->LODCamera = pUVar19;
					thunk_FUN_180331db0(&this->LODCamera,pUVar19);
					FSG_MeshAnimator_AllocatedArray<object>__Return((System_Object_array *)cameras,true,(MethodInfo_10F6E90 *)Method_FSG_MeshAnimator_AllocatedArray<Camera>_Return__);
					this->hasLODCamera = true;
				}
				if (this->hasLODCamera != false) goto LAB_1806e2016;
			}
			else {
	LAB_1806e2016:
				pUVar19 = this->LODCamera;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e2d2f;
				pUVar20 = UnityEngine_Transform__get_position(&UStack_1e8,pUVar19);
				pUVar19 = this->mTransform;
				UStack_1f8.x = pUVar20->x;
				UStack_1f8.y = pUVar20->y;
				fVar35 = pUVar20->z;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e2d2f;
				pUVar20 = UnityEngine_Transform__get_position(&UStack_1e8,pUVar19);
				UStack_1d8.x = pUVar20->x;
				UStack_1d8.y = pUVar20->y;
				fVar37 = UStack_1f8.x - (float)UStack_1d8._0_8_;
				fVar38 = UStack_1f8.y - SUB84(UStack_1d8._0_8_,4);
				fVar35 = fVar35 - pUVar20->z;
				pFVar3 = this->LODLevels;
				fVar35 = fVar38 * fVar38 + fVar37 * fVar37 + fVar35 * fVar35;
				if (pFVar3 == (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0) goto LAB_1806e2d2f;
				pFVar4 = this->LODLevels;
				uVar23 = uVar26;
				uVar24 = uVar26;
				uVar27 = uVar26;
				while (uVar25 = (uint)uVar27, (int)uVar25 < *(int *)&pFVar3->max_length) {
					if (*(uint *)&pFVar4->max_length <= uVar25) goto LAB_1806e2d29;
					pfVar1 = (float *)((longlong)&pFVar4->m_Items[0].distanceSquared + uVar23);
					if (fVar35 < *pfVar1 || fVar35 == *pfVar1) {
						uVar23 = uVar23 + 0xc;
						uVar27 = (ulonglong)(uVar25 + 1);
					}
					else {
						uVar23 = uVar23 + 0xc;
						uVar24 = uVar27;
						uVar27 = (ulonglong)(uVar25 + 1);
					}
				}
				if (this->currentLodLevel != (int)uVar24) {
					this->currentLodLevel = (int)uVar24;
				}
			}
			fVar35 = UnityEngine_Random__Range(0.5,1.5);
			this->nextLODCheck = fVar35 + time;
		}
		pFVar3 = this->LODLevels;
		if (pFVar3 == (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0) goto LAB_1806e2d2f;
		uVar25 = this->currentLodLevel;
		if ((int)uVar25 < *(int *)&pFVar3->max_length) {
			if (*(uint *)&pFVar3->max_length <= uVar25) {
	LAB_1806e2d29:
				FUN_1802b5700();
				pcVar12 = (code *)swi(3);
				(*pcVar12)();
				return;
			}
			iVar15 = pFVar3->m_Items[(int)uVar25].fps;
		}
		else {
			iVar15 = this->FPS;
		}
		if ((float)iVar15 == 0.0) {
			return;
		}
		pFVar21 = this->currentAnimation;
		if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
		fVar35 = pFVar21->playbackSpeed * this->speed;
		fVar38 = (1.0 / (float)iVar15) / (float)((uint)fVar35 & 0x7fffffff);
		fVar37 = 0.0001;
		if (0.0001 < fVar38) {
			fVar37 = fVar38;
		}
		pFVar21 = this->currentAnimation;
		fVar40 = time - this->lastFrameTime;
		bVar14 = false;
		bStackX_20 = false;
		bVar11 = false;
		auVar33._4_4_ = in_register_00001224._0_4_;
		auVar33._0_4_ = fVar40;
		auVar33._8_4_ = in_register_00001224._4_4_;
		auVar33._12_4_ = in_register_00001224._8_4_;
		auVar34._4_12_ = auVar33._4_12_;
		fVar38 = fVar40 * fVar35 + this->currentAnimTime;
		this->currentAnimTime = fVar38;
		if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
		if ((pFVar21->wrapMode == 2) || (pFVar21->wrapMode == 4)) {
			if (fVar38 < 0.0) {
	LAB_1806e2295:
				bVar14 = true;
				bStackX_20 = true;
			}
			else {
				pFVar21 = this->currentAnimation;
				if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
				pfVar1 = &pFVar21->length;
				if (*pfVar1 <= fVar38 && fVar38 != *pfVar1) goto LAB_1806e2295;
			}
			pFVar21 = this->currentAnimation;
			if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
			if (pFVar21->wrapMode == 4) {
				auVar34._0_4_ = fVar38 / pFVar21->length;
				FUN_18034bf80(auVar34._0_8_);
				fVar38 = (float)FUN_18034c010();
				bVar11 = fVar38 == 0.0;
			}
			else {
				fVar38 = (float)FUN_18034c010();
				this->currentAnimTime = fVar38;
			}
		}
		else if ((fVar38 < 0.0) || (pfVar1 = &pFVar21->length, *pfVar1 <= fVar38 && fVar38 != *pfVar1)) {
			if (0.0 <= fVar35) {
				bVar14 = true;
				this->currentAnimTime = ((this->currentAnimation)->fields).length;
				bStackX_20 = true;
			}
			else {
				bVar14 = true;
				this->currentAnimTime = 0.0;
				bStackX_20 = true;
			}
		}
		pFVar21 = this->currentAnimation;
		this->lastFrameTime = time;
		this->nextTick = fVar37 + time;
		if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
		if (pFVar21->wrapMode == 4) {
			fVar37 = (float)FUN_18034c010();
			pFVar21 = this->currentAnimation;
		}
		else {
			fVar37 = this->currentAnimTime;
		}
		fVar37 = fVar37 / pFVar21->length;
		if (fVar37 < 0.0) {
			fVar37 = 0.0;
		}
		else if (1.0 < fVar37) {
			fVar37 = 1.0;
		}
		if (bVar11) {
			fVar37 = 1.0 - fVar37;
		}
		uVar25 = this->currentFrame;
		uStack_1a0 = uVar25;
		iVar16 = (*((this->currentAnimation)->klass->vtable)._25_get_TotalFrames.methodPtr)();
		if (DAT_1834433d2 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_1834433d2 = '\x01';
		}
		dVar32 = System_Math__Round((double)((float)iVar16 * fVar37),0,1);
		this->currentFrame = (int)dVar32;
		if (bVar14 != false) {
			uVar18 = 0;
			if ((this->queuedAnims == (System_Collections_Generic_Queue_string__o *)0x0) || (__this_00 = (System_Collections_Generic_Queue_T__o *)this->queuedAnims,__this_00->_size < 1)) {
				pFVar21 = this->currentAnimation;
				if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
				if ((pFVar21->wrapMode != 2) && (pFVar21->wrapMode != 4)) {
					uVar18 = 1;
					this->nextTick = 3.402823e+38;
					this->isPaused = true;
				}
			}
			else {
				pIVar22 = System_Collections_Generic_Queue<object>__Dequeue(__this_00,(MethodInfo_B37420 *)Method_System_Collections_Generic_Queue<string>_Dequeue__);
				(*(this->klass->vtable)._40_Play.methodPtr)(this,pIVar22,0xbf800000);
				uVar18 = 1;
			}
			if (this->_OnAnimationFinished_k__BackingField != (System_Action_string__o *)0x0) {
				pFVar21 = this->currentAnimation;
				if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
				pSVar5 = this->_OnAnimationFinished_k__BackingField;
				(*(code *)pSVar5->super.super.invoke_impl)(pSVar5->super.super.method_code,pFVar21->animationName,pSVar5->super.super.method);
			}
			this->OnAnimationCompleted(uVar18) /*virtual slot 33*/;
			if ((char)uVar18 != '\0') {
				if (!bVar11) {
					fVar39 = 1.0;
				}
				bVar14 = true;
				goto LAB_1806e2ca0;
			}
		}
		cVar13 = this->DisplayFrame((ulonglong)uVar25) /*virtual slot 32*/;
		if ((cVar13 != '\0') && (this->currentFrame != uVar25)) {
			pFVar21 = this->currentAnimation;
			if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
			iVar16 = pFVar21->rootMotionMode;
			iStack_19c = iVar16;
			if ((iVar16 == 2 | this->hasExposedTransforms) != 0) {
				pFVar21 = this->currentAnimation;
				pFVar6 = pFVar21->klass;
				pFStack_1c0 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*(pFVar6->vtable)._27_GetNearestFrame.methodPtr)(pFVar21,(ulonglong)(uint)this->currentFrame,(pFVar6->vtable)._27_GetNearestFrame.method);
				pFVar21 = this->currentAnimation;
				pFStack_198 = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
				if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
				if (0.0 < fVar40) {
					bVar30 = this->currentFrame % pFVar21->frameSkip != 0;
					uVar23 = (ulonglong)bVar30;
					uStack_1c8 = (uint)bVar30;
				}
				else {
					uStack_1c8 = 0;
					uVar23 = uVar26;
				}
				fVar37 = 0.0;
				if ((char)uVar23 != '\0') {
					fVar37 = FSG_MeshAnimator_MeshAnimationBase__GetInterpolatingFrames(this->currentAnimation,this->currentFrame,&pFStack_1c0,&pFStack_198);
				}
				if (this->hasExposedTransforms != false) {
					pFVar21 = this->currentAnimation;
					if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
					pSVar7 = pFVar21->exposedTransforms;
					uVar29 = 0;
					if (pSVar7 == (System_String_array *)0x0) goto LAB_1806e2d2f;
					lVar17 = 0;
					ppSVar28 = pSVar7->m_Items;
					while (bVar14 = bStackX_20, uVar25 = uStack_1a0, iVar16 = iStack_19c,(int)uVar29 < *(int *)&pSVar7->max_length) {
						pUStack_1a8 = (UnityEngine_Transform_o *)0x0;
						if ((pFStack_1c0 == (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) || (pUVar8 = pFStack_1c0->exposedTransforms,pUVar8 == (UnityEngine_Matrix4x4_array *)0x0)) goto LAB_1806e2d2f;
						uVar29 = (uint)uVar26;
						if ((int)uVar29 < *(int *)&pUVar8->max_length) {
							__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->childMap;
							if (*(uint *)&pSVar7->max_length <= uVar29) goto LAB_1806e2d29;
							if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1806e2d2f;
							bVar14 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_01,(Il2CppObject *)*ppSVar28,(Il2CppObject **)&pUStack_1a8,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_TryGetValue__);
							if (!bVar14) goto LAB_1806e2811;
							if ((char)uVar23 != '\0') {
								if ((pFStack_1c0 != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) && (pUVar8 = pFStack_1c0->exposedTransforms,pUVar8 != (UnityEngine_Matrix4x4_array *)0x0)) {
									if (uVar29 < *(uint *)&pUVar8->max_length) {
										if ((pFStack_198 != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) && (pUVar9 = pFStack_198->exposedTransforms,pUVar9 != (UnityEngine_Matrix4x4_array *)0x0)) {
											if (uVar29 < *(uint *)&pUVar9->max_length) {
												pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].m00 + lVar17);
												auStack_128._0_4_ = *pfVar1;
												auStack_128._4_4_ = pfVar1[1];
												auStack_128._8_4_ = pfVar1[2];
												auStack_128._12_4_ = pfVar1[3];
												iVar16 = 0;
												pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].m01 + lVar17);
												auStack_128._16_4_ = *pfVar1;
												auStack_128._20_4_ = pfVar1[1];
												auStack_128._24_4_ = pfVar1[2];
												auStack_128._28_4_ = pfVar1[3];
												pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].m02 + lVar17);
												auStack_128._32_4_ = *pfVar1;
												auStack_128._36_4_ = pfVar1[1];
												auStack_128._40_4_ = pfVar1[2];
												auStack_128._44_4_ = pfVar1[3];
												auStack_128._48_16_ = *(undefined (*) [16])((longlong)&pUVar9->m_Items[0].m03 + lVar17);
												pfVar1 = (float *)((longlong)&pUVar8->m_Items[0].m00 + lVar17);
												aUStack_e8[0].m00 = *pfVar1;
												aUStack_e8[0].m10 = pfVar1[1];
												aUStack_e8[0].m20 = pfVar1[2];
												aUStack_e8[0].m30 = pfVar1[3];
												pfVar1 = (float *)((longlong)&pUVar8->m_Items[0].m01 + lVar17);
												aUStack_e8[0].m01 = *pfVar1;
												aUStack_e8[0].m11 = pfVar1[1];
												aUStack_e8[0].m21 = pfVar1[2];
												aUStack_e8[0].m31 = pfVar1[3];
												pfVar1 = (float *)((longlong)&pUVar8->m_Items[0].m02 + lVar17);
												aUStack_e8[0].m02 = *pfVar1;
												aUStack_e8[0].m12 = pfVar1[1];
												aUStack_e8[0].m22 = pfVar1[2];
												aUStack_e8[0].m32 = pfVar1[3];
												pfVar1 = (float *)((longlong)&pUVar8->m_Items[0].m03 + lVar17);
												aUStack_e8[0].m03 = *pfVar1;
												aUStack_e8[0].m13 = pfVar1[1];
												aUStack_e8[0].m23 = pfVar1[2];
												aUStack_e8[0].m33 = pfVar1[3];
												_auStack_168 = ZEXT816(0);
												_auStack_158 = _auStack_168;
												_auStack_148 = _auStack_168;
												auStack_138 = _auStack_168;
												do {
													fVar38 = UnityEngine_Matrix4x4__get_Item(aUStack_e8,iVar16);
													fVar31 = UnityEngine_Matrix4x4__get_Item((UnityEngine_Matrix4x4_o *)auStack_128,iVar16);
													if (fVar37 < 0.0) {
														fVar36 = 0.0;
													}
													else {
														fVar36 = fVar37;
														if (1.0 < fVar37) {
															fVar36 = 1.0;
														}
													}
													UnityEngine_Matrix4x4__set_Item((UnityEngine_Matrix4x4_o *)auStack_168,iVar16,(fVar31 - fVar38) * fVar36 + fVar38);
													iVar16 = iVar16 + 1;
												} while (iVar16 < 0x10);
												auStack_128._0_4_ = auStack_168._0_4_;
												auStack_128._4_4_ = auStack_168._4_4_;
												auStack_128._8_4_ = fStack_160;
												auStack_128._12_4_ = fStack_15c;
												auStack_128._16_4_ = auStack_158._0_4_;
												auStack_128._20_4_ = auStack_158._4_4_;
												auStack_128._24_4_ = fStack_150;
												auStack_128._28_4_ = fStack_14c;
												auStack_128._32_4_ = auStack_148._0_4_;
												auStack_128._36_4_ = auStack_148._4_4_;
												auStack_128._40_4_ = fStack_140;
												auStack_128._44_4_ = fStack_13c;
												auStack_128._48_16_ = auStack_138;
												FSG_MeshAnimator_MatrixUtils__FromMatrix4x4(pUStack_1a8,(UnityEngine_Matrix4x4_o *)auStack_128);
												uVar23 = (ulonglong)uStack_1c8;
												goto LAB_1806e2811;
											}
											goto LAB_1806e2d29;
										}
										goto LAB_1806e2d2f;
									}
									goto LAB_1806e2d29;
								}
								goto LAB_1806e2d2f;
							}
							if ((pFStack_1c0 == (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) || (pUVar8 = pFStack_1c0->exposedTransforms,pUVar8 == (UnityEngine_Matrix4x4_array *)0x0)) goto LAB_1806e2d2f;
							if (*(uint *)&pUVar8->max_length <= uVar29) goto LAB_1806e2d29;
							_auStack_168 = *(undefined (*) [16])((longlong)&pUVar8->m_Items[0].m00 + lVar17);
							_auStack_158 = *(undefined (*) [16])((longlong)&pUVar8->m_Items[0].m01 + lVar17);
							_auStack_148 = *(undefined (*) [16])((longlong)&pUVar8->m_Items[0].m02 + lVar17);
							auStack_138 = *(undefined (*) [16])((longlong)&pUVar8->m_Items[0].m03 + lVar17);
							FSG_MeshAnimator_MatrixUtils__FromMatrix4x4(pUStack_1a8,(UnityEngine_Matrix4x4_o *)auStack_168);
							uVar29 = uVar29 + 1;
							uVar26 = (ulonglong)uVar29;
							ppSVar28 = ppSVar28 + 1;
							lVar17 = lVar17 + 0x40;
						}
						else {
	LAB_1806e2811:
							uVar29 = uVar29 + 1;
							uVar26 = (ulonglong)uVar29;
							ppSVar28 = ppSVar28 + 1;
							lVar17 = lVar17 + 0x40;
						}
					}
				}
				if (iVar16 == 2) {
					uVar26 = (ulonglong)(uVar25 + 1);
					if (this->currentFrame < (int)uVar25) {
						pFVar21 = this->currentAnimation;
						if (pFVar21 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
							while (lVar17 = pFVar21->get_Frames() /*virtual slot 24*/,lVar17 != 0) {
								if (*(int *)(lVar17 + 0x18) <= (int)uVar26) {
									uVar25 = 0;
									if (this->currentFrame < 0) goto LAB_1806e2c71;
									goto LAB_1806e2b30;
								}
								pFVar21 = this->currentAnimation;
								if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) break;
								lVar17 = pFVar21->GetNearestFrame(uVar26) /*virtual slot 27*/;
								pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if ((lVar17 == 0) || (pUVar19 == (UnityEngine_Transform_o *)0x0)) break;
								UStack_1e8.z = *(float *)(lVar17 + 0x20);
								UStack_1e8._0_8_ = *(undefined8 *)(lVar17 + 0x18);
								UnityEngine_Transform__Translate(pUVar19,&UStack_1e8,1);
								pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								UStack_1b8._0_8_ = *(undefined8 *)(lVar17 + 0x24);
								UStack_1b8.z = *(float *)(lVar17 + 0x2c);
								UStack_1b8.w = *(float *)(lVar17 + 0x30);
								pUVar20 = UnityEngine_Quaternion__Internal_ToEulerRad(aUStack_180,&UStack_1b8);
								UStack_1b8.x = pUVar20->x;
								UStack_1b8.y = pUVar20->y;
								UStack_1d8.z = pUVar20->z * 57.29578;
								UStack_1d8.y = SUB84(UStack_1b8._0_8_,4) * 57.29578;
								UStack_1d8.x = (float)UStack_1b8._0_8_ * 57.29578;
								pUVar20 = UnityEngine_Quaternion__Internal_MakePositive(&UStack_190,&UStack_1d8);
								UStack_1b8.x = pUVar20->x;
								UStack_1b8.y = pUVar20->y;
								if (pUVar19 == (UnityEngine_Transform_o *)0x0) break;
								UStack_1f8.y = SUB84(UStack_1b8._0_8_,4) * fVar40;
								UStack_1f8.x = (float)UStack_1b8._0_8_ * fVar40;
								UStack_1f8.z = pUVar20->z * fVar40;
								UnityEngine_Transform__Rotate(pUVar19,&UStack_1f8,1);
								pFVar21 = this->currentAnimation;
								uVar26 = (ulonglong)((int)uVar26 + 1);
								if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) break;
							}
						}
	LAB_1806e2d2f:
						FUN_1802b5710();
						pcVar12 = (code *)swi(3);
						(*pcVar12)();
						return;
					}
					if ((int)(uVar25 + 1) <= this->currentFrame) {
						do {
							pFVar21 = this->currentAnimation;
							if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
							lVar17 = pFVar21->GetNearestFrame(uVar26) /*virtual slot 27*/;
							pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if ((lVar17 == 0) || (pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806e2d2f;
							UStack_1f8.z = *(float *)(lVar17 + 0x20);
							UStack_1f8._0_8_ = *(undefined8 *)(lVar17 + 0x18);
							UnityEngine_Transform__Translate(pUVar19,&UStack_1f8,1);
							pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							UStack_1b8._0_8_ = *(undefined8 *)(lVar17 + 0x24);
							UStack_1b8.z = *(float *)(lVar17 + 0x2c);
							UStack_1b8.w = *(float *)(lVar17 + 0x30);
							pUVar20 = UnityEngine_Quaternion__Internal_ToEulerRad(&UStack_190,&UStack_1b8);
							UStack_1b8.x = pUVar20->x;
							UStack_1b8.y = pUVar20->y;
							UStack_1d8.z = pUVar20->z * 57.29578;
							UStack_1d8.y = SUB84(UStack_1b8._0_8_,4) * 57.29578;
							UStack_1d8.x = (float)UStack_1b8._0_8_ * 57.29578;
							pUVar20 = UnityEngine_Quaternion__Internal_MakePositive(aUStack_180,&UStack_1d8);
							UStack_1b8.x = pUVar20->x;
							UStack_1b8.y = pUVar20->y;
							if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e2d2f;
							UStack_1e8.y = SUB84(UStack_1b8._0_8_,4) * fVar40;
							UStack_1e8.x = (float)UStack_1b8._0_8_ * fVar40;
							UStack_1e8.z = pUVar20->z * fVar40;
							UnityEngine_Transform__Rotate(pUVar19,&UStack_1e8,1);
							uVar25 = (int)uVar26 + 1;
							uVar26 = (ulonglong)uVar25;
						} while ((int)uVar25 <= this->currentFrame);
					}
				}
			}
		}
		goto LAB_1806e2c71;
		while( true ) {
			lVar17 = pFVar21->GetNearestFrame((ulonglong)uVar25) /*virtual slot 27*/;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((lVar17 == 0) || (pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806e2d2f;
			UStack_1e8.z = *(float *)(lVar17 + 0x20);
			UStack_1e8._0_8_ = *(undefined8 *)(lVar17 + 0x18);
			UnityEngine_Transform__Translate(pUVar19,&UStack_1e8,1);
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			UStack_1b8._0_8_ = *(undefined8 *)(lVar17 + 0x24);
			UStack_1b8.z = *(float *)(lVar17 + 0x2c);
			UStack_1b8.w = *(float *)(lVar17 + 0x30);
			pUVar20 = UnityEngine_Quaternion__Internal_ToEulerRad(aUStack_180,&UStack_1b8);
			UStack_1b8.x = pUVar20->x;
			UStack_1b8.y = pUVar20->y;
			UStack_1d8.z = pUVar20->z * 57.29578;
			UStack_1d8.y = SUB84(UStack_1b8._0_8_,4) * 57.29578;
			UStack_1d8.x = (float)UStack_1b8._0_8_ * 57.29578;
			pUVar20 = UnityEngine_Quaternion__Internal_MakePositive(&UStack_190,&UStack_1d8);
			UStack_1b8.x = pUVar20->x;
			UStack_1b8.y = pUVar20->y;
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e2d2f;
			UStack_1f8.y = SUB84(UStack_1b8._0_8_,4) * fVar40;
			UStack_1f8.x = (float)UStack_1b8._0_8_ * fVar40;
			UStack_1f8.z = pUVar20->z * fVar40;
			UnityEngine_Transform__Rotate(pUVar19,&UStack_1f8,1);
			uVar25 = uVar25 + 1;
			if (this->currentFrame < (int)uVar25) break;
	LAB_1806e2b30:
			pFVar21 = this->currentAnimation;
			if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
		}
	LAB_1806e2c71:
		if (this->_OnFrameUpdated_k__BackingField != (System_Action_o *)0x0) {
			pSVar10 = this->_OnFrameUpdated_k__BackingField;
			(*(code *)pSVar10->super.super.invoke_impl)(pSVar10->super.super.method_code,pSVar10->super.super.method);
		}
		if (!bVar11) {
			fVar39 = 1.0;
		}
	LAB_1806e2ca0:
		FSG_MeshAnimator_MeshAnimatorBase__FireAnimationEvents(this,(FSG_MeshAnimator_IMeshAnimation_o *)this->currentAnimation,fVar39 * fVar35,bVar14);
		return;
	}

	// RVA: 0x6E0900 Offset: 0x6DFD00 VA: 0x1806E0900 Slot: 39
	public virtual void Play()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__Play(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		float fVar1;

		this->nextTick = 0.0;
		this->isPaused = false;
		fVar1 = UnityEngine_Time__get_time();
		this->lastFrameTime = fVar1;
		return;
	}

	// RVA: 0x6E0930 Offset: 0x6DFD30 VA: 0x1806E0930 Slot: 40
	public virtual void Play(string animationName, float normalizedTime = -1)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__Play(FSG_MeshAnimator_MeshAnimatorBase_o *this, System_String_o *animationName, float normalizedTime, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase_c *pFVar1;
		code *pcVar2;
		char cVar3;
		longlong lVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_1834433be == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			DAT_1834433be = '\x01';
		}
		uVar5 = 0;
		lVar4 = this->unknown() /*virtual slot 24*/;
		if (lVar4 != 0) {
			lVar6 = 0x20;
			do {
				if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
	LAB_1806e0a1f:
					if (normalizedTime != -1.0) {
						if (normalizedTime < 0.0) {
							normalizedTime = 0.0;
						}
						else if (1.0 < normalizedTime) {
							normalizedTime = 1.0;
						}
						this->SetTimeNormalized(normalizedTime,0) /*virtual slot 47*/;
					}
					return;
				}
				lVar4 = this->unknown() /*virtual slot 24*/;
				if (lVar4 == 0) break;
				if (*(uint *)(lVar4 + 0x18) <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (*(longlong *)(lVar6 + lVar4) == 0) break;
				cVar3 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,*(longlong *)(lVar6 + lVar4),animationName);
				pFVar1 = this->klass;
				if (cVar3 != '\0') {
					(*(pFVar1->vtable)._41_Play.methodPtr)(this,(ulonglong)uVar5,(pFVar1->vtable)._41_Play.method);
					goto LAB_1806e0a1f;
				}
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
				lVar4 = (*(pFVar1->vtable)._24_unknown.methodPtr)(this,(pFVar1->vtable)._24_unknown.method);
			} while (lVar4 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6E0A90 Offset: 0x6DFE90 VA: 0x1806E0A90 Slot: 41
	public virtual void Play(int index)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__Play(FSG_MeshAnimator_MeshAnimatorBase_o *this, int32_t index, MethodInfo *method)
		byte bVar1;
		uint uVar2;
		FSG_MeshAnimator_MeshAnimatorBase_c *pFVar3;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar4;
		code *pcVar5;
		bool bVar6;
		bool bVar7;
		longlong lVar8;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar9;
		float fVar10;

		if (DAT_1834433bf == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimationBase_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>_Clear__);
			DAT_1834433bf = '\x01';
		}
		if (-1 < index) {
			lVar8 = this->unknown() /*virtual slot 24*/;
			if (lVar8 == 0) {
	LAB_1806e0c67:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			if ((index < *(int *)(lVar8 + 0x18)) && (this->currentAnimIndex != index)) {
				if (this->queuedAnims != (System_Collections_Generic_Queue_string__o *)0x0) {
					System_Collections_Generic_Queue<object>__Clear((System_Collections_Generic_Queue_T__o *)this->queuedAnims,(MethodInfo_B36940 *)Method_System_Collections_Generic_Queue<string>_Clear__);
				}
				pFVar3 = this->klass;
				this->currentAnimIndex = index;
				lVar8 = (*(pFVar3->vtable)._24_unknown.methodPtr)(this,(pFVar3->vtable)._24_unknown.method);
				if (lVar8 == 0) goto LAB_1806e0c67;
				uVar2 = this->currentAnimIndex;
				if (*(uint *)(lVar8 + 0x18) <= uVar2) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pFVar4 = *(FSG_MeshAnimator_MeshAnimationBase_o **)(lVar8 + 0x20 + (longlong)(int)uVar2 * 8);
				if (pFVar4 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
					this->currentAnimation = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
					pFVar9 = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
				}
				else {
					bVar6 = true;
					bVar1 = (FSG_MeshAnimator_MeshAnimationBase_TypeInfo->_2).naturalAligment;
					if (((pFVar4->klass->_2).naturalAligment < bVar1) || ((pFVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)FSG_MeshAnimator_MeshAnimationBase_TypeInfo)) {
						bVar7 = false;
					}
					else {
						bVar7 = true;
					}
					pFVar9 = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
					if (bVar7) {
						pFVar9 = pFVar4;
					}
					this->currentAnimation = pFVar9;
					bVar1 = (FSG_MeshAnimator_MeshAnimationBase_TypeInfo->_2).naturalAligment;
					if (((pFVar4->klass->_2).naturalAligment < bVar1) || ((pFVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)FSG_MeshAnimator_MeshAnimationBase_TypeInfo)) {
						bVar6 = false;
					}
					pFVar9 = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
					if (bVar6) {
						pFVar9 = pFVar4;
					}
				}
				thunk_FUN_180331db0(&this->currentAnimation,pFVar9);
				FSG_MeshAnimator_MeshAnimatorBase__GetAnimationStartData(this,this->currentAnimation,&this->currentFrame,&this->currentAnimTime);
				this->previousEventFrame = -1;
				this->isPaused = false;
				fVar10 = UnityEngine_Time__get_time();
				pFVar3 = this->klass;
				this->nextTick = fVar10;
				(*(pFVar3->vtable)._36_unknown.methodPtr)(this,this->currentAnimation,(pFVar3->vtable)._36_unknown.method);
			}
		}
		return;
	}

	// RVA: 0x6E07E0 Offset: 0x6DFBE0 VA: 0x1806E07E0
	public void PlayRandom(string[] animationNames)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__PlayRandom(FSG_MeshAnimator_MeshAnimatorBase_o *this, System_String_array *animationNames, MethodInfo *method)
		System_String_o *pSVar1;
		FSG_MeshAnimator_MeshAnimatorBase_c *pFVar2;
		code *pcVar3;
		char cVar4;
		uint uVar5;
		longlong lVar6;
		longlong lVar7;

		if (DAT_1834433c0 == '\0') {
			FUN_1802b54c0();
			DAT_1834433c0 = '\x01';
		}
		if (animationNames != (System_String_array *)0x0) {
			uVar5 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&animationNames->max_length);
			if (*(uint *)&animationNames->max_length <= uVar5) {
	LAB_1806e08f2:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pSVar1 = animationNames->m_Items[(int)uVar5];
			uVar5 = 0;
			lVar6 = this->unknown() /*virtual slot 24*/;
			if (lVar6 != 0) {
				lVar7 = 0x20;
				do {
					if (*(int *)(lVar6 + 0x18) <= (int)uVar5) {
						return;
					}
					lVar6 = this->unknown() /*virtual slot 24*/;
					if (lVar6 == 0) break;
					if (*(uint *)(lVar6 + 0x18) <= uVar5) goto LAB_1806e08f2;
					if (*(longlong *)(lVar7 + lVar6) == 0) break;
					cVar4 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,*(longlong *)(lVar7 + lVar6),pSVar1);
					pFVar2 = this->klass;
					if (cVar4 != '\0') {
						(*(pFVar2->vtable)._41_Play.methodPtr)(this,(ulonglong)uVar5,(pFVar2->vtable)._41_Play.method);
						return;
					}
					uVar5 = uVar5 + 1;
					lVar7 = lVar7 + 8;
					lVar6 = (*(pFVar2->vtable)._24_unknown.methodPtr)(this,(pFVar2->vtable)._24_unknown.method);
				} while (lVar6 != 0);
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6E0720 Offset: 0x6DFB20 VA: 0x1806E0720
	public void PlayQueued(string animationName)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__PlayQueued(FSG_MeshAnimator_MeshAnimatorBase_o *this, System_String_o *animationName, MethodInfo *method)
		System_Collections_Generic_Queue_T__o *__this_00;
		code *pcVar1;
		System_Collections_Generic_Queue_string__o *__this_01;

		if (DAT_1834433c1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>_Enqueue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Queue<string>_TypeInfo);
			DAT_1834433c1 = '\x01';
		}
		if (this->queuedAnims == (System_Collections_Generic_Queue_string__o *)0x0) {
			__this_01 = (System_Collections_Generic_Queue_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_Queue<string>_TypeInfo);
			System_Collections_Generic_Queue<int>___ctor__ICF2((System_Collections_Generic_Queue_int__o *)__this_01,(MethodInfo_B38DB0 *)Method_System_Collections_Generic_Queue<string>__ctor__);
			this->queuedAnims = __this_01;
			thunk_FUN_180331db0(&this->queuedAnims,__this_01);
		}
		__this_00 = (System_Collections_Generic_Queue_T__o *)this->queuedAnims;
		if (__this_00 != (System_Collections_Generic_Queue_T__o *)0x0) {
			System_Collections_Generic_Queue<object>__Enqueue(__this_00,(Il2CppObject *)animationName,(MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<string>_Enqueue__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6E0710 Offset: 0x6DFB10 VA: 0x1806E0710 Slot: 42
	public virtual void Pause()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__Pause(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		this->isPaused = true;
		return;
	}

	// RVA: 0x6E0E90 Offset: 0x6E0290 VA: 0x1806E0E90 Slot: 43
	public virtual void RestartAnim()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__RestartAnim(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
		code *pcVar2;
		int32_t iVar3;
		int iVar4;
		float fVar5;

		pFVar1 = this->currentAnimation;
		if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
			iVar3 = pFVar1->get_TotalFrames() /*virtual slot 25*/;
			iVar3 = UnityEngine_Random__Range__ICF2(0,iVar3);
			this->currentFrame = iVar3;
			iVar4 = pFVar1->get_TotalFrames() /*virtual slot 25*/;
			this->currentAnimTime = ((float)iVar3 / (float)iVar4) * pFVar1->length;
			this->nextTick = 0.0;
			this->isPaused = false;
			fVar5 = UnityEngine_Time__get_time();
			this->lastFrameTime = fVar5;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DFB70 Offset: 0x6DEF70 VA: 0x1806DFB70
	public void Crossfade(int index)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__Crossfade(FSG_MeshAnimator_MeshAnimatorBase_o *this, int32_t index, MethodInfo *method)
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->unknown(index,0x3dcccccd) /*virtual slot 44*/;
		return;
	}

	// RVA: 0x6DFB90 Offset: 0x6DEF90 VA: 0x1806DFB90
	public void Crossfade(string animationName)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__Crossfade(FSG_MeshAnimator_MeshAnimatorBase_o *this, System_String_o *animationName, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase_c *pFVar1;
		code *pcVar2;
		char cVar3;
		longlong lVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_1834433c2 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			DAT_1834433c2 = '\x01';
		}
		uVar5 = 0;
		lVar4 = this->unknown() /*virtual slot 24*/;
		if (lVar4 != 0) {
			lVar6 = 0x20;
			do {
				if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
					return;
				}
				lVar4 = this->unknown() /*virtual slot 24*/;
				if (lVar4 == 0) break;
				if (*(uint *)(lVar4 + 0x18) <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (*(longlong *)(lVar6 + lVar4) == 0) break;
				cVar3 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,*(longlong *)(lVar6 + lVar4),animationName);
				pFVar1 = this->klass;
				if (cVar3 != '\0') {
					(*(pFVar1->vtable)._44_unknown.methodPtr)(this,(ulonglong)uVar5,0x3dcccccd,(pFVar1->vtable)._44_unknown.method);
					return;
				}
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
				lVar4 = (*(pFVar1->vtable)._24_unknown.methodPtr)(this,(pFVar1->vtable)._24_unknown.method);
			} while (lVar4 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: -1 Offset: -1 Slot: 44
	public abstract void Crossfade(int index, float speed);

	// RVA: 0x6DFA60 Offset: 0x6DEE60 VA: 0x1806DFA60
	public void Crossfade(string animationName, float speed)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__Crossfade(FSG_MeshAnimator_MeshAnimatorBase_o *this, System_String_o *animationName, float speed, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase_c *pFVar1;
		code *pcVar2;
		char cVar3;
		longlong lVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_1834433c2 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			DAT_1834433c2 = '\x01';
		}
		uVar5 = 0;
		lVar4 = this->unknown() /*virtual slot 24*/;
		if (lVar4 != 0) {
			lVar6 = 0x20;
			do {
				if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
					return;
				}
				lVar4 = this->unknown() /*virtual slot 24*/;
				if (lVar4 == 0) break;
				if (*(uint *)(lVar4 + 0x18) <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (*(longlong *)(lVar6 + lVar4) == 0) break;
				cVar3 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,*(longlong *)(lVar6 + lVar4),animationName);
				pFVar1 = this->klass;
				if (cVar3 != '\0') {
					(*(pFVar1->vtable)._44_unknown.methodPtr)(this,(ulonglong)uVar5,speed,(pFVar1->vtable)._44_unknown.method);
					return;
				}
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
				lVar4 = (*(pFVar1->vtable)._24_unknown.methodPtr)(this,(pFVar1->vtable)._24_unknown.method);
			} while (lVar4 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: -1 Offset: -1 Slot: 45
	public abstract void PrepopulateCrossfadePool(int count);

	// RVA: 0x6E10A0 Offset: 0x6E04A0 VA: 0x1806E10A0 Slot: 46
	public virtual void SetTime(float time, bool instantUpdate = False)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__SetTime(FSG_MeshAnimator_MeshAnimatorBase_o *this, float time, bool instantUpdate, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimationBase_o *x;
		code *pcVar1;
		bool bVar2;
		float fVar3;

		if (DAT_1834433c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433c3 = '\x01';
		}
		x = this->currentAnimation;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			if (x == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if (time < 0.0) {
				time = 0.0;
			}
			else {
				fVar3 = x->length;
				if (fVar3 < time) {
					time = fVar3;
				}
			}
			this->currentAnimTime = time;
			if (this->isPaused != false) {
				this->Play() /*virtual slot 39*/;
			}
			if (instantUpdate) {
				fVar3 = UnityEngine_Time__get_time();
				FSG_MeshAnimator_MeshAnimatorBase__UpdateTick(this,fVar3);
			}
		}
		return;
	}

	// RVA: 0x6E0FB0 Offset: 0x6E03B0 VA: 0x1806E0FB0 Slot: 47
	public virtual void SetTimeNormalized(float time, bool instantUpdate = False)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__SetTimeNormalized(FSG_MeshAnimator_MeshAnimatorBase_o *this, float time, bool instantUpdate, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimationBase_o *x;
		code *pcVar1;
		bool bVar2;
		float time_00;

		if (DAT_1834433c4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433c4 = '\x01';
		}
		x = this->currentAnimation;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			if (time < 0.0) {
				time = 0.0;
			}
			else if (1.0 < time) {
				time = 1.0;
			}
			if (x == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			this->currentAnimTime = time * x->length;
			if (this->isPaused != false) {
				this->Play() /*virtual slot 39*/;
			}
			if (instantUpdate) {
				time_00 = UnityEngine_Time__get_time();
				FSG_MeshAnimator_MeshAnimatorBase__UpdateTick(this,time_00);
			}
		}
		return;
	}

	// RVA: 0x6E0060 Offset: 0x6DF460 VA: 0x1806E0060 Slot: 18
	public IMeshAnimation GetClip(string animationName)
	{
		// Ghidra: FSG_MeshAnimator_IMeshAnimation_o * FSG_MeshAnimator_MeshAnimatorBase__GetClip(FSG_MeshAnimator_MeshAnimatorBase_o *this, System_String_o *animationName, MethodInfo *method)
		Il2CppMethodPointer pIVar1;
		code *pcVar2;
		char cVar3;
		longlong lVar4;
		FSG_MeshAnimator_IMeshAnimation_o *pFVar5;
		uint uVar6;
		longlong lVar7;

		if (DAT_1834433c5 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			DAT_1834433c5 = '\x01';
		}
		uVar6 = 0;
		lVar4 = this->unknown() /*virtual slot 24*/;
		if (lVar4 != 0) {
			lVar7 = 0x20;
			do {
				if (*(int *)(lVar4 + 0x18) <= (int)uVar6) {
					return (FSG_MeshAnimator_IMeshAnimation_o *)0x0;
				}
				lVar4 = this->unknown() /*virtual slot 24*/;
				if (lVar4 == 0) break;
				if (*(uint *)(lVar4 + 0x18) <= uVar6) {
	LAB_1806e0165:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					pFVar5 = (FSG_MeshAnimator_IMeshAnimation_o *)(*pcVar2)();
					return pFVar5;
				}
				if (*(longlong *)(lVar7 + lVar4) == 0) break;
				cVar3 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,*(longlong *)(lVar7 + lVar4),animationName);
				pIVar1 = (this->klass->vtable)._24_unknown.methodPtr;
				if (cVar3 != '\0') {
					lVar4 = (*pIVar1)(this,(this->klass->vtable)._24_unknown.method);
					if (lVar4 != 0) {
						if (uVar6 < *(uint *)(lVar4 + 0x18)) {
							return *(FSG_MeshAnimator_IMeshAnimation_o **)(lVar4 + 0x20 + (longlong)(int)uVar6 * 8);
						}
						goto LAB_1806e0165;
					}
					break;
				}
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 8;
				lVar4 = (*pIVar1)();
			} while (lVar4 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pFVar5 = (FSG_MeshAnimator_IMeshAnimation_o *)(*pcVar2)();
		return pFVar5;
	}

	// RVA: 0x6DFCA0 Offset: 0x6DF0A0 VA: 0x1806DFCA0
	public void DisplayFrame(int frame, MeshRenderer meshRenderer)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame(FSG_MeshAnimator_MeshAnimatorBase_o *this, int32_t frame, UnityEngine_MeshRenderer_o *meshRenderer, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotImplementedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
		__this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotImplementedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FSG_MeshAnimator_MeshAnimatorBase_DisplayFrame__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6E0170 Offset: 0x6DF570 VA: 0x1806E0170 Slot: 21
	public bool IsPlaying()
	{
		// Ghidra: bool FSG_MeshAnimator_MeshAnimatorBase__IsPlaying(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		return this->isPaused == false;
	}

	// RVA: 0x6E2D40 Offset: 0x6E2140 VA: 0x1806E2D40
	protected void .ctor()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorBase___ctor(FSG_MeshAnimator_MeshAnimatorBase_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *pFVar1;

		if (DAT_1834433c6 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel___TypeInfo);
			DAT_1834433c6 = '\x01';
		}
		this->speed = 1.0;
		this->playAutomatically = true;
		this->resetOnEnable = true;
		this->FPS = 0x1e;
		pFVar1 = (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)FUN_1802b4870(FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel___TypeInfo,0);
		this->LODLevels = pFVar1;
		thunk_FUN_180331db0(&this->LODLevels);
		this->currentAnimIndex = -1;
		this->isVisible = true;
		this->previousEventFrame = -1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
public struct MeshAnimatorBase.MeshAnimatorLODLevel // TypeDefIndex: 1824
{
	// Fields
	public int fps; // 0x0
	public float distance; // 0x4
	public float distanceSquared; // 0x8
}
