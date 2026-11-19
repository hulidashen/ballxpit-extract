// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PartSys（另含 5 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PartSys : MonoBehaviour // TypeDefIndex: 372
{
	// Fields
	public PartSysType Type; // 0x20
	public ParticleSystem Sys; // 0x28
	private ParticleSystem.MainModule _main; // 0x30
	private ParticleSystem.ShapeModule _shape; // 0x38
	private ParticleSystem.ColorOverLifetimeModule _colorOverLifetime; // 0x40
	private ParticleSystem.SizeOverLifetimeModule _sizeOverLifetime; // 0x48
	public ParticleSystemRenderer Rend; // 0x50
	private ParticleSystem.Particle[] _particleBuffer; // 0x58
	private float[] _particleFloatBuffer; // 0x60
	public bool IgnoreTimeScale; // 0x68
	public bool IsGlobal; // 0x69
	public bool RemoveAfterLifetime; // 0x6A
	private float _defaultLifetime; // 0x6C
	private float _simulationSpeedMult; // 0x70
	private ParticleSystem.MinMaxGradient _defaultStartColor; // 0x78
	public bool DisableLoopOnPlay; // 0xB0
	private bool _isAnimatingRemoval; // 0xB1
	private bool _inited; // 0xB2
	public PartSysComponent[] Components; // 0xB8
	private ParticleSystem.EmitParams _emitParams; // 0xC0

	// Methods

	// RVA: 0x746250 Offset: 0x745650 VA: 0x180746250 Slot: 4
	protected virtual void Awake()
	{
		// Ghidra: void PartSys__Awake__ICF8(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Init() /*virtual slot 5*/;
		return;
	}

	// RVA: 0x746570 Offset: 0x745970 VA: 0x180746570 Slot: 5
	public virtual void Init()
	{
		// Ghidra: void PartSys__Init(PartSys_o *this, MethodInfo *method)
		UnityEngine_ParticleSystem_o *pUVar1;
		code *pcVar2;
		UnityEngine_ParticleSystem_MainModule_o UVar3;

		if (this->_inited != false) {
			return;
		}
		this->_inited = true;
		pUVar1 = this->Sys;
		if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
			UVar3 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar1);
			this->_main.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)UVar3.m_ParticleSystem;
			thunk_FUN_180331db0(&this->_main);
			pUVar1 = this->Sys;
			if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
				UVar3 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar1);
				this->_shape.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)UVar3.m_ParticleSystem;
				thunk_FUN_180331db0(&this->_shape);
				pUVar1 = this->Sys;
				if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
					UVar3 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar1);
					this->_colorOverLifetime.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)UVar3.m_ParticleSystem;
					thunk_FUN_180331db0(&this->_colorOverLifetime);
					pUVar1 = this->Sys;
					if (pUVar1 != (UnityEngine_ParticleSystem_o *)0x0) {
						UVar3 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar1);
						this->_sizeOverLifetime.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)UVar3.m_ParticleSystem;
						thunk_FUN_180331db0(&this->_sizeOverLifetime);
						if ((this->RemoveAfterLifetime == false) && (this->DisableLoopOnPlay == false)) {
							return;
						}
						UnityEngine_ParticleSystem_MainModule__set_loop((UnityEngine_ParticleSystem_MainModule_o)&this->_main,false);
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

	// RVA: 0x746700 Offset: 0x745B00 VA: 0x180746700 Slot: 6
	protected virtual void Reset()
	{
		// Ghidra: void PartSys__Reset(PartSys_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_ParticleSystem_o *pUVar4;
		UnityEngine_ParticleSystemRenderer_o *pUVar5;
		PartSysComponent_array *pPVar6;
		uint uVar7;

		if (DAT_1834435ee == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponents<PartSysComponent>__);
			DAT_1834435ee = '\x01';
		}
		pUVar4 = (UnityEngine_ParticleSystem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
		this->Sys = pUVar4;
		thunk_FUN_180331db0(&this->Sys,pUVar4);
		pUVar5 = (UnityEngine_ParticleSystemRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ParticleSystemRenderer>__);
		this->Rend = pUVar5;
		thunk_FUN_180331db0(&this->Rend,pUVar5);
		pPVar6 = (PartSysComponent_array *)UnityEngine_Component__GetComponents<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6FF0 *)Method_UnityEngine_Component_GetComponents<PartSysComponent>__);
		this->Components = pPVar6;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&this->Components >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x7467D0 Offset: 0x745BD0 VA: 0x1807467D0 Slot: 7
	public virtual void Run()
	{
		// Ghidra: void PartSys__Run(PartSys_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		longlong *plVar1;
		TimeMgr_o *pTVar2;
		UnityEngine_ParticleSystem_o *__this_00;
		code *pcVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		UnityEngine_ParticleSystem_MinMaxGradient_Fields *pUVar14;
		float fVar15;
		float fVar16;
		UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar17;
		UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar18;
		PartSysComponent_array *pPVar19;
		UnityEngine_Transform_o *__this_01;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		longlong lVar20;
		uint uVar21;
		float fVar22;
		undefined auStack_78 [16];
		undefined auStack_68 [16];
		undefined auStack_58 [8];
		int32_t iStack_50;
		float fStack_4c;
		float fStack_48;
		float fStack_44;
		float fStack_40;
		float fStack_3c;
		float fStack_38;
		float fStack_34;
		float fStack_30;
		float fStack_2c;
		undefined8 uStack_28;

		if (DAT_1834435ef == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435ef = '\x01';
		}
		auStack_78 = ZEXT816(0);
		auStack_68 = ZEXT816(0);
		if (this->_defaultLifetime <= 0.0) {
			pUVar17 = UnityEngine_ParticleSystem_MainModule__get_startLifetime((UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_58,(UnityEngine_ParticleSystem_MainModule_o)&this->_main);
			auStack_78._0_4_ = pUVar17->m_Mode;
			auStack_78._4_4_ = pUVar17->m_CurveMultiplier;
			auStack_78._8_8_ = pUVar17->m_CurveMin;
			auStack_68._0_8_ = pUVar17->m_CurveMax;
			auStack_68._8_4_ = pUVar17->m_ConstantMin;
			auStack_68._12_4_ = pUVar17->m_ConstantMax;
			fVar22 = UnityEngine_Touch__get_deltaTime__ICF4((UnityEngine_Touch_o *)auStack_78);
			this->_defaultLifetime = fVar22;
			pUVar18 = UnityEngine_ParticleSystem_MainModule__get_startColor((UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_58,(UnityEngine_ParticleSystem_MainModule_o)&this->_main);
			uVar4 = *(undefined4 *)&pUVar18->field_0x4;
			uVar5 = *(undefined4 *)&pUVar18->m_GradientMin;
			uVar6 = *(undefined4 *)((longlong)&pUVar18->m_GradientMin + 4);
			uVar7 = *(undefined4 *)&pUVar18->m_GradientMax;
			uVar8 = *(undefined4 *)((longlong)&pUVar18->m_GradientMax + 4);
			fVar22 = pUVar18->m_ColorMin.r;
			fVar9 = pUVar18->m_ColorMin.g;
			fVar10 = pUVar18->m_ColorMin.b;
			fVar11 = pUVar18->m_ColorMin.a;
			fVar12 = pUVar18->m_ColorMax.r;
			fVar13 = pUVar18->m_ColorMax.g;
			fVar15 = pUVar18->m_ColorMax.b;
			fVar16 = pUVar18->m_ColorMax.a;
			this->_defaultStartColor.m_Mode = pUVar18->m_Mode;
			*(undefined4 *)&this->_defaultStartColor.field_0x4 = uVar4;
			*(undefined4 *)&this->_defaultStartColor.m_GradientMin = uVar5;
			*(undefined4 *)((longlong)&this->_defaultStartColor.m_GradientMin + 4) = uVar6;
			*(undefined4 *)&this->_defaultStartColor.m_GradientMax = uVar7;
			*(undefined4 *)((longlong)&this->_defaultStartColor.m_GradientMax + 4) = uVar8;
			this->_defaultStartColor.m_ColorMin.r = fVar22;
			this->_defaultStartColor.m_ColorMin.g = fVar9;
			this->_defaultStartColor.m_ColorMin.b = fVar10;
			this->_defaultStartColor.m_ColorMin.a = fVar11;
			this->_defaultStartColor.m_ColorMax.r = fVar12;
			this->_defaultStartColor.m_ColorMax.g = fVar13;
			pUVar14 = &this->_defaultStartColor.fields;
			(pUVar14->m_ColorMax).b = fVar15;
			(pUVar14->m_ColorMax).a = fVar16;
			thunk_FUN_180331db0(&this->_defaultStartColor.m_GradientMin);
		}
		else {
			auStack_58._0_4_ = this->_defaultStartColor.m_Mode;
			auStack_58._4_4_ = *(undefined4 *)&this->_defaultStartColor.field_0x4;
			iStack_50 = *(int32_t *)&this->_defaultStartColor.m_GradientMin;
			fStack_4c = *(float *)((longlong)&this->_defaultStartColor.m_GradientMin + 4);
			fStack_48 = *(float *)&this->_defaultStartColor.m_GradientMax;
			fStack_44 = *(float *)((longlong)&this->_defaultStartColor.m_GradientMax + 4);
			fStack_40 = this->_defaultStartColor.m_ColorMin.r;
			fStack_3c = this->_defaultStartColor.m_ColorMin.g;
			fStack_38 = this->_defaultStartColor.m_ColorMin.b;
			fStack_34 = this->_defaultStartColor.m_ColorMin.a;
			fStack_30 = this->_defaultStartColor.m_ColorMax.r;
			fStack_2c = this->_defaultStartColor.m_ColorMax.g;
			pUVar14 = &this->_defaultStartColor.fields;
			uStack_28._0_4_ = (pUVar14->m_ColorMax).b;
			uStack_28._4_4_ = (pUVar14->m_ColorMax).a;
			UnityEngine_ParticleSystem_MainModule__set_startColor((UnityEngine_ParticleSystem_MainModule_o)&this->_main,(UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_58);
		}
		pPVar19 = this->Components;
		uVar21 = 0;
		this->_isAnimatingRemoval = false;
		if (pPVar19 != (PartSysComponent_array *)0x0) {
			lVar20 = 0x20;
			do {
				if (*(int *)&pPVar19->max_length <= (int)uVar21) {
					if (this->IgnoreTimeScale == false) {
						pTVar2 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar2 == (TimeMgr_o *)0x0) break;
						if (0.0 < pTVar2->_gameSpeed) {
							if (DAT_1834435f7 == '\0') {
								FUN_1802b54c0(&TimeMgr_TypeInfo);
								DAT_1834435f7 = '\x01';
							}
							pTVar2 = TimeMgr_TypeInfo->static_fields->I;
							if (pTVar2 == (TimeMgr_o *)0x0) break;
							fVar22 = pTVar2->_gameSpeed;
						}
						else {
							fVar22 = 1.0;
						}
						(*(this->klass->vtable)._12_OnGameSpeedChanged.methodPtr)(this,fVar22);
					}
					__this_00 = this->Sys;
					if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) break;
					UnityEngine_ParticleSystem__Play(__this_00);
					if (this->RemoveAfterLifetime != false) {
						if (DAT_1834435f2 == '\0') {
							FUN_1802b54c0(&MEC_Timing_TypeInfo);
							DAT_1834435f2 = '\x01';
						}
						__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
						UnityEngine_Transform__SetParent__ICF2(__this_01,(UnityEngine_Transform_o *)0x0);
						coroutine = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._11__WaitAndRemove.methodPtr)(this);
						MEC_Timing__RunCoroutine(coroutine);
					}
					return;
				}
				pPVar19 = this->Components;
				if (pPVar19 == (PartSysComponent_array *)0x0) break;
				if (*(uint *)&pPVar19->max_length <= uVar21) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				plVar1 = *(longlong **)((longlong)pPVar19->m_Items + lVar20 + -0x20);
				if (plVar1 == (longlong *)0x0) break;
				(**(code **)(*plVar1 + 0x178))();
				pPVar19 = this->Components;
				uVar21 = uVar21 + 1;
				lVar20 = lVar20 + 8;
			} while (pPVar19 != (PartSysComponent_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x7467B0 Offset: 0x745BB0 VA: 0x1807467B0 Slot: 8
	public virtual void Run(Vector2 aimDir)
	{
		// Ghidra: void PartSys__Run__ICF8(PartSys_o *this, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Run() /*virtual slot 7*/;
		return;
	}

	// RVA: 0x746E60 Offset: 0x746260 VA: 0x180746E60 Slot: 9
	public virtual void Stop()
	{
		// Ghidra: void PartSys__Stop(PartSys_o *this, MethodInfo *method)
		UnityEngine_ParticleSystem_o *__this_00;
		code *pcVar1;

		__this_00 = this->Sys;
		if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
			UnityEngine_ParticleSystem__Stop(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x746DA0 Offset: 0x7461A0 VA: 0x180746DA0 Slot: 10
	public virtual void SetStartColor(ParticleSystem.MinMaxGradient col)
	{
		// Ghidra: void PartSys__SetStartColor(PartSys_o *this, UnityEngine_ParticleSystem_MinMaxGradient_o *col, MethodInfo *method)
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
		UnityEngine_ParticleSystem_MainModule__set_startColor((UnityEngine_ParticleSystem_MainModule_o)&this->_main,(UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_48);
		return;
	}

	// RVA: 0x746DE0 Offset: 0x7461E0 VA: 0x180746DE0
	public void SetStartLifetime(float f)
	{
		// Ghidra: void PartSys__SetStartLifetime(PartSys_o *this, float f, MethodInfo *method)
		UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar1;
		undefined auStack_48 [12];
		undefined4 uStack_3c;
		undefined4 uStack_38;
		undefined4 uStack_34;
		float fStack_30;
		float fStack_2c;
		UnityEngine_ParticleSystem_MinMaxCurve_o UStack_28;

		pUVar1 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(&UStack_28,f);
		auStack_48._0_4_ = pUVar1->m_Mode;
		auStack_48._4_4_ = pUVar1->m_CurveMultiplier;
		auStack_48._8_4_ = *(undefined4 *)&pUVar1->m_CurveMin;
		uStack_3c = *(undefined4 *)((longlong)&pUVar1->m_CurveMin + 4);
		uStack_38 = *(undefined4 *)&pUVar1->m_CurveMax;
		uStack_34 = *(undefined4 *)((longlong)&pUVar1->m_CurveMax + 4);
		fStack_30 = pUVar1->m_ConstantMin;
		fStack_2c = pUVar1->m_ConstantMax;
		UnityEngine_ParticleSystem_MainModule__set_startLifetime((UnityEngine_ParticleSystem_MainModule_o)&this->_main,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_48);
		return;
	}

	// RVA: 0x746C00 Offset: 0x746000 VA: 0x180746C00
	public void SetDuration(float d)
	{
		// Ghidra: void PartSys__SetDuration(PartSys_o *this, float d, MethodInfo *method)
		UnityEngine_ParticleSystem_MainModule__set_duration((UnityEngine_ParticleSystem_MainModule_o)&this->_main,d);
		return;
	}

	// RVA: 0x746E20 Offset: 0x746220 VA: 0x180746E20
	public void SetStartSize(float s)
	{
		// Ghidra: void PartSys__SetStartSize(PartSys_o *this, float s, MethodInfo *method)
		UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar1;
		undefined auStack_48 [12];
		undefined4 uStack_3c;
		undefined4 uStack_38;
		undefined4 uStack_34;
		float fStack_30;
		float fStack_2c;
		UnityEngine_ParticleSystem_MinMaxCurve_o UStack_28;

		pUVar1 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(&UStack_28,s);
		auStack_48._0_4_ = pUVar1->m_Mode;
		auStack_48._4_4_ = pUVar1->m_CurveMultiplier;
		auStack_48._8_4_ = *(undefined4 *)&pUVar1->m_CurveMin;
		uStack_3c = *(undefined4 *)((longlong)&pUVar1->m_CurveMin + 4);
		uStack_38 = *(undefined4 *)&pUVar1->m_CurveMax;
		uStack_34 = *(undefined4 *)((longlong)&pUVar1->m_CurveMax + 4);
		fStack_30 = pUVar1->m_ConstantMin;
		fStack_2c = pUVar1->m_ConstantMax;
		UnityEngine_ParticleSystem_MainModule__set_startSize((UnityEngine_ParticleSystem_MainModule_o)&this->_main,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_48);
		return;
	}

	// RVA: 0x746520 Offset: 0x745920 VA: 0x180746520
	public float GetStartSize()
	{
		// Ghidra: float PartSys__GetStartSize(PartSys_o *this, MethodInfo *method)
		UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar1;
		float fVar2;
		undefined auStack_48 [16];
		undefined auStack_38 [16];
		UnityEngine_ParticleSystem_MinMaxCurve_o UStack_28;

		auStack_48 = ZEXT816(0);
		auStack_38 = ZEXT816(0);
		pUVar1 = UnityEngine_ParticleSystem_MainModule__get_startSize(&UStack_28,(UnityEngine_ParticleSystem_MainModule_o)&this->_main);
		auStack_48._0_4_ = pUVar1->m_Mode;
		auStack_48._4_4_ = pUVar1->m_CurveMultiplier;
		auStack_48._8_8_ = pUVar1->m_CurveMin;
		auStack_38._0_8_ = pUVar1->m_CurveMax;
		auStack_38._8_4_ = pUVar1->m_ConstantMin;
		auStack_38._12_4_ = pUVar1->m_ConstantMax;
		fVar2 = UnityEngine_Touch__get_deltaTime__ICF4((UnityEngine_Touch_o *)auStack_48);
		return fVar2;
	}

	// RVA: 0x746270 Offset: 0x745670 VA: 0x180746270
	public void DetachAndRemove(bool doRemove)
	{
		// Ghidra: void PartSys__DetachAndRemove(PartSys_o *this, bool doRemove, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		Il2CppObject *msg;

		if (DAT_1834435f0 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435f0 = '\x01';
		}
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(__this_00,(UnityEngine_Transform_o *)0x0);
			if (DAT_1834435f1 == '\0') {
				FUN_1802b54c0(&PartSys_<_DetachAndRemove>d__31_TypeInfo);
				DAT_1834435f1 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_DetachAndRemove>d__31_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			*(bool *)&msg[2].klass = doRemove;
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(PartSys.<_DetachAndRemove>d__31))]
	// RVA: 0x746F10 Offset: 0x746310 VA: 0x180746F10
	public IEnumerator<float> _DetachAndRemove(bool doRemove)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PartSys___DetachAndRemove(PartSys_o *this, bool doRemove, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435f1 == '\0') {
			FUN_1802b54c0(&PartSys_<_DetachAndRemove>d__31_TypeInfo);
			DAT_1834435f1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_DetachAndRemove>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(bool *)&msg[2].klass = doRemove;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x746650 Offset: 0x745A50 VA: 0x180746650
	public bool IsRunning()
	{
		// Ghidra: bool PartSys__IsRunning(PartSys_o *this, MethodInfo *method)
		UnityEngine_ParticleSystem_o *__this_00;
		code *pcVar1;
		bool bVar2;

		__this_00 = this->Sys;
		if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
			bVar2 = UnityEngine_ParticleSystem__get_isPlaying(__this_00);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x746E80 Offset: 0x746280 VA: 0x180746E80
	public void WaitAndRemove()
	{
		// Ghidra: void PartSys__WaitAndRemove(PartSys_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834435f2 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435f2 = '\x01';
		}
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(__this_00,(UnityEngine_Transform_o *)0x0);
			coroutine = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._11__WaitAndRemove.methodPtr)(this);
			MEC_Timing__RunCoroutine(coroutine);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(PartSys.<_WaitAndRemove>d__34))]
	// RVA: 0x747130 Offset: 0x746530 VA: 0x180747130 Slot: 11
	protected virtual IEnumerator<float> _WaitAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PartSys___WaitAndRemove(PartSys_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435f3 == '\0') {
			FUN_1802b54c0(&PartSys_<_WaitAndRemove>d__34_TypeInfo);
			DAT_1834435f3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_WaitAndRemove>d__34_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(PartSys.<_ShrinkAndRemove>d__35))]
	// RVA: 0x747020 Offset: 0x746420 VA: 0x180747020
	public IEnumerator<float> _ShrinkAndRemove(float shrinkLen, bool doRemove)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PartSys___ShrinkAndRemove(PartSys_o *this, float shrinkLen, bool doRemove, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435f4 == '\0') {
			FUN_1802b54c0(&PartSys_<_ShrinkAndRemove>d__35_TypeInfo);
			DAT_1834435f4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_ShrinkAndRemove>d__35_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = shrinkLen;
		*(bool *)((longlong)&msg[2].klass + 4) = doRemove;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(PartSys.<_FadeOutAndRemove>d__36))]
	// RVA: 0x746F90 Offset: 0x746390 VA: 0x180746F90
	public IEnumerator<float> _FadeOutAndRemove(float fadeLen, bool doRemove)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PartSys___FadeOutAndRemove(PartSys_o *this, float fadeLen, bool doRemove, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435f5 == '\0') {
			FUN_1802b54c0(&PartSys_<_FadeOutAndRemove>d__36_TypeInfo);
			DAT_1834435f5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_FadeOutAndRemove>d__36_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = fadeLen;
		*(bool *)((longlong)&msg[2].klass + 4) = doRemove;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(PartSys.<_SpeedUpParticlesForRemoval>d__37))]
	// RVA: 0x7470B0 Offset: 0x7464B0 VA: 0x1807470B0
	public IEnumerator<float> _SpeedUpParticlesForRemoval(float mult)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PartSys___SpeedUpParticlesForRemoval(PartSys_o *this, float mult, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435f6 == '\0') {
			FUN_1802b54c0(&PartSys_<_SpeedUpParticlesForRemoval>d__37_TypeInfo);
			DAT_1834435f6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PartSys_<_SpeedUpParticlesForRemoval>d__37_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = mult;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x746640 Offset: 0x745A40 VA: 0x180746640
	public bool IsAnimatingRemoval()
	{
		// Ghidra: bool PartSys__IsAnimatingRemoval__ICF2(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimatingRemoval;
	}

	// RVA: 0x746690 Offset: 0x745A90 VA: 0x180746690
	public void OnGameSpeedChanged()
	{
		// Ghidra: void PartSys__OnGameSpeedChanged(PartSys_o *this, MethodInfo *method)
		TimeMgr_o *pTVar1;
		code *pcVar2;

		if (DAT_1834435f7 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435f7 = '\x01';
		}
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar1 != (TimeMgr_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->OnGameSpeedChanged(pTVar1->_gameSpeed) /*virtual slot 12*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x746670 Offset: 0x745A70 VA: 0x180746670 Slot: 12
	public virtual void OnGameSpeedChanged(float speed)
	{
		// Ghidra: void PartSys__OnGameSpeedChanged(PartSys_o *this, float speed, MethodInfo *method)
		if (this->IgnoreTimeScale == false) {
			UnityEngine_ParticleSystem_MainModule__set_simulationSpeed((UnityEngine_ParticleSystem_MainModule_o)&this->_main,speed * this->_simulationSpeedMult);
			return;
		}
		return;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public ParticleSystem.MainModule GetMain()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x746CC0 Offset: 0x7460C0 VA: 0x180746CC0
	public void SetShapeRot(Vector3 rot)
	{
		// Ghidra: void PartSys__SetShapeRot(PartSys_o *this, UnityEngine_Vector3_o *rot, MethodInfo *method)
		UnityEngine_Vector3_o aUStack_18 [2];

		aUStack_18[0].x = rot->x;
		aUStack_18[0].y = rot->y;
		aUStack_18[0].z = rot->z;
		UnityEngine_ParticleSystem_ShapeModule__set_rotation((UnityEngine_ParticleSystem_ShapeModule_o)&this->_shape,aUStack_18);
		return;
	}

	// RVA: 0x746CB0 Offset: 0x7460B0 VA: 0x180746CB0
	public void SetShapeRadius(float rad)
	{
		// Ghidra: void PartSys__SetShapeRadius(PartSys_o *this, float rad, MethodInfo *method)
		UnityEngine_ParticleSystem_ShapeModule__set_radius((UnityEngine_ParticleSystem_ShapeModule_o)&this->_shape,rad);
		return;
	}

	// RVA: 0x746CF0 Offset: 0x7460F0 VA: 0x180746CF0
	public void SetSortLayer(SortLayerType st)
	{
		// Ghidra: void PartSys__SetSortLayer(PartSys_o *this, int32_t st, MethodInfo *method)
		UnityEngine_Renderer_o *__this_00;
		ColMgr_o *__this_01;
		code *pcVar1;
		int32_t value;

		if (DAT_1834435f8 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			DAT_1834435f8 = '\x01';
		}
		__this_00 = (UnityEngine_Renderer_o *)this->Rend;
		__this_01 = ColMgr_TypeInfo->static_fields->I;
		if (__this_01 != (ColMgr_o *)0x0) {
			value = ColMgr__GetSortLayer(__this_01,st);
			if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
				UnityEngine_Renderer__set_sortingLayerID(__this_00,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x746D80 Offset: 0x746180 VA: 0x180746D80
	public void SetSortOrder(int order)
	{
		// Ghidra: void PartSys__SetSortOrder(PartSys_o *this, int32_t order, MethodInfo *method)
		UnityEngine_Renderer_o *__this_00;
		code *pcVar1;

		__this_00 = (UnityEngine_Renderer_o *)this->Rend;
		if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
			UnityEngine_Renderer__set_sortingOrder(__this_00,order);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	public ParticleSystem.ShapeModule GetShape()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	// RVA: 0x746C10 Offset: 0x746010 VA: 0x180746C10 Slot: 13
	public virtual void SetScale(float sc)
	{
		// Ghidra: void PartSys__SetScale(PartSys_o *this, float sc, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		float fVar3;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		aUStack_28[0].x = (pUVar1->oneVector).x;
		aUStack_28[0].y = (pUVar1->oneVector).y;
		fVar3 = (float)aUStack_28[0]._0_8_;
		aUStack_28[0].z = (pUVar1->oneVector).z * sc;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * sc;
			aUStack_28[0].x = fVar3 * sc;
			UnityEngine_Transform__set_localScale(__this_00,aUStack_28);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x746480 Offset: 0x745880 VA: 0x180746480 Slot: 14
	public virtual void EmitFromMeshRenderer(MeshRenderer rend, bool force = False)
	{
		// Ghidra: void PartSys__EmitFromMeshRenderer(PartSys_o *this, UnityEngine_MeshRenderer_o *rend, bool force, MethodInfo *method)
		int32_t iVar1;

		if (force) {
			UnityEngine_ParticleSystem_ShapeModule__set_shapeType((UnityEngine_ParticleSystem_ShapeModule_o)&this->_shape,0xd);
		}
		iVar1 = UnityEngine_ParticleSystem_ShapeModule__get_shapeType((UnityEngine_ParticleSystem_ShapeModule_o)&this->_shape);
		if (iVar1 == 0xd) {
			UnityEngine_ParticleSystem_ShapeModule__set_meshRenderer((UnityEngine_ParticleSystem_ShapeModule_o)&this->_shape,rend);
		}
		return;
	}

	// RVA: 0x7464D0 Offset: 0x7458D0 VA: 0x1807464D0 Slot: 15
	public virtual void EmitFromSkinnedMeshRenderer(SkinnedMeshRenderer rend, bool force = False)
	{
		// Ghidra: void PartSys__EmitFromSkinnedMeshRenderer(PartSys_o *this, UnityEngine_SkinnedMeshRenderer_o *rend, bool force, MethodInfo *method)
		int32_t iVar1;

		if (force) {
			UnityEngine_ParticleSystem_ShapeModule__set_shapeType((UnityEngine_ParticleSystem_ShapeModule_o)&this->_shape,0xe);
		}
		iVar1 = UnityEngine_ParticleSystem_ShapeModule__get_shapeType((UnityEngine_ParticleSystem_ShapeModule_o)&this->_shape);
		if (iVar1 == 0xe) {
			UnityEngine_ParticleSystem_ShapeModule__set_skinnedMeshRenderer((UnityEngine_ParticleSystem_ShapeModule_o)&this->_shape,rend);
		}
		return;
	}

	// RVA: 0x746350 Offset: 0x745750 VA: 0x180746350
	public void EmitAt(Vector3 position)
	{
		// Ghidra: void PartSys__EmitAt(PartSys_o *this, UnityEngine_Vector3_o *position, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		UnityEngine_Vector3_StaticFields *pUVar1;
		UnityEngine_ParticleSystem_o *__this_00;
		code *pcVar2;
		PartSys_Fields *pPVar3;
		UnityEngine_Vector3_o UStack_a8;
		float fStack_98;
		float fStack_94;
		float fStack_90;
		float fStack_8c;
		float fStack_88;
		float fStack_84;
		float fStack_80;
		float fStack_7c;
		float fStack_78;
		float fStack_74;
		float fStack_70;
		float fStack_6c;
		float fStack_68;
		float fStack_64;
		float fStack_60;
		float fStack_5c;
		float fStack_58;
		float fStack_54;
		float fStack_50;
		float fStack_4c;
		float fStack_48;
		float fStack_44;
		float fStack_40;
		float fStack_3c;
		int32_t iStack_38;
		undefined4 uStack_34;
		uint32_t uStack_30;
		uint32_t uStack_2c;
		float fStack_28;
		float fStack_24;
		int32_t iStack_20;
		float fStack_1c;
		float fStack_18;
		uint32_t uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		UStack_a8.x = position->x;
		UStack_a8.y = position->y;
		UStack_a8.z = position->z;
		UnityEngine_ParticleSystem_EmitParams__set_position(&this->_emitParams,&UStack_a8);
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		UStack_a8.x = (pUVar1->zeroVector).x;
		UStack_a8.y = (pUVar1->zeroVector).y;
		UStack_a8.z = (pUVar1->zeroVector).z;
		UnityEngine_ParticleSystem_EmitParams__set_velocity(&this->_emitParams,&UStack_a8);
		__this_00 = this->Sys;
		if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
			fStack_98 = this->_emitParams.m_Particle.m_Position.x;
			fStack_94 = *(float *)((longlong) &this->_emitParams.m_Particle.m_Position.fields + 4);
			fStack_90 = *(float *)((longlong) &this->_emitParams.m_Particle.m_Position.fields + 8);
			fStack_8c = this->_emitParams.m_Particle.m_Velocity.x;
			fStack_88 = *(float *)((longlong) &this->_emitParams.m_Particle.m_Velocity.fields + 4);
			fStack_84 = *(float *)((longlong) &this->_emitParams.m_Particle.m_Velocity.fields + 8);
			fStack_80 = this->_emitParams.m_Particle.m_AnimatedVelocity.x;
			fStack_7c = *(float *)((longlong) &this->_emitParams.m_Particle.m_AnimatedVelocity.fields + 4);
			fStack_78 = *(float *)((longlong) &this->_emitParams.m_Particle.m_AnimatedVelocity.fields + 8);
			fStack_74 = this->_emitParams.m_Particle.m_InitialVelocity.x;
			fStack_70 = *(float *)((longlong) &this->_emitParams.m_Particle.m_InitialVelocity.fields + 4);
			fStack_6c = *(float *)((longlong) &this->_emitParams.m_Particle.m_InitialVelocity.fields + 8);
			fStack_68 = this->_emitParams.m_Particle.m_AxisOfRotation.x;
			fStack_64 = *(float *)((longlong) &this->_emitParams.m_Particle.m_AxisOfRotation.fields + 4);
			fStack_60 = *(float *)((longlong) &this->_emitParams.m_Particle.m_AxisOfRotation.fields + 8);
			fStack_5c = this->_emitParams.m_Particle.m_Rotation.x;
			fStack_58 = *(float *)((longlong) &this->_emitParams.m_Particle.m_Rotation.fields + 4);
			fStack_54 = *(float *)((longlong) &this->_emitParams.m_Particle.m_Rotation.fields + 8);
			fStack_50 = this->_emitParams.m_Particle.m_AngularVelocity.x;
			fStack_4c = *(float *)((longlong) &this->_emitParams.m_Particle.m_AngularVelocity.fields + 4);
			fStack_48 = *(float *)((longlong) &this->_emitParams.m_Particle.m_AngularVelocity.fields + 8);
			fStack_44 = this->_emitParams.m_Particle.m_StartSize.x;
			fStack_40 = *(float *)((longlong) &this->_emitParams.m_Particle.m_StartSize.fields + 4);
			fStack_3c = *(float *)((longlong) &this->_emitParams.m_Particle.m_StartSize.fields + 8);
			iStack_38 = this->_emitParams.m_Particle.m_StartColor.rgba;
			uStack_34 = *(undefined4 *)((longlong) &this->_emitParams.m_Particle.m_StartColor.fields + 4);
			uStack_30 = this->_emitParams.m_Particle.m_RandomSeed;
			uStack_2c = this->_emitParams.m_Particle.m_ParentRandomSeed;
			fStack_28 = this->_emitParams.m_Particle.m_Lifetime;
			fStack_24 = this->_emitParams.m_Particle.m_StartLifetime;
			iStack_20 = this->_emitParams.m_Particle.m_MeshIndex;
			fStack_1c = this->_emitParams.m_Particle.m_EmitAccumulator0;
			fStack_18 = this->_emitParams.m_Particle.m_EmitAccumulator1;
			uStack_14 = this->_emitParams.m_Particle.m_Flags;
			pPVar3 = &this->fields;
			uStack_10._0_1_ = (pPVar3->_emitParams).m_PositionSet;
			uStack_10._1_1_ = (pPVar3->_emitParams).m_VelocitySet;
			uStack_10._2_1_ = (pPVar3->_emitParams).m_AxisOfRotationSet;
			uStack_10._3_1_ = (pPVar3->_emitParams).m_RotationSet;
			pPVar3 = &this->fields;
			uStack_c._0_1_ = (pPVar3->_emitParams).m_AngularVelocitySet;
			uStack_c._1_1_ = (pPVar3->_emitParams).m_StartSizeSet;
			uStack_c._2_1_ = (pPVar3->_emitParams).m_StartColorSet;
			uStack_c._3_1_ = (pPVar3->_emitParams).m_RandomSeedSet;
			UnityEngine_ParticleSystem__Emit(__this_00,(UnityEngine_ParticleSystem_EmitParams_o *)&fStack_98,1);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x746B30 Offset: 0x745F30 VA: 0x180746B30
	public void SetDefaultStartColor(Color c)
	{
		// Ghidra: void PartSys__SetDefaultStartColor(PartSys_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_ParticleSystem_MinMaxGradient_Fields *pUVar12;
		float fVar13;
		float fVar14;
		UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar15;
		UnityEngine_Color_o UStack_98;
		undefined auStack_88 [8];
		undefined4 uStack_80;
		undefined4 uStack_7c;
		undefined4 uStack_78;
		undefined4 uStack_74;
		float fStack_70;
		float fStack_6c;
		float fStack_68;
		float fStack_64;
		float fStack_60;
		float fStack_5c;
		undefined8 uStack_58;
		UnityEngine_ParticleSystem_MinMaxGradient_o UStack_48;

		UStack_98.r = c->r;
		UStack_98.g = c->g;
		UStack_98.b = c->b;
		UStack_98.a = c->a;
		pUVar15 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit((UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_88,&UStack_98);
		uVar1 = *(undefined4 *)&pUVar15->field_0x4;
		uVar2 = *(undefined4 *)&pUVar15->m_GradientMin;
		uVar3 = *(undefined4 *)((longlong)&pUVar15->m_GradientMin + 4);
		uVar4 = *(undefined4 *)&pUVar15->m_GradientMax;
		uVar5 = *(undefined4 *)((longlong)&pUVar15->m_GradientMax + 4);
		fVar6 = pUVar15->m_ColorMin.r;
		fVar7 = pUVar15->m_ColorMin.g;
		fVar8 = pUVar15->m_ColorMin.b;
		fVar9 = pUVar15->m_ColorMin.a;
		fVar10 = pUVar15->m_ColorMax.r;
		fVar11 = pUVar15->m_ColorMax.g;
		fVar13 = pUVar15->m_ColorMax.b;
		fVar14 = pUVar15->m_ColorMax.a;
		this->_defaultStartColor.m_Mode = pUVar15->m_Mode;
		*(undefined4 *)&this->_defaultStartColor.field_0x4 = uVar1;
		*(undefined4 *)&this->_defaultStartColor.m_GradientMin = uVar2;
		*(undefined4 *)((longlong)&this->_defaultStartColor.m_GradientMin + 4) = uVar3;
		*(undefined4 *)&this->_defaultStartColor.m_GradientMax = uVar4;
		*(undefined4 *)((longlong)&this->_defaultStartColor.m_GradientMax + 4) = uVar5;
		this->_defaultStartColor.m_ColorMin.r = fVar6;
		this->_defaultStartColor.m_ColorMin.g = fVar7;
		this->_defaultStartColor.m_ColorMin.b = fVar8;
		this->_defaultStartColor.m_ColorMin.a = fVar9;
		this->_defaultStartColor.m_ColorMax.r = fVar10;
		this->_defaultStartColor.m_ColorMax.g = fVar11;
		pUVar12 = &this->_defaultStartColor.fields;
		(pUVar12->m_ColorMax).b = fVar13;
		(pUVar12->m_ColorMax).a = fVar14;
		thunk_FUN_180331db0(&this->_defaultStartColor.m_GradientMin,0);
		UStack_98.r = c->r;
		UStack_98.g = c->g;
		UStack_98.b = c->b;
		UStack_98.a = c->a;
		pUVar15 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit(&UStack_48,&UStack_98);
		auStack_88._0_4_ = pUVar15->m_Mode;
		auStack_88._4_4_ = *(undefined4 *)&pUVar15->field_0x4;
		uStack_80 = *(undefined4 *)&pUVar15->m_GradientMin;
		uStack_7c = *(undefined4 *)((longlong)&pUVar15->m_GradientMin + 4);
		uStack_78 = *(undefined4 *)&pUVar15->m_GradientMax;
		uStack_74 = *(undefined4 *)((longlong)&pUVar15->m_GradientMax + 4);
		fStack_70 = pUVar15->m_ColorMin.r;
		fStack_6c = pUVar15->m_ColorMin.g;
		fStack_68 = pUVar15->m_ColorMin.b;
		fStack_64 = pUVar15->m_ColorMin.a;
		fStack_60 = pUVar15->m_ColorMax.r;
		fStack_5c = pUVar15->m_ColorMax.g;
		uStack_58._0_4_ = pUVar15->m_ColorMax.b;
		uStack_58._4_4_ = pUVar15->m_ColorMax.a;
		UnityEngine_ParticleSystem_MainModule__set_startColor((UnityEngine_ParticleSystem_MainModule_o)&this->_main,(UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_88);
		return;
	}

	// RVA: 0x746AA0 Offset: 0x745EA0 VA: 0x180746AA0
	public void SetDefaultStartColor(ParticleSystem.MinMaxGradient c)
	{
		// Ghidra: void PartSys__SetDefaultStartColor(PartSys_o *this, UnityEngine_ParticleSystem_MinMaxGradient_o *c, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		float fVar10;
		float fVar11;
		UnityEngine_ParticleSystem_MinMaxGradient_Fields *pUVar12;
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

		uVar5 = *(undefined4 *)&c->field_0x4;
		uVar6 = *(undefined4 *)&c->m_GradientMin;
		uVar7 = *(undefined4 *)((longlong)&c->m_GradientMin + 4);
		uVar8 = *(undefined4 *)&c->m_GradientMax;
		uVar9 = *(undefined4 *)((longlong)&c->m_GradientMax + 4);
		fVar10 = c->m_ColorMin.r;
		fVar11 = c->m_ColorMin.g;
		this->_defaultStartColor.m_Mode = c->m_Mode;
		*(undefined4 *)&this->_defaultStartColor.field_0x4 = uVar5;
		*(undefined4 *)&this->_defaultStartColor.m_GradientMin = uVar6;
		*(undefined4 *)((longlong)&this->_defaultStartColor.m_GradientMin + 4) = uVar7;
		fVar1 = c->m_ColorMin.b;
		fVar2 = c->m_ColorMin.a;
		fVar3 = c->m_ColorMax.r;
		fVar4 = c->m_ColorMax.g;
		*(undefined4 *)&this->_defaultStartColor.m_GradientMax = uVar8;
		*(undefined4 *)((longlong)&this->_defaultStartColor.m_GradientMax + 4) = uVar9;
		this->_defaultStartColor.m_ColorMin.r = fVar10;
		this->_defaultStartColor.m_ColorMin.g = fVar11;
		fVar10 = c->m_ColorMax.b;
		fVar11 = c->m_ColorMax.a;
		this->_defaultStartColor.m_ColorMin.b = fVar1;
		this->_defaultStartColor.m_ColorMin.a = fVar2;
		this->_defaultStartColor.m_ColorMax.r = fVar3;
		this->_defaultStartColor.m_ColorMax.g = fVar4;
		pUVar12 = &this->_defaultStartColor.fields;
		(pUVar12->m_ColorMax).b = fVar10;
		(pUVar12->m_ColorMax).a = fVar11;
		thunk_FUN_180331db0(&this->_defaultStartColor.m_GradientMin,0);
		auStack_48._0_4_ = c->m_Mode;
		auStack_48._4_4_ = *(undefined4 *)&c->field_0x4;
		uStack_40 = *(undefined4 *)&c->m_GradientMin;
		uStack_3c = *(undefined4 *)((longlong)&c->m_GradientMin + 4);
		uStack_38 = *(undefined4 *)&c->m_GradientMax;
		uStack_34 = *(undefined4 *)((longlong)&c->m_GradientMax + 4);
		fStack_30 = c->m_ColorMin.r;
		fStack_2c = c->m_ColorMin.g;
		fStack_28 = c->m_ColorMin.b;
		fStack_24 = c->m_ColorMin.a;
		fStack_20 = c->m_ColorMax.r;
		fStack_1c = c->m_ColorMax.g;
		uStack_18._0_4_ = c->m_ColorMax.b;
		uStack_18._4_4_ = c->m_ColorMax.a;
		UnityEngine_ParticleSystem_MainModule__set_startColor((UnityEngine_ParticleSystem_MainModule_o)&this->_main,(UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_48);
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
private sealed class PartSys.<_DetachAndRemove>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 367
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PartSys <>4__this; // 0x18
	public bool doRemove; // 0x20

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

	// RVA: 0x74C320 Offset: 0x74B720 VA: 0x18074C320 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PartSys_<_DetachAndRemove>d__31__MoveNext(PartSys___DetachAndRemove_d__31_o *this, MethodInfo *method)
		int iVar1;
		PartSys_o *ps;
		FXMgr_o *__this_00;
		UnityEngine_ParticleSystem_o *__this_01;
		TimeMgr_o *__this_02;
		code *pcVar2;
		undefined uVar3;
		float fVar4;

		if (DAT_1834435f9 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435f9 = '\x01';
		}
		iVar1 = this->__1__state;
		ps = this->__4__this;
		if (iVar1 != 0) {
			if (((iVar1 == 1) || (iVar1 == 2)) && (this->__1__state = -1, this->doRemove != false)) {
				__this_00 = FXMgr_TypeInfo->static_fields->I;
				if (__this_00 == (FXMgr_o *)0x0) goto LAB_18074c46d;
				FXMgr__RemovePartSys(__this_00,ps);
			}
			return false;
		}
		this->__1__state = -1;
		if ((ps != (PartSys_o *)0x0) && (__this_01 = ps->Sys, __this_01 != (UnityEngine_ParticleSystem_o *)0x0)) {
			UnityEngine_ParticleSystem__Stop(__this_01);
			fVar4 = ps->_defaultLifetime;
			if (fVar4 <= 0.0) {
				fVar4 = UnityEngine_ParticleSystem_MainModule__get_duration((UnityEngine_ParticleSystem_MainModule_o)&ps->_main);
				fVar4 = MEC_Timing__WaitForSeconds(fVar4);
				this->__2__current = fVar4;
				this->__1__state = 2;
				return true;
			}
			__this_02 = TimeMgr_TypeInfo->static_fields->I;
			if (__this_02 != (TimeMgr_o *)0x0) {
				fVar4 = TimeMgr__WaitForGameSeconds(__this_02,fVar4);
				this->__2__current = fVar4;
				this->__1__state = 1;
				return true;
			}
		}
	LAB_18074c46d:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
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
	// RVA: 0x74C480 Offset: 0x74B880 VA: 0x18074C480 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PartSys_<_DetachAndRemove>d__31__System_Collections_IEnumerator_Reset(PartSys___DetachAndRemove_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PartSys_<_DetachAndRemove>d__31_System_Collections_IEnumerator_Reset__);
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
private sealed class PartSys.<_FadeOutAndRemove>d__36 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 368
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PartSys <>4__this; // 0x18
	public float fadeLen; // 0x20
	public bool doRemove; // 0x24
	private bool <usesColorOverLifetime>5__2; // 0x25
	private Color <startColor>5__3; // 0x28
	private Color <tgtColor>5__4; // 0x38
	private float <startTime>5__5; // 0x48
	private int <count>5__6; // 0x4C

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

	// RVA: 0x74C4C0 Offset: 0x74B8C0 VA: 0x18074C4C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PartSys_<_FadeOutAndRemove>d__36__MoveNext(PartSys___FadeOutAndRemove_d__36_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		PartSys_o *ps;
		UnityEngine_ParticleSystem_o *pUVar2;
		TimeMgr_o *pTVar3;
		FXMgr_o *__this_00;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int32_t iVar7;
		UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar8;
		UnityEngine_TextCore_GlyphRect_o *pUVar9;
		UnityEngine_ParticleSystem_Particle_array *pUVar10;
		UnityEngine_Color32_o UVar11;
		uint uVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		UnityEngine_ParticleSystem_MainModule_o UStackX_8;
		UnityEngine_TextCore_GlyphRect_o UStack_98;
		undefined auStack_88 [16];
		undefined auStack_78 [16];
		undefined auStack_68 [16];
		undefined8 uStack_58;
		UnityEngine_ParticleSystem_MinMaxGradient_o UStack_50;

		if (DAT_1834435fa == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_ParticleSystem_Particle___TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435fa = '\x01';
		}
		ps = this->__4__this;
		uStack_58._0_4_ = 0;
		uStack_58._4_4_ = 0;
		UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
		iVar1 = this->__1__state;
		auStack_88 = ZEXT816(0);
		auStack_78 = ZEXT816(0);
		auStack_68 = ZEXT816(0);
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (ps == (PartSys_o *)0x0) goto LAB_18074c878;
			pUVar2 = ps->Sys;
			ps->_isAnimatingRemoval = true;
			if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074c878;
			UnityEngine_ParticleSystem__Stop(pUVar2);
			bVar5 = UnityEngine_ParticleSystem_ColorOverLifetimeModule__get_enabled((UnityEngine_ParticleSystem_ColorOverLifetimeModule_o) &ps->_colorOverLifetime);
			this->_usesColorOverLifetime_5__2 = bVar5;
			UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_enabled((UnityEngine_ParticleSystem_ColorOverLifetimeModule_o) &ps->_colorOverLifetime,false);
			pUVar8 = UnityEngine_ParticleSystem_MainModule__get_startColor(&UStack_50,(UnityEngine_ParticleSystem_MainModule_o)&ps->_main);
			auStack_88._0_4_ = pUVar8->m_Mode;
			auStack_88._4_4_ = *(undefined4 *)&pUVar8->field_0x4;
			auStack_88._8_8_ = pUVar8->m_GradientMin;
			auStack_78._0_8_ = pUVar8->m_GradientMax;
			auStack_78._8_4_ = pUVar8->m_ColorMin.r;
			auStack_78._12_4_ = pUVar8->m_ColorMin.g;
			auStack_68 = *(undefined (*) [16])&pUVar8->m_ColorMin.b;
			uStack_58._0_4_ = (int32_t)pUVar8->m_ColorMax.b;
			uStack_58._4_4_ = (int32_t)pUVar8->m_ColorMax.a;
			pUVar9 = UnityEngine_TextCore_Glyph__get_glyphRect__ICF2(&UStack_98,(UnityEngine_TextCore_Glyph_o *)auStack_88);
			fVar16 = (float)pUVar9->m_X;
			fVar13 = (float)pUVar9->m_Y;
			fVar14 = (float)pUVar9->m_Width;
			fVar15 = (float)pUVar9->m_Height;
			this->_startColor_5__3.r = fVar16;
			this->_startColor_5__3.g = fVar13;
			this->_startColor_5__3.b = fVar14;
			this->_startColor_5__3.a = fVar15;
			this->_tgtColor_5__4.r = fVar16;
			this->_tgtColor_5__4.g = fVar13;
			this->_tgtColor_5__4.b = fVar14;
			this->_tgtColor_5__4.a = fVar15;
			this->_tgtColor_5__4.a = 0.0;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_18074c878;
			this->_startTime_5__5 = pTVar3->_gameTime;
			if (ps->_particleBuffer == (UnityEngine_ParticleSystem_Particle_array *)0x0) {
				pUVar2 = ps->Sys;
				if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074c878;
				UStackX_8 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar2);
				iVar7 = UnityEngine_ParticleSystem_MainModule__get_maxParticles((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8);
				pUVar10 = (UnityEngine_ParticleSystem_Particle_array *)FUN_1802b4870(UnityEngine_ParticleSystem_Particle___TypeInfo,iVar7);
				ps->_particleBuffer = pUVar10;
				thunk_FUN_180331db0(&ps->_particleBuffer);
			}
			pUVar2 = ps->Sys;
			if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074c878;
			iVar7 = UnityEngine_ParticleSystem__get_particleCount(pUVar2);
			this->_count_5__6 = iVar7;
			pUVar2 = ps->Sys;
			if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074c878;
			UnityEngine_ParticleSystem__GetParticles(pUVar2,ps->_particleBuffer);
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar16 = this->fadeLen;
			if (pTVar3->_gameTime - this->_startTime_5__5 < fVar16) {
				fVar13 = this->_startColor_5__3.r;
				fVar14 = this->_startColor_5__3.g;
				fVar15 = this->_startColor_5__3.b;
				fVar17 = this->_startColor_5__3.a;
				fVar16 = (pTVar3->_gameTime - this->_startTime_5__5) / fVar16;
				if (fVar16 < 0.0) {
					fVar16 = 0.0;
				}
				else if (1.0 < fVar16) {
					fVar16 = 1.0;
				}
				fVar13 = (this->_tgtColor_5__4.r - fVar13) * fVar16 + fVar13;
				fVar14 = (this->_tgtColor_5__4.g - fVar14) * fVar16 + fVar14;
				fVar15 = (this->_tgtColor_5__4.b - fVar15) * fVar16 + fVar15;
				fVar17 = (this->_tgtColor_5__4.a - fVar17) * fVar16 + fVar17;
				UStack_98.m_X = (int32_t)fVar13;
				UStack_98.m_Y = (int32_t)fVar14;
				UStack_98.m_Width = (int32_t)fVar15;
				UStack_98.m_Height = (int32_t)fVar17;
				if (this->_count_5__6 < 1) {
					if (ps == (PartSys_o *)0x0) goto LAB_18074c878;
				}
				else {
					uVar12 = 0;
					if (ps == (PartSys_o *)0x0) goto LAB_18074c878;
					do {
						pUVar10 = ps->_particleBuffer;
						if (pUVar10 == (UnityEngine_ParticleSystem_Particle_array *)0x0) goto LAB_18074c878;
						UStack_98.m_X = (int32_t)fVar13;
						UStack_98.m_Y = (int32_t)fVar14;
						UStack_98.m_Width = (int32_t)fVar15;
						UStack_98.m_Height = (int32_t)fVar17;
						UVar11 = UnityEngine_Color32__op_Implicit((UnityEngine_Color_o *)&UStack_98);
						if (*(uint *)&pUVar10->max_length <= uVar12) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							uVar6 = (*pcVar4)();
							return (bool)uVar6;
						}
						System_Exception__set_HResult__ICF12((System_Exception_o *)(&pUVar10->m_Items[0].m_Position + (longlong)(int)uVar12 * 0xb),UVar11.rgba);
						uVar12 = uVar12 + 1;
					} while ((int)uVar12 < this->_count_5__6);
				}
				pUVar2 = ps->Sys;
				if (pUVar2 != (UnityEngine_ParticleSystem_o *)0x0) {
					UnityEngine_ParticleSystem__SetParticles(pUVar2,ps->_particleBuffer);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
			else if (ps != (PartSys_o *)0x0) {
				UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_enabled((UnityEngine_ParticleSystem_ColorOverLifetimeModule_o) &ps->_colorOverLifetime,this->_usesColorOverLifetime_5__2);
				if (this->doRemove != false) {
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					if (__this_00 == (FXMgr_o *)0x0) goto LAB_18074c878;
					FXMgr__RemovePartSys(__this_00,ps);
				}
				ps->_isAnimatingRemoval = false;
				return false;
			}
		}
	LAB_18074c878:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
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
	// RVA: 0x74C890 Offset: 0x74BC90 VA: 0x18074C890 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PartSys_<_FadeOutAndRemove>d__36__System_Collections_IEnumerator_Reset(PartSys___FadeOutAndRemove_d__36_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PartSys_<_FadeOutAndRemove>d__36_System_Collections_IEnumerator_Reset__);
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
private sealed class PartSys.<_ShrinkAndRemove>d__35 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 369
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PartSys <>4__this; // 0x18
	public float shrinkLen; // 0x20
	public bool doRemove; // 0x24
	private bool <usesSizeOverLifetime>5__2; // 0x25
	private float <startTime>5__3; // 0x28
	private int <count>5__4; // 0x2C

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

	// RVA: 0x74E880 Offset: 0x74DC80 VA: 0x18074E880 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PartSys_<_ShrinkAndRemove>d__35__MoveNext(PartSys___ShrinkAndRemove_d__35_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		int iVar2;
		PartSys_o *ps;
		UnityEngine_ParticleSystem_o *pUVar3;
		TimeMgr_o *pTVar4;
		FXMgr_o *__this_00;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		int32_t iVar8;
		UnityEngine_ParticleSystem_Particle_array *pUVar9;
		System_Single_array *pSVar10;
		uint uVar11;
		longlong lVar12;
		longlong lVar13;
		float fVar14;
		float fVar15;
		UnityEngine_ParticleSystem_MainModule_o UStackX_8;

		if (DAT_1834435fb == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_ParticleSystem_Particle___TypeInfo);
			FUN_1802b54c0(&float___TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435fb = '\x01';
		}
		iVar2 = this->__1__state;
		lVar13 = 0x20;
		ps = this->__4__this;
		UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (ps == (PartSys_o *)0x0) goto LAB_18074ec38;
			pUVar3 = ps->Sys;
			ps->_isAnimatingRemoval = true;
			if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
			UnityEngine_ParticleSystem__Stop(pUVar3);
			bVar6 = UnityEngine_ParticleSystem_SizeOverLifetimeModule__get_enabled((UnityEngine_ParticleSystem_SizeOverLifetimeModule_o) &ps->_sizeOverLifetime);
			this->_usesSizeOverLifetime_5__2 = bVar6;
			UnityEngine_ParticleSystem_SizeOverLifetimeModule__set_enabled((UnityEngine_ParticleSystem_SizeOverLifetimeModule_o)&ps->_sizeOverLifetime,false);
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18074ec38;
			this->_startTime_5__3 = pTVar4->_gameTime;
			if (ps->_particleBuffer == (UnityEngine_ParticleSystem_Particle_array *)0x0) {
				pUVar3 = ps->Sys;
				if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
				UStackX_8 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar3);
				iVar8 = UnityEngine_ParticleSystem_MainModule__get_maxParticles((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8);
				pUVar9 = (UnityEngine_ParticleSystem_Particle_array *)FUN_1802b4870(UnityEngine_ParticleSystem_Particle___TypeInfo,iVar8);
				ps->_particleBuffer = pUVar9;
				thunk_FUN_180331db0(&ps->_particleBuffer);
			}
			if (ps->_particleFloatBuffer == (System_Single_array *)0x0) {
				pUVar3 = ps->Sys;
				if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
				UStackX_8 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar3);
				iVar8 = UnityEngine_ParticleSystem_MainModule__get_maxParticles((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8);
				pSVar10 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,iVar8);
				ps->_particleFloatBuffer = pSVar10;
				thunk_FUN_180331db0(&ps->_particleFloatBuffer);
			}
			pUVar3 = ps->Sys;
			if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
			iVar8 = UnityEngine_ParticleSystem__get_particleCount(pUVar3);
			this->_count_5__4 = iVar8;
			pUVar3 = ps->Sys;
			if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074ec38;
			UnityEngine_ParticleSystem__GetParticles(pUVar3,ps->_particleBuffer);
			uVar11 = 0;
			if (0 < this->_count_5__4) {
				lVar12 = 0x20;
				do {
					pUVar9 = ps->_particleBuffer;
					pSVar10 = ps->_particleFloatBuffer;
					if (pUVar9 == (UnityEngine_ParticleSystem_Particle_array *)0x0) goto LAB_18074ec38;
					if (*(uint *)&pUVar9->max_length <= uVar11) goto LAB_18074ec3e;
					fVar14 = UnityEngine_ParticleSystem_Particle__GetCurrentSize((UnityEngine_ParticleSystem_Particle_o *)(&pUVar9->m_Items[0].m_Position + (longlong)(int)uVar11 * 0xb),ps->Sys);
					if (pSVar10 == (System_Single_array *)0x0) goto LAB_18074ec38;
					if (*(uint *)&pSVar10->max_length <= uVar11) goto LAB_18074ec3e;
					*(float *)((longlong)pSVar10->m_Items + lVar12 + -0x20) = fVar14;
					uVar11 = uVar11 + 1;
					lVar12 = lVar12 + 4;
				} while ((int)uVar11 < this->_count_5__4);
			}
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			fVar14 = this->shrinkLen;
			if (pTVar4->_gameTime - this->_startTime_5__3 < fVar14) {
				fVar14 = (pTVar4->_gameTime - this->_startTime_5__3) / fVar14;
				if (this->_count_5__4 < 1) {
					if (ps == (PartSys_o *)0x0) goto LAB_18074ec38;
				}
				else {
					uVar11 = 0;
					if (ps == (PartSys_o *)0x0) goto LAB_18074ec38;
					do {
						pUVar9 = ps->_particleBuffer;
						if ((pUVar9 == (UnityEngine_ParticleSystem_Particle_array *)0x0) || (pSVar10 = ps->_particleFloatBuffer, pSVar10 == (System_Single_array *)0x0)) goto LAB_18074ec38;
						if (*(uint *)&pSVar10->max_length <= uVar11) {
	LAB_18074ec3e:
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							uVar7 = (*pcVar5)();
							return (bool)uVar7;
						}
						fVar1 = *(float *)((longlong)pSVar10->m_Items + lVar13 + -0x20);
						if (fVar14 < 0.0) {
							fVar15 = 0.0;
						}
						else {
							fVar15 = fVar14;
							if (1.0 < fVar14) {
								fVar15 = 1.0;
							}
						}
						if (*(uint *)&pUVar9->max_length <= uVar11) goto LAB_18074ec3e;
						UnityEngine_ParticleSystem_Particle__set_startSize((UnityEngine_ParticleSystem_Particle_o *)(&pUVar9->m_Items[0].m_Position + (longlong)(int)uVar11 * 0xb),(0.0 - fVar1) * fVar15 + fVar1);
						uVar11 = uVar11 + 1;
						lVar13 = lVar13 + 4;
					} while ((int)uVar11 < this->_count_5__4);
				}
				pUVar3 = ps->Sys;
				if (pUVar3 != (UnityEngine_ParticleSystem_o *)0x0) {
					UnityEngine_ParticleSystem__SetParticles(pUVar3,ps->_particleBuffer);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
			else if (ps != (PartSys_o *)0x0) {
				UnityEngine_ParticleSystem_SizeOverLifetimeModule__set_enabled((UnityEngine_ParticleSystem_SizeOverLifetimeModule_o) &ps->_sizeOverLifetime,this->_usesSizeOverLifetime_5__2);
				if (this->doRemove != false) {
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					if (__this_00 == (FXMgr_o *)0x0) goto LAB_18074ec38;
					FXMgr__RemovePartSys(__this_00,ps);
				}
				ps->_isAnimatingRemoval = false;
				return false;
			}
		}
	LAB_18074ec38:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
		return (bool)uVar7;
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
	// RVA: 0x74EC50 Offset: 0x74E050 VA: 0x18074EC50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PartSys_<_ShrinkAndRemove>d__35__System_Collections_IEnumerator_Reset(PartSys___ShrinkAndRemove_d__35_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PartSys_<_ShrinkAndRemove>d__35_System_Collections_IEnumerator_Reset__);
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
private sealed class PartSys.<_SpeedUpParticlesForRemoval>d__37 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 370
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PartSys <>4__this; // 0x18
	public float mult; // 0x20
	private ParticleSystem.MinMaxCurve <defaultGravity>5__2; // 0x28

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

	// RVA: 0x74EC90 Offset: 0x74E090 VA: 0x18074EC90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PartSys_<_SpeedUpParticlesForRemoval>d__37__MoveNext(PartSys___SpeedUpParticlesForRemoval_d__37_o *this, MethodInfo *method)
		int iVar1;
		PartSys_o *pPVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_ParticleSystem_o *pUVar4;
		TimeMgr_o *pTVar5;
		code *pcVar6;
		float fVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		undefined4 uVar10;
		undefined4 uVar11;
		float fVar12;
		float fVar13;
		undefined uVar14;
		int32_t iVar15;
		UnityEngine_ParticleSystem_Particle_array *pUVar16;
		UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar17;
		uint uVar18;
		bool bVar19;
		UnityEngine_ParticleSystem_MainModule_o UStackX_8;
		UnityEngine_Vector3_o UStack_78;
		undefined auStack_68 [12];
		undefined4 uStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		float fStack_50;
		float fStack_4c;
		UnityEngine_ParticleSystem_MinMaxCurve_o UStack_48;

		if (DAT_1834435fc == '\0') {
			FUN_1802b54c0(&UnityEngine_ParticleSystem_Particle___TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435fc = '\x01';
		}
		iVar1 = this->__1__state;
		pPVar2 = this->__4__this;
		UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pPVar2 == (PartSys_o *)0x0) goto LAB_18074f090;
			pUVar4 = pPVar2->Sys;
			pPVar2->_isAnimatingRemoval = true;
			if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
			UnityEngine_ParticleSystem__Stop(pUVar4);
			if (pPVar2->_particleBuffer == (UnityEngine_ParticleSystem_Particle_array *)0x0) {
				pUVar4 = pPVar2->Sys;
				if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
				UStackX_8 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar4);
				iVar15 = UnityEngine_ParticleSystem_MainModule__get_maxParticles((UnityEngine_ParticleSystem_MainModule_o)&UStackX_8);
				pUVar16 = (UnityEngine_ParticleSystem_Particle_array *)FUN_1802b4870(UnityEngine_ParticleSystem_Particle___TypeInfo,iVar15);
				pPVar2->_particleBuffer = pUVar16;
				thunk_FUN_180331db0(&pPVar2->_particleBuffer,pUVar16);
			}
			pUVar4 = pPVar2->Sys;
			if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
			UnityEngine_ParticleSystem__GetParticles(pUVar4,pPVar2->_particleBuffer);
			pUVar4 = pPVar2->Sys;
			if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
			iVar15 = UnityEngine_ParticleSystem__get_particleCount(pUVar4);
			uVar18 = 0;
			if (0 < iVar15) {
				do {
					pUVar16 = pPVar2->_particleBuffer;
					if (pUVar16 == (UnityEngine_ParticleSystem_Particle_array *)0x0) goto LAB_18074f090;
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
					UStack_78.x = (pUVar3->zeroVector).x;
					UStack_78.y = (pUVar3->zeroVector).y;
					UStack_78.z = (pUVar3->zeroVector).z;
					if (*(uint *)&pUVar16->max_length <= uVar18) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						uVar14 = (*pcVar6)();
						return (bool)uVar14;
					}
					UnityEngine_Bounds__set_extents__ICF3((UnityEngine_Bounds_o *)(&pUVar16->m_Items[0].m_Position + (ulonglong)uVar18 * 0xb),&UStack_78);
					uVar18 = uVar18 + 1;
				} while ((int)uVar18 < iVar15);
			}
			pUVar4 = pPVar2->Sys;
			if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
			UnityEngine_ParticleSystem__SetParticles(pUVar4,pPVar2->_particleBuffer,iVar15);
			pUVar17 = UnityEngine_ParticleSystem_MainModule__get_gravityModifier((UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68,(UnityEngine_ParticleSystem_MainModule_o)&pPVar2->_main);
			fVar7 = pUVar17->m_CurveMultiplier;
			uVar8 = *(undefined4 *)&pUVar17->m_CurveMin;
			uVar9 = *(undefined4 *)((longlong)&pUVar17->m_CurveMin + 4);
			uVar10 = *(undefined4 *)&pUVar17->m_CurveMax;
			uVar11 = *(undefined4 *)((longlong)&pUVar17->m_CurveMax + 4);
			fVar12 = pUVar17->m_ConstantMin;
			fVar13 = pUVar17->m_ConstantMax;
			this->_defaultGravity_5__2.m_Mode = pUVar17->m_Mode;
			this->_defaultGravity_5__2.m_CurveMultiplier = fVar7;
			*(undefined4 *)&this->_defaultGravity_5__2.m_CurveMin = uVar8;
			*(undefined4 *)((longlong)&this->_defaultGravity_5__2.m_CurveMin + 4) = uVar9;
			*(undefined4 *)&this->_defaultGravity_5__2.m_CurveMax = uVar10;
			*(undefined4 *)((longlong)&this->_defaultGravity_5__2.m_CurveMax + 4) = uVar11;
			this->_defaultGravity_5__2.m_ConstantMin = fVar12;
			this->_defaultGravity_5__2.m_ConstantMax = fVar13;
			thunk_FUN_180331db0(&this->_defaultGravity_5__2.m_CurveMin,0);
			pUVar17 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(&UStack_48,0.0);
			auStack_68._0_4_ = pUVar17->m_Mode;
			auStack_68._4_4_ = pUVar17->m_CurveMultiplier;
			auStack_68._8_4_ = *(undefined4 *)&pUVar17->m_CurveMin;
			uStack_5c = *(undefined4 *)((longlong)&pUVar17->m_CurveMin + 4);
			uStack_58 = *(undefined4 *)&pUVar17->m_CurveMax;
			uStack_54 = *(undefined4 *)((longlong)&pUVar17->m_CurveMax + 4);
			fStack_50 = pUVar17->m_ConstantMin;
			fStack_4c = pUVar17->m_ConstantMax;
			UnityEngine_ParticleSystem_MainModule__set_gravityModifier((UnityEngine_ParticleSystem_MainModule_o)&pPVar2->_main,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68);
			bVar19 = DAT_1834435f7 == '\0';
			pPVar2->_simulationSpeedMult = this->mult;
			if (bVar19) {
				FUN_1802b54c0(&TimeMgr_TypeInfo);
				DAT_1834435f7 = '\x01';
			}
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074f090;
			pPVar2->OnGameSpeedChanged(pTVar5->_gameSpeed) /*virtual slot 12*/;
	LAB_18074ef25:
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074f090;
			if (pTVar5->_gameSpeed != 0.0) {
				if (pPVar2 == (PartSys_o *)0x0) goto LAB_18074f090;
				if (DAT_1834435f7 == '\0') {
					FUN_1802b54c0(&TimeMgr_TypeInfo);
					DAT_1834435f7 = '\x01';
				}
				pTVar5 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074f090;
				(*(pPVar2->klass->vtable)._12_OnGameSpeedChanged.methodPtr)(pPVar2,pTVar5->_gameSpeed);
				goto LAB_18074efd6;
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_18074ef53:
			bVar19 = true;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_18074ef25;
			}
			if (iVar1 == 2) {
				this->__1__state = -1;
				if (pPVar2 == (PartSys_o *)0x0) goto LAB_18074f090;
	LAB_18074efd6:
				pUVar4 = pPVar2->Sys;
				if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18074f090;
				iVar15 = UnityEngine_ParticleSystem__get_particleCount(pUVar4);
				if (0 < iVar15) {
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_18074ef53;
				}
				pPVar2->_simulationSpeedMult = 1.0;
				auStack_68._0_4_ = this->_defaultGravity_5__2.m_Mode;
				auStack_68._4_4_ = this->_defaultGravity_5__2.m_CurveMultiplier;
				auStack_68._8_4_ = *(undefined4 *)&this->_defaultGravity_5__2.m_CurveMin;
				uStack_5c = *(undefined4 *)((longlong)&this->_defaultGravity_5__2.m_CurveMin + 4);
				uStack_58 = *(undefined4 *)&this->_defaultGravity_5__2.m_CurveMax;
				uStack_54 = *(undefined4 *)((longlong)&this->_defaultGravity_5__2.m_CurveMax + 4);
				fStack_50 = this->_defaultGravity_5__2.m_ConstantMin;
				fStack_4c = this->_defaultGravity_5__2.m_ConstantMax;
				UnityEngine_ParticleSystem_MainModule__set_gravityModifier((UnityEngine_ParticleSystem_MainModule_o)&pPVar2->_main,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68);
				pUVar4 = pPVar2->Sys;
				if (pUVar4 == (UnityEngine_ParticleSystem_o *)0x0) {
	LAB_18074f090:
					FUN_1802b5710();
					pcVar6 = (code *)swi(3);
					uVar14 = (*pcVar6)();
					return (bool)uVar14;
				}
				UnityEngine_ParticleSystem__Clear(pUVar4);
				if (DAT_1834435f7 == '\0') {
					FUN_1802b54c0(&TimeMgr_TypeInfo);
					DAT_1834435f7 = '\x01';
				}
				pTVar5 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074f090;
				pPVar2->OnGameSpeedChanged(pTVar5->_gameSpeed) /*virtual slot 12*/;
				pPVar2->_isAnimatingRemoval = false;
			}
			bVar19 = false;
		}
		return bVar19;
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
	// RVA: 0x74F0A0 Offset: 0x74E4A0 VA: 0x18074F0A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PartSys_<_SpeedUpParticlesForRemoval>d__37__System_Collections_IEnumerator_Reset(PartSys___SpeedUpParticlesForRemoval_d__37_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PartSys_<_SpeedUpParticlesForRemoval>d__37_System_Collections_IEnumerator_Reset__);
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
private sealed class PartSys.<_WaitAndRemove>d__34 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 371
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PartSys <>4__this; // 0x18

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

	// RVA: 0x74F0E0 Offset: 0x74E4E0 VA: 0x18074F0E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PartSys_<_WaitAndRemove>d__34__MoveNext(PartSys___WaitAndRemove_d__34_o *this, MethodInfo *method)
		int iVar1;
		PartSys_o *ps;
		TimeMgr_o *__this_00;
		FXMgr_o *__this_01;
		code *pcVar2;
		undefined uVar3;
		float fVar4;

		if (DAT_1834435fd == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435fd = '\x01';
		}
		iVar1 = this->__1__state;
		ps = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			__this_00 = TimeMgr_TypeInfo->static_fields->I;
			if (ps != (PartSys_o *)0x0) {
				fVar4 = UnityEngine_ParticleSystem_MainModule__get_duration((UnityEngine_ParticleSystem_MainModule_o)&ps->_main);
				if (__this_00 != (TimeMgr_o *)0x0) {
					fVar4 = TimeMgr__WaitForGameSeconds(__this_00,fVar4);
					this->__2__current = fVar4;
					this->__1__state = 1;
					return true;
				}
			}
	LAB_18074f1ac:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			if (__this_01 == (FXMgr_o *)0x0) goto LAB_18074f1ac;
			FXMgr__RemovePartSys(__this_01,ps);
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
	// RVA: 0x74F1C0 Offset: 0x74E5C0 VA: 0x18074F1C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PartSys_<_WaitAndRemove>d__34__System_Collections_IEnumerator_Reset(PartSys___WaitAndRemove_d__34_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PartSys_<_WaitAndRemove>d__34_System_Collections_IEnumerator_Reset__);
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
