// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PartSysArrowBreak
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PartSysArrowBreak : PartSys // TypeDefIndex: 375
{
	// Fields
	public PartSys ArrowFrontPart; // 0x150
	public PartSys ArrowBackPart; // 0x158

	// Methods

	// RVA: 0x7455B0 Offset: 0x7449B0 VA: 0x1807455B0 Slot: 8
	public override void Run(Vector2 aimDir)
	{
		// Ghidra: void PartSysArrowBreak__Run(PartSysArrowBreak_o *this, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		longlong lVar1;
		PartSys_o *pPVar2;
		code *pcVar3;
		int32_t iVar4;
		int32_t iVar5;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar6;
		float fVar7;
		undefined8 uStackX_20;
		UnityEngine_ParticleSystem_o *pUStack_88;
		UnityEngine_Vector3_o UStack_78;
		undefined auStack_68 [12];
		undefined4 uStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		float fStack_50;
		float fStack_4c;
		UnityEngine_ParticleSystem_MinMaxCurve_o aUStack_48 [2];

		if (DAT_1834435fe == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_1834435fe = '\x01';
		}
		if (DAT_183441d86 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d86 = '\x01';
		}
		fVar7 = UnityEngine_Vector2__SignedAngle(aimDir,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_78.x = 0.0;
			UStack_78.y = 0.0;
			UStack_78.z = fVar7;
			UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_78);
			lVar1 = *(longlong *)&this->super._emitParams.m_StartLifetimeSet;
			if (lVar1 != 0) {
				uStackX_20 = *(undefined8 *)(lVar1 + 0x30);
				iVar4 = Mathk__RandomSignUnseeded();
				iVar5 = UnityEngine_Random__Range__ICF2(10,0x14);
				pUVar6 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(aUStack_48,((float)iVar5 * (float)iVar4 + fVar7) * 0.01745329);
				auStack_68._0_4_ = pUVar6->m_Mode;
				auStack_68._4_4_ = pUVar6->m_CurveMultiplier;
				auStack_68._8_4_ = *(undefined4 *)&pUVar6->m_CurveMin;
				uStack_5c = *(undefined4 *)((longlong)&pUVar6->m_CurveMin + 4);
				uStack_58 = *(undefined4 *)&pUVar6->m_CurveMax;
				uStack_54 = *(undefined4 *)((longlong)&pUVar6->m_CurveMax + 4);
				fStack_50 = pUVar6->m_ConstantMin;
				fStack_4c = pUVar6->m_ConstantMax;
				UnityEngine_ParticleSystem_MainModule__set_startRotation((UnityEngine_ParticleSystem_MainModule_o)&uStackX_20,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68);
				pPVar2 = this->ArrowFrontPart;
				if (pPVar2 != (PartSys_o *)0x0) {
					pUStack_88 = pPVar2->_main.m_ParticleSystem;
					iVar5 = UnityEngine_Random__Range__ICF2(10,0x14);
					pUVar6 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(aUStack_48,(fVar7 - (float)iVar5 * (float)iVar4) * 0.01745329);
					auStack_68._0_4_ = pUVar6->m_Mode;
					auStack_68._4_4_ = pUVar6->m_CurveMultiplier;
					auStack_68._8_4_ = *(undefined4 *)&pUVar6->m_CurveMin;
					uStack_5c = *(undefined4 *)((longlong)&pUVar6->m_CurveMin + 4);
					uStack_58 = *(undefined4 *)&pUVar6->m_CurveMax;
					uStack_54 = *(undefined4 *)((longlong)&pUVar6->m_CurveMax + 4);
					fStack_50 = pUVar6->m_ConstantMin;
					fStack_4c = pUVar6->m_ConstantMax;
					UnityEngine_ParticleSystem_MainModule__set_startRotation((UnityEngine_ParticleSystem_MainModule_o)&pUStack_88,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_68);
					this->Run() /*virtual slot 7*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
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
