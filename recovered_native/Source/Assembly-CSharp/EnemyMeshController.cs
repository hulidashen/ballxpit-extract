// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EnemyMeshController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EnemyMeshController : MonoBehaviour // TypeDefIndex: 282
{
	// Fields
	public GridPieceType PieceType; // 0x20
	public LevelType MaterialLvl; // 0x24
	public MeshRenderer RendPlatform; // 0x28
	public SkinnedMeshRenderer RendChar; // 0x30
	public Transform WrapperChar; // 0x38
	public MeshRenderer SimplifiedChar; // 0x40
	public Animator AnimController; // 0x48
	public ShaderMeshAnimator GPUAnimator; // 0x50
	public bool GPUAnimatorHasSeparatePlatform; // 0x58
	public int GPUAnimatorCustomIdx; // 0x5C
	public MeshRenderer[] ExtraRends; // 0x60
	public SkinnedMeshRenderer[] ExtraChars; // 0x68
	public MeshRenderer[] SimplifiedExtraChars; // 0x70
	public Animator[] ExtraAnimators; // 0x78
	public ShaderMeshAnimator[] ExtraGPUAnimators; // 0x80
	public Vector3 DefaultScale; // 0x88
	public Transform[] TaggedXfmList; // 0x98
	public Dictionary<string, Transform> TaggedXfms; // 0xA0
	public PartSys CustomLandParts; // 0xA8
	public Transform BotOnlyWrapper; // 0xB0
	public Vector3 CustomRot; // 0xB8
	public Vector3 CustomPlacement; // 0xC4
	private bool _isInited; // 0xD0
	private GridPieceType _type; // 0xD4
	private bool _disableMatBlock; // 0xD8

	// Methods

	// RVA: 0x704B30 Offset: 0x703F30 VA: 0x180704B30
	public void Init(GridPieceInfo pInf)
	{
		// Ghidra: void EnemyMeshController__Init(EnemyMeshController_o *this, GridPieceInfo_o *pInf, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		UnityEngine_Component_o *__this_01;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar1;
		MatMgr_o *pMVar2;
		UnityEngine_Renderer_o *__this_02;
		UnityEngine_Object_o *pUVar3;
		UnityEngine_SkinnedMeshRenderer_array *pUVar4;
		code *pcVar5;
		bool bVar6;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_03;
		UnityEngine_Transform_array *pUVar7;
		UnityEngine_Transform_o *__this_04;
		System_String_o *key;
		GridPieceViz_o *pGVar8;
		UnityEngine_Material_o *pUVar9;
		UnityEngine_Material_o *__this_05;
		UnityEngine_MeshRenderer_array *pUVar10;
		uint uVar11;
		UnityEngine_Renderer_o *pUVar12;
		UnityEngine_Material_o *pUVar13;
		UnityEngine_Material_o *pUVar14;
		int32_t iVar15;
		longlong lVar16;
		longlong lVar17;

		if (DAT_1834434b2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Transform>_TypeInfo);
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14067/*"_CRACKS_ON"*/);
			DAT_1834434b2 = '\x01';
		}
		pUVar14 = (UnityEngine_Material_o *)0x0;
		lVar16 = 0x20;
		if (this->_isInited == false) {
			pUVar7 = this->TaggedXfmList;
			if (pUVar7 == (UnityEngine_Transform_array *)0x0) goto LAB_1807050bc;
			if (pUVar7->max_length != 0) {
				__this_03 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_Transform>_TypeInfo);
				System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_03,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>__ctor__);
				this->TaggedXfms = (System_Collections_Generic_Dictionary_string__Transform__o *)__this_03;
				thunk_FUN_180331db0(&this->TaggedXfms);
				pUVar7 = this->TaggedXfmList;
				if (pUVar7 != (UnityEngine_Transform_array *)0x0) {
					lVar17 = 0x20;
					pUVar9 = pUVar14;
					while( true ) {
						uVar11 = (uint)pUVar9;
						if (*(int *)&pUVar7->max_length <= (int)uVar11) goto LAB_180704cd6;
						pUVar7 = this->TaggedXfmList;
						__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->TaggedXfms;
						if (pUVar7 == (UnityEngine_Transform_array *)0x0) break;
						if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_1807050c2;
						__this_01 = *(UnityEngine_Component_o **)((longlong)pUVar7->m_Items + lVar17 + -0x20);
						if ((__this_01 == (UnityEngine_Component_o *)0x0) || (__this_04 = UnityEngine_Component__get_transform(__this_01),__this_04 == (UnityEngine_Transform_o *)0x0)) break;
						key = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this_04);
						pUVar7 = this->TaggedXfmList;
						if (pUVar7 == (UnityEngine_Transform_array *)0x0) break;
						if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_1807050c2;
						if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
						System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,(Il2CppObject *)key,*(Il2CppObject **)((longlong)pUVar7->m_Items + lVar17 + -0x20),(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_Add__);
						pUVar7 = this->TaggedXfmList;
						pUVar9 = (UnityEngine_Material_o *)(ulonglong)(uVar11 + 1);
						lVar17 = lVar17 + 8;
						if (pUVar7 == (UnityEngine_Transform_array *)0x0) break;
					}
				}
				goto LAB_1807050bc;
			}
	LAB_180704cd6:
			pFVar1 = this->GPUAnimator;
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				if (this->GPUAnimatorCustomIdx < 0) {
					if ((pInf == (GridPieceInfo_o *)0x0) || (pGVar8 = GridPieceInfo__GetViz(pInf,this->MaterialLvl),pGVar8 == (GridPieceViz_o *)0x0)) goto LAB_1807050bc;
					iVar15 = pGVar8->LevelEnemyIdx;
				}
				else {
					iVar15 = this->GPUAnimatorCustomIdx;
				}
				pFVar1 = this->GPUAnimator;
				if (pFVar1 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) goto LAB_1807050bc;
				pUVar12 = (UnityEngine_Renderer_o *)pFVar1->super.meshRenderer;
				pMVar2 = MatMgr_TypeInfo->static_fields->I;
				if (pMVar2 == (MatMgr_o *)0x0) goto LAB_1807050bc;
				pUVar9 = MatMgr__GetGPUAnimMat(pMVar2,this->MaterialLvl,pInf,iVar15);
	LAB_180704e1a:
				if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9);
			}
			else {
				if (pInf == (GridPieceInfo_o *)0x0) goto LAB_1807050bc;
				if ((((pInf->Type == 0x5d) || (pInf->Type == 0x5e)) || (pInf->Type == 0x60)) || (pInf->Type == 0x61)) {
					if (this->GPUAnimatorCustomIdx < 0) {
						pGVar8 = GridPieceInfo__GetViz(pInf,this->MaterialLvl);
						if (pGVar8 == (GridPieceViz_o *)0x0) goto LAB_1807050bc;
						iVar15 = pGVar8->LevelEnemyIdx;
					}
					else {
						iVar15 = this->GPUAnimatorCustomIdx;
					}
					pUVar12 = (UnityEngine_Renderer_o *)this->RendChar;
					pMVar2 = MatMgr_TypeInfo->static_fields->I;
					if ((pMVar2 == (MatMgr_o *)0x0) || (pUVar9 = MatMgr__GetGPUAnimMat(pMVar2,this->MaterialLvl,pInf,iVar15),pUVar12 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1807050bc;
					UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9);
					__this_02 = (UnityEngine_Renderer_o *)this->RendChar;
					pUVar12 = (UnityEngine_Renderer_o *)this->RendPlatform;
					if (__this_02 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
					pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(__this_02);
					goto LAB_180704e1a;
				}
			}
			this->_isInited = true;
		}
		pFVar1 = this->GPUAnimator;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pFVar1 = this->GPUAnimator;
			if (pFVar1 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) goto LAB_1807050bc;
			(*(pFVar1->klass->vtable)._39_Play.methodPtr)();
		}
		if (pInf == (GridPieceInfo_o *)0x0) goto LAB_1807050bc;
		this->_type = pInf->Type;
		iVar15 = pInf->Type;
		bVar6 = StatUtl__IsBoss(iVar15);
		if ((!bVar6) || (pInf->Type == 0x45)) {
			return;
		}
		pUVar3 = (UnityEngine_Object_o *)this->RendChar;
		bVar6 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
		pUVar9 = pUVar14;
		if (bVar6) {
			pUVar12 = (UnityEngine_Renderer_o *)this->RendChar;
			if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) || (pUVar9 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12),pUVar9 == (UnityEngine_Material_o *)0x0)) goto LAB_1807050bc;
			UnityEngine_Material__EnableKeyword(pUVar9,"_CRACKS_ON");
		}
		pUVar3 = (UnityEngine_Object_o *)this->RendPlatform;
		bVar6 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
		__this_05 = pUVar14;
		if (bVar6) {
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
			pUVar12 = (UnityEngine_Renderer_o *)this->RendPlatform;
			if (bVar6) {
				if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9);
				__this_05 = pUVar9;
			}
			else {
				if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) || (__this_05 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12),__this_05 == (UnityEngine_Material_o *)0x0)) goto LAB_1807050bc;
				UnityEngine_Material__EnableKeyword(__this_05,"_CRACKS_ON");
			}
		}
		pUVar3 = (UnityEngine_Object_o *)this->SimplifiedChar;
		bVar6 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pUVar12 = (UnityEngine_Renderer_o *)this->SimplifiedChar;
			if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
			UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9);
		}
		pUVar10 = this->ExtraRends;
		if (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0) {
			lVar17 = 0x20;
			pUVar13 = pUVar14;
			do {
				uVar11 = (uint)pUVar13;
				if (*(int *)&pUVar10->max_length <= (int)uVar11) {
					pUVar4 = this->ExtraChars;
					goto joined_r0x000180705063;
				}
				pUVar10 = this->ExtraRends;
				if (pUVar10 == (UnityEngine_MeshRenderer_array *)0x0) break;
				if (*(uint *)&pUVar10->max_length <= uVar11) goto LAB_1807050c2;
				pUVar12 = *(UnityEngine_Renderer_o **)((longlong)pUVar10->m_Items + lVar17 + -0x20);
				if (pUVar12 == (UnityEngine_Renderer_o *)0x0) break;
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,__this_05);
				pUVar10 = this->ExtraRends;
				pUVar13 = (UnityEngine_Material_o *)(ulonglong)(uVar11 + 1);
				lVar17 = lVar17 + 8;
			} while (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0);
		}
	LAB_1807050bc:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	joined_r0x000180705063:
		if (pUVar4 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_1807050bc;
		uVar11 = (uint)pUVar14;
		if (*(int *)&pUVar4->max_length <= (int)uVar11) {
			return;
		}
		pUVar4 = this->ExtraChars;
		if (pUVar4 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_1807050bc;
		if (*(uint *)&pUVar4->max_length <= uVar11) {
	LAB_1807050c2:
			FUN_1802b5700();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pUVar12 = *(UnityEngine_Renderer_o **)((longlong)pUVar4->m_Items + lVar16 + -0x20);
		if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
		UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9);
		pUVar4 = this->ExtraChars;
		pUVar14 = (UnityEngine_Material_o *)(ulonglong)(uVar11 + 1);
		lVar16 = lVar16 + 8;
		goto joined_r0x000180705063;
	}

	// RVA: 0x705920 Offset: 0x704D20 VA: 0x180705920
	public bool ShouldSimplify()
	{
		// Ghidra: bool EnemyMeshController__ShouldSimplify(EnemyMeshController_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		bool bVar1;

		if (DAT_1834434b3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834434b3 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sSimplifyGraphics == false) {
			return false;
		}
		x = (UnityEngine_Object_o *)this->SimplifiedChar;
		bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		return bVar1;
	}

	// RVA: 0x705640 Offset: 0x704A40 VA: 0x180705640
	public void SetSharedMat(Material mat)
	{
		// Ghidra: void EnemyMeshController__SetSharedMat(EnemyMeshController_o *this, UnityEngine_Material_o *mat, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		UnityEngine_Renderer_o *pUVar2;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_SkinnedMeshRenderer_array *pUVar6;
		UnityEngine_MeshRenderer_array *pUVar7;
		uint uVar8;
		uint uVar9;
		longlong lVar10;

		if (DAT_1834434b4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434b4 = '\x01';
		}
		pUVar1 = (UnityEngine_Object_o *)this->SimplifiedChar;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar2 = (UnityEngine_Renderer_o *)this->SimplifiedChar;
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
			bVar5 = UnityEngine_Renderer__get_enabled(pUVar2);
			if (bVar5) {
				pUVar2 = (UnityEngine_Renderer_o *)this->SimplifiedChar;
				if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat);
			}
		}
		pUVar1 = (UnityEngine_Object_o *)this->RendChar;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar2 = (UnityEngine_Renderer_o *)this->RendChar;
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
			bVar5 = UnityEngine_Renderer__get_enabled(pUVar2);
			if (bVar5) {
				pUVar2 = (UnityEngine_Renderer_o *)this->RendChar;
				if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat);
			}
		}
		bVar5 = EnemyMeshController__ShouldSimplify(this);
		uVar9 = 0;
		uVar8 = 0;
		if (bVar5) {
			pUVar7 = this->SimplifiedExtraChars;
			if (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0) {
				lVar10 = 0x20;
				do {
					if (*(int *)&pUVar7->max_length <= (int)uVar8) goto LAB_18070580e;
					if (pUVar7 == (UnityEngine_MeshRenderer_array *)0x0) break;
					if (*(uint *)&pUVar7->max_length <= uVar8) goto LAB_18070590e;
					pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar10 + -0x20);
					if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
					UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat);
					pUVar7 = this->SimplifiedExtraChars;
					uVar8 = uVar8 + 1;
					lVar10 = lVar10 + 8;
				} while (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0);
			}
		}
		else {
			pUVar6 = this->ExtraChars;
			if (pUVar6 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
				lVar10 = 0x20;
				do {
					if (*(int *)&pUVar6->max_length <= (int)uVar8) goto LAB_18070580e;
					if (pUVar6 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) break;
					if (*(uint *)&pUVar6->max_length <= uVar8) goto LAB_18070590e;
					pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar6->m_Items + lVar10 + -0x20);
					if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
					UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat);
					pUVar6 = this->ExtraChars;
					uVar8 = uVar8 + 1;
					lVar10 = lVar10 + 8;
				} while (pUVar6 != (UnityEngine_SkinnedMeshRenderer_array *)0x0);
			}
		}
	LAB_180705908:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	LAB_18070580e:
		lVar10 = 0x20;
		pUVar1 = (UnityEngine_Object_o *)this->RendPlatform;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar2 = (UnityEngine_Renderer_o *)this->RendPlatform;
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
			UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat);
		}
		pUVar7 = this->ExtraRends;
		while (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0) {
			if (*(int *)&pUVar7->max_length <= (int)uVar9) {
				pFVar3 = this->GPUAnimator;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar3,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pFVar3 = this->GPUAnimator;
					if ((pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) || (pUVar2 = (UnityEngine_Renderer_o *)pFVar3->super.meshRenderer,pUVar2 == (UnityEngine_Renderer_o *)0x0)) break;
					UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat);
				}
				return;
			}
			if (pUVar7 == (UnityEngine_MeshRenderer_array *)0x0) break;
			if (*(uint *)&pUVar7->max_length <= uVar9) {
	LAB_18070590e:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar10 + -0x20);
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
			UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat);
			uVar9 = uVar9 + 1;
			lVar10 = lVar10 + 8;
			pUVar7 = this->ExtraRends;
		}
		goto LAB_180705908;
	}

	// RVA: 0x705630 Offset: 0x704A30 VA: 0x180705630
	public void SetMatBlockDisabled(bool isDisabled)
	{
		// Ghidra: void EnemyMeshController__SetMatBlockDisabled__ICF2(EnemyMeshController_o *this, bool isDisabled, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_disableMatBlock = isDisabled;
		return;
	}

	// RVA: 0x7044F0 Offset: 0x7038F0 VA: 0x1807044F0
	public void ApplyMatBlock(MaterialPropertyBlock block)
	{
		// Ghidra: void EnemyMeshController__ApplyMatBlock(EnemyMeshController_o *this, UnityEngine_MaterialPropertyBlock_o *block, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		UnityEngine_Renderer_o *pUVar2;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_SkinnedMeshRenderer_array *pUVar6;
		UnityEngine_MeshRenderer_array *pUVar7;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar8;
		uint uVar9;
		uint uVar10;
		longlong lVar11;
		longlong lVar12;

		if (DAT_1834434b5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434b5 = '\x01';
		}
		if (this->_disableMatBlock != false) {
			return;
		}
		pUVar1 = (UnityEngine_Object_o *)this->SimplifiedChar;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar2 = (UnityEngine_Renderer_o *)this->SimplifiedChar;
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
			bVar5 = UnityEngine_Renderer__get_enabled(pUVar2);
			if (bVar5) {
				pUVar2 = (UnityEngine_Renderer_o *)this->SimplifiedChar;
				if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
				UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block);
			}
		}
		pUVar1 = (UnityEngine_Object_o *)this->RendChar;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar2 = (UnityEngine_Renderer_o *)this->RendChar;
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
			bVar5 = UnityEngine_Renderer__get_enabled(pUVar2);
			if (bVar5) {
				pUVar2 = (UnityEngine_Renderer_o *)this->RendChar;
				if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
				UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block);
			}
		}
		bVar5 = EnemyMeshController__ShouldSimplify(this);
		uVar10 = 0;
		uVar9 = 0;
		if (bVar5) {
			pUVar7 = this->SimplifiedExtraChars;
			if (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0) {
				lVar11 = 0x20;
				do {
					if (*(int *)&pUVar7->max_length <= (int)uVar9) goto LAB_1807046ce;
					if (pUVar7 == (UnityEngine_MeshRenderer_array *)0x0) break;
					if (*(uint *)&pUVar7->max_length <= uVar9) goto LAB_18070483b;
					pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar11 + -0x20);
					if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
					UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block);
					pUVar7 = this->SimplifiedExtraChars;
					uVar9 = uVar9 + 1;
					lVar11 = lVar11 + 8;
				} while (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0);
			}
		}
		else {
			pUVar6 = this->ExtraChars;
			if (pUVar6 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
				lVar11 = 0x20;
				do {
					if (*(int *)&pUVar6->max_length <= (int)uVar9) goto LAB_1807046ce;
					if (pUVar6 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) break;
					if (*(uint *)&pUVar6->max_length <= uVar9) goto LAB_18070483b;
					pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar6->m_Items + lVar11 + -0x20);
					if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
					UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block);
					pUVar6 = this->ExtraChars;
					uVar9 = uVar9 + 1;
					lVar11 = lVar11 + 8;
				} while (pUVar6 != (UnityEngine_SkinnedMeshRenderer_array *)0x0);
			}
		}
	LAB_180704835:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	LAB_1807046ce:
		lVar11 = 0x20;
		pUVar1 = (UnityEngine_Object_o *)this->RendPlatform;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar2 = (UnityEngine_Renderer_o *)this->RendPlatform;
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
			UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block);
		}
		pUVar7 = this->ExtraRends;
		uVar9 = 0;
		if (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0) {
			lVar12 = 0x20;
			do {
				if (*(int *)&pUVar7->max_length <= (int)uVar9) {
					pFVar3 = this->GPUAnimator;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar3,(UnityEngine_Object_o *)0x0);
					if (bVar5) {
						pFVar3 = this->GPUAnimator;
						if ((pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) || (pUVar2 = (UnityEngine_Renderer_o *)pFVar3->super.meshRenderer,pUVar2 == (UnityEngine_Renderer_o *)0x0)) break;
						UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block);
					}
					pFVar8 = this->ExtraGPUAnimators;
					if (pFVar8 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_1807047d2;
					break;
				}
				if (pUVar7 == (UnityEngine_MeshRenderer_array *)0x0) break;
				if (*(uint *)&pUVar7->max_length <= uVar9) goto LAB_18070483b;
				pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar12 + -0x20);
				if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
				UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block);
				pUVar7 = this->ExtraRends;
				uVar9 = uVar9 + 1;
				lVar12 = lVar12 + 8;
			} while (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0);
		}
		goto LAB_180704835;
	LAB_1807047d2:
		if (*(int *)&pFVar8->max_length <= (int)uVar10) {
			return;
		}
		if (pFVar8 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_180704835;
		if (*(uint *)&pFVar8->max_length <= uVar10) {
	LAB_18070483b:
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		lVar12 = *(longlong *)((longlong)pFVar8->m_Items + lVar11 + -0x20);
		if ((lVar12 == 0) || (pUVar2 = *(UnityEngine_Renderer_o **)(lVar12 + 0x80), pUVar2 == (UnityEngine_Renderer_o *)0x0)) goto LAB_180704835;
		UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block);
		pFVar8 = this->ExtraGPUAnimators;
		uVar10 = uVar10 + 1;
		lVar11 = lVar11 + 8;
		if (pFVar8 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_180704835;
		goto LAB_1807047d2;
	}

	// RVA: 0x704850 Offset: 0x703C50 VA: 0x180704850
	public void CopyMatProps(Material copyFrom)
	{
		// Ghidra: void EnemyMeshController__CopyMatProps(EnemyMeshController_o *this, UnityEngine_Material_o *copyFrom, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		UnityEngine_Renderer_o *pUVar2;
		MatMgr_o *pMVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Material_o *pUVar6;
		UnityEngine_SkinnedMeshRenderer_array *pUVar7;
		UnityEngine_MeshRenderer_array *pUVar8;
		uint uVar9;
		uint uVar10;
		longlong lVar11;
		longlong lVar12;

		if (DAT_1834434b6 == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434b6 = '\x01';
		}
		pUVar1 = (UnityEngine_Object_o *)this->RendChar;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar2 = (UnityEngine_Renderer_o *)this->RendChar;
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704b1e;
			bVar5 = UnityEngine_Renderer__get_enabled(pUVar2);
			if (bVar5) {
				pMVar3 = MatMgr_TypeInfo->static_fields->I;
				pUVar2 = (UnityEngine_Renderer_o *)this->RendChar;
				if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) || (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2),pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
				MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6);
			}
		}
		pUVar1 = (UnityEngine_Object_o *)this->SimplifiedChar;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar2 = (UnityEngine_Renderer_o *)this->SimplifiedChar;
			if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704b1e;
			bVar5 = UnityEngine_Renderer__get_enabled(pUVar2);
			if (bVar5) {
				pMVar3 = MatMgr_TypeInfo->static_fields->I;
				pUVar2 = (UnityEngine_Renderer_o *)this->SimplifiedChar;
				if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) || (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2),pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
				MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6);
			}
		}
		pUVar7 = this->ExtraChars;
		uVar10 = 0;
		uVar9 = 0;
		if (pUVar7 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
			lVar11 = 0x20;
			lVar12 = 0x20;
			while ((int)uVar9 < *(int *)&pUVar7->max_length) {
				pUVar7 = this->ExtraChars;
				pMVar3 = MatMgr_TypeInfo->static_fields->I;
				if (pUVar7 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_180704b1e;
				if (*(uint *)&pUVar7->max_length <= uVar9) goto LAB_180704b24;
				pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar12 + -0x20);
				if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) || (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2),pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
				MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6);
				pUVar7 = this->ExtraChars;
				uVar9 = uVar9 + 1;
				lVar12 = lVar12 + 8;
				if (pUVar7 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_180704b1e;
			}
			pUVar1 = (UnityEngine_Object_o *)this->RendPlatform;
			bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pMVar3 = MatMgr_TypeInfo->static_fields->I;
				pUVar2 = (UnityEngine_Renderer_o *)this->RendPlatform;
				if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) || (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2),pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
				MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6);
			}
			pUVar8 = this->ExtraRends;
			if (pUVar8 != (UnityEngine_MeshRenderer_array *)0x0) goto LAB_180704aa4;
		}
	LAB_180704b1e:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	LAB_180704aa4:
		if (*(int *)&pUVar8->max_length <= (int)uVar10) {
			return;
		}
		pUVar8 = this->ExtraRends;
		pMVar3 = MatMgr_TypeInfo->static_fields->I;
		if (pUVar8 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_180704b1e;
		if (*(uint *)&pUVar8->max_length <= uVar10) {
	LAB_180704b24:
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
		if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) || (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2),pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
		MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6);
		pUVar8 = this->ExtraRends;
		uVar10 = uVar10 + 1;
		lVar11 = lVar11 + 8;
		if (pUVar8 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_180704b1e;
		goto LAB_180704aa4;
	}

	// RVA: 0x7050D0 Offset: 0x7044D0 VA: 0x1807050D0
	public void SetAnimSpeed(float speed)
	{
		// Ghidra: void EnemyMeshController__SetAnimSpeed(EnemyMeshController_o *this, float speed, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_Animator_o *pUVar1;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar2;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar3;
		FSG_MeshAnimator_MeshAnimatorBase_o *pFVar4;
		longlong *plVar5;
		code *pcVar6;
		bool bVar7;
		UnityEngine_Animator_array *pUVar8;
		uint uVar9;
		uint uVar10;
		longlong lVar11;
		longlong lVar12;

		if (DAT_1834434b7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434b7 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->AnimController;
		bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			pUVar1 = this->AnimController;
			if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1807053b4;
			UnityEngine_Animator__set_speed(pUVar1,speed);
		}
		pUVar8 = this->ExtraAnimators;
		uVar9 = 0;
		uVar10 = 0;
		if (pUVar8 != (UnityEngine_Animator_array *)0x0) {
			lVar11 = 0x20;
			lVar12 = 0x20;
			do {
				if (*(int *)&pUVar8->max_length <= (int)uVar10) {
					pFVar2 = this->GPUAnimator;
					bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0);
					if (bVar7) {
						pFVar2 = this->GPUAnimator;
						if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
						if (speed == 0.0) {
							bVar7 = FSG_MeshAnimator_MeshAnimatorBase__IsPlaying((FSG_MeshAnimator_MeshAnimatorBase_o *)pFVar2);
							if (bVar7) {
								pFVar2 = this->GPUAnimator;
								if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
								(*(pFVar2->klass->vtable)._42_Pause.methodPtr)();
							}
						}
						else {
							bVar7 = FSG_MeshAnimator_MeshAnimatorBase__IsPlaying((FSG_MeshAnimator_MeshAnimatorBase_o *)pFVar2);
							if (!bVar7) {
								pFVar2 = this->GPUAnimator;
								if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
								(*(pFVar2->klass->vtable)._39_Play.methodPtr)();
							}
							pFVar2 = this->GPUAnimator;
							if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
							pFVar2->super.speed = speed;
						}
					}
					pFVar3 = this->ExtraGPUAnimators;
					goto joined_r0x000180705274;
				}
				if (pUVar8 == (UnityEngine_Animator_array *)0x0) break;
				if (*(uint *)&pUVar8->max_length <= uVar10) goto LAB_1807053ba;
				pUVar1 = *(UnityEngine_Animator_o **)((longlong)pUVar8->m_Items + lVar12 + -0x20);
				if (pUVar1 == (UnityEngine_Animator_o *)0x0) break;
				UnityEngine_Animator__set_speed(pUVar1,speed);
				pUVar8 = this->ExtraAnimators;
				uVar10 = uVar10 + 1;
				lVar12 = lVar12 + 8;
			} while (pUVar8 != (UnityEngine_Animator_array *)0x0);
		}
	LAB_1807053b4:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	joined_r0x000180705274:
		if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_1807053b4;
		if (*(int *)&pFVar3->max_length <= (int)uVar9) {
			return;
		}
		pFVar3 = this->ExtraGPUAnimators;
		if (speed == 0.0) {
			if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_1807053b4;
			if (*(uint *)&pFVar3->max_length <= uVar9) goto LAB_1807053ba;
			pFVar4 = *(FSG_MeshAnimator_MeshAnimatorBase_o **)((longlong)pFVar3->m_Items + lVar11 + -0x20);
			if (pFVar4 == (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) goto LAB_1807053b4;
			bVar7 = FSG_MeshAnimator_MeshAnimatorBase__IsPlaying(pFVar4);
			if (bVar7) {
				pFVar3 = this->ExtraGPUAnimators;
				if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_1807053b4;
				if (*(uint *)&pFVar3->max_length <= uVar9) goto LAB_1807053ba;
				plVar5 = *(longlong **)((longlong)pFVar3->m_Items + lVar11 + -0x20);
				if (plVar5 == (longlong *)0x0) goto LAB_1807053b4;
				(**(code **)(*plVar5 + 0x3d8))();
			}
		}
		else {
			if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_1807053b4;
			if (*(uint *)&pFVar3->max_length <= uVar9) goto LAB_1807053ba;
			pFVar4 = *(FSG_MeshAnimator_MeshAnimatorBase_o **)((longlong)pFVar3->m_Items + lVar11 + -0x20);
			if (pFVar4 == (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) goto LAB_1807053b4;
			bVar7 = FSG_MeshAnimator_MeshAnimatorBase__IsPlaying(pFVar4);
			if (!bVar7) {
				pFVar3 = this->ExtraGPUAnimators;
				if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_1807053b4;
				if (*(uint *)&pFVar3->max_length <= uVar9) {
	LAB_1807053ba:
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				plVar5 = *(longlong **)((longlong)pFVar3->m_Items + lVar11 + -0x20);
				if (plVar5 == (longlong *)0x0) goto LAB_1807053b4;
				(**(code **)(*plVar5 + 0x3a8))();
			}
			pFVar3 = this->ExtraGPUAnimators;
			if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_1807053b4;
			if (*(uint *)&pFVar3->max_length <= uVar9) goto LAB_1807053ba;
			lVar12 = *(longlong *)((longlong)pFVar3->m_Items + lVar11 + -0x20);
			if (lVar12 == 0) goto LAB_1807053b4;
			*(float *)(lVar12 + 0x28) = speed;
		}
		pFVar3 = this->ExtraGPUAnimators;
		uVar9 = uVar9 + 1;
		lVar11 = lVar11 + 8;
		goto joined_r0x000180705274;
	}

	// RVA: 0x7053C0 Offset: 0x7047C0 VA: 0x1807053C0
	public void SetCharVisible(bool isVis)
	{
		// Ghidra: void EnemyMeshController__SetCharVisible(EnemyMeshController_o *this, bool isVis, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar2;
		UnityEngine_Component_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_GameObject_o *pUVar6;
		UnityEngine_SkinnedMeshRenderer_array *pUVar7;
		char cVar8;
		longlong lVar9;
		uint uVar10;

		if (DAT_1834434b8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434b8 = '\x01';
		}
		pUVar1 = (UnityEngine_Object_o *)this->RendChar;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar1 = (UnityEngine_Object_o *)this->RendPlatform;
			bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar5) goto LAB_180705445;
		}
		else {
	LAB_180705445:
			pFVar2 = this->GPUAnimator;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0);
			if (!bVar5) {
				return;
			}
		}
		bVar5 = EnemyMeshController__ShouldSimplify(this);
		if (bVar5) {
			pUVar3 = (UnityEngine_Component_o *)this->SimplifiedChar;
			if ((pUVar3 != (UnityEngine_Component_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject(pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
	LAB_1807055e3:
				UnityEngine_GameObject__SetActive(pUVar6,isVis);
				return;
			}
		}
		else {
			pFVar2 = this->GPUAnimator;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pFVar2 = this->GPUAnimator;
				if ((pFVar2 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar2),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar6,isVis);
					pUVar1 = (UnityEngine_Object_o *)this->RendPlatform;
					bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
					if (!bVar5) {
						return;
					}
					pUVar3 = (UnityEngine_Component_o *)this->RendPlatform;
					if (pUVar3 != (UnityEngine_Component_o *)0x0) {
						pUVar6 = UnityEngine_Component__get_gameObject(pUVar3);
						cVar8 = '\x01';
						if (isVis) {
							cVar8 = this->GPUAnimatorHasSeparatePlatform;
						}
						if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
							isVis = cVar8 != '\0';
							goto LAB_1807055e3;
						}
					}
				}
			}
			else {
				pUVar3 = (UnityEngine_Component_o *)this->RendChar;
				if ((pUVar3 != (UnityEngine_Component_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject(pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar6,isVis);
					pUVar7 = this->ExtraChars;
					uVar10 = 0;
					if (pUVar7 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
						lVar9 = 0x20;
						while( true ) {
							if (*(int *)&pUVar7->max_length <= (int)uVar10) {
								return;
							}
							pUVar7 = this->ExtraChars;
							if (pUVar7 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) break;
							if (*(uint *)&pUVar7->max_length <= uVar10) {
								FUN_1802b5700();
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar7->m_Items + lVar9 + -0x20);
							if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject(pUVar3),pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
							UnityEngine_GameObject__SetActive(pUVar6,isVis);
							pUVar7 = this->ExtraChars;
							uVar10 = uVar10 + 1;
							lVar9 = lVar9 + 8;
							if (pUVar7 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) break;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x7059C0 Offset: 0x704DC0 VA: 0x1807059C0
	public void .ctor()
	{
		// Ghidra: void EnemyMeshController___ctor(EnemyMeshController_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		this->GPUAnimatorCustomIdx = -1;
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		this->DefaultScale.x = (pUVar2->oneVector).x;
		this->DefaultScale.y = fVar3;
		this->CustomRot.x = -90.0;
		this->CustomRot.y = 0.0;
		this->CustomRot.z = 0.0;
		this->DefaultScale.z = fVar1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
