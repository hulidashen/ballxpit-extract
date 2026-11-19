// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseElevatorObj（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseElevatorObj : MonoBehaviour // TypeDefIndex: 29
{
	// Fields
	public static BaseElevatorObj I; // 0x0
	public SelectionOutlineObj[] ElevatorOutlineObjs; // 0x20
	public bool IsHovering; // 0x28
	public Transform PlatformWrapper; // 0x30
	public Transform[] MarkerResources; // 0x38
	public BaseElevatorAnimator[] Animators; // 0x40
	[Header("Indexed By Level")]
	public BaseElevatorLevelGroup[] LevelGroups; // 0x48
	public Transform[] MarkerChar1; // 0x50
	public Transform[] MarkerChar2; // 0x58
	public Transform[] MarkerCharExit1; // 0x60
	public Transform[] MarkerCharExit2; // 0x68
	public ElevatorVicinityObj[] VicinityWrappers; // 0x70
	public Mesh[] CombinedMeshes; // 0x78
	public MeshFilter CombinedMeshFilt; // 0x80
	public Mesh[] CombinedMeshes2; // 0x88
	public MeshFilter CombinedMeshFilt2; // 0x90
	public Mesh[] VicinityCombinedMeshes; // 0x98
	public MeshFilter VicinityCombinedMeshFilt; // 0xA0
	[Header("Indexed By Tier")]
	public Transform[] TierWrappers; // 0xA8
	public Transform[] FrameMeshWrappers; // 0xB0
	[Header("VFX")]
	public PartSys ContactParts; // 0xB8
	public PartSys UpgradeParts; // 0xC0
	private int _displayedLvl; // 0xC8
	private int _displayedDLCLvl; // 0xCC

	// Methods

	// RVA: 0x3A2A20 Offset: 0x3A1E20 VA: 0x1803A2A20
	private void Awake()
	{
		// Ghidra: void BaseElevatorObj__Awake(BaseElevatorObj_o *this, MethodInfo *method)
		longlong lVar1;
		code *pcVar2;
		BaseElevatorAnimator_array *pBVar3;
		uint uVar4;
		longlong lVar5;

		if (DAT_183441c7c == '\0') {
			FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
			DAT_183441c7c = '\x01';
		}
		BaseElevatorObj_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(BaseElevatorObj_TypeInfo->static_fields,this);
		pBVar3 = this->Animators;
		uVar4 = 0;
		if (pBVar3 != (BaseElevatorAnimator_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pBVar3->max_length <= (int)uVar4) {
					return;
				}
				if (pBVar3 == (BaseElevatorAnimator_array *)0x0) break;
				if (*(uint *)&pBVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pBVar3->m_Items + lVar5 + -0x20);
				if (lVar1 == 0) break;
				*(undefined4 *)(lVar1 + 0x38) = 0;
				uVar4 = uVar4 + 1;
				pBVar3 = this->Animators;
				lVar5 = lVar5 + 8;
			} while (pBVar3 != (BaseElevatorAnimator_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3A2F20 Offset: 0x3A2320 VA: 0x1803A2F20
	public void SetLevel(int lvl, int dlcLvl, bool animate)
	{
		// Ghidra: void BaseElevatorObj__SetLevel(BaseElevatorObj_o *this, int32_t lvl, int32_t dlcLvl, bool animate, MethodInfo *method )
		int iVar1;
		int iVar2;
		UnityEngine_Object_o *pUVar3;
		UnityEngine_Component_o *pUVar4;
		UnityEngine_Mesh_array *pUVar5;
		UnityEngine_MeshFilter_o *pUVar6;
		LevelType_array *pLVar7;
		BaseElevatorLevelGroup_o *__this_00;
		code *pcVar8;
		bool bVar9;
		uint uVar10;
		uint uVar11;
		UnityEngine_GameObject_o *pUVar12;
		ElevatorVicinityObj_array *pEVar13;
		UnityEngine_Transform_array *pUVar14;
		System_String_o *pSVar15;
		System_String_o *str2;
		Il2CppObject *pIVar16;
		BaseElevatorLevelGroup_array *pBVar17;
		uint uVar18;
		uint uVar19;
		longlong lVar20;
		longlong lVar21;
		bool value;
		uint auStackX_8 [2];
		undefined auStackX_10 [8];
		uint auStackX_18 [2];
		int iStack_48;

		if (DAT_183441c7d == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4407/*" active: "*/);
			FUN_1802b54c0(&StringLiteral_1152/*"Animating lvl "*/);
			DAT_183441c7d = '\x01';
		}
		iVar1 = this->_displayedLvl;
		uVar19 = 0;
		iVar2 = this->_displayedDLCLvl;
		auStackX_8[0] = 0;
		auStackX_10[0] = 0;
		this->_displayedLvl = lvl;
		this->_displayedDLCLvl = dlcLvl;
		if (dlcLvl < 1) {
			uVar18 = 7;
			if (lvl < 8) {
				uVar18 = lvl;
			}
		}
		else {
			uVar18 = 0xb;
			if ((int)(dlcLvl + 8U) < 0xb) {
				uVar18 = dlcLvl + 8U;
			}
		}
		iStack_48 = 0;
		uVar11 = 0;
		if ((int)uVar18 < 8) {
			if ((int)uVar18 < 6) {
				if (2 < (int)uVar18) {
					uVar11 = 1;
					iStack_48 = 3;
				}
			}
			else {
				uVar11 = 2;
				iStack_48 = 6;
			}
		}
		else {
			uVar11 = 3;
			iStack_48 = 8;
		}
		pBVar17 = this->LevelGroups;
		if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
		uVar10 = *(int *)&pBVar17->max_length - 1;
		auStackX_18[0] = uVar18;
		if ((int)uVar10 <= (int)uVar18) {
			auStackX_18[0] = uVar10;
		}
		if (!animate) {
			bVar9 = DLCUtl__CanAccessDLC(0);
			pUVar14 = this->FrameMeshWrappers;
			uVar18 = 0;
			if (bVar9) {
				if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
					lVar20 = 0x20;
					do {
						if (*(int *)&pUVar14->max_length <= (int)uVar18) goto LAB_1803a31e6;
						pUVar14 = this->FrameMeshWrappers;
						if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
						if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1803a3c82;
						pUVar3 = *(UnityEngine_Object_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
						bVar9 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
						if (bVar9) {
							pUVar14 = this->FrameMeshWrappers;
							if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
							if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1803a3c82;
							pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
							if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
							UnityEngine_GameObject__SetActive(pUVar12,uVar18 != 1);
						}
						pUVar14 = this->FrameMeshWrappers;
						uVar18 = uVar18 + 1;
						lVar20 = lVar20 + 8;
					} while (pUVar14 != (UnityEngine_Transform_array *)0x0);
				}
			}
			else if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
				lVar20 = 0x20;
				do {
					if (*(int *)&pUVar14->max_length <= (int)uVar18) goto LAB_1803a31e6;
					pUVar14 = this->FrameMeshWrappers;
					if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
					if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1803a3c82;
					pUVar3 = *(UnityEngine_Object_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
					bVar9 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
					if (bVar9) {
						pUVar14 = this->FrameMeshWrappers;
						if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
						if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1803a3c82;
						pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
						if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar12,(int)uVar18 <= (int)uVar11);
					}
					pUVar14 = this->FrameMeshWrappers;
					uVar18 = uVar18 + 1;
					lVar20 = lVar20 + 8;
				} while (pUVar14 != (UnityEngine_Transform_array *)0x0);
			}
			goto LAB_1803a3c88;
		}
		pUVar4 = (UnityEngine_Component_o *)this->CombinedMeshFilt;
		if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
		UnityEngine_GameObject__SetActive(pUVar12,false);
		pUVar4 = (UnityEngine_Component_o *)this->CombinedMeshFilt2;
		if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
		UnityEngine_GameObject__SetActive(pUVar12,false);
		pUVar4 = (UnityEngine_Component_o *)this->VicinityCombinedMeshFilt;
		if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
		UnityEngine_GameObject__SetActive(pUVar12,false);
		if (iVar1 < this->_displayedLvl) {
			iVar1 = this->_displayedLvl;
			pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
			if (pLVar7 == (LevelType_array *)0x0) goto LAB_1803a3c88;
			if (iVar1 < *(int *)&pLVar7->max_length) goto LAB_1803a355d;
			bVar9 = true;
		}
		else {
	LAB_1803a355d:
			if (iVar2 < this->_displayedDLCLvl) {
				iVar1 = this->_displayedDLCLvl;
				pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
				if (pLVar7 == (LevelType_array *)0x0) goto LAB_1803a3c88;
				bVar9 = *(int *)&pLVar7->max_length <= iVar1;
			}
			else {
				bVar9 = false;
			}
		}
		pEVar13 = this->VicinityWrappers;
		uVar19 = 0;
		if (pEVar13 != (ElevatorVicinityObj_array *)0x0) {
			lVar21 = 0x20;
			lVar20 = 0x20;
			do {
				if (*(int *)&pEVar13->max_length <= (int)uVar19) {
					pUVar14 = this->TierWrappers;
					uVar19 = 0;
					if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
						lVar20 = 0x20;
						goto LAB_1803a3671;
					}
					break;
				}
				pEVar13 = this->VicinityWrappers;
				if (pEVar13 == (ElevatorVicinityObj_array *)0x0) break;
				if (*(uint *)&pEVar13->max_length <= uVar19) goto LAB_1803a3c82;
				pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar20 + -0x20);
				if (pUVar4 == (UnityEngine_Component_o *)0x0) break;
				pUVar12 = UnityEngine_Component__get_gameObject(pUVar4);
				if (uVar19 == auStackX_18[0]) {
					value = true;
				}
				else {
					pEVar13 = this->VicinityWrappers;
					if (pEVar13 == (ElevatorVicinityObj_array *)0x0) break;
					if ((int)auStackX_18[0] < *(int *)&pEVar13->max_length) {
						value = false;
					}
					else {
						value = uVar19 == *(int *)&(this->VicinityWrappers)->max_length - 1U;
					}
				}
				if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar12,value);
				pEVar13 = this->VicinityWrappers;
				uVar19 = uVar19 + 1;
				lVar20 = lVar20 + 8;
			} while (pEVar13 != (ElevatorVicinityObj_array *)0x0);
		}
		goto LAB_1803a3c88;
	LAB_1803a31e6:
		lVar20 = 0x20;
		pEVar13 = this->VicinityWrappers;
		uVar18 = 0;
		if (pEVar13 != (ElevatorVicinityObj_array *)0x0) {
			lVar21 = 0x20;
			while ((int)uVar18 < *(int *)&pEVar13->max_length) {
				pEVar13 = this->VicinityWrappers;
				if (pEVar13 == (ElevatorVicinityObj_array *)0x0) goto LAB_1803a3c88;
				if (*(uint *)&pEVar13->max_length <= uVar18) goto LAB_1803a3c82;
				pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar21 + -0x20);
				if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
				UnityEngine_GameObject__SetActive(pUVar12,false);
				pEVar13 = this->VicinityWrappers;
				uVar18 = uVar18 + 1;
				lVar21 = lVar21 + 8;
				if (pEVar13 == (ElevatorVicinityObj_array *)0x0) goto LAB_1803a3c88;
			}
			pUVar5 = this->VicinityCombinedMeshes;
			if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
				uVar11 = *(int *)&pUVar5->max_length - 1;
				uVar18 = auStackX_18[0];
				if ((int)uVar11 <= (int)auStackX_18[0]) {
					uVar18 = uVar11;
				}
				pUVar4 = (UnityEngine_Component_o *)this->VicinityCombinedMeshFilt;
				if ((pUVar4 != (UnityEngine_Component_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar12,true);
					pUVar5 = this->VicinityCombinedMeshes;
					pUVar6 = this->VicinityCombinedMeshFilt;
					if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
						if (*(uint *)&pUVar5->max_length <= uVar18) goto LAB_1803a3c82;
						if (pUVar6 != (UnityEngine_MeshFilter_o *)0x0) {
							UnityEngine_MeshFilter__set_sharedMesh(pUVar6,pUVar5->m_Items[(int)uVar18]);
							pUVar14 = this->TierWrappers;
							if (pUVar14 != (UnityEngine_Transform_array *)0x0) goto LAB_1803a32f4;
						}
					}
				}
			}
		}
		goto LAB_1803a3c88;
	LAB_1803a32f4:
		if (*(int *)&pUVar14->max_length <= (int)uVar19) {
			pUVar5 = this->CombinedMeshes;
			if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
				uVar18 = *(int *)&pUVar5->max_length - 1;
				uVar19 = auStackX_18[0];
				if ((int)uVar18 <= (int)auStackX_18[0]) {
					uVar19 = uVar18;
				}
				pUVar4 = (UnityEngine_Component_o *)this->CombinedMeshFilt;
				if ((pUVar4 != (UnityEngine_Component_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar12,true);
					pUVar5 = this->CombinedMeshes;
					pUVar6 = this->CombinedMeshFilt;
					if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
						if (*(uint *)&pUVar5->max_length <= uVar19) goto LAB_1803a3c82;
						if (pUVar6 != (UnityEngine_MeshFilter_o *)0x0) {
							UnityEngine_MeshFilter__set_sharedMesh(pUVar6,pUVar5->m_Items[(int)uVar19]);
							pUVar5 = this->CombinedMeshes2;
							if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
								if (*(uint *)&pUVar5->max_length <= uVar19) goto LAB_1803a3c82;
								pUVar3 = (UnityEngine_Object_o *)pUVar5->m_Items[(int)uVar19];
								bVar9 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
								if (!bVar9) {
									return;
								}
								pUVar4 = (UnityEngine_Component_o *)this->CombinedMeshFilt2;
								if ((pUVar4 != (UnityEngine_Component_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar12,true);
									pUVar5 = this->CombinedMeshes2;
									pUVar6 = this->CombinedMeshFilt2;
									if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
										if (*(uint *)&pUVar5->max_length <= uVar19) goto LAB_1803a3c82;
										if (pUVar6 != (UnityEngine_MeshFilter_o *)0x0) {
											UnityEngine_MeshFilter__set_sharedMesh(pUVar6,pUVar5->m_Items[(int)uVar19]);
											return;
										}
									}
								}
							}
						}
					}
				}
			}
			goto LAB_1803a3c88;
		}
		pUVar14 = this->TierWrappers;
		if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
		if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_1803a3c82;
		pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
		if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
		UnityEngine_GameObject__SetActive(pUVar12,false);
		pUVar14 = this->TierWrappers;
		uVar19 = uVar19 + 1;
		lVar20 = lVar20 + 8;
		if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
		goto LAB_1803a32f4;
	LAB_1803a3671:
		if (*(int *)&pUVar14->max_length <= (int)uVar19) {
			if ((bVar9 & animate) == 0) {
				pUVar14 = this->FrameMeshWrappers;
				uVar19 = 0;
				if (pUVar14 != (UnityEngine_Transform_array *)0x0) goto LAB_1803a36f3;
			}
			else {
				pBVar17 = this->LevelGroups;
				if (pBVar17 != (BaseElevatorLevelGroup_array *)0x0) {
					uVar18 = *(int *)&pBVar17->max_length - 1;
					uVar19 = auStackX_18[0];
					if ((int)uVar18 <= (int)auStackX_18[0]) {
						uVar19 = uVar18;
					}
					pBVar17 = this->LevelGroups;
					if (*(uint *)&pBVar17->max_length <= uVar19) goto LAB_1803a3c82;
					__this_00 = pBVar17->m_Items[(int)uVar19];
					if ((__this_00 != (BaseElevatorLevelGroup_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar12,true);
						pBVar17 = this->LevelGroups;
						if (pBVar17 != (BaseElevatorLevelGroup_array *)0x0) {
							if (*(uint *)&pBVar17->max_length <= uVar19) goto LAB_1803a3c82;
							if (pBVar17->m_Items[(int)uVar19] != (BaseElevatorLevelGroup_o *)0x0) {
								BaseElevatorLevelGroup__AnimateLevelUp(pBVar17->m_Items[(int)uVar19]);
								if (DAT_183441c82 == '\0') {
									FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
									DAT_183441c82 = '\x01';
								}
								pIVar16 = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
								Mathk__Log__ICF1633(pIVar16);
								*(undefined4 *)&pIVar16[1].klass = 0;
								pIVar16[1].monitor = this;
								thunk_FUN_180331db0(&pIVar16[1].monitor);
								*(undefined4 *)&pIVar16[2].klass = 0;
								MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar16);
								if (DAT_183441c82 == '\0') {
									FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
									DAT_183441c82 = '\x01';
								}
								pIVar16 = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
								Mathk__Log__ICF1633(pIVar16);
								*(undefined4 *)&pIVar16[1].klass = 0;
								pIVar16[1].monitor = this;
								thunk_FUN_180331db0(&pIVar16[1].monitor);
								*(undefined4 *)&pIVar16[2].klass = 1;
								MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar16);
								if (DAT_183441c82 == '\0') {
									FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
									DAT_183441c82 = '\x01';
								}
								pIVar16 = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
								Mathk__Log__ICF1633(pIVar16);
								*(undefined4 *)&pIVar16[1].klass = 0;
								pIVar16[1].monitor = this;
								thunk_FUN_180331db0(&pIVar16[1].monitor);
								*(undefined4 *)&pIVar16[2].klass = 2;
								MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar16);
								if (DAT_183441c7e == '\0') {
									FUN_1802b54c0(&BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
									DAT_183441c7e = '\x01';
								}
								pIVar16 = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
								Mathk__Log__ICF1633(pIVar16);
								*(undefined4 *)&pIVar16[1].klass = 0;
								pIVar16[1].monitor = this;
								thunk_FUN_180331db0(&pIVar16[1].monitor);
								goto LAB_1803a3a71;
							}
						}
					}
				}
			}
			goto LAB_1803a3c88;
		}
		pUVar14 = this->TierWrappers;
		if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
		if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_1803a3c82;
		pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
		if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
		UnityEngine_GameObject__SetActive(pUVar12,uVar19 == uVar11);
		pUVar14 = this->TierWrappers;
		uVar19 = uVar19 + 1;
		lVar20 = lVar20 + 8;
		if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
		goto LAB_1803a3671;
	LAB_1803a37f7:
		if (*(int *)&pBVar17->max_length <= (int)uVar19) {
			BaseElevatorObj__SetHover(this,false);
			pBVar17 = this->LevelGroups;
			if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
			if ((int)auStackX_18[0] < *(int *)&pBVar17->max_length) {
				if (*(uint *)&pBVar17->max_length <= auStackX_18[0]) goto LAB_1803a3c82;
				if (pBVar17->m_Items[(int)auStackX_18[0]] == (BaseElevatorLevelGroup_o *)0x0) goto LAB_1803a3c88;
				BaseElevatorLevelGroup__AnimateLevelUp(pBVar17->m_Items[(int)auStackX_18[0]]);
			}
			pEVar13 = this->VicinityWrappers;
			if (pEVar13 == (ElevatorVicinityObj_array *)0x0) goto LAB_1803a3c88;
			if (lvl < *(int *)&pEVar13->max_length) {
				if (*(uint *)&pEVar13->max_length <= (uint)lvl) {
	LAB_1803a3c82:
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				if (pEVar13->m_Items[lvl] == (ElevatorVicinityObj_o *)0x0) goto LAB_1803a3c88;
				ElevatorVicinityObj__AnimateEntry(pEVar13->m_Items[lvl]);
			}
			if ((lvl == iStack_48) && (uVar11 != 0)) {
				pUVar14 = this->FrameMeshWrappers;
				if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
				if ((int)uVar11 < *(int *)&pUVar14->max_length) {
					if (DAT_183441c82 == '\0') {
						FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
						DAT_183441c82 = '\x01';
					}
					pIVar16 = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
					Mathk__Log__ICF1633(pIVar16);
					*(undefined4 *)&pIVar16[1].klass = 0;
					pIVar16[1].monitor = this;
					thunk_FUN_180331db0(&pIVar16[1].monitor);
					*(uint *)&pIVar16[2].klass = uVar11;
					MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar16);
				}
			}
			if (DAT_183441c7e == '\0') {
				FUN_1802b54c0(&BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
				DAT_183441c7e = '\x01';
			}
			pIVar16 = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
			Mathk__Log__ICF1633(pIVar16);
			*(undefined4 *)&pIVar16[1].klass = 0;
			pIVar16[1].monitor = this;
			thunk_FUN_180331db0(&pIVar16[1].monitor);
	LAB_1803a3a71:
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar16);
			return;
		}
		pBVar17 = this->LevelGroups;
		if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
		if (*(uint *)&pBVar17->max_length <= auStackX_8[0]) goto LAB_1803a3c82;
		if ((pBVar17->m_Items[(int)auStackX_8[0]] == (BaseElevatorLevelGroup_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar17->m_Items[(int)auStackX_8[0]]), pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
		UnityEngine_GameObject__SetActive(pUVar12,auStackX_8[0] == auStackX_18[0]);
		pSVar15 = System_Int32__ToString((int32_t)auStackX_8);
		pBVar17 = this->LevelGroups;
		if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
		if (*(uint *)&pBVar17->max_length <= auStackX_8[0]) goto LAB_1803a3c82;
		if (pBVar17->m_Items[(int)auStackX_8[0]] == (BaseElevatorLevelGroup_o *)0x0) goto LAB_1803a3c88;
		auStackX_10[0] = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pBVar17->m_Items[(int)auStackX_8[0]]);
		if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		str2 = System_Boolean__ToString(SUB81(auStackX_10,0));
		pSVar15 = System_String__Concat(pSVar15," active: ",str2);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar15);
		pBVar17 = this->LevelGroups;
		uVar19 = auStackX_8[0] + 1;
		auStackX_8[0] = uVar19;
		if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
		goto LAB_1803a37f7;
		while( true ) {
			pUVar14 = this->FrameMeshWrappers;
			if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
			if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_1803a3c82;
			pUVar3 = *(UnityEngine_Object_o **)((longlong)pUVar14->m_Items + lVar21 + -0x20);
			bVar9 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				pUVar14 = this->FrameMeshWrappers;
				if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
				if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_1803a3c82;
				pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar21 + -0x20);
				if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(pUVar12,(int)uVar19 <= (int)uVar11);
			}
			pUVar14 = this->FrameMeshWrappers;
			uVar19 = uVar19 + 1;
			lVar21 = lVar21 + 8;
			if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
	LAB_1803a36f3:
			if (*(int *)&pUVar14->max_length <= (int)uVar19) {
				pSVar15 = System_Int32__ToString((int32_t)auStackX_18);
				pSVar15 = System_String__Concat("Animating lvl ",pSVar15);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar15);
				pBVar17 = this->LevelGroups;
				uVar19 = 0;
				if (pBVar17 != (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a37f7;
				break;
			}
		}
	LAB_1803a3c88:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	[IteratorStateMachine(typeof(BaseElevatorObj.<_WaitForAnimsAndPlaceCombinedMesh>d__26))]
	// RVA: 0x3A3D10 Offset: 0x3A3110 VA: 0x1803A3D10
	private IEnumerator<float> _WaitForAnimsAndPlaceCombinedMesh()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseElevatorObj___WaitForAnimsAndPlaceCombinedMesh(BaseElevatorObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c7e == '\0') {
			FUN_1802b54c0(&BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
			DAT_183441c7e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A2CA0 Offset: 0x3A20A0 VA: 0x1803A2CA0
	public void SetHover(bool isHover)
	{
		// Ghidra: void BaseElevatorObj__SetHover(BaseElevatorObj_o *this, bool isHover, MethodInfo *method)
		CamMgr_o *__this_00;
		UnityEngine_Component_o *__this_01;
		BaseHoverPopup_o *__this_02;
		AudioMgr_o *__this_03;
		BaseMgr_o *__this_04;
		code *pcVar1;
		bool bVar2;
		SelectionOutlineObj_array *pSVar3;
		UnityEngine_GameObject_o *__this_05;
		UnityEngine_Transform_o *tgtXfm;
		UnityEngine_Behaviour_o *__this_06;
		uint uVar4;
		longlong lVar5;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441c7f == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_183441c7f = '\x01';
		}
		this->IsHovering = isHover;
		if (isHover) {
			__this_00 = CamMgr_TypeInfo->static_fields->I;
			if (__this_00 == (CamMgr_o *)0x0) goto LAB_1803a2f10;
			UStack_18.r = 1.0;
			UStack_18.g = 1.0;
			UStack_18.b = 1.0;
			UStack_18.a = 1.0;
			CamMgr__SetOutlineColor(__this_00,&UStack_18);
		}
		pSVar3 = this->ElevatorOutlineObjs;
		uVar4 = 0;
		if (pSVar3 != (SelectionOutlineObj_array *)0x0) {
			lVar5 = 0x20;
			while ((int)uVar4 < *(int *)&pSVar3->max_length) {
				pSVar3 = this->ElevatorOutlineObjs;
				if (pSVar3 == (SelectionOutlineObj_array *)0x0) goto LAB_1803a2f10;
				if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1803a2f16;
				__this_01 = *(UnityEngine_Component_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
				if ((__this_01 == (UnityEngine_Component_o *)0x0) || (__this_05 = UnityEngine_Component__get_gameObject(__this_01),__this_05 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a2f10;
				bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_05);
				pSVar3 = this->ElevatorOutlineObjs;
				if (isHover && bVar2) {
					if (pSVar3 == (SelectionOutlineObj_array *)0x0) goto LAB_1803a2f10;
					if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1803a2f16;
					__this_06 = *(UnityEngine_Behaviour_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
					bVar2 = isHover;
					if (__this_06 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1803a2f10;
				}
				else {
					if (pSVar3 == (SelectionOutlineObj_array *)0x0) goto LAB_1803a2f10;
					if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1803a2f16;
					__this_06 = *(UnityEngine_Behaviour_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
					if (__this_06 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1803a2f10;
					bVar2 = false;
				}
				UnityEngine_Behaviour__set_enabled(__this_06,bVar2);
				pSVar3 = this->ElevatorOutlineObjs;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
				if (pSVar3 == (SelectionOutlineObj_array *)0x0) goto LAB_1803a2f10;
			}
			if ((this->LevelGroups != (BaseElevatorLevelGroup_array *)0x0) && (__this_02 = BaseHoverPopup_TypeInfo->static_fields->I, __this_02 != (BaseHoverPopup_o *)0x0)) {
				BaseHoverPopup__HoverElevator(__this_02,isHover);
				if (!isHover) {
					return;
				}
				__this_03 = AudioMgr_TypeInfo->static_fields->I;
				pSVar3 = this->ElevatorOutlineObjs;
				if (pSVar3 != (SelectionOutlineObj_array *)0x0) {
					if (*(int *)&pSVar3->max_length == 0) {
	LAB_1803a2f16:
						FUN_1802b5700();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					if ((pSVar3->m_Items[0] != (SelectionOutlineObj_o *)0x0) && (tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar3->m_Items[0]),__this_03 != (AudioMgr_o *)0x0)) {
						AudioMgr__PlayEvent(__this_03,"event:/base/building_hover_elevator",tgtXfm,1.0);
						__this_04 = BaseMgr_TypeInfo->static_fields->I;
						if (__this_04 != (BaseMgr_o *)0x0) {
							BaseMgr__VibrateController(__this_04,0.05,0.05,false);
							return;
						}
					}
				}
			}
		}
	LAB_1803a2f10:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3A2AD0 Offset: 0x3A1ED0 VA: 0x1803A2AD0
	public Transform GetChar1EntryMarker()
	{
		// Ghidra: UnityEngine_Transform_o * BaseElevatorObj__GetChar1ExitMarker__ICF2(BaseElevatorObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint uVar1;
		MetaSaveData_o *pMVar2;
		UnityEngine_Transform_array *pUVar3;
		code *pcVar4;
		uint uVar5;
		UnityEngine_Transform_o *pUVar6;

		if (DAT_183441c80 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441c80 = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 == (MetaSaveData_o *)0x0) || (pUVar3 = this->MarkerCharExit1, pUVar3 == (UnityEngine_Transform_array *)0x0)) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
			return pUVar6;
		}
		uVar1 = pMVar2->ElevatorLvl;
		if ((int)uVar1 < 0) {
			uVar5 = 0;
		}
		else {
			uVar5 = *(int *)&pUVar3->max_length - 1;
			if ((int)uVar1 <= (int)uVar5) {
				uVar5 = uVar1;
			}
		}
		if (uVar5 < *(uint *)&pUVar3->max_length) {
			return pUVar3->m_Items[(int)uVar5];
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
		return pUVar6;
	}

	// RVA: 0x3A2B50 Offset: 0x3A1F50 VA: 0x1803A2B50
	public Transform GetChar2EntryMarker()
	{
		// Ghidra: UnityEngine_Transform_o * BaseElevatorObj__GetChar2ExitMarker__ICF2(BaseElevatorObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint uVar1;
		MetaSaveData_o *pMVar2;
		UnityEngine_Transform_array *pUVar3;
		code *pcVar4;
		uint uVar5;
		UnityEngine_Transform_o *pUVar6;

		if (DAT_183441c81 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441c81 = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 == (MetaSaveData_o *)0x0) || (pUVar3 = this->MarkerCharExit2, pUVar3 == (UnityEngine_Transform_array *)0x0)) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
			return pUVar6;
		}
		uVar1 = pMVar2->ElevatorLvl;
		if ((int)uVar1 < 0) {
			uVar5 = 0;
		}
		else {
			uVar5 = *(int *)&pUVar3->max_length - 1;
			if ((int)uVar1 <= (int)uVar5) {
				uVar5 = uVar1;
			}
		}
		if (uVar5 < *(uint *)&pUVar3->max_length) {
			return pUVar3->m_Items[(int)uVar5];
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
		return pUVar6;
	}

	// RVA: 0x3A2AD0 Offset: 0x3A1ED0 VA: 0x1803A2AD0
	public Transform GetChar1ExitMarker()
	{
		// Ghidra: UnityEngine_Transform_o * BaseElevatorObj__GetChar1ExitMarker__ICF2(BaseElevatorObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint uVar1;
		MetaSaveData_o *pMVar2;
		UnityEngine_Transform_array *pUVar3;
		code *pcVar4;
		uint uVar5;
		UnityEngine_Transform_o *pUVar6;

		if (DAT_183441c80 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441c80 = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 == (MetaSaveData_o *)0x0) || (pUVar3 = this->MarkerCharExit1, pUVar3 == (UnityEngine_Transform_array *)0x0)) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
			return pUVar6;
		}
		uVar1 = pMVar2->ElevatorLvl;
		if ((int)uVar1 < 0) {
			uVar5 = 0;
		}
		else {
			uVar5 = *(int *)&pUVar3->max_length - 1;
			if ((int)uVar1 <= (int)uVar5) {
				uVar5 = uVar1;
			}
		}
		if (uVar5 < *(uint *)&pUVar3->max_length) {
			return pUVar3->m_Items[(int)uVar5];
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
		return pUVar6;
	}

	// RVA: 0x3A2B50 Offset: 0x3A1F50 VA: 0x1803A2B50
	public Transform GetChar2ExitMarker()
	{
		// Ghidra: UnityEngine_Transform_o * BaseElevatorObj__GetChar2ExitMarker__ICF2(BaseElevatorObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint uVar1;
		MetaSaveData_o *pMVar2;
		UnityEngine_Transform_array *pUVar3;
		code *pcVar4;
		uint uVar5;
		UnityEngine_Transform_o *pUVar6;

		if (DAT_183441c81 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441c81 = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 == (MetaSaveData_o *)0x0) || (pUVar3 = this->MarkerCharExit2, pUVar3 == (UnityEngine_Transform_array *)0x0)) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
			return pUVar6;
		}
		uVar1 = pMVar2->ElevatorLvl;
		if ((int)uVar1 < 0) {
			uVar5 = 0;
		}
		else {
			uVar5 = *(int *)&pUVar3->max_length - 1;
			if ((int)uVar1 <= (int)uVar5) {
				uVar5 = uVar1;
			}
		}
		if (uVar5 < *(uint *)&pUVar3->max_length) {
			return pUVar3->m_Items[(int)uVar5];
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
		return pUVar6;
	}

	[IteratorStateMachine(typeof(BaseElevatorObj.<_AnimateFrameChange>d__32))]
	// RVA: 0x3A3C90 Offset: 0x3A3090 VA: 0x1803A3C90
	private IEnumerator<float> _AnimateFrameChange(int idx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseElevatorObj___AnimateFrameChange(BaseElevatorObj_o *this, int32_t idx, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c82 == '\0') {
			FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
			DAT_183441c82 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = idx;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A2C50 Offset: 0x3A2050 VA: 0x1803A2C50
	public void SetAnimatorSpeed(float speed)
	{
		// Ghidra: void BaseElevatorObj__SetAnimatorSpeed(BaseElevatorObj_o *this, float speed, MethodInfo *method)
		BaseElevatorAnimator_array *pBVar1;
		longlong lVar2;
		code *pcVar3;
		uint uVar4;
		longlong lVar5;

		pBVar1 = this->Animators;
		uVar4 = 0;
		if (pBVar1 != (BaseElevatorAnimator_array *)0x0) {
			lVar5 = 0x20;
			while( true ) {
				if (*(int *)&pBVar1->max_length <= (int)uVar4) {
					return;
				}
				if (*(uint *)&pBVar1->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				lVar2 = *(longlong *)((longlong)pBVar1->m_Items + lVar5 + -0x20);
				if (lVar2 == 0) break;
				uVar4 = uVar4 + 1;
				*(float *)(lVar2 + 0x38) = speed;
				lVar5 = lVar5 + 8;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3A2BD0 Offset: 0x3A1FD0 VA: 0x1803A2BD0
	public void InitEditor()
	{
		// Ghidra: void BaseElevatorObj__InitEditor(BaseElevatorObj_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		SelectionOutlineObj_array *pSVar4;
		BaseElevatorAnimator_array *pBVar5;
		uint uVar6;

		if (DAT_183441c83 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<BaseElevatorAnimator>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<SelectionOutlineObj>__);
			DAT_183441c83 = '\x01';
		}
		pSVar4 = (SelectionOutlineObj_array *)UnityEngine_Component__GetComponentsInChildren<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6C20 *)Method_UnityEngine_Component_GetComponentsInChildren<SelectionOutlineObj>__);
		this->ElevatorOutlineObjs = pSVar4;
		thunk_FUN_180331db0(&this->ElevatorOutlineObjs,pSVar4);
		pBVar5 = (BaseElevatorAnimator_array *)UnityEngine_Component__GetComponentsInChildren<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6C20 *)Method_UnityEngine_Component_GetComponentsInChildren<BaseElevatorAnimator>__);
		this->Animators = pBVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->Animators >> 0xc);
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

	// RVA: 0x3A3D80 Offset: 0x3A3180 VA: 0x1803A3D80
	public void .ctor()
	{
		// Ghidra: void BaseElevatorObj___ctor(BaseElevatorObj_o *this, MethodInfo *method)
		this->_displayedLvl = -1;
		this->_displayedDLCLvl = -1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BaseElevatorObj.<_AnimateFrameChange>d__32 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 27
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseElevatorObj <>4__this; // 0x18
	public int idx; // 0x20
	private float <startTime>5__2; // 0x24
	private float <len>5__3; // 0x28

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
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

	// RVA: 0x3A56E0 Offset: 0x3A4AE0 VA: 0x1803A56E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseElevatorObj_<_AnimateFrameChange>d__32__MoveNext(BaseElevatorObj___AnimateFrameChange_d__32_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		uint uVar3;
		float fVar4;
		BaseElevatorObj_o *pBVar5;
		UnityEngine_Transform_array *pUVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar9;
		bool bVar10;
		undefined uVar11;
		UnityEngine_Transform_o *pUVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441c84 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c84 = '\x01';
		}
		iVar2 = this->__1__state;
		pBVar5 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((pBVar5 == (BaseElevatorObj_o *)0x0) || (pUVar6 = pBVar5->FrameMeshWrappers, pUVar6 == (UnityEngine_Transform_array *)0x0)) goto LAB_1803a5a00;
			uVar3 = this->idx;
			if (*(uint *)&pUVar6->max_length <= uVar3) goto LAB_1803a5a06;
			if (pUVar6->m_Items[(int)uVar3] == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5a00;
			pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar3]);
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5a00;
			aUStack_28[0].x = (pUVar7->zeroVector).x;
			aUStack_28[0].y = (pUVar7->zeroVector).y;
			aUStack_28[0].z = (pUVar7->zeroVector).z;
			UnityEngine_Transform__set_localScale(pUVar12,aUStack_28);
			fVar13 = UnityEngine_Random__Range(0.0,0.125);
			fVar13 = MEC_Timing__WaitForSeconds(fVar13);
			this->__2__current = fVar13;
			this->__1__state = 1;
	LAB_1803a5887:
			bVar10 = true;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				fVar13 = UnityEngine_Time__get_time();
				this->_startTime_5__2 = fVar13;
				fVar13 = UnityEngine_Random__Range(0.35,0.55);
				this->_len_5__3 = fVar13;
	LAB_1803a5775:
				fVar13 = UnityEngine_Time__get_time();
				if (fVar13 - this->_startTime_5__2 < this->_len_5__3) {
					fVar14 = UnityEngine_Time__get_time();
					fVar13 = this->_startTime_5__2;
					fVar1 = this->_len_5__3;
					if ((pBVar5 == (BaseElevatorObj_o *)0x0) || (pUVar6 = pBVar5->FrameMeshWrappers,pUVar6 == (UnityEngine_Transform_array *)0x0)) goto LAB_1803a5a00;
					uVar3 = this->idx;
					if (*(uint *)&pUVar6->max_length <= uVar3) {
	LAB_1803a5a06:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						uVar11 = (*pcVar9)();
						return (bool)uVar11;
					}
					pUVar12 = pUVar6->m_Items[(int)uVar3];
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar7->oneVector).x;
					aUStack_28[0].y = (pUVar7->oneVector).y;
					fVar4 = (pUVar7->oneVector).z;
					pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar8 == (AnimCurveMgr_o *)0x0) || (__this_00 = pAVar8->CrvBouncyPopIn,__this_00 == (UnityEngine_AnimationCurve_o *)0x0)) {
	LAB_1803a5a00:
						FUN_1802b5710();
						pcVar9 = (code *)swi(3);
						uVar11 = (*pcVar9)();
						return (bool)uVar11;
					}
					fVar13 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar14 - fVar13) / fVar1);
					aUStack_28[0].z = fVar4 * fVar13;
					if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5a00;
					aUStack_28[0].y = aUStack_28[0].y * fVar13;
					aUStack_28[0].x = aUStack_28[0].x * fVar13;
					UnityEngine_Transform__set_localScale(pUVar12,aUStack_28);
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_1803a5887;
				}
				if ((pBVar5 == (BaseElevatorObj_o *)0x0) || (pUVar6 = pBVar5->FrameMeshWrappers, pUVar6 == (UnityEngine_Transform_array *)0x0)) goto LAB_1803a5a00;
				uVar3 = this->idx;
				if (*(uint *)&pUVar6->max_length <= uVar3) goto LAB_1803a5a06;
				pUVar12 = pUVar6->m_Items[(int)uVar3];
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5a00;
				aUStack_28[0].x = (pUVar7->oneVector).x;
				aUStack_28[0].y = (pUVar7->oneVector).y;
				aUStack_28[0].z = (pUVar7->oneVector).z;
				UnityEngine_Transform__set_localScale(pUVar12,aUStack_28);
			}
			else if (iVar2 == 2) {
				this->__1__state = -1;
				goto LAB_1803a5775;
			}
			bVar10 = false;
		}
		return bVar10;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3A5A10 Offset: 0x3A4E10 VA: 0x1803A5A10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseElevatorObj_<_AnimateFrameChange>d__32__System_Collections_IEnumerator_Reset(BaseElevatorObj___AnimateFrameChange_d__32_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseElevatorObj_<_AnimateFrameChange>d__32_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BaseElevatorObj.<_WaitForAnimsAndPlaceCombinedMesh>d__26 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 28
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseElevatorObj <>4__this; // 0x18

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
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

	// RVA: 0x3A7120 Offset: 0x3A6520 VA: 0x1803A7120 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26__MoveNext(BaseElevatorObj___WaitForAnimsAndPlaceCombinedMesh_d__26_o *this, MethodInfo *method)
		int iVar1;
		BaseElevatorObj_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		float fVar4;

		if (DAT_183441c85 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c85 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar4 = MEC_Timing__WaitForSeconds(1.0);
			this->__2__current = fVar4;
			this->__1__state = 1;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (BaseElevatorObj_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			BaseElevatorObj__SetLevel(__this_00,__this_00->_displayedLvl,__this_00->_displayedDLCLvl,false);
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3A71D0 Offset: 0x3A65D0 VA: 0x1803A71D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26__System_Collections_IEnumerator_Reset(BaseElevatorObj___WaitForAnimsAndPlaceCombinedMesh_d__26_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
