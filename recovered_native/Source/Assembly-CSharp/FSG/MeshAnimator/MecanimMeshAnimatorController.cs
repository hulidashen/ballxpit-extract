// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.MecanimMeshAnimatorController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
public class MecanimMeshAnimatorController : MonoBehaviour // TypeDefIndex: 1818
{
	// Fields
	public Animator animator; // 0x20
	public MeshAnimatorBase meshAnimator; // 0x28
	private Dictionary<int, string> _animationHashes; // 0x30
	private string _currentAnimationName; // 0x38

	// Methods

	// RVA: 0x6DEE10 Offset: 0x6DE210 VA: 0x1806DEE10 Slot: 4
	protected virtual void Awake()
	{
		// Ghidra: void FSG_MeshAnimator_MecanimMeshAnimatorController__Awake(FSG_MeshAnimator_MecanimMeshAnimatorController_o *this, MethodInfo *method)
		longlong *plVar1;
		System_Collections_Generic_Dictionary_int__object__o *__this_00;
		code *pcVar2;
		bool bVar3;
		ushort uVar4;
		int32_t key;
		longlong lVar5;
		code **ppcVar7;
		System_String_o *str1;
		System_String_o *name;
		FSG_MeshAnimator_MeshAnimatorBase_o *pFVar8;
		uint uVar9;
		longlong lVar10;
		ulonglong uVar6;

		if (DAT_1834433ad == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15202/*"MecanimMeshAnimatorController.meshAnimator is null"*/);
			FUN_1802b54c0(&StringLiteral_3248/*"Base Layer."*/);
			DAT_1834433ad = '\x01';
		}
		pFVar8 = this->meshAnimator;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pFVar8,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			UnityEngine_Debug__LogError((Il2CppObject *)"MecanimMeshAnimatorController.meshAnimator is null",(UnityEngine_Object_o *)this);
			return;
		}
		pFVar8 = this->meshAnimator;
		uVar9 = 0;
		if (pFVar8 != (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) {
			lVar10 = 0x20;
			while (lVar5 = pFVar8->unknown() /*virtual slot 24*/, lVar5 != 0) {
				if (*(int *)(lVar5 + 0x18) <= (int)uVar9) {
					return;
				}
				pFVar8 = this->meshAnimator;
				if ((pFVar8 == (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) || (lVar5 = pFVar8->unknown() /*virtual slot 24*/, lVar5 == 0)) break;
				if (*(uint *)(lVar5 + 0x18) <= uVar9) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)(lVar10 + lVar5);
				if (plVar1 == (longlong *)0x0) break;
				lVar5 = *plVar1;
				uVar6 = 0;
				if (*(ushort *)(lVar5 + 0x12e) != 0) {
					do {
						if (*(FSG_MeshAnimator_IMeshAnimation_c **)(*(longlong *)(lVar5 + 0xb0) + uVar6 * 0x10) == FSG_MeshAnimator_IMeshAnimation_TypeInfo) {
							ppcVar7 = (code **)((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar6 * 0x10) * 0x10 + 0x138 + lVar5);
							goto LAB_1806def82;
						}
						uVar4 = (short)uVar6 + 1;
						uVar6 = (ulonglong)uVar4;
					} while (uVar4 < *(ushort *)(lVar5 + 0x12e));
				}
				ppcVar7 = (code **)FUN_1802b2550(plVar1,FSG_MeshAnimator_IMeshAnimation_TypeInfo,0);
	LAB_1806def82:
				str1 = (System_String_o *)(**ppcVar7)(plVar1,ppcVar7[1]);
				__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)this->_animationHashes;
				name = System_String__Concat("Base Layer.",str1);
				key = UnityEngine_Animator__StringToHash(name);
				if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) break;
				System_Collections_Generic_Dictionary<int,_object>__Add(__this_00,key,(Il2CppObject *)str1,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
				pFVar8 = this->meshAnimator;
				uVar9 = uVar9 + 1;
				lVar10 = lVar10 + 8;
				if (pFVar8 == (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DF060 Offset: 0x6DE460 VA: 0x1806DF060 Slot: 5
	protected virtual void LateUpdate()
	{
		// Ghidra: void FSG_MeshAnimator_MecanimMeshAnimatorController__LateUpdate(FSG_MeshAnimator_MecanimMeshAnimatorController_o *this, MethodInfo *method)
		UnityEngine_Animator_o *__this_00;
		System_Collections_Generic_Dictionary_int__long__o *pSVar1;
		FSG_MeshAnimator_MeshAnimatorBase_o *pFVar2;
		code *pcVar3;
		bool bVar4;
		int32_t key;
		UnityEngine_AnimatorStateInfo_o *pUVar5;
		System_String_o *b;
		System_String_o *pSVar6;
		int64_t iVar7;
		undefined auStack_58 [16];
		undefined auStack_48 [16];
		int32_t iStack_38;
		UnityEngine_AnimatorStateInfo_o UStack_30;

		if (DAT_1834433ae == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
			DAT_1834433ae = '\x01';
		}
		__this_00 = this->animator;
		iStack_38 = 0;
		auStack_58 = ZEXT816(0);
		auStack_48 = ZEXT816(0);
		if (__this_00 != (UnityEngine_Animator_o *)0x0) {
			pUVar5 = UnityEngine_Animator__GetCurrentAnimatorStateInfo(&UStack_30,__this_00,0);
			auStack_58._0_4_ = pUVar5->m_Name;
			auStack_58._4_4_ = pUVar5->m_Path;
			auStack_58._8_4_ = pUVar5->m_FullPath;
			auStack_58._12_4_ = pUVar5->m_NormalizedTime;
			auStack_48._0_4_ = pUVar5->m_Length;
			auStack_48._4_4_ = pUVar5->m_Speed;
			auStack_48._8_4_ = pUVar5->m_SpeedMultiplier;
			auStack_48._12_4_ = pUVar5->m_Tag;
			iStack_38 = pUVar5->m_Loop;
			key = UnityEngine_Vector3Int__get_z__ICF17((UnityEngine_Vector3Int_o *)auStack_58);
			pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)this->_animationHashes;
			if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
				bVar4 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey(pSVar1,key,(MethodInfo_F96540 *)Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__);
				if (!bVar4) {
					return;
				}
				pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)this->_animationHashes;
				pSVar6 = this->_currentAnimationName;
				if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
					b = (System_String_o *)System_Collections_Generic_Dictionary<int,_long>__get_Item(pSVar1,key,(MethodInfo_FA5410 *)Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
					bVar4 = System_String__op_Inequality(pSVar6,b);
					if (!bVar4) {
						return;
					}
					pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)this->_animationHashes;
					if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
						pSVar6 = (System_String_o *)System_Collections_Generic_Dictionary<int,_long>__get_Item(pSVar1,key,(MethodInfo_FA5410 *)Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
						this->_currentAnimationName = pSVar6;
						thunk_FUN_180331db0(&this->_currentAnimationName,pSVar6);
						pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)this->_animationHashes;
						pFVar2 = this->meshAnimator;
						if ((pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) && (iVar7 = System_Collections_Generic_Dictionary<int,_long>__get_Item(pSVar1,key,(MethodInfo_FA5410 *)Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__), pFVar2 != (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0)) {
							pFVar2->Play(iVar7,0xbf800000) /*virtual slot 40*/;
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

	// RVA: 0x6DF1D0 Offset: 0x6DE5D0 VA: 0x1806DF1D0
	public void .ctor()
	{
		// Ghidra: void FSG_MeshAnimator_MecanimMeshAnimatorController___ctor(FSG_MeshAnimator_MecanimMeshAnimatorController_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;

		if (DAT_1834433af == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
			DAT_1834433af = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_string>__ctor__);
		this->_animationHashes = (System_Collections_Generic_Dictionary_int__string__o *)__this_00;
		thunk_FUN_180331db0(&this->_animationHashes,__this_00);
		this->_currentAnimationName = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->_currentAnimationName);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
