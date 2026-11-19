// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PartSysGroup（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PartSysGroup : PartSys // TypeDefIndex: 380
{
	// Fields
	public PartSys[] Parts; // 0x150

	// Methods

	// RVA: 0x7459A0 Offset: 0x744DA0 VA: 0x1807459A0 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void PartSysGroup__Awake(PartSysGroup_o *this, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		longlong lVar3;
		uint uVar4;
		longlong lVar5;

		this->Init() /*virtual slot 5*/;
		lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
		uVar4 = 0;
		if (lVar3 != 0) {
			lVar5 = 0x20;
			do {
				if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
					return;
				}
				if (lVar3 == 0) break;
				if (*(uint *)(lVar3 + 0x18) <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)(lVar5 + lVar3);
				if (plVar1 == (longlong *)0x0) break;
				(**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
				lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (lVar3 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x745CF0 Offset: 0x7450F0 VA: 0x180745CF0 Slot: 6
	protected override void Reset()
	{
		// Ghidra: void PartSysGroup__Reset(PartSysGroup_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		UnityEngine_ParticleSystem_o *pUVar5;
		UnityEngine_ParticleSystemRenderer_o *pUVar6;
		PartSysComponent_array *pPVar7;
		System_Object_array *pSVar8;
		System_Collections_Generic_List_object__o *__this_00;
		uint uVar9;

		if (DAT_183443601 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<PartSys>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PartSys>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PartSys>_ToArray__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PartSys>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PartSys>_TypeInfo);
			DAT_183443601 = '\x01';
		}
		if (DAT_1834435ee == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponents<PartSysComponent>__);
			DAT_1834435ee = '\x01';
		}
		pUVar5 = (UnityEngine_ParticleSystem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
		this->super.Sys = pUVar5;
		thunk_FUN_180331db0(&this->super.Sys,pUVar5);
		pUVar6 = (UnityEngine_ParticleSystemRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__);
		this->super.Rend = pUVar6;
		thunk_FUN_180331db0(&this->super.Rend,pUVar6);
		pPVar7 = (PartSysComponent_array *)UnityEngine_Component__GetComponents<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6FF0 *)Method_UnityEngine_Component_GetComponents<PartSysComponent>__);
		this->super.Components = pPVar7;
		thunk_FUN_180331db0(&this->super.Components,pPVar7);
		pSVar8 = UnityEngine_Component__GetComponentsInChildren<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6C20 *)Method_UnityEngine_Component_GetComponentsInChildren<PartSys>__);
		__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PartSys>_TypeInfo);
		System_Collections_Generic_List<object>___ctor(__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar8,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<PartSys>__ctor__);
		if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		System_Collections_Generic_List<object>__Remove(__this_00,(Il2CppObject *)this,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<PartSys>_Remove__);
		pSVar8 = System_Collections_Generic_List<object>__ToArray(__this_00,(MethodInfo_1350FE0 *)Method_System_Collections_Generic_List<PartSys>_ToArray__);
		*(System_Object_array **)&this->super._emitParams.m_StartLifetimeSet = pSVar8;
		if (_DAT_183459b48 != 0) {
			uVar9 = (uint)((ulonglong)&this->super._emitParams.m_StartLifetimeSet >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5DD520 Offset: 0x5DC920 VA: 0x1805DD520
	public void PopulateChildren()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF12(System_Data_ConstNode_o *this, System_Data_DataRow_o *row, int32_t version, MethodInfo *method)
		// 注意: 这段机器码被 14 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;

		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pIVar1 = (Il2CppObject *)this->Eval() /*virtual slot 6*/;
		return pIVar1;
	}

	// RVA: 0x745E70 Offset: 0x745270 VA: 0x180745E70 Slot: 7
	public override void Run()
	{
		// Ghidra: void PartSysGroup__Run(PartSysGroup_o *this, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		longlong lVar3;
		uint uVar4;
		longlong lVar5;

		lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
		uVar4 = 0;
		if (lVar3 != 0) {
			lVar5 = 0x20;
			do {
				if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
					PartSys__Run((PartSys_o *)this);
					return;
				}
				if (lVar3 == 0) break;
				if (*(uint *)(lVar3 + 0x18) <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)(lVar5 + lVar3);
				if (plVar1 == (longlong *)0x0) break;
				(**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
				lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (lVar3 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x746130 Offset: 0x745530 VA: 0x180746130 Slot: 9
	public override void Stop()
	{
		// Ghidra: void PartSysGroup__Stop(PartSysGroup_o *this, MethodInfo *method)
		longlong *plVar1;
		UnityEngine_ParticleSystem_o *__this_00;
		code *pcVar2;
		longlong lVar3;
		uint uVar4;
		longlong lVar5;

		lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
		uVar4 = 0;
		if (lVar3 != 0) {
			lVar5 = 0x20;
			do {
				if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
					__this_00 = this->super.Sys;
					if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
						UnityEngine_ParticleSystem__Stop(__this_00);
						return;
					}
					break;
				}
				if (lVar3 == 0) break;
				if (*(uint *)(lVar3 + 0x18) <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)(lVar5 + lVar3);
				if (plVar1 == (longlong *)0x0) break;
				(**(code **)(*plVar1 + 0x1c8))(plVar1,*(undefined8 *)(*plVar1 + 0x1d0));
				lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (lVar3 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x746030 Offset: 0x745430 VA: 0x180746030 Slot: 10
	public override void SetStartColor(ParticleSystem.MinMaxGradient col)
	{
		// Ghidra: void PartSysGroup__SetStartColor(PartSysGroup_o *this, UnityEngine_ParticleSystem_MinMaxGradient_o *col, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		longlong lVar3;
		uint uVar4;
		longlong lVar5;
		undefined auStack_48 [8];
		undefined4 uStack_40;
		undefined4 uStack_3c;
		undefined4 uStack_38;
		undefined4 uStack_34;
		float fStack_30;
		float fStack_2c;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;
		undefined8 uStack_18;

		auStack_48._0_4_ = col->m_Mode;
		auStack_48._4_4_ = *(undefined4 *)&col->field_0x4;
		uStack_40 = *(undefined4 *)&col->m_GradientMin;
		uStack_3c = *(undefined4 *)((longlong)&col->m_GradientMin + 4);
		uStack_38 = *(undefined4 *)&col->m_GradientMax;
		uStack_34 = *(undefined4 *)((longlong)&col->m_GradientMax + 4);
		fStack_30 = col->m_ColorMin.r;
		fStack_2c = col->m_ColorMin.g;
		fStack_28 = col->m_ColorMin.b;
		fStack_24 = col->m_ColorMin.a;
		fStack_20 = col->m_ColorMax.r;
		fStack_1c = col->m_ColorMax.g;
		uStack_18._0_4_ = col->m_ColorMax.b;
		uStack_18._4_4_ = col->m_ColorMax.a;
		UnityEngine_ParticleSystem_MainModule__set_startColor((UnityEngine_ParticleSystem_MainModule_o)&this->super._main,(UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_48);
		lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
		uVar4 = 0;
		if (lVar3 != 0) {
			lVar5 = 0x20;
			do {
				if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
					return;
				}
				if (lVar3 == 0) break;
				if (*(uint *)(lVar3 + 0x18) <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)(lVar5 + lVar3);
				if (plVar1 == (longlong *)0x0) break;
				auStack_48._0_4_ = col->m_Mode;
				auStack_48._4_4_ = *(undefined4 *)&col->field_0x4;
				uStack_40 = *(undefined4 *)&col->m_GradientMin;
				uStack_3c = *(undefined4 *)((longlong)&col->m_GradientMin + 4);
				uStack_38 = *(undefined4 *)&col->m_GradientMax;
				uStack_34 = *(undefined4 *)((longlong)&col->m_GradientMax + 4);
				fStack_30 = col->m_ColorMin.r;
				fStack_2c = col->m_ColorMin.g;
				fStack_28 = col->m_ColorMin.b;
				fStack_24 = col->m_ColorMin.a;
				fStack_20 = col->m_ColorMax.r;
				fStack_1c = col->m_ColorMax.g;
				uStack_18._0_4_ = col->m_ColorMax.b;
				uStack_18._4_4_ = col->m_ColorMax.a;
				(**(code **)(*plVar1 + 0x1d8))(plVar1,auStack_48,*(undefined8 *)(*plVar1 + 0x1e0));
				lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (lVar3 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(PartSysGroup.<_WaitAndRemove>d__7))]
	// RVA: 0x7461E0 Offset: 0x7455E0 VA: 0x1807461E0 Slot: 11
	protected override IEnumerator<float> _WaitAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PartSysGroup___WaitAndRemove(PartSysGroup_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443602 == '\0') {
			FUN_1802b54c0(&PartSysGroup_<_WaitAndRemove>d__7_TypeInfo);
			DAT_183443602 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSysGroup_<_WaitAndRemove>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x745F10 Offset: 0x745310 VA: 0x180745F10 Slot: 13
	public override void SetScale(float sc)
	{
		// Ghidra: void PartSysGroup__SetScale(PartSysGroup_o *this, float sc, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		longlong *plVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		longlong lVar4;
		uint uVar5;
		longlong lVar6;
		float fVar7;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		aUStack_28[0].x = (pUVar1->oneVector).x;
		aUStack_28[0].y = (pUVar1->oneVector).y;
		fVar7 = (float)aUStack_28[0]._0_8_;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * sc;
			aUStack_28[0].x = fVar7 * sc;
			aUStack_28[0].z = (pUVar1->oneVector).z * sc;
			UnityEngine_Transform__set_localScale(__this_00,aUStack_28);
			lVar4 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
			uVar5 = 0;
			if (lVar4 != 0) {
				lVar6 = 0x20;
				do {
					if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
						return;
					}
					if (lVar4 == 0) break;
					if (*(uint *)(lVar4 + 0x18) <= uVar5) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					plVar2 = *(longlong **)(lVar6 + lVar4);
					if (plVar2 == (longlong *)0x0) break;
					(**(code **)(*plVar2 + 0x208))(plVar2,sc,*(undefined8 *)(*plVar2 + 0x210));
					lVar4 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
				} while (lVar4 != 0);
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x745A50 Offset: 0x744E50 VA: 0x180745A50 Slot: 14
	public override void EmitFromMeshRenderer(MeshRenderer rend, bool force)
	{
		// Ghidra: void PartSysGroup__EmitFromMeshRenderer(PartSysGroup_o *this, UnityEngine_MeshRenderer_o *rend, bool force, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		int32_t iVar3;
		longlong lVar4;
		uint uVar5;
		longlong lVar6;

		if (force) {
			UnityEngine_ParticleSystem_ShapeModule__set_shapeType((UnityEngine_ParticleSystem_ShapeModule_o)&this->super._shape,0xd);
		}
		iVar3 = UnityEngine_ParticleSystem_ShapeModule__get_shapeType((UnityEngine_ParticleSystem_ShapeModule_o)&this->super._shape);
		if (iVar3 == 0xd) {
			UnityEngine_ParticleSystem_ShapeModule__set_meshRenderer((UnityEngine_ParticleSystem_ShapeModule_o)&this->super._shape,rend);
		}
		lVar4 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
		uVar5 = 0;
		if (lVar4 != 0) {
			lVar6 = 0x20;
			do {
				if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
					return;
				}
				if (lVar4 == 0) break;
				if (*(uint *)(lVar4 + 0x18) <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)(lVar6 + lVar4);
				if (plVar1 == (longlong *)0x0) break;
				(**(code **)(*plVar1 + 0x218))(plVar1,rend,force,*(undefined8 *)(*plVar1 + 0x220));
				lVar4 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (lVar4 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x745B40 Offset: 0x744F40 VA: 0x180745B40 Slot: 15
	public override void EmitFromSkinnedMeshRenderer(SkinnedMeshRenderer rend, bool force)
	{
		// Ghidra: void PartSysGroup__EmitFromSkinnedMeshRenderer(PartSysGroup_o *this, UnityEngine_SkinnedMeshRenderer_o *rend, bool force, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		int32_t iVar3;
		longlong lVar4;
		uint uVar5;
		longlong lVar6;

		if (force) {
			UnityEngine_ParticleSystem_ShapeModule__set_shapeType((UnityEngine_ParticleSystem_ShapeModule_o)&this->super._shape,0xe);
		}
		iVar3 = UnityEngine_ParticleSystem_ShapeModule__get_shapeType((UnityEngine_ParticleSystem_ShapeModule_o)&this->super._shape);
		if (iVar3 == 0xe) {
			UnityEngine_ParticleSystem_ShapeModule__set_skinnedMeshRenderer((UnityEngine_ParticleSystem_ShapeModule_o)&this->super._shape,rend);
		}
		lVar4 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
		uVar5 = 0;
		if (lVar4 != 0) {
			lVar6 = 0x20;
			do {
				if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
					return;
				}
				if (lVar4 == 0) break;
				if (*(uint *)(lVar4 + 0x18) <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)(lVar6 + lVar4);
				if (plVar1 == (longlong *)0x0) break;
				(**(code **)(*plVar1 + 0x228))(plVar1,rend,force,*(undefined8 *)(*plVar1 + 0x230));
				lVar4 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (lVar4 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x745C30 Offset: 0x745030 VA: 0x180745C30 Slot: 12
	public override void OnGameSpeedChanged(float speed)
	{
		// Ghidra: void PartSysGroup__OnGameSpeedChanged(PartSysGroup_o *this, float speed, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		longlong lVar3;
		uint uVar4;
		longlong lVar5;

		if (this->super.IgnoreTimeScale == false) {
			UnityEngine_ParticleSystem_MainModule__set_simulationSpeed((UnityEngine_ParticleSystem_MainModule_o)&this->super._main,speed * this->super._simulationSpeedMult);
		}
		lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
		uVar4 = 0;
		if (lVar3 != 0) {
			lVar5 = 0x20;
			do {
				if (*(int *)(lVar3 + 0x18) <= (int)uVar4) {
					return;
				}
				if (lVar3 == 0) break;
				if (*(uint *)(lVar3 + 0x18) <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				plVar1 = *(longlong **)(lVar5 + lVar3);
				if (plVar1 == (longlong *)0x0) break;
				(**(code **)(*plVar1 + 0x1f8))(plVar1,speed,*(undefined8 *)(*plVar1 + 0x200));
				lVar3 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (lVar3 != 0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x745590 Offset: 0x744990 VA: 0x180745590
	public void .ctor()
	{
		// Ghidra: void PartSys___ctor__ICF4(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_defaultLifetime = -1.0;
		this->_simulationSpeedMult = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PartSysGroup.<_WaitAndRemove>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 379
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PartSysGroup <>4__this; // 0x18
	private bool <isAnyRunning>5__2; // 0x20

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

	// RVA: 0x74F200 Offset: 0x74E600 VA: 0x18074F200 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PartSysGroup_<_WaitAndRemove>d__7__MoveNext(PartSysGroup___WaitAndRemove_d__7_o *this, MethodInfo *method)
		int iVar1;
		PartSysGroup_o *ps;
		longlong lVar2;
		UnityEngine_ParticleSystem_o *__this_00;
		FXMgr_o *__this_01;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		uint uVar6;
		longlong lVar7;

		if (DAT_183443603 == '\0') {
			FUN_1802b54c0();
			DAT_183443603 = '\x01';
		}
		iVar1 = this->__1__state;
		ps = this->__4__this;
		if (iVar1 == 0) {
			this->_isAnyRunning_5__2 = true;
		}
		else if (iVar1 != 1) {
			return false;
		}
		this->__1__state = -1;
		if (this->_isAnyRunning_5__2 == false) {
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			if (__this_01 != (FXMgr_o *)0x0) {
				FXMgr__RemovePartSys(__this_01,(PartSys_o *)ps);
				return false;
			}
		}
		else {
			uVar6 = 0;
			this->_isAnyRunning_5__2 = false;
			if (ps != (PartSysGroup_o *)0x0) {
				lVar7 = 0x20;
				while (lVar2 = *(longlong *)&ps->super._emitParams.m_StartLifetimeSet,lVar2 != 0) {
					if (*(int *)(lVar2 + 0x18) <= (int)uVar6) {
	LAB_18074f2cd:
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
					if (*(uint *)(lVar2 + 0x18) <= uVar6) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						uVar5 = (*pcVar3)();
						return (bool)uVar5;
					}
					if ((*(longlong *)(lVar7 + lVar2) == 0) || (__this_00 = *(UnityEngine_ParticleSystem_o **)(*(longlong *)(lVar7 + lVar2) + 0x28),__this_00 == (UnityEngine_ParticleSystem_o *)0x0)) break;
					bVar4 = UnityEngine_ParticleSystem__get_isPlaying(__this_00);
					if (bVar4) {
						this->_isAnyRunning_5__2 = true;
						goto LAB_18074f2cd;
					}
					uVar6 = uVar6 + 1;
					lVar7 = lVar7 + 8;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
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
	// RVA: 0x74F330 Offset: 0x74E730 VA: 0x18074F330 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PartSysGroup_<_WaitAndRemove>d__7__System_Collections_IEnumerator_Reset(PartSysGroup___WaitAndRemove_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PartSysGroup_<_WaitAndRemove>d__7_System_Collections_IEnumerator_Reset__);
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
