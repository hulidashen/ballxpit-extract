// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator.ShaderAnimated
[AddComponentMenu("Mesh Animator/GPU Shader Animated")]
[RequireComponent(typeof(MeshFilter))]
[ExecuteInEditMode]
public class ShaderMeshAnimator : MeshAnimatorBase // TypeDefIndex: 1856
{
	// Fields
	private static readonly int _animTimeProp; // 0x0
	private static readonly int _animInfoProp; // 0x4
	private static readonly int _animScalarProp; // 0x8
	private static readonly int _animTexturesProp; // 0xC
	private static readonly int _crossfadeAnimInfoProp; // 0x10
	private static readonly int _crossfadeAnimScalarProp; // 0x14
	private static readonly int _crossfadeAnimTimeInfo; // 0x18
	private static readonly int _crossfadeData; // 0x1C
	private static Dictionary<Mesh, int> _meshCount; // 0x20
	private static List<Material> _materialCacheLookup; // 0x28
	private static HashSet<Material> _setMaterials; // 0x30
	private static Dictionary<Mesh, Texture2DArray> _animTextures; // 0x38
	private int pixelsPerTexture; // 0x140
	private int textureStartIndex; // 0x144
	private int textureSizeX; // 0x148
	private int textureSizeY; // 0x14C
	[CompilerGenerated]
	private MaterialPropertyBlock <materialPropertyBlock>k__BackingField; // 0x150
	private Vector4 animInfo; // 0x158
	private Vector4 animTimeInfo; // 0x168
	public ShaderMeshAnimation defaultMeshAnimation; // 0x178
	public ShaderMeshAnimation[] meshAnimations; // 0x180

	// Properties
	private static Vector4 _shaderTime { get; }
	public MaterialPropertyBlock materialPropertyBlock { get; set; }
	public override IMeshAnimation defaultAnimation { get; set; }
	public override IMeshAnimation[] animations { get; }

	// Methods

	// RVA: 0x6F0E30 Offset: 0x6F0230 VA: 0x1806F0E30
	private static Vector4 get__shaderTime()
	{
		// Ghidra: UnityEngine_Vector4_o * FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__get__shaderTime(UnityEngine_Vector4_o *__return_storage_ptr__, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		UnityEngine_Vector4_o *pUVar4;
		UnityEngine_Vector4_o UStack_18;

		if (DAT_1834433f9 == '\0') {
			FUN_1802b54c0(&StringLiteral_15943/*"_Time"*/);
			DAT_1834433f9 = '\x01';
		}
		pUVar4 = UnityEngine_Shader__GetGlobalVector(&UStack_18,"_Time");
		fVar1 = pUVar4->y;
		fVar2 = pUVar4->z;
		fVar3 = pUVar4->w;
		__return_storage_ptr__->x = pUVar4->x;
		__return_storage_ptr__->y = fVar1;
		__return_storage_ptr__->z = fVar2;
		__return_storage_ptr__->w = fVar3;
		return __return_storage_ptr__;
	}

	[CompilerGenerated]
	// RVA: 0x62AA80 Offset: 0x629E80 VA: 0x18062AA80
	public MaterialPropertyBlock get_materialPropertyBlock()
	{
		// Ghidra: UnityEngine_UIElements_EventDispatcher_o * UnityEngine_UIElements_Panel__get_dispatcher__ICF9(UnityEngine_UIElements_Panel_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_dispatcher_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x6F0F50 Offset: 0x6F0350 VA: 0x1806F0F50
	private void set_materialPropertyBlock(MaterialPropertyBlock value)
	{
		// Ghidra: void UnityEngine_UIElements_Panel__set_dispatcher__ICF3(UnityEngine_UIElements_Panel_o *this, UnityEngine_UIElements_EventDispatcher_o *value, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_dispatcher_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_dispatcher_k__BackingField >> 0xc);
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

	// RVA: 0x62AA90 Offset: 0x629E90 VA: 0x18062AA90 Slot: 22
	public override IMeshAnimation get_defaultAnimation()
	{
		// Ghidra: TMPro_TMP_FontFeatureTable_o * TMPro_TMP_FontAsset__get_fontFeatureTable__ICF6(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_FontFeatureTable;
	}

	// RVA: 0x6F0E80 Offset: 0x6F0280 VA: 0x1806F0E80 Slot: 23
	public override void set_defaultAnimation(IMeshAnimation value)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__set_defaultAnimation(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, FSG_MeshAnimator_IMeshAnimation_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		byte bVar3;
		ulonglong uVar4;
		bool bVar5;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *pFVar6;
		uint uVar7;

		if (DAT_1834433fa == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo);
			DAT_1834433fa = '\x01';
		}
		if (value == (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
			this->defaultMeshAnimation = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)0x0;
		}
		else {
			bVar3 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
			if (((value->klass->_2).naturalAligment < bVar3) || (bVar5 = true,(value->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] != (Il2CppClass *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) {
				bVar5 = false;
			}
			pFVar6 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)0x0;
			if (bVar5) {
				pFVar6 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)value;
			}
			this->defaultMeshAnimation = pFVar6;
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&this->defaultMeshAnimation >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar4 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar4 == uVar2) {
					*puVar1 = uVar4 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar4 != uVar2);
		}
		return;
	}

	// RVA: 0x620160 Offset: 0x61F560 VA: 0x180620160 Slot: 24
	public override IMeshAnimation[] get_animations()
	{
		// Ghidra: System_String_o * UnityEngine_UI_InputField__get_text__ICF9(UnityEngine_UI_InputField_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Text;
	}

	// RVA: 0x6EF8F0 Offset: 0x6EECF0 VA: 0x1806EF8F0 Slot: 26
	protected override void OnEnable()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnEnable(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		if (DAT_1834433fb == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_1834433fb = '\x01';
		}
		FSG_MeshAnimator_MeshAnimatorBase__OnEnable((FSG_MeshAnimator_MeshAnimatorBase_o *)this);
		this->AddMeshCount(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_meshCount) /*virtual slot 29*/;
		if (this->super.resetOnEnable != false) {
			FSG_MeshAnimator_MeshAnimatorBase__GetAnimationStartData((FSG_MeshAnimator_MeshAnimatorBase_o *)this,this->super.currentAnimation,&this->super.currentFrame,&this->super.currentAnimTime);
			FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetupTextureData(this);
			FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(this);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->RestartAnim() /*virtual slot 43*/;
			return;
		}
		return;
	}

	// RVA: 0x6F0AE0 Offset: 0x6EFEE0 VA: 0x1806F0AE0 Slot: 25
	protected override void Start()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Start(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase__Start((FSG_MeshAnimator_MeshAnimatorBase_o *)this);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetupTextureData(this);
		return;
	}

	// RVA: 0x6EF8E0 Offset: 0x6EECE0 VA: 0x1806EF8E0 Slot: 27
	protected override void OnDisable()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnDisable(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase__OnDisable((FSG_MeshAnimator_MeshAnimatorBase_o *)this);
		return;
	}

	// RVA: 0x6EF6E0 Offset: 0x6EEAE0 VA: 0x1806EF6E0 Slot: 28
	protected override void OnDestroy()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnDestroy(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *pSVar1;
		System_Collections_Generic_Dictionary_object__object__o *pSVar2;
		System_Collections_Generic_HashSet_object__o *__this_00;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Object_o *obj;

		if (DAT_1834433fc == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<Material>_Clear__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_1834433fc = '\x01';
		}
		FSG_MeshAnimator_MeshAnimatorBase__OnDestroy((FSG_MeshAnimator_MeshAnimatorBase_o *)this);
		this->RemoveMeshCount(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_meshCount) /*virtual slot 30*/;
		pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_meshCount;
		if (pSVar1 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(pSVar1,(Il2CppObject *)this->super.baseMesh,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
			if (bVar4) {
				return;
			}
			pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures;
			if (pSVar1 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
				bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(pSVar1,(Il2CppObject *)this->super.baseMesh,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_ContainsKey__);
				if (!bVar4) {
					return;
				}
				pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures;
				if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
					obj = (UnityEngine_Object_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar2,(Il2CppObject *)this->super.baseMesh,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_get_Item__);
					UnityEngine_Object__DestroyImmediate(obj);
					pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures;
					if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
						System_Collections_Generic_Dictionary<object,_object>__Remove(pSVar2,(Il2CppObject *)this->super.baseMesh,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_Remove__);
						__this_00 = (System_Collections_Generic_HashSet_object__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_setMaterials;
						if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
							System_Collections_Generic_HashSet<object>__Clear(__this_00,(MethodInfo_126F060 *)Method_System_Collections_Generic_HashSet<Material>_Clear__);
							return;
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

	// RVA: 0x6EF330 Offset: 0x6EE730 VA: 0x1806EF330
	private void OnApplicationFocus(bool focus)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnApplicationFocus(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, bool focus, MethodInfo *method)
		if (((focus) && (this->super.hasExposedTransforms != false)) && (-1 < this->super.currentAnimIndex)) {
			FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(this);
			return;
		}
		return;
	}

	// RVA: 0x6EEF00 Offset: 0x6EE300 VA: 0x1806EEF00 Slot: 32
	protected override bool DisplayFrame(int previousFrame)
	{
		// Ghidra: bool FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__DisplayFrame(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, int32_t previousFrame, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		float fVar3;
		int iVar4;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar5;
		UnityEngine_Renderer_o *pUVar6;
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		System_Action_string__o *pSVar7;
		bool bVar8;
		code *pcVar9;
		bool bVar10;
		undefined uVar11;
		int iVar12;
		UnityEngine_Vector4_o *pUVar13;
		MethodInfo *pMVar14;
		undefined4 uVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		UnityEngine_Vector4_o aUStack_98 [9];

		if (DAT_1834433fd == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_1834433fd = '\x01';
		}
		if ((this->super.currentFrame == previousFrame) || (this->super.currentAnimIndex < 0)) {
			bVar10 = FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame((FSG_MeshAnimator_MeshAnimatorBase_o *)this,previousFrame);
			return bVar10;
		}
		pFVar5 = this->super.currentAnimation;
		fVar2 = this->animTimeInfo.w;
		if (pFVar5 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806ef31e;
		pMVar14 = (MethodInfo *)0x0;
		fVar18 = pFVar5->playbackSpeed * this->super.speed;
		fVar3 = this->animTimeInfo.z;
		fVar19 = pFVar5->length / fVar18 + fVar3;
		bVar10 = FSG_MeshAnimator_MeshAnimationBase__get_IsLoopingWrapMode(pFVar5);
		if ((bVar10) || (fVar18 <= 0.0)) {
	LAB_1806eefee:
			if ((0.0 <= fVar18) || (0 < this->super.currentFrame)) {
				if (0.001 < (float)((uint)(fVar2 - fVar19) & 0x7fffffff)) {
					if (DAT_183443407 == '\0') {
						FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
						DAT_183443407 = '\x01';
					}
					if (DAT_1834433f9 == '\0') {
						FUN_1802b54c0(&StringLiteral_15943/*"_Time"*/);
						DAT_1834433f9 = '\x01';
					}
					pUVar13 = UnityEngine_Shader__GetGlobalVector(aUStack_98,"_Time");
					fVar2 = this->animTimeInfo.z;
					pfVar1 = &this->animTimeInfo.w;
					bVar10 = fVar2 != *pfVar1;
					bVar8 = *pfVar1 <= fVar2;
					if (bVar8 && bVar10) {
						fVar18 = fVar2 - this->animTimeInfo.w;
					}
					else {
						fVar18 = this->animTimeInfo.w - this->animTimeInfo.z;
					}
					fVar18 = (pUVar13->y - fVar2) / fVar18;
					fVar2 = this->animInfo.w;
					uVar15 = FUN_18034bf80(fVar18);
					fVar16 = (float)FUN_18034c010(uVar15,0x40000000);
					fVar17 = (float)FUN_18034bf80(fVar18);
					fVar17 = fVar18 - fVar17;
					if ((fVar2 < 2.0) && (0.9999 < fVar18)) {
						fVar17 = 1.0;
					}
					if ((0.5 < fVar16 && 4.0 <= fVar2) && (!bVar8 || !bVar10)) {
						fVar17 = 1.0 - fVar17;
					}
					fVar19 = fVar19 - fVar3;
					if (DAT_1834433f9 == '\0') {
						FUN_1802b54c0(&StringLiteral_15943/*"_Time"*/);
						DAT_1834433f9 = '\x01';
					}
					pUVar13 = UnityEngine_Shader__GetGlobalVector(aUStack_98,"_Time");
					fVar2 = pUVar13->y;
					this->animTimeInfo.z = fVar2 - fVar17 * fVar19;
					this->animTimeInfo.w = (1.0 - fVar17) * fVar19 + fVar2;
					pUVar6 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
					if (pUVar6 != (UnityEngine_Renderer_o *)0x0) {
						UnityEngine_Renderer__GetPropertyBlock__ICF2(pUVar6,this->_materialPropertyBlock_k__BackingField);
						__this_00 = this->_materialPropertyBlock_k__BackingField;
						if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
							aUStack_98[0].x = this->animTimeInfo.x;
							aUStack_98[0].y = this->animTimeInfo.y;
							aUStack_98[0].z = this->animTimeInfo.z;
							aUStack_98[0].w = this->animTimeInfo.w;
							UnityEngine_MaterialPropertyBlock__SetVector(__this_00,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTimeProp,aUStack_98);
							pUVar6 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
							if (pUVar6 != (UnityEngine_Renderer_o *)0x0) {
								UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar6,this->_materialPropertyBlock_k__BackingField);
								goto LAB_1806ef2b7;
							}
						}
					}
					goto LAB_1806ef31e;
				}
				goto LAB_1806ef2b7;
			}
		}
		else {
			pFVar5 = this->super.currentAnimation;
			iVar4 = this->super.currentFrame;
			if (pFVar5 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806ef31e;
			pMVar14 = (pFVar5->klass->vtable)._25_get_TotalFrames.method;
			iVar12 = (*(pFVar5->klass->vtable)._25_get_TotalFrames.methodPtr)(pFVar5,pMVar14);
			if (iVar4 < iVar12) goto LAB_1806eefee;
		}
		pSVar7 = this->super._OnAnimationFinished_k__BackingField;
		this->super.isPaused = true;
		if (pSVar7 != (System_Action_string__o *)0x0) {
			pFVar5 = this->super.currentAnimation;
			if (pFVar5 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
	LAB_1806ef31e:
				FUN_1802b5710();
				pcVar9 = (code *)swi(3);
				uVar11 = (*pcVar9)();
				return (bool)uVar11;
			}
			pSVar7 = this->super._OnAnimationFinished_k__BackingField;
			pMVar14 = (MethodInfo *)pFVar5->animationName;
			(*(code *)pSVar7->super.super.invoke_impl)(pSVar7->super.super.method_code,pMVar14,pSVar7->super.super.method);
		}
		(*(this->klass->vtable)._33_OnAnimationCompleted.methodPtr)(this,CONCAT71((int7)((ulonglong)pMVar14 >> 8),1));
	LAB_1806ef2b7:
		bVar10 = FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame((FSG_MeshAnimator_MeshAnimatorBase_o *)this,previousFrame);
		return bVar10;
	}

	// RVA: 0x6EF350 Offset: 0x6EE750 VA: 0x1806EF350 Slot: 36
	protected override void OnCurrentAnimationChanged(IMeshAnimation meshAnimation)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnCurrentAnimationChanged(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, FSG_MeshAnimator_IMeshAnimation_o *meshAnimation, MethodInfo *method)
		int32_t *piVar1;
		byte bVar2;
		int iVar3;
		int iVar4;
		UnityEngine_Renderer_o *pUVar5;
		UnityEngine_MaterialPropertyBlock_o *pUVar6;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *pFVar7;
		code *pcVar8;
		float fVar9;
		int iVar10;
		int iVar11;
		UnityEngine_Vector4_o *pUVar12;
		uint uVar13;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o **ppFVar15;
		FSG_MeshAnimator_IMeshAnimation_o *pFVar16;
		UnityEngine_Vector4_o aUStack_28 [2];
		FSG_MeshAnimator_IMeshAnimation_o *pFVar14;

		if (DAT_1834433fe == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_1834433fe = '\x01';
		}
		pFVar14 = (FSG_MeshAnimator_IMeshAnimation_o *)0x0;
		iVar11 = 0;
		pFVar16 = pFVar14;
		if (meshAnimation != (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
			bVar2 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
			if (((meshAnimation->klass->_2).naturalAligment < bVar2) || (iVar10 = 1,(meshAnimation->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] != (Il2CppClass *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) {
				iVar10 = iVar11;
			}
			pFVar16 = (FSG_MeshAnimator_IMeshAnimation_o *)0x0;
			if (iVar10 != 0) {
				pFVar16 = meshAnimation;
			}
		}
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock(this);
		pUVar5 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
		if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
			UnityEngine_Renderer__GetPropertyBlock__ICF2(pUVar5,this->_materialPropertyBlock_k__BackingField);
			pUVar6 = this->_materialPropertyBlock_k__BackingField;
			if (pFVar16 != (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
				aUStack_28[0].x = SUB84(pFVar16[6].monitor,0);
				aUStack_28[0].y = (float)((ulonglong)pFVar16[6].monitor >> 0x20);
				aUStack_28[0].z = *(float *)&pFVar16[7].klass;
				aUStack_28[0].w = 0.0;
				if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
					aUStack_28[0].w = 0.0;
					UnityEngine_MaterialPropertyBlock__SetVector(pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animScalarProp,aUStack_28);
					this->animInfo.y = (float)*(int *)&pFVar16[5].klass;
					iVar10 = *(int *)&pFVar16[7].monitor;
					iVar3 = *(int *)((longlong)&pFVar16[7].klass + 4);
					iVar4 = this->super.currentAnimIndex;
					this->textureStartIndex = 1;
					this->pixelsPerTexture = iVar10 * iVar3;
					if (0 < iVar4) {
						pFVar7 = this->meshAnimations;
						iVar10 = this->super.currentAnimIndex;
						ppFVar15 = pFVar7->m_Items;
						if (pFVar7 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) goto LAB_1806ef6c7;
						do {
							if (*(uint *)&pFVar7->max_length <= (uint)pFVar14) {
								FUN_1802b5700();
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
							if (*ppFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)0x0) goto LAB_1806ef6c7;
							uVar13 = (uint)pFVar14 + 1;
							pFVar14 = (FSG_MeshAnimator_IMeshAnimation_o *)(ulonglong)uVar13;
							piVar1 = &this->textureStartIndex;
							*piVar1 = *piVar1 + ((*ppFVar15)->fields).textureCount;
							ppFVar15 = ppFVar15 + 1;
						} while ((int)uVar13 < iVar10);
					}
					this->textureSizeX = *(int32_t *)((longlong)&pFVar16[7].klass + 4);
					iVar10 = this->textureSizeX;
					this->textureSizeY = *(int32_t *)&pFVar16[7].monitor;
					this->animInfo.x = (float)this->textureStartIndex;
					this->animInfo.z = (float)iVar10;
					if (*(int *)((longlong)&pFVar16[2].monitor + 4) < 5) {
						iVar11 = *(int *)((longlong)&pFVar16[2].monitor + 4);
					}
					this->animInfo.w = (float)iVar11;
					pUVar6 = this->_materialPropertyBlock_k__BackingField;
					if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
						aUStack_28[0].x = this->animInfo.x;
						aUStack_28[0].y = this->animInfo.y;
						aUStack_28[0].z = this->animInfo.z;
						aUStack_28[0].w = this->animInfo.w;
						UnityEngine_MaterialPropertyBlock__SetVector(pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animInfoProp,aUStack_28);
						if (DAT_1834433f9 == '\0') {
							FUN_1802b54c0(&StringLiteral_15943/*"_Time"*/);
							DAT_1834433f9 = '\x01';
						}
						pUVar12 = UnityEngine_Shader__GetGlobalVector(aUStack_28,"_Time");
						fVar9 = pUVar12->y;
						iVar11 = (*pFVar16->klass->vtable[0x19].methodPtr)(pFVar16,pFVar16->klass->vtable[0x19].method);
						pUVar6 = this->_materialPropertyBlock_k__BackingField;
						aUStack_28[0].w = *(float *)&pFVar16[3].monitor / (*(float *)&pFVar16[2].monitor * this->super.speed) + fVar9;
						aUStack_28[0].y = (float)iVar11;
						aUStack_28[0].x = 0.0;
						this->animTimeInfo.x = 0.0;
						this->animTimeInfo.y = aUStack_28[0].y;
						this->animTimeInfo.z = fVar9;
						this->animTimeInfo.w = aUStack_28[0].w;
						aUStack_28[0].z = fVar9;
						if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
							aUStack_28[0].x = 0.0;
							UnityEngine_MaterialPropertyBlock__SetVector(pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTimeProp,aUStack_28);
							pUVar5 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
							if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
								UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar5,this->_materialPropertyBlock_k__BackingField);
								return;
							}
						}
					}
				}
			}
		}
	LAB_1806ef6c7:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x6EFD80 Offset: 0x6EF180 VA: 0x1806EFD80 Slot: 40
	public override void Play(string animationName, float normalizedTime = -1)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Play(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, System_String_o *animationName, float normalizedTime, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimationBase_o *x;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834433ff == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433ff = '\x01';
		}
		x = this->super.currentAnimation;
		FSG_MeshAnimator_MeshAnimatorBase__Play((FSG_MeshAnimator_MeshAnimatorBase_o *)this,animationName,-1.0);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(this);
		pFVar1 = this->super.currentAnimation;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				pFVar1 = this->super.currentAnimation;
				if ((pFVar1 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) || (x == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0)) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				bVar3 = System_String__op_Inequality(pFVar1->animationName,x->animationName);
				if (!bVar3) {
					return;
				}
			}
			this->RestartAnim() /*virtual slot 43*/;
		}
		return;
	}

	// RVA: 0x6EFC60 Offset: 0x6EF060 VA: 0x1806EFC60 Slot: 41
	public override void Play(int index)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Play(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, int32_t index, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimationBase_o *x;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183443400 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443400 = '\x01';
		}
		x = this->super.currentAnimation;
		FSG_MeshAnimator_MeshAnimatorBase__Play((FSG_MeshAnimator_MeshAnimatorBase_o *)this,index);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(this);
		pFVar1 = this->super.currentAnimation;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				pFVar1 = this->super.currentAnimation;
				if ((pFVar1 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) || (x == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0)) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				bVar3 = System_String__op_Inequality(pFVar1->animationName,x->animationName);
				if (!bVar3) {
					return;
				}
			}
			this->RestartAnim() /*virtual slot 43*/;
		}
		return;
	}

	// RVA: 0x6EFD60 Offset: 0x6EF160 VA: 0x1806EFD60 Slot: 39
	public override void Play()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Play(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase__Play((FSG_MeshAnimator_MeshAnimatorBase_o *)this);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(this);
		return;
	}

	// RVA: 0x6EF9C0 Offset: 0x6EEDC0 VA: 0x1806EF9C0 Slot: 42
	public override void Pause()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Pause(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar3;
		UnityEngine_Renderer_o *pUVar4;
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		code *pcVar5;
		int iVar6;
		UnityEngine_Vector4_o *pUVar7;
		float fVar8;
		float fVar9;
		double dVar10;
		float fVar11;
		double dStackX_8;
		UnityEngine_Vector4_o aUStack_48 [4];

		if (DAT_183443401 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_183443401 = '\x01';
		}
		FSG_MeshAnimator_MeshAnimatorBase__Pause((FSG_MeshAnimator_MeshAnimatorBase_o *)this);
		if (DAT_1834433f9 == '\0') {
			FUN_1802b54c0(&StringLiteral_15943/*"_Time"*/);
			DAT_1834433f9 = '\x01';
		}
		pUVar7 = UnityEngine_Shader__GetGlobalVector(aUStack_48,"_Time");
		fVar9 = this->animTimeInfo.w;
		fVar11 = this->animTimeInfo.z;
		fVar1 = pUVar7->y;
		fVar2 = this->animTimeInfo.z;
		fVar8 = (float)FUN_18034bf80();
		fVar8 = (fVar1 - fVar2) / (fVar9 - fVar11) - fVar8;
		if (fVar8 < 0.0) {
			fVar8 = 0.0;
		}
		else if (1.0 < fVar8) {
			fVar8 = 1.0;
		}
		fVar9 = (float)FUN_18034ba20(fVar8 * this->animTimeInfo.y);
		fVar11 = this->animTimeInfo.y - 1.0;
		if (fVar11 <= fVar9) {
			fVar9 = fVar11;
		}
		if (DAT_183441c9f == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c9f = '\x01';
		}
		if (fVar9 < 0.0) {
			dVar10 = (double)FUN_18034a220();
			if (dVar10 == -0.5) {
				if (((longlong)dStackX_8 & 1U) != 0) {
					dStackX_8 = dStackX_8 - 1.0;
				}
			}
			else {
				dStackX_8 = (double)FUN_18034a5b0();
			}
		}
		else {
			dVar10 = (double)FUN_18034a220();
			if (dVar10 == 0.5) {
				if (((longlong)dStackX_8 & 1U) != 0) {
					dStackX_8 = dStackX_8 + 1.0;
				}
			}
			else {
				dStackX_8 = (double)FUN_18034a680();
			}
		}
		if ((int)dStackX_8 < 0) {
			iVar6 = 0;
		}
		else {
			iVar6 = (int)dStackX_8;
		}
		pFVar3 = this->super.currentAnimation;
		this->super.currentFrame = iVar6;
		if (pFVar3 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
			fVar9 = pFVar3->length;
			this->animTimeInfo.x = (float)iVar6;
			this->animTimeInfo.y = (float)iVar6;
			this->animTimeInfo.z = fVar1;
			this->animTimeInfo.w = fVar1;
			pUVar4 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
			this->super.currentAnimTime = fVar8 * fVar9;
			if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
				UnityEngine_Renderer__GetPropertyBlock__ICF2(pUVar4,this->_materialPropertyBlock_k__BackingField);
				__this_00 = this->_materialPropertyBlock_k__BackingField;
				if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
					aUStack_48[0].x = this->animTimeInfo.x;
					aUStack_48[0].y = this->animTimeInfo.y;
					aUStack_48[0].z = this->animTimeInfo.z;
					aUStack_48[0].w = this->animTimeInfo.w;
					UnityEngine_MaterialPropertyBlock__SetVector(__this_00,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTimeProp,aUStack_48);
					pUVar4 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
					if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
						UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar4,this->_materialPropertyBlock_k__BackingField);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6F0060 Offset: 0x6EF460 VA: 0x1806F0060 Slot: 43
	public override void RestartAnim()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RestartAnim(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase__RestartAnim((FSG_MeshAnimator_MeshAnimatorBase_o *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnCurrentAnimationChanged(this->super.currentAnimation) /*virtual slot 36*/;
		return;
	}

	// RVA: 0x6EEC20 Offset: 0x6EE020 VA: 0x1806EEC20 Slot: 44
	public override void Crossfade(int index, float speed)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Crossfade(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, int32_t index, float speed, MethodInfo *method)
		float fVar1;
		intptr_t iVar2;
		byte bVar3;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar4;
		UnityEngine_Renderer_o *pUVar5;
		UnityEngine_MaterialPropertyBlock_o *pUVar6;
		code *pcVar7;
		bool bVar8;
		UnityEngine_Vector4_o *pUVar9;
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar10;
		UnityEngine_Vector4_o aUStack_48 [4];

		if (DAT_183443402 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_183443402 = '\x01';
		}
		if (-1 < this->super.currentAnimIndex) {
			pFVar4 = this->super.currentAnimation;
			pFVar10 = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
			if (pFVar4 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
				bVar3 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
				if (((pFVar4->klass->_2).naturalAligment < bVar3) || (bVar8 = true,(pFVar4->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] != (Il2CppClass *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) {
					bVar8 = false;
				}
				if (bVar8) {
					pFVar10 = pFVar4;
				}
			}
			FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock(this);
			if (DAT_1834433f9 == '\0') {
				FUN_1802b54c0(&StringLiteral_15943/*"_Time"*/);
				DAT_1834433f9 = '\x01';
			}
			pUVar9 = UnityEngine_Shader__GetGlobalVector(aUStack_48,"_Time");
			pUVar5 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
			fVar1 = pUVar9->y;
			if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
				UnityEngine_Renderer__GetPropertyBlock__ICF2(pUVar5,this->_materialPropertyBlock_k__BackingField);
				pUVar6 = this->_materialPropertyBlock_k__BackingField;
				if (pFVar10 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
					iVar2 = pFVar10[1].super.super.m_CachedPtr;
					aUStack_48[0].x = (float)iVar2;
					aUStack_48[0].y = (float)((ulonglong)iVar2 >> 0x20);
					aUStack_48[0].z = (float)pFVar10[1]._Mode_k__BackingField;
					aUStack_48[0].w = 0.0;
					if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
						aUStack_48[0].w = 0.0;
						UnityEngine_MaterialPropertyBlock__SetVector(pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeAnimScalarProp,aUStack_48);
						pUVar6 = this->_materialPropertyBlock_k__BackingField;
						if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
							aUStack_48[0].x = this->animInfo.x;
							aUStack_48[0].y = this->animInfo.y;
							aUStack_48[0].z = this->animInfo.z;
							aUStack_48[0].w = this->animInfo.w;
							UnityEngine_MaterialPropertyBlock__SetVector(pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeAnimInfoProp,aUStack_48);
							pUVar6 = this->_materialPropertyBlock_k__BackingField;
							if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
								aUStack_48[0].x = this->animTimeInfo.x;
								aUStack_48[0].y = this->animTimeInfo.y;
								aUStack_48[0].z = this->animTimeInfo.z;
								aUStack_48[0].w = this->animTimeInfo.w;
								UnityEngine_MaterialPropertyBlock__SetVector(pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeAnimTimeInfo,aUStack_48);
								pUVar6 = this->_materialPropertyBlock_k__BackingField;
								aUStack_48[0].w = 0.0;
								aUStack_48[0].x = fVar1;
								aUStack_48[0].y = fVar1 + speed;
								aUStack_48[0].z = speed;
								if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
									aUStack_48[0].w = 0.0;
									UnityEngine_MaterialPropertyBlock__SetVector(pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeData,aUStack_48);
									pUVar5 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
									if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
										UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar5,this->_materialPropertyBlock_k__BackingField);
										FSG_MeshAnimator_MeshAnimatorBase__StartCrossfade((FSG_MeshAnimator_MeshAnimatorBase_o *)this,index,speed);
										return;
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Play((ulonglong)(uint)index) /*virtual slot 41*/;
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 45
	public override void PrepopulateCrossfadePool(int count)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6F02C0 Offset: 0x6EF6C0 VA: 0x1806F02C0 Slot: 46
	public override void SetTime(float time, bool instantUpdate = False)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetTime(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, float time, bool instantUpdate, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase__SetTime((FSG_MeshAnimator_MeshAnimatorBase_o *)this,time,instantUpdate);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(this);
		return;
	}

	// RVA: 0x6F02A0 Offset: 0x6EF6A0 VA: 0x1806F02A0 Slot: 47
	public override void SetTimeNormalized(float time, bool instantUpdate = False)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetTimeNormalized(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, float time, bool instantUpdate, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorBase__SetTimeNormalized((FSG_MeshAnimator_MeshAnimatorBase_o *)this,time,instantUpdate);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(this);
		return;
	}

	// RVA: 0x6F00A0 Offset: 0x6EF4A0 VA: 0x1806F00A0 Slot: 37
	public override void SetAnimations(IMeshAnimation[] meshAnimations)
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetAnimations(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, FSG_MeshAnimator_IMeshAnimation_array *meshAnimations, MethodInfo *method)
		byte bVar1;
		longlong *plVar2;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *x;
		code *pcVar3;
		bool bVar4;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *pFVar5;
		longlong lVar6;
		undefined8 uVar7;
		longlong *plVar8;
		uint uVar9;
		longlong lVar10;

		if (DAT_183443403 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation___TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo);
			DAT_183443403 = '\x01';
		}
		if (meshAnimations == (FSG_MeshAnimator_IMeshAnimation_array *)0x0) {
	LAB_1806f0283:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		pFVar5 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)FUN_1802b4870(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation___TypeInfo,*(undefined4 *)&meshAnimations->max_length);
		this->meshAnimations = pFVar5;
		thunk_FUN_180331db0(&this->meshAnimations);
		lVar10 = 0x20;
		for (uVar9 = 0; (int)uVar9 < *(int *)&meshAnimations->max_length; uVar9 = uVar9 + 1) {
			pFVar5 = this->meshAnimations;
			if (*(uint *)&meshAnimations->max_length <= uVar9) goto LAB_1806f0299;
			plVar2 = *(longlong **)((longlong)meshAnimations->m_Items + lVar10 + -0x20);
			if (pFVar5 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) goto LAB_1806f0283;
			if (plVar2 == (longlong *)0x0) {
				plVar8 = (longlong *)0x0;
			}
			else {
				bVar1 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
				if (((bVar1 <= *(byte *)(*plVar2 + 0x130)) && (*(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_c **)(*(longlong *)(*plVar2 + 200) + -8 + (ulonglong)bVar1 * 8) == FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) && (lVar6 = thunk_FUN_1802ef2d0(plVar2,(((pFVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
					uVar7 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar7,0);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				bVar1 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
				if ((*(byte *)(*plVar2 + 0x130) < bVar1) || (*(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_c **)(*(longlong *)(*plVar2 + 200) + -8 + (ulonglong)bVar1 * 8) != FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) {
					bVar4 = false;
				}
				else {
					bVar4 = true;
				}
				plVar8 = (longlong *)0x0;
				if (bVar4) {
					plVar8 = plVar2;
				}
			}
			if (*(uint *)&pFVar5->max_length <= uVar9) goto LAB_1806f0299;
			*(longlong **)((longlong)pFVar5->m_Items + lVar10 + -0x20) = plVar8;
			thunk_FUN_180331db0(pFVar5->m_Items + (int)uVar9);
			lVar10 = lVar10 + 8;
		}
		if (meshAnimations->max_length != 0) {
			x = this->defaultMeshAnimation;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pFVar5 = this->meshAnimations;
				if (pFVar5 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) goto LAB_1806f0283;
				if (*(int *)&pFVar5->max_length == 0) {
	LAB_1806f0299:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				this->defaultMeshAnimation = pFVar5->m_Items[0];
				thunk_FUN_180331db0(&this->defaultMeshAnimation);
			}
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 38
	public override void StoreAdditionalMeshData(Mesh mesh)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6EFE80 Offset: 0x6EF280 VA: 0x1806EFE80
	private void RefreshTimeData()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		UnityEngine_Renderer_o *__this_01;
		code *pcVar2;
		undefined auVar3 [16];
		undefined auVar4 [16];
		undefined auVar5 [16];
		bool bVar6;
		int iVar7;
		UnityEngine_Vector4_o *pUVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector4_Fields aUStack_38 [3];

		if (DAT_183443404 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_183443404 = '\x01';
		}
		pFVar1 = this->super.currentAnimation;
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			return;
		}
		pFVar1 = this->super.currentAnimation;
		if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
			fVar11 = this->super.currentAnimTime;
			fVar9 = pFVar1->length;
			if (DAT_1834433f9 == '\0') {
				FUN_1802b54c0(&StringLiteral_15943/*"_Time"*/);
				DAT_1834433f9 = '\x01';
			}
			pUVar8 = UnityEngine_Shader__GetGlobalVector((UnityEngine_Vector4_o *)aUStack_38,"_Time");
			pFVar1 = this->super.currentAnimation;
			if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
				fVar11 = pUVar8->y - (fVar11 / fVar9) * pFVar1->length;
				iVar7 = pFVar1->get_TotalFrames() /*virtual slot 25*/;
				pFVar1 = this->super.currentAnimation;
				if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
					__this_00 = this->_materialPropertyBlock_k__BackingField;
					fVar10 = pFVar1->length / (pFVar1->playbackSpeed * this->super.speed) + fVar11;
					fVar9 = (float)iVar7;
					auVar3._4_4_ = fVar11;
					auVar3._0_4_ = fVar9;
					auVar3._8_4_ = fVar10;
					auVar3._12_4_ = 0;
					aUStack_38[0] = (UnityEngine_Vector4_Fields)(auVar3 << 0x20);
					auVar4._4_4_ = fVar11;
					auVar4._0_4_ = fVar9;
					auVar4._8_4_ = fVar10;
					auVar4._12_4_ = 0;
					this->animTimeInfo.fields = (UnityEngine_Vector4_Fields)(auVar4 << 0x20);
					if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
						auVar5._4_4_ = fVar11;
						auVar5._0_4_ = fVar9;
						auVar5._8_4_ = fVar10;
						auVar5._12_4_ = 0;
						aUStack_38[0] = (UnityEngine_Vector4_Fields)(auVar5 << 0x20);
						UnityEngine_MaterialPropertyBlock__SetVector(__this_00,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTimeProp,(UnityEngine_Vector4_o *)aUStack_38);
						__this_01 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
						if (__this_01 != (UnityEngine_Renderer_o *)0x0) {
							UnityEngine_Renderer__SetPropertyBlock__ICF2(__this_01,this->_materialPropertyBlock_k__BackingField);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6F02E0 Offset: 0x6EF6E0 VA: 0x1806F02E0
	private void SetupTextureData()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetupTextureData(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		UnityEngine_Vector2Int_Fields UVar2;
		longlong lVar3;
		longlong *plVar4;
		UnityEngine_Texture2D_array *pUVar5;
		UnityEngine_Texture_o *src;
		System_Collections_Generic_Dictionary_object__object__o *pSVar6;
		System_Collections_Generic_List_Material__o *pSVar7;
		UnityEngine_Object_o *x;
		UnityEngine_Renderer_o *__this_01;
		System_Collections_Generic_HashSet_object__o *pSVar8;
		code *pcVar9;
		bool bVar10;
		int iVar11;
		int32_t iVar12;
		int32_t iVar13;
		int32_t textureFormat;
		UnityEngine_Texture_o *pUVar14;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *pFVar15;
		UnityEngine_Color_array *colors;
		UnityEngine_MeshRenderer_o *pUVar16;
		UnityEngine_Material_o *__this_02;
		uint uVar17;
		uint uVar18;
		longlong lVar19;
		uint index;
		longlong lVar20;
		longlong lVar21;
		uint uVar22;
		int iStackX_18;
		int iStackX_1c;
		longlong lStack_48;

		if (DAT_183443405 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<Material>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<Material>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Texture2DArray_TypeInfo);
			DAT_183443405 = '\x01';
		}
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock(this);
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar10 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)this->super.baseMesh,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_ContainsKey__);
			index = 0;
			if (bVar10) {
	LAB_1806f0886:
				pSVar7 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup;
				if (pSVar7 != (System_Collections_Generic_List_Material__o *)0x0) {
					iVar11 = pSVar7->_size;
					piVar1 = &pSVar7->_version;
					*piVar1 = *piVar1 + 1;
					pSVar7->_size = 0;
					if (0 < iVar11) {
						System_Array__Clear((System_Array_o *)pSVar7->_items,0,iVar11);
					}
					x = (UnityEngine_Object_o *)this->super.meshRenderer;
					bVar10 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
					if (bVar10) {
						pUVar16 = (UnityEngine_MeshRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
						this->super.meshRenderer = pUVar16;
						thunk_FUN_180331db0(&this->super.meshRenderer,pUVar16);
					}
					__this_01 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
					if (__this_01 != (UnityEngine_Renderer_o *)0x0) {
						UnityEngine_Renderer__GetSharedMaterials(__this_01,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup);
						while( true ) {
							pSVar7 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup;
							if (pSVar7 == (System_Collections_Generic_List_Material__o *)0x0) break;
							if (pSVar7->_size <= (int)index) {
								return;
							}
							pSVar7 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup;
							if (pSVar7 == (System_Collections_Generic_List_Material__o *)0x0) break;
							__this_02 = (UnityEngine_Material_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Material>_get_Item__);
							pSVar8 = (System_Collections_Generic_HashSet_object__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_setMaterials;
							if (pSVar8 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
							bVar10 = System_Collections_Generic_HashSet<object>__Contains(pSVar8,(Il2CppObject *)__this_02,(MethodInfo_1270560 *)Method_System_Collections_Generic_HashSet<Material>_Contains__);
							if (!bVar10) {
								pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures;
								iVar12 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTexturesProp;
								if ((pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) || (pUVar14 = (UnityEngine_Texture_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar6,(Il2CppObject *)this->super.baseMesh,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_get_Item__), __this_02 == (UnityEngine_Material_o *)0x0)) break;
								UnityEngine_Material__SetTexture(__this_02,iVar12,pUVar14);
								pSVar8 = (System_Collections_Generic_HashSet_object__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_setMaterials;
								if (pSVar8 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
								System_Collections_Generic_HashSet<object>__Add__ICF2(pSVar8,(Il2CppObject *)__this_02,(MethodInfo_126D190 *)Method_System_Collections_Generic_HashSet<Material>_Add__);
							}
							index = index + 1;
						}
					}
				}
			}
			else {
				if (DAT_183441d8c == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2Int_TypeInfo);
					DAT_183441d8c = '\x01';
				}
				UVar2 = (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
				pFVar15 = this->meshAnimations;
				if (pFVar15 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) {
					iStackX_1c = UVar2.m_Y;
					lVar20 = 0x20;
					iStackX_18 = UVar2.m_X;
					uVar22 = index;
					uVar18 = index;
					while ((int)uVar22 < *(int *)&pFVar15->max_length) {
						pFVar15 = this->meshAnimations;
						if (pFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) goto LAB_1806f0ac8;
						if (*(uint *)&pFVar15->max_length <= uVar22) goto LAB_1806f0ace;
						lVar21 = *(longlong *)((longlong)pFVar15->m_Items + lVar20 + -0x20);
						if ((lVar21 == 0) || (*(longlong *)(lVar21 + 0x60) == 0)) goto LAB_1806f0ac8;
						uVar18 = uVar18 + *(int *)(*(longlong *)(lVar21 + 0x60) + 0x18);
						lVar19 = 0x20;
						uVar17 = index;
						while( true ) {
							lVar3 = *(longlong *)(lVar21 + 0x60);
							if (lVar3 == 0) goto LAB_1806f0ac8;
							if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar17) break;
							if (*(uint *)(lVar3 + 0x18) <= uVar17) goto LAB_1806f0ace;
							plVar4 = *(longlong **)(lVar19 + lVar3);
							if (plVar4 == (longlong *)0x0) goto LAB_1806f0ac8;
							iVar11 = (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
							if (iStackX_18 < iVar11) {
								lVar3 = *(longlong *)(lVar21 + 0x60);
								if (lVar3 == 0) goto LAB_1806f0ac8;
								if (*(uint *)(lVar3 + 0x18) <= uVar17) goto LAB_1806f0ace;
								plVar4 = *(longlong **)(lVar19 + lVar3);
								if (plVar4 == (longlong *)0x0) goto LAB_1806f0ac8;
								iStackX_18 = (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
							}
							lVar3 = *(longlong *)(lVar21 + 0x60);
							if (lVar3 == 0) goto LAB_1806f0ac8;
							if (*(uint *)(lVar3 + 0x18) <= uVar17) goto LAB_1806f0ace;
							if (*(longlong **)(lVar19 + lVar3) == (longlong *)0x0) goto LAB_1806f0ac8;
							iVar11 = (**(code **)(**(longlong **)(lVar19 + lVar3) + 0x198))();
							if (iStackX_1c < iVar11) {
								lVar3 = *(longlong *)(lVar21 + 0x60);
								if (lVar3 == 0) goto LAB_1806f0ac8;
								if (*(uint *)(lVar3 + 0x18) <= uVar17) goto LAB_1806f0ace;
								if (*(longlong **)(lVar19 + lVar3) == (longlong *)0x0) goto LAB_1806f0ac8;
								iStackX_1c = (**(code **)(**(longlong **)(lVar19 + lVar3) + 0x198))();
							}
							uVar17 = uVar17 + 1;
							lVar19 = lVar19 + 8;
						}
						uVar22 = uVar22 + 1;
						lVar20 = lVar20 + 8;
						pFVar15 = this->meshAnimations;
						if (pFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) goto LAB_1806f0ac8;
					}
					iVar12 = UnityEngine_QualitySettings__get_globalTextureMipmapLimit();
					UnityEngine_QualitySettings__set_globalTextureMipmapLimit(0);
					iVar13 = UnityEngine_SystemInfo__GetCopyTextureSupport__ICF2();
					pFVar15 = this->meshAnimations;
					if (pFVar15 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) {
						if (*(int *)&pFVar15->max_length == 0) goto LAB_1806f0ace;
						if ((pFVar15->m_Items[0] != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)0x0) && (pUVar5 = (pFVar15->m_Items[0]->fields).textures,pUVar5 != (UnityEngine_Texture2D_array *)0x0)) {
							if (*(int *)&pUVar5->max_length == 0) goto LAB_1806f0ace;
							if (pUVar5->m_Items[0] != (UnityEngine_Texture2D_o *)0x0) {
								textureFormat = UnityEngine_Texture2D__get_format(pUVar5->m_Items[0]);
								pUVar14 = (UnityEngine_Texture_o *)thunk_FUN_1802f0450(UnityEngine_Texture2DArray_TypeInfo);
								UnityEngine_Texture2DArray___ctor((UnityEngine_Texture2DArray_o *)pUVar14,iStackX_18,iStackX_1c,uVar18,textureFormat,false,false);
								if (pUVar14 != (UnityEngine_Texture_o *)0x0) {
									UnityEngine_Texture__set_filterMode(pUVar14,0);
									UnityEngine_Object__DontDestroyOnLoad((UnityEngine_Object_o *)pUVar14);
									pFVar15 = this->meshAnimations;
									if (pFVar15 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) {
										lStack_48 = 0x20;
										uVar22 = index;
										uVar18 = index;
										goto LAB_1806f0701;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1806f0ac8:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	LAB_1806f0701:
		if (*(int *)&pFVar15->max_length <= (int)uVar18) {
			if (iVar13 == 0) {
				UnityEngine_Texture2DArray__Apply((UnityEngine_Texture2DArray_o *)pUVar14,true,true);
			}
			pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures;
			if (pSVar6 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				System_Collections_Generic_Dictionary<object,_object>__Add(pSVar6,(Il2CppObject *)this->super.baseMesh,(Il2CppObject *)pUVar14,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_Add__);
				UnityEngine_QualitySettings__set_globalTextureMipmapLimit(iVar12);
				goto LAB_1806f0886;
			}
			goto LAB_1806f0ac8;
		}
		pFVar15 = this->meshAnimations;
		if (pFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) goto LAB_1806f0ac8;
		if (*(uint *)&pFVar15->max_length <= uVar18) {
	LAB_1806f0ace:
			FUN_1802b5700();
			pcVar9 = (code *)swi(3);
			(*pcVar9)();
			return;
		}
		lVar20 = *(longlong *)((longlong)pFVar15->m_Items + lStack_48 + -0x20);
		lVar21 = 0x20;
		uVar17 = index;
		if (lVar20 == 0) goto LAB_1806f0ac8;
		while( true ) {
			lVar19 = *(longlong *)(lVar20 + 0x60);
			if (lVar19 == 0) goto LAB_1806f0ac8;
			if ((int)*(uint *)(lVar19 + 0x18) <= (int)uVar17) break;
			if (*(uint *)(lVar19 + 0x18) <= uVar17) goto LAB_1806f0ace;
			src = *(UnityEngine_Texture_o **)(lVar21 + lVar19);
			if (iVar13 == 0) {
				if (src == (UnityEngine_Texture_o *)0x0) goto LAB_1806f0ac8;
				colors = UnityEngine_Texture2D__GetPixels((UnityEngine_Texture2D_o *)src,0);
				UnityEngine_Texture2DArray__SetPixels((UnityEngine_Texture2DArray_o *)pUVar14,colors,uVar22);
				uVar22 = uVar22 + 1;
				uVar17 = uVar17 + 1;
				lVar21 = lVar21 + 8;
			}
			else {
				UnityEngine_Graphics__CopyTexture(src,0,0,pUVar14,uVar22,0);
				uVar22 = uVar22 + 1;
				uVar17 = uVar17 + 1;
				lVar21 = lVar21 + 8;
			}
		}
		uVar18 = uVar18 + 1;
		lStack_48 = lStack_48 + 8;
		pFVar15 = this->meshAnimations;
		if (pFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) goto LAB_1806f0ac8;
		goto LAB_1806f0701;
	}

	// RVA: 0x6EEB20 Offset: 0x6EDF20 VA: 0x1806EEB20
	public void CreatePropertyBlock()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_Renderer_o *__this_00;
		code *pcVar1;
		bool bVar2;
		UnityEngine_MeshRenderer_o *pUVar3;
		UnityEngine_MaterialPropertyBlock_o *__this_01;

		if (DAT_183443406 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443406 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->super.meshRenderer;
		bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = (UnityEngine_MeshRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			this->super.meshRenderer = pUVar3;
			thunk_FUN_180331db0(&this->super.meshRenderer);
		}
		if (this->_materialPropertyBlock_k__BackingField == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
			__this_01 = (UnityEngine_MaterialPropertyBlock_o *)thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
			UnityEngine_MaterialPropertyBlock___ctor(__this_01);
			this->_materialPropertyBlock_k__BackingField = __this_01;
			thunk_FUN_180331db0(&this->_materialPropertyBlock_k__BackingField,__this_01);
			__this_00 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
			if (__this_00 == (UnityEngine_Renderer_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UnityEngine_Renderer__GetPropertyBlock__ICF2(__this_00,this->_materialPropertyBlock_k__BackingField);
		}
		return;
	}

	// RVA: 0x6EE990 Offset: 0x6EDD90 VA: 0x1806EE990
	private float CalculateShaderNormalizedTime()
	{
		// Ghidra: float FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CalculateShaderNormalizedTime(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		bool bVar3;
		bool bVar4;
		UnityEngine_Vector4_o *pUVar5;
		float fVar6;
		undefined4 uVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector4_o aUStack_58 [5];

		if (DAT_183443407 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_183443407 = '\x01';
		}
		if (DAT_1834433f9 == '\0') {
			FUN_1802b54c0(&StringLiteral_15943/*"_Time"*/);
			DAT_1834433f9 = '\x01';
		}
		pUVar5 = UnityEngine_Shader__GetGlobalVector(aUStack_58,"_Time");
		fVar2 = this->animTimeInfo.z;
		pfVar1 = &this->animTimeInfo.w;
		bVar3 = fVar2 != *pfVar1;
		bVar4 = *pfVar1 <= fVar2;
		if (bVar4 && bVar3) {
			fVar6 = fVar2 - this->animTimeInfo.w;
		}
		else {
			fVar6 = this->animTimeInfo.w - this->animTimeInfo.z;
		}
		fVar6 = (pUVar5->y - fVar2) / fVar6;
		fVar2 = this->animInfo.w;
		uVar7 = FUN_18034bf80(fVar6);
		fVar8 = (float)FUN_18034c010(uVar7,0x40000000);
		fVar9 = (float)FUN_18034bf80(fVar6);
		fVar9 = fVar6 - fVar9;
		if ((fVar2 < 2.0) && (0.9999 < fVar6)) {
			fVar9 = 1.0;
		}
		if ((0.5 < fVar8 && 4.0 <= fVar2) && (!bVar4 || !bVar3)) {
			fVar9 = 1.0 - fVar9;
		}
		return fVar9;
	}

	// RVA: 0x6EE820 Offset: 0x6EDC20 VA: 0x1806EE820
	private int CacheKey()
	{
		// Ghidra: int32_t FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CacheKey(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_Material__o *pSVar2;
		UnityEngine_Renderer_o *__this_00;
		code *pcVar3;
		int32_t iVar4;
		UnityEngine_Object_o *__this_01;
		int iVar5;
		int iVar6;

		if (DAT_183443408 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_get_Item__);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			DAT_183443408 = '\x01';
		}
		pSVar2 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup;
		if (pSVar2 != (System_Collections_Generic_List_Material__o *)0x0) {
			iVar5 = pSVar2->_size;
			iVar6 = 0;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < iVar5) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,iVar5);
			}
			__this_00 = (UnityEngine_Renderer_o *)this->super.meshRenderer;
			if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
				UnityEngine_Renderer__GetSharedMaterials(__this_00,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup);
				iVar5 = 0;
				while( true ) {
					pSVar2 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup;
					if (pSVar2 == (System_Collections_Generic_List_Material__o *)0x0) break;
					if (pSVar2->_size <= iVar5) {
						return iVar6;
					}
					pSVar2 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup;
					if (pSVar2 == (System_Collections_Generic_List_Material__o *)0x0) break;
					__this_01 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar5,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Material>_get_Item__);
					if (__this_01 == (UnityEngine_Object_o *)0x0) break;
					iVar4 = UnityEngine_Object__GetInstanceID(__this_01);
					iVar6 = iVar6 * 0x100 + iVar4;
					iVar5 = iVar5 + 1;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar4 = (*pcVar3)();
		return iVar4;
	}

	// RVA: 0x6F0E10 Offset: 0x6F0210 VA: 0x1806F0E10
	public void .ctor()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator___ctor(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *this, MethodInfo *method)
		this->pixelsPerTexture = 2;
		FSG_MeshAnimator_MeshAnimatorBase___ctor((FSG_MeshAnimator_MeshAnimatorBase_o *)this);
		return;
	}

	// RVA: 0x6F0B00 Offset: 0x6EFF00 VA: 0x1806F0B00
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		int32_t iVar4;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar5;
		System_Collections_Generic_List_Material__o *this;
		System_Collections_Generic_HashSet_object__o *__this_00;
		uint uVar6;

		if (DAT_183443409 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<Mesh,_int>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<Material>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_HashSet<Material>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Material>_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13843/*"_AnimTimeInfo"*/);
			FUN_1802b54c0(&StringLiteral_14291/*"_CrossfadeData"*/);
			FUN_1802b54c0(&StringLiteral_13836/*"_AnimTextures"*/);
			FUN_1802b54c0(&StringLiteral_13829/*"_AnimScalar"*/);
			FUN_1802b54c0(&StringLiteral_14277/*"_CrossfadeAnimScalar"*/);
			FUN_1802b54c0(&StringLiteral_13822/*"_AnimInfo"*/);
			FUN_1802b54c0(&StringLiteral_14270/*"_CrossfadeAnimInfo"*/);
			FUN_1802b54c0(&StringLiteral_14284/*"_CrossfadeAnimTimeInfo"*/);
			DAT_183443409 = '\x01';
		}
		iVar4 = UnityEngine_Shader__PropertyToID("_AnimTimeInfo");
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTimeProp = iVar4;
		iVar4 = UnityEngine_Shader__PropertyToID("_AnimInfo");
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animInfoProp = iVar4;
		iVar4 = UnityEngine_Shader__PropertyToID("_AnimScalar");
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animScalarProp = iVar4;
		iVar4 = UnityEngine_Shader__PropertyToID("_AnimTextures");
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTexturesProp = iVar4;
		iVar4 = UnityEngine_Shader__PropertyToID("_CrossfadeAnimInfo");
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeAnimInfoProp = iVar4;
		iVar4 = UnityEngine_Shader__PropertyToID("_CrossfadeAnimScalar");
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeAnimScalarProp = iVar4;
		iVar4 = UnityEngine_Shader__PropertyToID("_CrossfadeAnimTimeInfo");
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeAnimTimeInfo = iVar4;
		iVar4 = UnityEngine_Shader__PropertyToID("_CrossfadeData");
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeData = iVar4;
		pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Mesh,_int>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar5,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>__ctor__);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_meshCount = (System_Collections_Generic_Dictionary_Mesh__int__o *)pSVar5;
		thunk_FUN_180331db0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_meshCount,pSVar5);
		this = (System_Collections_Generic_List_Material__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Material>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Material>__ctor__);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup = this;
		thunk_FUN_180331db0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup,this);
		__this_00 = (System_Collections_Generic_HashSet_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_HashSet<Material>_TypeInfo);
		System_Collections_Generic_HashSet<object>___ctor(__this_00,(MethodInfo_1282570 *)Method_System_Collections_Generic_HashSet<Material>__ctor__);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_setMaterials = (System_Collections_Generic_HashSet_Material__o *)__this_00;
		thunk_FUN_180331db0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_setMaterials,__this_00);
		pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar5,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>__ctor__);
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures = (System_Collections_Generic_Dictionary_Mesh__Texture2DArray__o *)pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong) &FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
