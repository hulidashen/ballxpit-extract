// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjQuartet（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjQuartet : GridPieceObj // TypeDefIndex: 665
{
	// Fields
	public static GridPieceObjQuartet I; // 0x0
	public GridPieceObjQuartetMember[] Members; // 0x1A0
	public int NumAlive; // 0x1A8

	// Methods

	// RVA: 0x43BBE0 Offset: 0x43AFE0 VA: 0x18043BBE0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjQuartet__Init(GridPieceObjQuartet_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_Quaternion_StaticFields *pUVar1;
		GridMgr_o *pGVar2;
		PickupMgr_o *__this_00;
		CamMgr_o *__this_01;
		GridPieceObjQuartetMember_array *pGVar3;
		UnityEngine_Component_o *__this_02;
		code *pcVar4;
		UnityEngine_Transform_o *pUVar5;
		GridPieceObjQuartetMember_array *pGVar6;
		longlong lVar7;
		uint uVar8;
		float fVar9;
		UnityEngine_Quaternion_o aUStack_68 [6];

		if (DAT_18344208b == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			DAT_18344208b = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjQuartet_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjQuartet_TypeInfo->static_fields);
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441ca0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
			DAT_183441ca0 = '\x01';
		}
		pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
		if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
			aUStack_68[0].x = (pUVar1->identityQuaternion).x;
			aUStack_68[0].y = (pUVar1->identityQuaternion).y;
			aUStack_68[0].z = (pUVar1->identityQuaternion).z;
			aUStack_68[0].w = (pUVar1->identityQuaternion).w;
			UnityEngine_Transform__set_localRotation(pUVar5,aUStack_68);
			pGVar2 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar2 != (GridMgr_o *)0x0) {
				uVar8 = 0;
				pGVar2->_scrollSpeedMult = 0.0;
				__this_00 = PickupMgr_TypeInfo->static_fields->I;
				__this_01 = CamMgr_TypeInfo->static_fields->I;
				if ((__this_01 != (CamMgr_o *)0x0) && (fVar9 = CamMgr__GetMinY(__this_01), __this_00 != (PickupMgr_o *)0x0)) {
					PickupMgr__PickUpAllPickupsAboveY(__this_00,fVar9);
					pGVar6 = this->Members;
					if (pGVar6 != (GridPieceObjQuartetMember_array *)0x0) {
						this->NumAlive = *(int32_t *)&pGVar6->max_length;
						pGVar6 = this->Members;
						if (pGVar6 != (GridPieceObjQuartetMember_array *)0x0) {
							lVar7 = 0x20;
							do {
								if (*(int *)&pGVar6->max_length <= (int)uVar8) {
									return;
								}
								pGVar6 = this->Members;
								if (pGVar6 == (GridPieceObjQuartetMember_array *)0x0) break;
								pGVar3 = this->Members;
								fVar9 = (float)uVar8 / (float)(*(int *)&pGVar6->max_length + -1);
								if (*(uint *)&pGVar3->max_length <= uVar8) {
									FUN_1802b5700();
									pcVar4 = (code *)swi(3);
									(*pcVar4)();
									return;
								}
								__this_02 = *(UnityEngine_Component_o **)((longlong)pGVar3->m_Items + lVar7 + -0x20);
								if (__this_02 == (UnityEngine_Component_o *)0x0) break;
								pUVar5 = UnityEngine_Component__get_transform(__this_02);
								if (fVar9 < 0.0) {
									fVar9 = 0.0;
								}
								else if (1.0 < fVar9) {
									fVar9 = 1.0;
								}
								if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
								aUStack_68[0].z = 0.0;
								aUStack_68[0]._0_8_ = ZEXT48((uint)(fVar9 * 6.0 - 3.0));
								UnityEngine_Transform__set_localPosition(pUVar5,(UnityEngine_Vector3_o *)aUStack_68);
								pGVar6 = this->Members;
								uVar8 = uVar8 + 1;
								lVar7 = lVar7 + 8;
							} while (pGVar6 != (GridPieceObjQuartetMember_array *)0x0);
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

	[IteratorStateMachine(typeof(GridPieceObjQuartet.<_AnimateEntry>d__4))]
	// RVA: 0x43BF00 Offset: 0x43B300 VA: 0x18043BF00 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjQuartet___AnimateEntry(GridPieceObjQuartet_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344208c == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartet_<_AnimateEntry>d__4_TypeInfo);
			DAT_18344208c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartet_<_AnimateEntry>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x43BEB0 Offset: 0x43B2B0 VA: 0x18043BEB0 Slot: 17
	public override void OnChildDied(SubGridPieceObj child)
	{
		// Ghidra: void GridPieceObjQuartet__OnChildDied(GridPieceObjQuartet_o *this, SubGridPieceObj_o *child, MethodInfo *method)
		int32_t *piVar1;
		GridPieceInst_o *__this_00;
		code *pcVar2;
		int iVar3;

		iVar3 = this->GetNumActiveChildren() /*virtual slot 16*/;
		if (iVar3 < 1) {
			__this_00 = this->super.Inst;
			if (__this_00 == (GridPieceInst_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			GridPieceInst__InstantKill(__this_00,true);
		}
		piVar1 = &this->NumAlive;
		*piVar1 = *piVar1 + -1;
		return;
	}

	// RVA: 0x43BB00 Offset: 0x43AF00 VA: 0x18043BB00 Slot: 79
	public override float GetHealthPct()
	{
		// Ghidra: float GridPieceObjQuartet__GetHealthPct__ICF2(GridPieceObjQuartet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		SubGridPieceObj_array *pSVar1;
		longlong lVar2;
		longlong *plVar3;
		code *pcVar4;
		SubGridPieceObj_array *pSVar5;
		longlong lVar6;
		uint uVar7;
		float fVar8;
		float fVar9;

		uVar7 = 0;
		fVar9 = 0.0;
		pSVar5 = this->super.Children;
		if (pSVar5 != (SubGridPieceObj_array *)0x0) {
			lVar6 = 0x20;
			do {
				pSVar1 = this->super.Children;
				if (*(int *)&pSVar5->max_length <= (int)uVar7) {
					if (pSVar1 != (SubGridPieceObj_array *)0x0) {
						return fVar9 / (float)*(int *)&pSVar1->max_length;
					}
					break;
				}
				if (pSVar1 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar1->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					fVar9 = (float)(*pcVar4)();
					return fVar9;
				}
				lVar2 = *(longlong *)((longlong)pSVar1->m_Items + lVar6 + -0x20);
				if (lVar2 == 0) break;
				if ((*(longlong *)(lVar2 + 0x68) != 0) && (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
					plVar3 = *(longlong **)((longlong)(this->super.Children)->m_Items + lVar6 + -0x20);
					lVar2 = *plVar3;
					fVar8 = (float)(**(code **)(lVar2 + 0x628))(plVar3,*(undefined8 *)(lVar2 + 0x630));
					fVar9 = fVar9 + fVar8;
				}
				pSVar5 = this->super.Children;
				uVar7 = uVar7 + 1;
				lVar6 = lVar6 + 8;
			} while (pSVar5 != (SubGridPieceObj_array *)0x0);
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		fVar9 = (float)(*pcVar4)();
		return fVar9;
	}

	// RVA: 0x411780 Offset: 0x410B80 VA: 0x180411780
	public void .ctor()
	{
		// Ghidra: void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjQuartet.<_AnimateEntry>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 664
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjQuartet <>4__this; // 0x18
	private Vector3 <tgtPos>5__2; // 0x20
	private bool <playedMusic>5__3; // 0x2C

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

	// RVA: 0x43E160 Offset: 0x43D560 VA: 0x18043E160 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjQuartet_<_AnimateEntry>d__4__MoveNext(GridPieceObjQuartet___AnimateEntry_d__4_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		int iVar2;
		GridPieceObjQuartet_o *__this_00;
		GridPieceObjQuartetMember_array *pGVar3;
		GridPieceObjQuartetMember_o *__this_01;
		GridPieceInst_o *pGVar4;
		void *pvVar5;
		AudioMgr_o *__this_02;
		UnityEngine_Behaviour_o *pUVar6;
		SubGridPieceObj_array *pSVar7;
		longlong lVar8;
		InGameUI_o *__this_03;
		UnityEngine_Animator_o *pUVar9;
		GridMgr_o *__this_04;
		code *pcVar10;
		undefined8 uVar11;
		undefined uVar12;
		MEC_CoroutineHandle_Fields MVar13;
		Il2CppObject *msg;
		UnityEngine_Transform_o *pUVar14;
		UnityEngine_Vector3_o *pUVar15;
		uint uVar16;
		uint uVar17;
		longlong lVar18;
		longlong lVar19;
		float fVar20;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [4];

		if (DAT_18344208d == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10095/*"event:/music/Alleys_Boss"*/);
			DAT_18344208d = '\x01';
		}
		iVar2 = this->__1__state;
		uVar16 = 0;
		__this_00 = this->__4__this;
		lVar18 = 0x20;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((__this_00 != (GridPieceObjQuartet_o *)0x0) && (pGVar4 = __this_00->super.Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
				GridPieceInst__SetState(pGVar4,4);
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
					pUVar15 = UnityEngine_Transform__get_position(&UStack_58,pUVar14);
					aUStack_48[0].x = pUVar15->x;
					aUStack_48[0].y = pUVar15->y;
					fVar20 = pUVar15->z;
					uVar11 = CONCAT44(SUB84(aUStack_48[0]._0_8_,4) + 3.0,(float)aUStack_48[0]._0_8_ + 0.0);
					this->_tgtPos_5__2.x = (float)(int)uVar11;
					this->_tgtPos_5__2.y = (float)(int)((ulonglong)uVar11 >> 0x20);
					this->_tgtPos_5__2.z = fVar20 + 0.0;
					pUVar6 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
					if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
						UnityEngine_Behaviour__set_enabled(pUVar6,true);
						uVar17 = 0;
						lVar19 = 0x20;
						while (pSVar7 = __this_00->super.Children, pSVar7 != (SubGridPieceObj_array *)0x0) {
							if (*(int *)&pSVar7->max_length <= (int)uVar17) {
								aUStack_48[0].x = this->_tgtPos_5__2.x;
								aUStack_48[0].y = this->_tgtPos_5__2.y;
								UStack_58.z = this->_tgtPos_5__2.z + 0.0;
								UStack_58.y = SUB84(aUStack_48[0]._0_8_,4) + 15.0;
								UStack_58.x = (float)aUStack_48[0]._0_8_ + 0.0;
								GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_58);
								this->_playedMusic_5__3 = false;
								__this_03 = InGameUI_TypeInfo->static_fields->I;
								if (__this_03 != (InGameUI_o *)0x0) {
									InGameUI__ActivateBossBar(__this_03,(GridPieceObj_o *)__this_00);
									uVar17 = 0;
									lVar19 = 0x20;
									goto LAB_18043e640;
								}
								break;
							}
							if (*(uint *)&pSVar7->max_length <= uVar17) goto LAB_18043e7bb;
							lVar8 = *(longlong *)((longlong)pSVar7->m_Items + lVar19 + -0x20);
							if ((lVar8 == 0) || (pUVar6 = *(UnityEngine_Behaviour_o **)(lVar8 + 0x88),pUVar6 == (UnityEngine_Behaviour_o *)0x0)) break;
							UnityEngine_Behaviour__set_enabled(pUVar6,true);
							uVar17 = uVar17 + 1;
							lVar19 = lVar19 + 8;
						}
					}
				}
			}
		}
		else if (iVar2 == 1) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjQuartet_o *)0x0) {
	LAB_18043e380:
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
					pUVar15 = UnityEngine_Transform__get_position(aUStack_48,pUVar14);
					fVar20 = pUVar15->y;
					pfVar1 = &this->_tgtPos_5__2.y;
					if (fVar20 < *pfVar1 || fVar20 == *pfVar1) {
						UStack_58.x = this->_tgtPos_5__2.x;
						UStack_58.y = this->_tgtPos_5__2.y;
						UStack_58.z = this->_tgtPos_5__2.z;
						GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_58);
						while (pGVar3 = __this_00->Members,pGVar3 != (GridPieceObjQuartetMember_array *)0x0) {
							if (*(int *)&pGVar3->max_length <= (int)uVar16) {
								__this_04 = GridMgr_TypeInfo->static_fields->I;
								if (__this_04 != (GridMgr_o *)0x0) {
									fVar20 = GridMgr__WaitForTurns(__this_04,0.5);
									this->__2__current = fVar20;
									this->__1__state = 2;
									return (bool)1;
								}
								break;
							}
							if (*(uint *)&pGVar3->max_length <= uVar16) goto LAB_18043e7bb;
							lVar19 = *(longlong *)((longlong)pGVar3->m_Items + lVar18 + -0x20);
							if (lVar19 == 0) break;
							if (DAT_183442090 == '\0') {
								FUN_1802b54c0(&StringLiteral_10941/*"IsWalking"*/);
								DAT_183442090 = '\x01';
							}
							lVar19 = *(longlong *)(lVar19 + 0x80);
							if ((lVar19 == 0) || (pUVar9 = *(UnityEngine_Animator_o **)(lVar19 + 0x48),pUVar9 == (UnityEngine_Animator_o *)0x0)) break;
							UnityEngine_Animator__SetBool(pUVar9,"IsWalking",false);
							uVar16 = uVar16 + 1;
							lVar18 = lVar18 + 8;
						}
					}
					else {
						fVar20 = UnityEngine_Time__get_deltaTime();
						pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
							pUVar15 = UnityEngine_Transform__get_position(aUStack_48,pUVar14);
							uVar11._0_4_ = pUVar15->x;
							uVar11._4_4_ = pUVar15->y;
							UStack_58.z = pUVar15->z;
							UStack_58.x = (float)uVar11;
							fVar20 = (float)((ulonglong)uVar11 >> 0x20) - (fVar20 + fVar20);
							UStack_58.y = fVar20;
							GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_58);
							if ((this->_playedMusic_5__3 == false) && (fVar20 <= this->_tgtPos_5__2.y + 5.0)) {
								__this_02 = AudioMgr_TypeInfo->static_fields->I;
								if (__this_02 == (AudioMgr_o *)0x0) goto LAB_18043e7b5;
								AudioMgr__PlayMusic(__this_02,"event:/music/Alleys_Boss");
								this->_playedMusic_5__3 = true;
							}
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
		else {
			if (iVar2 != 2) {
				return false;
			}
			this->__1__state = -1;
			uVar16 = 0;
			if (__this_00 != (GridPieceObjQuartet_o *)0x0) {
				lVar19 = 0x20;
				while (pGVar3 = __this_00->Members, pGVar3 != (GridPieceObjQuartetMember_array *)0x0) {
					if (*(int *)&pGVar3->max_length <= (int)uVar16) {
						pGVar4 = __this_00->super.Inst;
						if (pGVar4 != (GridPieceInst_o *)0x0) {
							GridPieceInst__SetState(pGVar4,0);
							uVar16 = 0;
							goto LAB_18043e280;
						}
						break;
					}
					if (*(uint *)&pGVar3->max_length <= uVar16) goto LAB_18043e7bb;
					__this_01 = *(GridPieceObjQuartetMember_o **)((longlong)pGVar3->m_Items + lVar19 + -0x20);
					if (__this_01 == (GridPieceObjQuartetMember_o *)0x0) break;
					GridPieceObjQuartetMember__SetInvisible(__this_01,true);
					uVar16 = uVar16 + 1;
					lVar19 = lVar19 + 8;
				}
			}
		}
	LAB_18043e7b5:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar12 = (*pcVar10)();
		return (bool)uVar12;
	LAB_18043e640:
		pGVar3 = __this_00->Members;
		if (pGVar3 == (GridPieceObjQuartetMember_array *)0x0) goto LAB_18043e7b5;
		if (*(int *)&pGVar3->max_length <= (int)uVar17) goto LAB_18043e380;
		if (*(uint *)&pGVar3->max_length <= uVar17) goto LAB_18043e7bb;
		lVar8 = *(longlong *)((longlong)pGVar3->m_Items + lVar19 + -0x20);
		if (lVar8 == 0) goto LAB_18043e7b5;
		if (DAT_183442090 == '\0') {
			FUN_1802b54c0(&StringLiteral_10941/*"IsWalking"*/);
			DAT_183442090 = '\x01';
		}
		lVar8 = *(longlong *)(lVar8 + 0x80);
		if ((lVar8 == 0) || (pUVar9 = *(UnityEngine_Animator_o **)(lVar8 + 0x48), pUVar9 == (UnityEngine_Animator_o *)0x0)) goto LAB_18043e7b5;
		UnityEngine_Animator__SetBool(pUVar9,"IsWalking",true);
		uVar17 = uVar17 + 1;
		lVar19 = lVar19 + 8;
		goto LAB_18043e640;
	LAB_18043e280:
		pGVar3 = __this_00->Members;
		if (pGVar3 == (GridPieceObjQuartetMember_array *)0x0) goto LAB_18043e7b5;
		if (*(int *)&pGVar3->max_length <= (int)uVar16) {
			return (bool)0;
		}
		if (*(uint *)&pGVar3->max_length <= uVar16) {
	LAB_18043e7bb:
			FUN_1802b5700();
			pcVar10 = (code *)swi(3);
			uVar12 = (*pcVar10)();
			return (bool)uVar12;
		}
		pvVar5 = *(void **)((longlong)pGVar3->m_Items + lVar18 + -0x20);
		if (pvVar5 == (void *)0x0) goto LAB_18043e7b5;
		if (DAT_183442096 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442096 = '\x01';
		}
		MVar13._id = ((MEC_CoroutineHandle_Fields *)((longlong)pvVar5 + 0x1d8))->_id;
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)MVar13._id);
		*(undefined4 *)((longlong)pvVar5 + 0x1c0) = 0;
		if (DAT_183442097 == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
			DAT_183442097 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = pvVar5;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar13._id = (int32_t)MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		uVar16 = uVar16 + 1;
		((MEC_CoroutineHandle_Fields *)((longlong)pvVar5 + 0x1d8))->_id = MVar13._id;
		lVar18 = lVar18 + 8;
		goto LAB_18043e280;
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
	// RVA: 0x43E7D0 Offset: 0x43DBD0 VA: 0x18043E7D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjQuartet_<_AnimateEntry>d__4__System_Collections_IEnumerator_Reset(GridPieceObjQuartet___AnimateEntry_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjQuartet_<_AnimateEntry>d__4_System_Collections_IEnumerator_Reset__);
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
