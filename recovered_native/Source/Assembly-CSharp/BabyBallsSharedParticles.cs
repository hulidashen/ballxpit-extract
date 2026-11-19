// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BabyBallsSharedParticles
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BabyBallsSharedParticles : MonoBehaviour // TypeDefIndex: 1272
{
	// Fields
	[SerializeField]
	private ParticleSystem particleSystem; // 0x20
	public PartSys PartSys; // 0x28
	private ParticleSystem.EmitParams emitParams; // 0x30

	// Methods

	// RVA: 0x5B99C0 Offset: 0x5B8DC0 VA: 0x1805B99C0
	public void EmitAt(Vector3 position)
	{
		// Ghidra: void BabyBallsSharedParticles__EmitAt(BabyBallsSharedParticles_o *this, UnityEngine_Vector3_o *position, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		UnityEngine_Vector3_StaticFields *pUVar1;
		UnityEngine_ParticleSystem_o *__this_00;
		code *pcVar2;
		BabyBallsSharedParticles_Fields *pBVar3;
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
		UnityEngine_ParticleSystem_EmitParams__set_position(&this->emitParams,&UStack_a8);
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		UStack_a8.x = (pUVar1->zeroVector).x;
		UStack_a8.y = (pUVar1->zeroVector).y;
		UStack_a8.z = (pUVar1->zeroVector).z;
		UnityEngine_ParticleSystem_EmitParams__set_velocity(&this->emitParams,&UStack_a8);
		__this_00 = this->particleSystem;
		if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
			fStack_98 = this->emitParams.m_Particle.m_Position.x;
			fStack_94 = *(float *)((longlong) &this->emitParams.m_Particle.m_Position.fields + 4);
			fStack_90 = *(float *)((longlong) &this->emitParams.m_Particle.m_Position.fields + 8);
			fStack_8c = this->emitParams.m_Particle.m_Velocity.x;
			fStack_88 = *(float *)((longlong) &this->emitParams.m_Particle.m_Velocity.fields + 4);
			fStack_84 = *(float *)((longlong) &this->emitParams.m_Particle.m_Velocity.fields + 8);
			fStack_80 = this->emitParams.m_Particle.m_AnimatedVelocity.x;
			fStack_7c = *(float *)((longlong) &this->emitParams.m_Particle.m_AnimatedVelocity.fields + 4);
			fStack_78 = *(float *)((longlong) &this->emitParams.m_Particle.m_AnimatedVelocity.fields + 8);
			fStack_74 = this->emitParams.m_Particle.m_InitialVelocity.x;
			fStack_70 = *(float *)((longlong) &this->emitParams.m_Particle.m_InitialVelocity.fields + 4);
			fStack_6c = *(float *)((longlong) &this->emitParams.m_Particle.m_InitialVelocity.fields + 8);
			fStack_68 = this->emitParams.m_Particle.m_AxisOfRotation.x;
			fStack_64 = *(float *)((longlong) &this->emitParams.m_Particle.m_AxisOfRotation.fields + 4);
			fStack_60 = *(float *)((longlong) &this->emitParams.m_Particle.m_AxisOfRotation.fields + 8);
			fStack_5c = this->emitParams.m_Particle.m_Rotation.x;
			fStack_58 = *(float *)((longlong) &this->emitParams.m_Particle.m_Rotation.fields + 4);
			fStack_54 = *(float *)((longlong) &this->emitParams.m_Particle.m_Rotation.fields + 8);
			fStack_50 = this->emitParams.m_Particle.m_AngularVelocity.x;
			fStack_4c = *(float *)((longlong) &this->emitParams.m_Particle.m_AngularVelocity.fields + 4);
			fStack_48 = *(float *)((longlong) &this->emitParams.m_Particle.m_AngularVelocity.fields + 8);
			fStack_44 = this->emitParams.m_Particle.m_StartSize.x;
			fStack_40 = *(float *)((longlong) &this->emitParams.m_Particle.m_StartSize.fields + 4);
			fStack_3c = *(float *)((longlong) &this->emitParams.m_Particle.m_StartSize.fields + 8);
			iStack_38 = this->emitParams.m_Particle.m_StartColor.rgba;
			uStack_34 = *(undefined4 *)((longlong) &this->emitParams.m_Particle.m_StartColor.fields + 4);
			uStack_30 = this->emitParams.m_Particle.m_RandomSeed;
			uStack_2c = this->emitParams.m_Particle.m_ParentRandomSeed;
			fStack_28 = this->emitParams.m_Particle.m_Lifetime;
			fStack_24 = this->emitParams.m_Particle.m_StartLifetime;
			iStack_20 = this->emitParams.m_Particle.m_MeshIndex;
			fStack_1c = this->emitParams.m_Particle.m_EmitAccumulator0;
			fStack_18 = this->emitParams.m_Particle.m_EmitAccumulator1;
			uStack_14 = this->emitParams.m_Particle.m_Flags;
			pBVar3 = &this->fields;
			uStack_10._0_1_ = (pBVar3->emitParams).m_PositionSet;
			uStack_10._1_1_ = (pBVar3->emitParams).m_VelocitySet;
			uStack_10._2_1_ = (pBVar3->emitParams).m_AxisOfRotationSet;
			uStack_10._3_1_ = (pBVar3->emitParams).m_RotationSet;
			pBVar3 = &this->fields;
			uStack_c._0_1_ = (pBVar3->emitParams).m_AngularVelocitySet;
			uStack_c._1_1_ = (pBVar3->emitParams).m_StartSizeSet;
			uStack_c._2_1_ = (pBVar3->emitParams).m_StartColorSet;
			uStack_c._3_1_ = (pBVar3->emitParams).m_RandomSeedSet;
			UnityEngine_ParticleSystem__Emit(__this_00,(UnityEngine_ParticleSystem_EmitParams_o *)&fStack_98,1);
			return;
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
