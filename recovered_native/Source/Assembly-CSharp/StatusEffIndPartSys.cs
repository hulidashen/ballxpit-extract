// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffIndPartSys（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffIndPartSys : StatusEffInd // TypeDefIndex: 478
{
	// Fields
	public PartSys Sys; // 0x38
	public PartSys[] ExtraParts; // 0x40
	public bool IsOnLightLayer; // 0x48
	public bool WaitForPartSysToRemove; // 0x49

	// Methods

	// RVA: 0x3CAD70 Offset: 0x3CA170 VA: 0x1803CAD70 Slot: 4
	public override void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffIndPartSys__Init(StatusEffIndPartSys_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method)
		PartSys_o *pPVar1;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_ParticleSystem_o *pUVar2;
		longlong lVar3;
		EnemyMeshController_o *pEVar4;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar5;
		UnityEngine_Object_o *x;
		ColMgr_o *__this_01;
		code *pcVar6;
		bool bVar7;
		int32_t iVar8;
		PartSys_array *pPVar9;
		UnityEngine_GameObject_o *__this_02;
		uint uVar10;
		uint uVar11;
		longlong lVar12;
		longlong lVar13;
		UnityEngine_ParticleSystem_o *pUStackX_8;
		UnityEngine_Vector3_o UStack_28;

		if (DAT_183441e1a == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441e1a = '\x01';
		}
		uVar11 = 0;
		pUStackX_8 = (UnityEngine_ParticleSystem_o *)0x0;
		StatusEffInd__Init((StatusEffInd_o *)this,p,ef);
		pPVar1 = this->Sys;
		if (((pPVar1 != (PartSys_o *)0x0) && (__this_00 = (UnityEngine_Renderer_o *)pPVar1->Rend, p != (GridPieceObj_o *)0x0)) && (iVar8 = GridPieceObj__GetFXSortLayer(p),__this_00 != (UnityEngine_Renderer_o *)0x0)) {
			UnityEngine_Renderer__set_sortingLayerID(__this_00,iVar8);
			pPVar1 = this->Sys;
			if ((pPVar1 != (PartSys_o *)0x0) && (pUVar2 = pPVar1->Sys, pUVar2 != (UnityEngine_ParticleSystem_o *)0x0)) {
				UnityEngine_ParticleSystem__Clear(pUVar2);
				pPVar9 = this->ExtraParts;
				if (pPVar9 != (PartSys_array *)0x0) {
					lVar12 = 0x20;
					lVar13 = 0x20;
					uVar10 = uVar11;
					while ((int)uVar10 < *(int *)&pPVar9->max_length) {
						if (pPVar9 == (PartSys_array *)0x0) goto LAB_1803cb122;
						if (*(uint *)&pPVar9->max_length <= uVar10) goto LAB_1803cb128;
						lVar3 = *(longlong *)((longlong)pPVar9->m_Items + lVar13 + -0x20);
						if ((lVar3 == 0) || (pUVar2 = *(UnityEngine_ParticleSystem_o **)(lVar3 + 0x28),pUVar2 == (UnityEngine_ParticleSystem_o *)0x0)) goto LAB_1803cb122;
						UnityEngine_ParticleSystem__Clear(pUVar2);
						pPVar9 = this->ExtraParts;
						uVar10 = uVar10 + 1;
						lVar13 = lVar13 + 8;
						if (pPVar9 == (PartSys_array *)0x0) goto LAB_1803cb122;
					}
					if (this->super.Type == 5) {
						pPVar1 = this->Sys;
						if (pPVar1 == (PartSys_o *)0x0) goto LAB_1803cb122;
						pUStackX_8 = pPVar1->_shape.m_ParticleSystem;
						UStack_28.z = 1.0;
						UStack_28.y = 0.1;
						UStack_28.x = p->_size.x - 0.5;
						UnityEngine_ParticleSystem_ShapeModule__set_scale((UnityEngine_ParticleSystem_ShapeModule_o)&pUStackX_8,&UStack_28);
					}
					else if (this->super.Type == 0x16) {
						pEVar4 = p->MeshController;
						if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_1803cb122;
						pFVar5 = pEVar4->GPUAnimator;
						bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar5,(UnityEngine_Object_o *)0x0);
						if (bVar7) {
							pEVar4 = p->MeshController;
							if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pFVar5 = pEVar4->GPUAnimator,pFVar5 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) goto LAB_1803cb122;
							bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pFVar5);
							if (bVar7) {
								pEVar4 = p->MeshController;
								if (((pEVar4 != (EnemyMeshController_o *)0x0) && (pFVar5 = pEVar4->GPUAnimator,pFVar5 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) && (pPVar1 = this->Sys, pPVar1 != (PartSys_o *)0x0)) {
									pPVar1->EmitFromMeshRenderer(pFVar5->super.meshRenderer,0) /*virtual slot 14*/;
									goto LAB_1803cb027;
								}
								goto LAB_1803cb122;
							}
						}
						pEVar4 = p->MeshController;
						if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_1803cb122;
						x = (UnityEngine_Object_o *)pEVar4->RendPlatform;
						bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
						if (bVar7) {
							pEVar4 = p->MeshController;
							if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pPVar1 = this->Sys, pPVar1 == (PartSys_o *)0x0)) goto LAB_1803cb122;
							pPVar1->EmitFromMeshRenderer(pEVar4->RendPlatform,0) /*virtual slot 14*/;
						}
					}
	LAB_1803cb027:
					pPVar1 = this->Sys;
					if ((pPVar1 != (PartSys_o *)0x0) && (pUVar2 = pPVar1->Sys, pUVar2 != (UnityEngine_ParticleSystem_o *)0x0)) {
						UnityEngine_ParticleSystem__Play(pUVar2);
						pPVar9 = this->ExtraParts;
						if (pPVar9 != (PartSys_array *)0x0) goto LAB_1803cb060;
					}
				}
			}
		}
	LAB_1803cb122:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	LAB_1803cb060:
		if (*(int *)&pPVar9->max_length <= (int)uVar11) {
			if (this->IsOnLightLayer != false) {
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				__this_01 = ColMgr_TypeInfo->static_fields->I;
				if ((__this_01 == (ColMgr_o *)0x0) || (iVar8 = ColMgr__GetGameLayer(__this_01,6),__this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803cb122;
				UnityEngine_GameObject__set_layer(__this_02,iVar8);
			}
			return;
		}
		if (pPVar9 == (PartSys_array *)0x0) goto LAB_1803cb122;
		if (*(uint *)&pPVar9->max_length <= uVar11) {
	LAB_1803cb128:
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		lVar13 = *(longlong *)((longlong)pPVar9->m_Items + lVar12 + -0x20);
		if ((lVar13 == 0) || (pUVar2 = *(UnityEngine_ParticleSystem_o **)(lVar13 + 0x28),pUVar2 == (UnityEngine_ParticleSystem_o *)0x0)) goto LAB_1803cb122;
		UnityEngine_ParticleSystem__Play(pUVar2);
		pPVar9 = this->ExtraParts;
		uVar11 = uVar11 + 1;
		lVar12 = lVar12 + 8;
		if (pPVar9 == (PartSys_array *)0x0) goto LAB_1803cb122;
		goto LAB_1803cb060;
	}

	[IteratorStateMachine(typeof(StatusEffIndPartSys.<_DetachAndRemove>d__5))]
	// RVA: 0x3CB1D0 Offset: 0x3CA5D0 VA: 0x1803CB1D0 Slot: 8
	protected override IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffIndPartSys___DetachAndRemove(StatusEffIndPartSys_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e1b == '\0') {
			FUN_1802b54c0(&StatusEffIndPartSys_<_DetachAndRemove>d__5_TypeInfo);
			DAT_183441e1b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndPartSys_<_DetachAndRemove>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3CB130 Offset: 0x3CA530 VA: 0x1803CB130 Slot: 9
	public override void OnGameSpeedChanged()
	{
		// Ghidra: void StatusEffIndPartSys__OnGameSpeedChanged(StatusEffIndPartSys_o *this, MethodInfo *method)
		PartSys_o *pPVar1;
		code *pcVar2;
		PartSys_array *pPVar3;
		uint uVar4;
		longlong lVar5;

		pPVar1 = this->Sys;
		if (pPVar1 != (PartSys_o *)0x0) {
			if (pPVar1->_isAnimatingRemoval == false) {
				PartSys__OnGameSpeedChanged(pPVar1);
			}
			pPVar3 = this->ExtraParts;
			uVar4 = 0;
			if (pPVar3 != (PartSys_array *)0x0) {
				lVar5 = 0x20;
				do {
					if (*(int *)&pPVar3->max_length <= (int)uVar4) {
						return;
					}
					if (pPVar3 == (PartSys_array *)0x0) break;
					if (*(uint *)&pPVar3->max_length <= uVar4) {
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pPVar1 = *(PartSys_o **)((longlong)pPVar3->m_Items + lVar5 + -0x20);
					if (pPVar1 == (PartSys_o *)0x0) break;
					PartSys__OnGameSpeedChanged(pPVar1);
					pPVar3 = this->ExtraParts;
					uVar4 = uVar4 + 1;
					lVar5 = lVar5 + 8;
				} while (pPVar3 != (PartSys_array *)0x0);
			}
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
private sealed class StatusEffIndPartSys.<_DetachAndRemove>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 477
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffIndPartSys <>4__this; // 0x18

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

	// RVA: 0x3CCE10 Offset: 0x3CC210 VA: 0x1803CCE10 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffIndPartSys_<_DetachAndRemove>d__5__MoveNext(StatusEffIndPartSys___DetachAndRemove_d__5_o *this, MethodInfo *method)
		int iVar1;
		StatusEffIndPartSys_o *ind;
		FXMgr_o *__this_00;
		PartSys_o *pPVar2;
		PartSys_array *pPVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		UnityEngine_Transform_o *__this_01;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;
		longlong lVar8;
		uint uVar9;
		float fVar10;

		if (DAT_183441e1c == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e1c = '\x01';
		}
		iVar1 = this->__1__state;
		ind = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (ind == (StatusEffIndPartSys_o *)0x0) goto LAB_1803cd028;
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind);
			if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_1803cd028;
			UnityEngine_Transform__SetParent__ICF2(__this_01,(UnityEngine_Transform_o *)0x0);
			if (((ind->super.Type == 2) || (ind->super.Type == 6)) || (ind->super.Type == 0x14)) {
				uVar9 = 0;
				lVar8 = 0x20;
				while( true ) {
					pPVar3 = ind->ExtraParts;
					if (pPVar3 == (PartSys_array *)0x0) break;
					if (*(int *)&pPVar3->max_length <= (int)uVar9) {
						pPVar2 = ind->Sys;
						if (pPVar2 != (PartSys_o *)0x0) {
							pSVar7 = PartSys___SpeedUpParticlesForRemoval(pPVar2,5.0);
							fVar10 = MECUtl__WaitUntilDone(pSVar7,0);
							this->__2__current = fVar10;
							this->__1__state = 1;
							goto LAB_1803ccf37;
						}
						break;
					}
					if (*(uint *)&pPVar3->max_length <= uVar9) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						uVar6 = (*pcVar4)();
						return (bool)uVar6;
					}
					pPVar2 = *(PartSys_o **)((longlong)pPVar3->m_Items + lVar8 + -0x20);
					if (pPVar2 == (PartSys_o *)0x0) break;
					pSVar7 = PartSys___SpeedUpParticlesForRemoval(pPVar2,5.0);
					MEC_Timing__RunCoroutine(pSVar7);
					uVar9 = uVar9 + 1;
					lVar8 = lVar8 + 8;
				}
				goto LAB_1803cd028;
			}
			if (ind->super.Type == 1) {
				pPVar2 = ind->Sys;
				if (pPVar2 == (PartSys_o *)0x0) goto LAB_1803cd028;
				pSVar7 = PartSys___SpeedUpParticlesForRemoval(pPVar2,10.0);
				fVar10 = MECUtl__WaitUntilDone(pSVar7,0);
				this->__2__current = fVar10;
				this->__1__state = 2;
			}
			else {
				if (ind->WaitForPartSysToRemove == false) goto LAB_1803ccede;
				pPVar2 = ind->Sys;
				if (pPVar2 == (PartSys_o *)0x0) goto LAB_1803cd028;
				pSVar7 = PartSys___DetachAndRemove(pPVar2,false);
				fVar10 = MECUtl__WaitUntilDone(pSVar7,0);
				this->__2__current = fVar10;
				this->__1__state = 3;
			}
	LAB_1803ccf37:
			bVar5 = true;
		}
		else {
			if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
				this->__1__state = -1;
	LAB_1803ccede:
				__this_00 = FXMgr_TypeInfo->static_fields->I;
				if (__this_00 == (FXMgr_o *)0x0) {
	LAB_1803cd028:
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					uVar6 = (*pcVar4)();
					return (bool)uVar6;
				}
				FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind);
			}
			bVar5 = false;
		}
		return bVar5;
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
	// RVA: 0x3CD2A0 Offset: 0x3CC6A0 VA: 0x1803CD2A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffIndPartSys_<_DetachAndRemove>d__5__System_Collections_IEnumerator_Reset(StatusEffIndPartSys___DetachAndRemove_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffIndPartSys_<_DetachAndRemove>d__5_System_Collections_IEnumerator_Reset__);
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
