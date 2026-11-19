// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingMeshObj（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BuildingMeshObj : MonoBehaviour // TypeDefIndex: 851
{
	// Fields
	public BuildingType Type; // 0x20
	public MeshRenderer BldMesh; // 0x28
	public MeshRenderer[] ExtraMesh; // 0x30
	public BuildingAnimObj[] Anims; // 0x38
	public MeshFilter BldFilt; // 0x40
	public Mesh[] LvlMeshes; // 0x48
	public BuildingVFXSettings[] VFX; // 0x50
	public SelectionOutlineObj OutlineObj; // 0x58
	public SelectionOutlineObj[] ExtraOutlineObjs; // 0x60
	[FormerlySerializedAs("MatIdx")]
	public int BldMatIdx; // 0x68
	public int PlatformMatIdx; // 0x6C
	public Vector3 Placement; // 0x70
	public Vector3 OverlayOffset; // 0x7C
	public MeshRenderer PlatformMesh; // 0x88
	public SelectionOutlineObj PlatformOutline; // 0x90
	public Transform WrapperGroundSurrounding; // 0x98
	protected BuildingObj _tgtBld; // 0xA0
	protected int _curLvl; // 0xA8
	private CoroutineHandle _surroundingAnim; // 0xAC

	// Methods

	// RVA: 0x4B56B0 Offset: 0x4B4AB0 VA: 0x1804B56B0 Slot: 4
	public virtual void Init(BuildingObj b)
	{
		// Ghidra: void BuildingMeshObj__Init(BuildingMeshObj_o *this, BuildingObj_o *b, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		int iVar3;
		SelectionOutlineObj_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar4;
		UnityEngine_Object_o *x;
		BuildingInst_o *pBVar5;
		UnityEngine_Mesh_array *pUVar6;
		Cost_o *__this_02;
		UnityEngine_MeshFilter_o *__this_03;
		longlong *plVar7;
		code *pcVar8;
		bool bVar9;
		int32_t iVar10;
		int32_t iVar11;
		SelectionOutlineObj_array *pSVar12;
		UnityEngine_Transform_o *pUVar13;
		BuildingAnimObj_array *pBVar14;
		uint uVar15;
		ulonglong uVar16;
		ulonglong uVar17;
		longlong lVar18;
		longlong lVar19;
		float fVar20;
		UnityEngine_Vector3_o aUStack_48 [2];

		if (DAT_18344236b == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344236b = '\x01';
		}
		__this_00 = this->OutlineObj;
		if (__this_00 != (SelectionOutlineObj_o *)0x0) {
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false);
			pSVar12 = this->ExtraOutlineObjs;
			uVar17 = 0;
			if (pSVar12 != (SelectionOutlineObj_array *)0x0) {
				lVar18 = 0x20;
				lVar19 = 0x20;
				uVar16 = uVar17;
				do {
					uVar15 = (uint)uVar16;
					if (*(int *)&pSVar12->max_length <= (int)uVar15) {
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
						aUStack_48[0].z = this->Placement.z;
						aUStack_48[0].x = this->Placement.x;
						aUStack_48[0].y = this->Placement.y;
						UnityEngine_Transform__set_localPosition(pUVar13,aUStack_48);
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
						aUStack_48[0].x = (pUVar4->zeroVector).x;
						aUStack_48[0].y = (pUVar4->zeroVector).y;
						aUStack_48[0].z = (pUVar4->zeroVector).z;
						UnityEngine_Transform__set_localEulerAngles(pUVar13,aUStack_48);
						x = (UnityEngine_Object_o *)this->PlatformMesh;
						bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
						if (bVar9) {
							pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
							uVar1._0_4_ = (pUVar4->oneVector).x;
							uVar1._4_4_ = (pUVar4->oneVector).y;
							fVar2 = (pUVar4->oneVector).z;
							fVar20 = BuildingMeshObj__GetDefaultScale(this);
							aUStack_48[0]._0_8_ = uVar1;
							if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
							aUStack_48[0].y = SUB84(uVar1,4) * fVar20;
							aUStack_48[0].x = (float)uVar1 * fVar20;
							aUStack_48[0].z = fVar2 * fVar20;
							UnityEngine_Transform__set_localScale(pUVar13,aUStack_48);
						}
						this->_tgtBld = b;
						thunk_FUN_180331db0(&this->_tgtBld);
						bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0);
						if (!bVar9) {
							return;
						}
						if ((b != (BuildingObj_o *)0x0) && (pBVar5 = b->Inst, pBVar5 != (BuildingInst_o *)0x0)) {
							iVar10 = pBVar5->Type;
							bVar9 = BuildingUtl__IsResource(iVar10);
							if (!bVar9) goto LAB_1804b5b2e;
							pUVar6 = this->LvlMeshes;
							if (pUVar6 != (UnityEngine_Mesh_array *)0x0) {
								if (pUVar6->max_length == 0) goto LAB_1804b5b2e;
								pBVar5 = b->Inst;
								if (pBVar5 != (BuildingInst_o *)0x0) {
									iVar3 = pBVar5->UpgradeLvl;
									if (iVar3 == 0) {
										iVar10 = ((b->Inst)->fields).Type;
										iVar10 = BuildingUtl__GetResourceType(iVar10);
										if (iVar10 != 4) {
											this->SetLvl(0) /*virtual slot 5*/;
											goto LAB_1804b5b2e;
										}
									}
									pBVar5 = b->Inst;
									if ((pBVar5 != (BuildingInst_o *)0x0) && (__this_02 = pBVar5->HeldResources, __this_02 != (Cost_o *)0x0)) {
										iVar10 = Cost__GetTotalAmount(__this_02);
										pBVar5 = b->Inst;
										if (pBVar5 != (BuildingInst_o *)0x0) {
											iVar11 = pBVar5->Type;
											iVar11 = BuildingUtl__GetResourceType(iVar11);
											uVar16 = uVar17;
											if (iVar11 != 4) {
												if (iVar3 < 0) goto LAB_1804b5b2e;
												goto LAB_1804b5a40;
											}
											if (iVar10 != 0) {
												if (iVar3 + 1 < 0) goto LAB_1804b5b2e;
												bVar9 = iVar3 == -1;
												goto LAB_1804b5aa3;
											}
											__this_03 = this->BldFilt;
											if (__this_03 != (UnityEngine_MeshFilter_o *)0x0) {
												UnityEngine_MeshFilter__set_sharedMesh(__this_03,(UnityEngine_Mesh_o *)0x0);
												goto LAB_1804b5b2e;
											}
										}
									}
								}
							}
						}
						break;
					}
					if (pSVar12 == (SelectionOutlineObj_array *)0x0) break;
					if (*(uint *)&pSVar12->max_length <= uVar15) goto LAB_1804b5c63;
					__this_01 = *(UnityEngine_Behaviour_o **)((longlong)pSVar12->m_Items + lVar19 + -0x20);
					if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
					UnityEngine_Behaviour__set_enabled(__this_01,false);
					pSVar12 = this->ExtraOutlineObjs;
					uVar16 = (ulonglong)(uVar15 + 1);
					lVar19 = lVar19 + 8;
				} while (pSVar12 != (SelectionOutlineObj_array *)0x0);
			}
		}
		goto LAB_1804b5c5d;
		while( true ) {
			iVar11 = pBVar5->Type;
			iVar11 = BuildingUtl__GetResourceCapacity(iVar11,(int)uVar16);
			if (iVar10 <= iVar11) goto LAB_1804b5adc;
			uVar15 = (int)uVar16 + 1;
			uVar16 = (ulonglong)uVar15;
			if (iVar3 < (int)uVar15) break;
	LAB_1804b5a40:
			pBVar5 = b->Inst;
			if (pBVar5 == (BuildingInst_o *)0x0) goto LAB_1804b5c5d;
		}
		goto LAB_1804b5b2e;
	LAB_1804b5adc:
		this->SetLvl(uVar16) /*virtual slot 5*/;
		goto LAB_1804b5b2e;
	joined_r0x0001804b5bea:
		if (pBVar14 == (BuildingAnimObj_array *)0x0) goto LAB_1804b5c5d;
		uVar15 = (uint)uVar17;
		if (*(int *)&pBVar14->max_length <= (int)uVar15) {
			return;
		}
		pBVar14 = this->Anims;
		if (pBVar14 == (BuildingAnimObj_array *)0x0) goto LAB_1804b5c5d;
		if (*(uint *)&pBVar14->max_length <= uVar15) {
	LAB_1804b5c63:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		plVar7 = *(longlong **)((longlong)pBVar14->m_Items + lVar18 + -0x20);
		if (plVar7 == (longlong *)0x0) goto LAB_1804b5c5d;
		(**(code **)(*plVar7 + 0x188))(plVar7,bVar9,*(undefined8 *)(*plVar7 + 400));
		pBVar14 = this->Anims;
		uVar17 = (ulonglong)(uVar15 + 1);
		lVar18 = lVar18 + 8;
		goto joined_r0x0001804b5bea;
		while( true ) {
			uVar15 = (int)uVar16 + 1;
			uVar16 = (ulonglong)uVar15;
			bVar9 = uVar15 == iVar3 + 1U;
			if ((int)(iVar3 + 1U) < (int)uVar15) break;
	LAB_1804b5aa3:
			if (bVar9) {
				(*(this->klass->vtable)._5_SetLvl.methodPtr)(this);
			}
			else {
				pBVar5 = b->Inst;
				if (pBVar5 == (BuildingInst_o *)0x0) goto LAB_1804b5c5d;
				iVar11 = pBVar5->Type;
				iVar11 = BuildingUtl__GetResourceCapacity(iVar11,(int)uVar16);
				if (iVar10 < iVar11) goto LAB_1804b5adc;
			}
		}
	LAB_1804b5b2e:
		pBVar14 = this->Anims;
		if (pBVar14 != (BuildingAnimObj_array *)0x0) {
			lVar19 = 0x20;
			uVar16 = uVar17;
			do {
				uVar15 = (uint)uVar16;
				if (*(int *)&pBVar14->max_length <= (int)uVar15) {
					pBVar5 = b->Inst;
					if (pBVar5 != (BuildingInst_o *)0x0) {
						iVar10 = pBVar5->Type;
						bVar9 = BuildingUtl__IsWorkstation(iVar10);
						if (!bVar9) {
							return;
						}
						pBVar5 = b->Inst;
						if (pBVar5 != (BuildingInst_o *)0x0) {
							if (pBVar5->WorkerChar < 0) {
								bVar9 = false;
							}
							else {
								bVar9 = (uint)pBVar5->WorkerChar < 0x1f;
							}
							pBVar14 = this->Anims;
							goto joined_r0x0001804b5bea;
						}
					}
					break;
				}
				pBVar14 = this->Anims;
				if (pBVar14 == (BuildingAnimObj_array *)0x0) break;
				if (*(uint *)&pBVar14->max_length <= uVar15) goto LAB_1804b5c63;
				plVar7 = *(longlong **)((longlong)pBVar14->m_Items + lVar19 + -0x20);
				if (plVar7 == (longlong *)0x0) break;
				(**(code **)(*plVar7 + 0x178))();
				pBVar14 = this->Anims;
				uVar16 = (ulonglong)(uVar15 + 1);
				lVar19 = lVar19 + 8;
			} while (pBVar14 != (BuildingAnimObj_array *)0x0);
		}
	LAB_1804b5c5d:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x4B5DD0 Offset: 0x4B51D0 VA: 0x1804B5DD0 Slot: 5
	public virtual void SetLvl(int lvl)
	{
		// Ghidra: void BuildingMeshObj__SetLvl(BuildingMeshObj_o *this, int32_t lvl, MethodInfo *method)
		UnityEngine_Mesh_array *pUVar1;
		UnityEngine_MeshFilter_o *pUVar2;
		SelectionOutlineObj_o *pSVar3;
		code *pcVar4;
		UnityEngine_Mesh_o *pUVar5;

		pUVar1 = this->LvlMeshes;
		this->_curLvl = lvl;
		if (pUVar1 != (UnityEngine_Mesh_array *)0x0) {
			if ((int)*(uint *)&pUVar1->max_length <= lvl) {
				return;
			}
			pUVar2 = this->BldFilt;
			if (*(uint *)&pUVar1->max_length <= (uint)lvl) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			if (pUVar2 != (UnityEngine_MeshFilter_o *)0x0) {
				UnityEngine_MeshFilter__set_sharedMesh(pUVar2,pUVar1->m_Items[lvl]);
				pUVar2 = this->BldFilt;
				pSVar3 = this->OutlineObj;
				if ((pUVar2 != (UnityEngine_MeshFilter_o *)0x0) && (pUVar5 = UnityEngine_MeshFilter__get_sharedMesh(pUVar2),pSVar3 != (SelectionOutlineObj_o *)0x0)) {
					pSVar3->Mesh = pUVar5;
					thunk_FUN_180331db0(&pSVar3->Mesh,pUVar5);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4B63F0 Offset: 0x4B57F0 VA: 0x1804B63F0
	public void SetVFXEnabled(bool isOn)
	{
		// Ghidra: void BuildingMeshObj__SetVFXEnabled(BuildingMeshObj_o *this, bool isOn, MethodInfo *method)
		uint uVar1;
		longlong lVar2;
		longlong lVar3;
		code *pcVar4;
		BuildingVFXSettings_array *pBVar5;
		UnityEngine_GameObject_o *pUVar6;
		uint uVar7;
		char cVar8;
		longlong lVar9;
		UnityEngine_Vector3_o UStack_28;

		uVar7 = 0;
		pBVar5 = this->VFX;
		if (pBVar5 != (BuildingVFXSettings_array *)0x0) {
			lVar9 = 0x20;
			do {
				if (*(int *)&pBVar5->max_length <= (int)uVar7) {
					return;
				}
				pBVar5 = this->VFX;
				if (pBVar5 == (BuildingVFXSettings_array *)0x0) break;
				if (*(uint *)&pBVar5->max_length <= uVar7) goto LAB_1804b65c6;
				lVar2 = *(longlong *)((longlong)pBVar5->m_Items + lVar9 + -0x20);
				if (isOn) {
					cVar8 = '\x01';
					if (lVar2 == 0) break;
				}
				else {
					if (lVar2 == 0) break;
					cVar8 = *(char *)(lVar2 + 0x10);
				}
				if ((*(UnityEngine_Component_o **)(lVar2 + 0x18) == (UnityEngine_Component_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject(*(UnityEngine_Component_o **)(lVar2 + 0x18)),pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(pUVar6,cVar8 != '\0');
				if (cVar8 != '\0') {
					lVar3 = *(longlong *)(lVar2 + 0x20);
					if (lVar3 == 0) break;
					if ((*(longlong *)(lVar3 + 0x18) != 0) && (this->_curLvl < *(int *)(lVar3 + 0x18))) {
						uVar1 = this->_curLvl;
						if (*(uint *)(lVar3 + 0x18) <= uVar1) goto LAB_1804b65c6;
						if (*(char *)((longlong)(int)uVar1 + 0x20 + lVar3) == '\0') {
							if ((*(UnityEngine_Component_o **)(lVar2 + 0x18) != (UnityEngine_Component_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject(*(UnityEngine_Component_o **)(lVar2 + 0x18)),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar6,false);
								goto LAB_1804b6590;
							}
							break;
						}
					}
					if ((*(UnityEngine_Component_o **)(lVar2 + 0x18) == (UnityEngine_Component_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject(*(UnityEngine_Component_o **)(lVar2 + 0x18)),pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar6,true);
					lVar3 = *(longlong *)(lVar2 + 0x28);
					if (lVar3 == 0) break;
					if ((*(longlong *)(lVar3 + 0x18) != 0) && (this->_curLvl < *(int *)(lVar3 + 0x18))) {
						uVar1 = this->_curLvl;
						if (*(uint *)(lVar3 + 0x18) <= uVar1) {
	LAB_1804b65c6:
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						lVar3 = lVar3 + (longlong)(int)uVar1 * 0xc;
						if (*(UnityEngine_Transform_o **)(lVar2 + 0x18) == (UnityEngine_Transform_o *)0x0) break;
						UStack_28._0_8_ = *(undefined8 *)(lVar3 + 0x20);
						UStack_28.z = *(float *)(lVar3 + 0x28);
						UnityEngine_Transform__set_localPosition(*(UnityEngine_Transform_o **)(lVar2 + 0x18),&UStack_28);
					}
				}
	LAB_1804b6590:
				pBVar5 = this->VFX;
				uVar7 = uVar7 + 1;
				lVar9 = lVar9 + 8;
			} while (pBVar5 != (BuildingVFXSettings_array *)0x0);
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4B55F0 Offset: 0x4B49F0 VA: 0x1804B55F0
	public float GetDefaultScale()
	{
		// Ghidra: float BuildingMeshObj__GetDefaultScale(BuildingMeshObj_o *this, MethodInfo *method)
		int32_t rt;
		UnityEngine_Object_o *x;
		bool bVar1;

		if (DAT_18344236c == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344236c = '\x01';
		}
		if (this->Type == 0x73) {
			return 1.08;
		}
		x = (UnityEngine_Object_o *)this->PlatformMesh;
		bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			rt = this->Type;
			bVar1 = BuildingUtl__IsResource(rt);
			if (!bVar1) {
				return 1.15;
			}
		}
		return 1.0;
	}

	// RVA: 0x4B5E50 Offset: 0x4B5250 VA: 0x1804B5E50
	public void SetMaterial(BuildingMatType mt)
	{
		// Ghidra: void BuildingMeshObj__SetMaterial(BuildingMeshObj_o *this, int32_t mt, MethodInfo *method)
		MatMgr_o *pMVar1;
		BuildingMatSet_array *pBVar2;
		UnityEngine_Material_array *pUVar3;
		BuildingMatSet_o *pBVar4;
		UnityEngine_Material_o *m;
		UnityEngine_Renderer_o *pUVar5;
		UnityEngine_Object_o *pUVar6;
		code *pcVar7;
		bool bVar8;
		UnityEngine_Material_o *pUVar9;
		UnityEngine_MeshRenderer_array *pUVar10;
		UnityEngine_Material_o *pUVar11;
		longlong lVar12;
		uint uVar13;
		SelectionOutlineObj_o *pSVar14;

		if (DAT_18344236d == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344236d = '\x01';
		}
		pMVar1 = MatMgr_TypeInfo->static_fields->I;
		if ((pMVar1 != (MatMgr_o *)0x0) && (pBVar2 = pMVar1->BldMatSets, pBVar2 != (BuildingMatSet_array *)0x0)) {
			uVar13 = this->BldMatIdx;
			if (uVar13 < *(uint *)&pBVar2->max_length) {
				if ((pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) || (pUVar3 = (pBVar2->m_Items[(int)uVar13]->fields).Mats,pUVar3 == (UnityEngine_Material_array *)0x0)) goto LAB_1804b626d;
				if ((uint)mt < *(uint *)&pUVar3->max_length) {
					pUVar11 = pUVar3->m_Items[mt];
					uVar13 = this->PlatformMatIdx;
					pBVar2 = (MatMgr_TypeInfo->static_fields->I->fields).BldMatSets;
					if (uVar13 < *(uint *)&pBVar2->max_length) {
						pBVar4 = pBVar2->m_Items[(int)uVar13];
						if ((pBVar4 != (BuildingMatSet_o *)0x0) && (pUVar3 = pBVar4->Mats, pUVar3 != (UnityEngine_Material_array *)0x0)) {
							if (*(uint *)&pUVar3->max_length <= (uint)mt) goto LAB_1804b6267;
							m = pUVar3->m_Items[mt];
							pUVar5 = (UnityEngine_Renderer_o *)this->BldMesh;
							if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
								pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar5);
								bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)pUVar11);
								if (!bVar8) {
									pUVar6 = (UnityEngine_Object_o *)this->PlatformMesh;
									bVar8 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
									if (!bVar8) {
										return;
									}
									pUVar5 = (UnityEngine_Renderer_o *)this->PlatformMesh;
									if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto LAB_1804b626d;
									pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar5);
									bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)m);
									if (!bVar8) {
										return;
									}
								}
								pUVar5 = (UnityEngine_Renderer_o *)this->BldMesh;
								if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
									UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,pUVar11);
									pUVar6 = (UnityEngine_Object_o *)this->PlatformMesh;
									bVar8 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
									if (bVar8) {
										pUVar5 = (UnityEngine_Renderer_o *)this->PlatformMesh;
										if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto LAB_1804b626d;
										UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,m);
									}
									pUVar10 = this->ExtraMesh;
									uVar13 = 0;
									if (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0) {
										lVar12 = 0x20;
										do {
											if (*(int *)&pUVar10->max_length <= (int)uVar13) {
												if ((mt == 0) || (mt == 7)) {
													pMVar1 = MatMgr_TypeInfo->static_fields->I;
													if ((pMVar1 == (MatMgr_o *)0x0) || (pBVar2 = pMVar1->BldMatSets,pBVar2 == (BuildingMatSet_array *)0x0)) break;
													uVar13 = this->BldMatIdx;
													if (*(uint *)&pBVar2->max_length <= uVar13) goto LAB_1804b6267;
													if (pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) break;
													pUVar11 = (pBVar2->m_Items[(int)uVar13]->fields).OverlayOutlineMaskMat;
													bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
													if (!bVar8) {
														return;
													}
													pSVar14 = this->OutlineObj;
													pMVar1 = MatMgr_TypeInfo->static_fields->I;
													if ((pMVar1 == (MatMgr_o *)0x0) || (pBVar2 = pMVar1->BldMatSets,pBVar2 == (BuildingMatSet_array *)0x0)) break;
													uVar13 = this->BldMatIdx;
													if (*(uint *)&pBVar2->max_length <= uVar13) goto LAB_1804b6267;
													if (pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) break;
													pUVar11 = (pBVar2->m_Items[(int)uVar13]->fields).OutlineMaskMat;
												}
												else {
													pMVar1 = MatMgr_TypeInfo->static_fields->I;
													if ((pMVar1 == (MatMgr_o *)0x0) || (pBVar2 = pMVar1->BldMatSets,pBVar2 == (BuildingMatSet_array *)0x0)) break;
													uVar13 = this->BldMatIdx;
													if (*(uint *)&pBVar2->max_length <= uVar13) goto LAB_1804b6267;
													if (pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) break;
													pUVar11 = (pBVar2->m_Items[(int)uVar13]->fields).OutlineMaskMat;
													bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
													if (!bVar8) {
														return;
													}
													pSVar14 = this->OutlineObj;
													pMVar1 = MatMgr_TypeInfo->static_fields->I;
													if ((pMVar1 == (MatMgr_o *)0x0) || (pBVar2 = pMVar1->BldMatSets,pBVar2 == (BuildingMatSet_array *)0x0)) break;
													uVar13 = this->BldMatIdx;
													if (*(uint *)&pBVar2->max_length <= uVar13) goto LAB_1804b6267;
													if (pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) break;
													pUVar11 = (pBVar2->m_Items[(int)uVar13]->fields).OverlayOutlineMaskMat;
												}
												if (pSVar14 != (SelectionOutlineObj_o *)0x0) {
													pSVar14->Material = pUVar11;
													thunk_FUN_180331db0(&pSVar14->Material);
													return;
												}
												break;
											}
											if (pUVar10 == (UnityEngine_MeshRenderer_array *)0x0) break;
											if (*(uint *)&pUVar10->max_length <= uVar13) goto LAB_1804b6267;
											pUVar5 = *(UnityEngine_Renderer_o **)((longlong)pUVar10->m_Items + lVar12 + -0x20);
											if (pUVar5 == (UnityEngine_Renderer_o *)0x0) break;
											UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,pUVar11);
											pUVar10 = this->ExtraMesh;
											uVar13 = uVar13 + 1;
											lVar12 = lVar12 + 8;
										} while (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0);
									}
								}
							}
						}
						goto LAB_1804b626d;
					}
				}
			}
	LAB_1804b6267:
			FUN_1802b5700();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
	LAB_1804b626d:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4B5D10 Offset: 0x4B5110 VA: 0x1804B5D10
	public void ResetMaterial()
	{
		// Ghidra: void BuildingMeshObj__ResetMaterial(BuildingMeshObj_o *this, MethodInfo *method)
		BuildingMeshObj__SetMaterial(this,0);
		return;
	}

	// RVA: 0x4B5D20 Offset: 0x4B5120 VA: 0x1804B5D20
	public void SetColor(Color c)
	{
		// Ghidra: void BuildingMeshObj__SetColor(BuildingMeshObj_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		UnityEngine_Renderer_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *pUVar3;
		UnityEngine_Color_o UStack_18;

		if (DAT_18344236e == '\0') {
			FUN_1802b54c0(&StringLiteral_13780/*"_Alpha"*/);
			FUN_1802b54c0(&StringLiteral_15271/*"_OverlayColor"*/);
			DAT_18344236e = '\x01';
		}
		pUVar1 = (UnityEngine_Renderer_o *)this->BldMesh;
		if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
			pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1);
			if (pUVar3 != (UnityEngine_Material_o *)0x0) {
				UStack_18.r = c->r;
				UStack_18.g = c->g;
				UStack_18.b = c->b;
				UStack_18.a = c->a;
				UnityEngine_Material__SetColor(pUVar3,"_OverlayColor",&UStack_18);
				pUVar1 = (UnityEngine_Renderer_o *)this->BldMesh;
				if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
					pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1);
					if (pUVar3 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__SetFloat(pUVar3,"_Alpha",c->a);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4B6280 Offset: 0x4B5680 VA: 0x1804B6280
	public void SetOutline(Color c)
	{
		// Ghidra: void BuildingMeshObj__SetOutline(BuildingMeshObj_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		SelectionOutlineObj_o *pSVar1;
		CamMgr_o *__this_00;
		UnityEngine_Component_o *__this_01;
		UnityEngine_Behaviour_o *__this_02;
		code *pcVar2;
		bool bVar3;
		SelectionOutlineObj_array *pSVar4;
		UnityEngine_GameObject_o *__this_03;
		uint uVar5;
		longlong lVar6;
		UnityEngine_Color_o UStack_18;

		if (DAT_18344236f == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344236f = '\x01';
		}
		pSVar1 = this->OutlineObj;
		if (pSVar1 != (SelectionOutlineObj_o *)0x0) {
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar1,true);
			__this_00 = CamMgr_TypeInfo->static_fields->I;
			if (__this_00 != (CamMgr_o *)0x0) {
				UStack_18.r = c->r;
				UStack_18.g = c->g;
				UStack_18.b = c->b;
				UStack_18.a = c->a;
				CamMgr__SetOutlineColor(__this_00,&UStack_18);
				pSVar1 = this->PlatformOutline;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					pSVar1 = this->PlatformOutline;
					if (pSVar1 == (SelectionOutlineObj_o *)0x0) goto LAB_1804b63da;
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar1,true);
				}
				pSVar4 = this->ExtraOutlineObjs;
				uVar5 = 0;
				if (pSVar4 != (SelectionOutlineObj_array *)0x0) {
					lVar6 = 0x20;
					do {
						if (*(int *)&pSVar4->max_length <= (int)uVar5) {
							return;
						}
						pSVar4 = this->ExtraOutlineObjs;
						if (pSVar4 == (SelectionOutlineObj_array *)0x0) break;
						if (*(uint *)&pSVar4->max_length <= uVar5) {
	LAB_1804b63e0:
							FUN_1802b5700();
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						__this_01 = *(UnityEngine_Component_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
						if ((__this_01 == (UnityEngine_Component_o *)0x0) || (__this_03 = UnityEngine_Component__get_gameObject(__this_01),__this_03 == (UnityEngine_GameObject_o *)0x0)) break;
						bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_03);
						if (bVar3) {
							pSVar4 = this->ExtraOutlineObjs;
							if (pSVar4 == (SelectionOutlineObj_array *)0x0) break;
							if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1804b63e0;
							__this_02 = *(UnityEngine_Behaviour_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
							if (__this_02 == (UnityEngine_Behaviour_o *)0x0) break;
							UnityEngine_Behaviour__set_enabled(__this_02,true);
						}
						pSVar4 = this->ExtraOutlineObjs;
						uVar5 = uVar5 + 1;
						lVar6 = lVar6 + 8;
					} while (pSVar4 != (SelectionOutlineObj_array *)0x0);
				}
			}
		}
	LAB_1804b63da:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4B54C0 Offset: 0x4B48C0 VA: 0x1804B54C0
	public void ClearOutline()
	{
		// Ghidra: void BuildingMeshObj__ClearOutline(BuildingMeshObj_o *this, MethodInfo *method)
		SelectionOutlineObj_o *pSVar1;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		code *pcVar2;
		bool bVar3;
		SelectionOutlineObj_array *pSVar4;
		UnityEngine_GameObject_o *__this_02;
		uint uVar5;
		longlong lVar6;

		if (DAT_183442370 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442370 = '\x01';
		}
		pSVar1 = this->OutlineObj;
		if (pSVar1 != (SelectionOutlineObj_o *)0x0) {
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar1,false);
			pSVar1 = this->PlatformOutline;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pSVar1 = this->PlatformOutline;
				if (pSVar1 == (SelectionOutlineObj_o *)0x0) goto LAB_1804b55dd;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar1,false);
			}
			pSVar4 = this->ExtraOutlineObjs;
			uVar5 = 0;
			if (pSVar4 != (SelectionOutlineObj_array *)0x0) {
				lVar6 = 0x20;
				do {
					if (*(int *)&pSVar4->max_length <= (int)uVar5) {
						return;
					}
					pSVar4 = this->ExtraOutlineObjs;
					if (pSVar4 == (SelectionOutlineObj_array *)0x0) break;
					if (*(uint *)&pSVar4->max_length <= uVar5) {
	LAB_1804b55e3:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					__this_00 = *(UnityEngine_Component_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
					if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject(__this_00),__this_02 == (UnityEngine_GameObject_o *)0x0)) break;
					bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
					if (bVar3) {
						pSVar4 = this->ExtraOutlineObjs;
						if (pSVar4 == (SelectionOutlineObj_array *)0x0) break;
						if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1804b55e3;
						__this_01 = *(UnityEngine_Behaviour_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
						if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
						UnityEngine_Behaviour__set_enabled(__this_01,false);
					}
					pSVar4 = this->ExtraOutlineObjs;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
				} while (pSVar4 != (SelectionOutlineObj_array *)0x0);
			}
		}
	LAB_1804b55dd:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4B53A0 Offset: 0x4B47A0 VA: 0x1804B53A0
	public void AnimateSurroundings(float startScale, float tgtScale)
	{
		// Ghidra: void BuildingMeshObj__AnimateSurroundings(BuildingMeshObj_o *this, float startScale, float tgtScale, MethodInfo *method)
		UnityEngine_Transform_o *x;
		bool bVar1;
		MEC_CoroutineHandle_o MVar2;
		Il2CppObject *msg;

		if (DAT_183442371 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442371 = '\x01';
		}
		x = this->WrapperGroundSurrounding;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			MVar2._id = (MEC_CoroutineHandle_Fields)this->_surroundingAnim._id;
			MEC_Timing__KillCoroutines(MVar2);
			if (DAT_183442372 == '\0') {
				FUN_1802b54c0(&BuildingMeshObj_<_AnimateSurroundings>d__29_TypeInfo);
				DAT_183442372 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(BuildingMeshObj_<_AnimateSurroundings>d__29_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			*(float *)&msg[2].klass = startScale;
			*(float *)((longlong)&msg[2].klass + 4) = tgtScale;
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_surroundingAnim._id = (int32_t)MVar2._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(BuildingMeshObj.<_AnimateSurroundings>d__29))]
	// RVA: 0x4B65D0 Offset: 0x4B59D0 VA: 0x1804B65D0
	public IEnumerator<float> _AnimateSurroundings(float startScale, float tgtScale)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BuildingMeshObj___AnimateSurroundings(BuildingMeshObj_o *this, float startScale, float tgtScale, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442372 == '\0') {
			FUN_1802b54c0(&BuildingMeshObj_<_AnimateSurroundings>d__29_TypeInfo);
			DAT_183442372 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BuildingMeshObj_<_AnimateSurroundings>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = startScale;
		*(float *)((longlong)&msg[2].klass + 4) = tgtScale;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4B5C70 Offset: 0x4B5070 VA: 0x1804B5C70
	public void OnWorkerAssigned(bool isAssigned)
	{
		// Ghidra: void BuildingMeshObj__OnWorkerAssigned(BuildingMeshObj_o *this, bool isAssigned, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		BuildingAnimObj_array *pBVar3;
		uint uVar4;
		longlong lVar5;

		pBVar3 = this->Anims;
		uVar4 = 0;
		if (pBVar3 != (BuildingAnimObj_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pBVar3->max_length <= (int)uVar4) {
					return;
				}
				if (pBVar3 == (BuildingAnimObj_array *)0x0) break;
				if (*(uint *)&pBVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)((longlong)pBVar3->m_Items + lVar5 + -0x20);
				if (plVar1 == (longlong *)0x0) break;
				(**(code **)(*plVar1 + 0x188))(plVar1,isAssigned,*(undefined8 *)(*plVar1 + 400));
				pBVar3 = this->Anims;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pBVar3 != (BuildingAnimObj_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BuildingMeshObj.<_AnimateSurroundings>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 850
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BuildingMeshObj <>4__this; // 0x18
	public float startScale; // 0x20
	public float tgtScale; // 0x24
	private float <startTime>5__2; // 0x28
	private float <len>5__3; // 0x2C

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

	// RVA: 0x4BF9B0 Offset: 0x4BEDB0 VA: 0x1804BF9B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BuildingMeshObj_<_AnimateSurroundings>d__29__MoveNext(BuildingMeshObj___AnimateSurroundings_d__29_o *this, MethodInfo *method)
		int iVar1;
		BuildingMeshObj_o *pBVar2;
		TimeMgr_o *pTVar3;
		UnityEngine_Transform_o *pUVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar6;
		code *pcVar7;
		undefined uVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183442373 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442373 = '\x01';
		}
		iVar1 = this->__1__state;
		pBVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1804bfc21;
			this->_startTime_5__2 = pTVar3->_gameTime;
			this->_len_5__3 = 0.25;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar9 = this->_len_5__3;
			if (fVar9 <= pTVar3->_gameTime - this->_startTime_5__2) {
				if (pBVar2 != (BuildingMeshObj_o *)0x0) {
					pUVar4 = pBVar2->WrapperGroundSurrounding;
					fVar9 = this->tgtScale;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_38[0].x = (pUVar6->oneVector).x;
					aUStack_38[0].y = (pUVar6->oneVector).y;
					fVar10 = (float)aUStack_38[0]._0_8_;
					aUStack_38[0].z = (pUVar6->oneVector).z * fVar9;
					if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
						aUStack_38[0].y = SUB84(aUStack_38[0]._0_8_,4) * fVar9;
						aUStack_38[0].x = fVar10 * fVar9;
						UnityEngine_Transform__set_localScale(pUVar4,aUStack_38);
						return false;
					}
				}
			}
			else if (pBVar2 != (BuildingMeshObj_o *)0x0) {
				pUVar4 = pBVar2->WrapperGroundSurrounding;
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar5 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar5->CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar10 = this->tgtScale;
					fVar11 = this->startScale;
					fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_00,(pTVar3->_gameTime - this->_startTime_5__2) / fVar9);
					if (fVar9 < 0.0) {
						fVar9 = 0.0;
					}
					else if (1.0 < fVar9) {
						fVar9 = 1.0;
					}
					fVar11 = (fVar10 - fVar11) * fVar9 + fVar11;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_38[0].x = (pUVar6->oneVector).x;
					aUStack_38[0].y = (pUVar6->oneVector).y;
					fVar9 = (float)aUStack_38[0]._0_8_;
					aUStack_38[0].z = (pUVar6->oneVector).z * fVar11;
					if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
						aUStack_38[0].y = SUB84(aUStack_38[0]._0_8_,4) * fVar11;
						aUStack_38[0].x = fVar9 * fVar11;
						UnityEngine_Transform__set_localScale(pUVar4,aUStack_38);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_1804bfc21:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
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
	// RVA: 0x4BFC30 Offset: 0x4BF030 VA: 0x1804BFC30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BuildingMeshObj_<_AnimateSurroundings>d__29__System_Collections_IEnumerator_Reset(BuildingMeshObj___AnimateSurroundings_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BuildingMeshObj_<_AnimateSurroundings>d__29_System_Collections_IEnumerator_Reset__);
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
