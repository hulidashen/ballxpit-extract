// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PartSysAimed
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PartSysAimed : PartSysGroup // TypeDefIndex: 374
{
	// Fields
	public Vector3 DefaultRot; // 0x158
	public Vector3 RotFactor; // 0x164
	public float RotOffset; // 0x170
	public AimedPartSysRotType[] RotTypes; // 0x178

	// Methods

	// RVA: 0x7452A0 Offset: 0x7446A0 VA: 0x1807452A0 Slot: 8
	public override void Run(Vector2 aimDir)
	{
		// Ghidra: void PartSysAimed__Run(PartSysAimed_o *this, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		longlong lVar3;
		UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar4;
		uint uVar5;
		longlong lVar6;
		longlong lVar7;
		float fVar8;
		float fVar9;
		undefined8 uStackX_8;
		PartSys_array *pPStack_98;
		float fStack_90;
		undefined auStack_88 [12];
		undefined4 uStack_7c;
		undefined4 uStack_78;
		undefined4 uStack_74;
		float fStack_70;
		float fStack_6c;
		UnityEngine_ParticleSystem_MinMaxCurve_o aUStack_68 [3];

		uVar5 = 0;
		uStackX_8 = 0;
		if (DAT_183441d85 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d85 = '\x01';
		}
		fVar8 = UnityEngine_Vector2__SignedAngle(aimDir,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		uVar1._0_4_ = this->DefaultRot.y;
		uVar1._4_4_ = this->DefaultRot.z;
		fVar9 = fVar8 + this->RotFactor.y;
		pPStack_98 = this->super.Parts;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pPStack_98 = (PartSys_array *)CONCAT44((float)((ulonglong)pPStack_98 >> 0x20) - fVar9 * (float)((ulonglong)uVar1 >> 0x20),SUB84(pPStack_98,0) - fVar9 * (float)uVar1);
			fStack_90 = this->DefaultRot.x - fVar9 * this->RotFactor.x;
			UnityEngine_Transform__set_localEulerAngles(__this_00,(UnityEngine_Vector3_o *)&pPStack_98);
			lVar3 = *(longlong *)&this->RotOffset;
			if (lVar3 != 0) {
				lVar7 = 0x20;
				lVar6 = 0x20;
				do {
					if (*(int *)(lVar3 + 0x18) <= (int)uVar5) {
						this->Run() /*virtual slot 7*/;
						return;
					}
					lVar3 = *(longlong *)&this->RotOffset;
					if (lVar3 == 0) break;
					if (*(uint *)(lVar3 + 0x18) <= uVar5) {
	LAB_180745584:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					if (*(int *)(lVar3 + lVar6) == 1) {
						lVar3 = *(longlong *)&this->super.super._emitParams.m_StartLifetimeSet;
						if (lVar3 == 0) break;
						if ((int)uVar5 < (int)*(uint *)(lVar3 + 0x18)) {
							if (*(uint *)(lVar3 + 0x18) <= uVar5) goto LAB_180745584;
							if (*(longlong *)(lVar7 + lVar3) == 0) break;
							uStackX_8 = *(undefined8 *)(*(longlong *)(lVar7 + lVar3) + 0x30);
							pUVar4 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(aUStack_68,3.141593);
							auStack_88._0_4_ = pUVar4->m_Mode;
							auStack_88._4_4_ = pUVar4->m_CurveMultiplier;
							auStack_88._8_4_ = *(undefined4 *)&pUVar4->m_CurveMin;
							uStack_7c = *(undefined4 *)((longlong)&pUVar4->m_CurveMin + 4);
							uStack_78 = *(undefined4 *)&pUVar4->m_CurveMax;
							uStack_74 = *(undefined4 *)((longlong)&pUVar4->m_CurveMax + 4);
							fStack_70 = pUVar4->m_ConstantMin;
							fStack_6c = pUVar4->m_ConstantMax;
							UnityEngine_ParticleSystem_MainModule__set_startRotationX((UnityEngine_ParticleSystem_MainModule_o)&uStackX_8,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_88);
							pUVar4 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(aUStack_68,3.141593);
							auStack_88._0_4_ = pUVar4->m_Mode;
							auStack_88._4_4_ = pUVar4->m_CurveMultiplier;
							auStack_88._8_4_ = *(undefined4 *)&pUVar4->m_CurveMin;
							uStack_7c = *(undefined4 *)((longlong)&pUVar4->m_CurveMin + 4);
							uStack_78 = *(undefined4 *)&pUVar4->m_CurveMax;
							uStack_74 = *(undefined4 *)((longlong)&pUVar4->m_CurveMax + 4);
							fStack_70 = pUVar4->m_ConstantMin;
							fStack_6c = pUVar4->m_ConstantMax;
							UnityEngine_ParticleSystem_MainModule__set_startRotationY((UnityEngine_ParticleSystem_MainModule_o)&uStackX_8,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_88);
							pUVar4 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit(aUStack_68,(float)((uint)fVar8 ^ 0x80000000) * 0.01745329);
							auStack_88._0_4_ = pUVar4->m_Mode;
							auStack_88._4_4_ = pUVar4->m_CurveMultiplier;
							auStack_88._8_4_ = *(undefined4 *)&pUVar4->m_CurveMin;
							uStack_7c = *(undefined4 *)((longlong)&pUVar4->m_CurveMin + 4);
							uStack_78 = *(undefined4 *)&pUVar4->m_CurveMax;
							uStack_74 = *(undefined4 *)((longlong)&pUVar4->m_CurveMax + 4);
							fStack_70 = pUVar4->m_ConstantMin;
							fStack_6c = pUVar4->m_ConstantMax;
							UnityEngine_ParticleSystem_MainModule__set_startRotationZ((UnityEngine_ParticleSystem_MainModule_o)&uStackX_8,(UnityEngine_ParticleSystem_MinMaxCurve_o *)auStack_88);
						}
					}
					lVar3 = *(longlong *)&this->RotOffset;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 4;
					lVar7 = lVar7 + 8;
				} while (lVar3 != 0);
			}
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
