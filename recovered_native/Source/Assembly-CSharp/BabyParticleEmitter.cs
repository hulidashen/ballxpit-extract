// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BabyParticleEmitter
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BabyParticleEmitter : MonoBehaviour // TypeDefIndex: 1273
{
	// Fields
	public TrailPartType Type; // 0x20
	public float emissionRate; // 0x24
	private Vector3 lastEmitPos; // 0x28
	private Vector3 lastTrackPos; // 0x34
	private float distanceAccum; // 0x40

	// Methods

	// RVA: 0x5B9F20 Offset: 0x5B9320 VA: 0x1805B9F20
	private void Start()
	{
		// Ghidra: void BabyParticleEmitter__Start__ICF2(BabyParticleEmitter_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined8 uVar1;
		float fVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			fVar2 = pUVar4->z;
			this->lastEmitPos.x = (float)(int)uVar1;
			this->lastEmitPos.y = (float)(int)((ulonglong)uVar1 >> 0x20);
			this->lastTrackPos.x = (float)(int)uVar1;
			this->lastTrackPos.y = (float)(int)((ulonglong)uVar1 >> 0x20);
			this->lastEmitPos.z = fVar2;
			this->lastTrackPos.z = fVar2;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5B9F20 Offset: 0x5B9320 VA: 0x1805B9F20
	public void ResetPosition()
	{
		// Ghidra: void BabyParticleEmitter__Start__ICF2(BabyParticleEmitter_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined8 uVar1;
		float fVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			fVar2 = pUVar4->z;
			this->lastEmitPos.x = (float)(int)uVar1;
			this->lastEmitPos.y = (float)(int)((ulonglong)uVar1 >> 0x20);
			this->lastTrackPos.x = (float)(int)uVar1;
			this->lastTrackPos.y = (float)(int)((ulonglong)uVar1 >> 0x20);
			this->lastEmitPos.z = fVar2;
			this->lastTrackPos.z = fVar2;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5B9AE0 Offset: 0x5B8EE0 VA: 0x1805B9AE0
	private void LateUpdate()
	{
		// Ghidra: void BabyParticleEmitter__LateUpdate(BabyParticleEmitter_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		float fVar2;
		uint uVar3;
		LvlVFXMgr_o *pLVar4;
		BabyBallsSharedParticles_array *pBVar5;
		BabyBallsSharedParticles_o *pBVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		UnityEngine_ParticleSystem_o *__this_00;
		code *pcVar8;
		BabyBallsSharedParticles_Fields *pBVar9;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar10;
		undefined8 *puVar11;
		double dVar12;
		undefined8 uVar13;
		undefined auVar14 [16];
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		UnityEngine_Vector3_o UStack_168;
		UnityEngine_Vector3_o UStack_158;
		UnityEngine_Vector3_o UStack_148;
		undefined8 uStack_138;
		UnityEngine_ParticleSystem_EmitParams_o UStack_128;

		if (DAT_183442a78 == '\0') {
			FUN_1802b54c0(&LvlVFXMgr_TypeInfo);
			DAT_183442a78 = '\x01';
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar10 = UnityEngine_Transform__get_position(&UStack_148,__this_01);
			UStack_158.x = this->lastTrackPos.x;
			UStack_158.y = this->lastTrackPos.y;
			fVar19 = this->lastTrackPos.z;
			uVar1._0_4_ = pUVar10->x;
			uVar1._4_4_ = pUVar10->y;
			fVar2 = pUVar10->z;
			UStack_168._0_8_ = uVar1;
			uStack_138 = uVar1;
			if (DAT_183441c9e == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9e = '\x01';
			}
			fVar17 = (float)uStack_138 - UStack_158.x;
			fVar15 = uStack_138._4_4_ - UStack_158.y;
			fVar19 = fVar2 - fVar19;
			auVar14._0_8_ = (double)(fVar15 * fVar15 + fVar17 * fVar17 + fVar19 * fVar19);
			auVar14._8_8_ = 0;
			if (auVar14._0_8_ < 0.0) {
				dVar12 = (double)FUN_18034a160();
			}
			else {
				auVar14 = sqrtpd(ZEXT816(0),auVar14);
				dVar12 = auVar14._0_8_;
			}
			UStack_148.x = this->lastEmitPos.x;
			UStack_148.y = this->lastEmitPos.y;
			fVar15 = 1.0 / this->emissionRate;
			this->lastTrackPos.x = (float)uVar1;
			this->lastTrackPos.y = SUB84(uVar1,4);
			fVar19 = this->distanceAccum;
			this->lastTrackPos.z = fVar2;
			this->distanceAccum = (float)dVar12 + fVar19;
			UStack_168.z = fVar2 - this->lastEmitPos.z;
			UStack_168.y = UStack_168.y - SUB84(UStack_148._0_8_,4);
			UStack_168.x = UStack_168.x - (float)UStack_148._0_8_;
			puVar11 = (undefined8 *)FUN_18037c1b0(&UStack_148,&UStack_168);
			UStack_168._0_8_ = *puVar11;
			if (fVar15 <= this->distanceAccum) {
				fVar19 = *(float *)(puVar11 + 1);
				fVar17 = UStack_168.x * fVar15;
				fVar21 = UStack_168.y * fVar15;
				do {
					uVar13._0_4_ = this->lastEmitPos.x;
					uVar13._4_4_ = this->lastEmitPos.y;
					fVar16 = fVar17 + (float)uVar13;
					fVar18 = fVar21 + (float)((ulonglong)uVar13 >> 0x20);
					fVar20 = fVar19 * fVar15 + this->lastEmitPos.z;
					pLVar4 = LvlVFXMgr_TypeInfo->static_fields->I;
					if ((pLVar4 == (LvlVFXMgr_o *)0x0) || (pBVar5 = pLVar4->TrailParticles,pBVar5 == (BabyBallsSharedParticles_array *)0x0)) goto LAB_1805b9f10;
					uVar3 = this->Type;
					if (*(uint *)&pBVar5->max_length <= uVar3) {
						FUN_1802b5700();
						pcVar8 = (code *)swi(3);
						(*pcVar8)();
						return;
					}
					pBVar6 = pBVar5->m_Items[(int)uVar3];
					if (pBVar6 == (BabyBallsSharedParticles_o *)0x0) goto LAB_1805b9f10;
					UStack_168.y = fVar18;
					UStack_168.x = fVar16;
					UStack_168.z = fVar20;
					UnityEngine_ParticleSystem_EmitParams__set_position(&pBVar6->emitParams,&UStack_168);
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
					UStack_158.x = (pUVar7->zeroVector).x;
					UStack_158.y = (pUVar7->zeroVector).y;
					UStack_158.z = (pUVar7->zeroVector).z;
					UnityEngine_ParticleSystem_EmitParams__set_velocity(&pBVar6->emitParams,&UStack_158);
					__this_00 = pBVar6->particleSystem;
					if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_1805b9f10;
					UStack_128.m_Particle.m_Position.x = pBVar6->emitParams.m_Particle.m_Position.x;
					UStack_128.m_Particle.m_Position.y = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 4);
					UStack_128.m_Particle.m_Position.z = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 8);
					UStack_128.m_Particle.m_Velocity.x = (((UnityEngine_Vector3_o *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0xc))->fields).x;
					UStack_128.m_Particle.m_Velocity.y = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x10);
					UStack_128.m_Particle.m_Velocity.z = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x14);
					UStack_128.m_Particle.m_AnimatedVelocity.x = (((UnityEngine_Vector3_o *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x18))->fields).x;
					UStack_128.m_Particle.m_AnimatedVelocity.y = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x1c);
					UStack_128.m_Particle.m_AnimatedVelocity.z = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x20);
					UStack_128.m_Particle.m_InitialVelocity.x = (((UnityEngine_Vector3_o *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x24))->fields).x;
					UStack_128.m_Particle.m_InitialVelocity.y = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x28);
					UStack_128.m_Particle.m_InitialVelocity.z = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x2c);
					UStack_128.m_Particle.m_AxisOfRotation.x = (((UnityEngine_Vector3_o *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x30))->fields).x;
					UStack_128.m_Particle.m_AxisOfRotation.y = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x34);
					UStack_128.m_Particle.m_AxisOfRotation.z = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x38);
					UStack_128.m_Particle.m_Rotation.x = (((UnityEngine_Vector3_o *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x3c))->fields).x;
					UStack_128.m_Particle.m_Rotation.y = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x40);
					UStack_128.m_Particle.m_Rotation.z = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x44);
					UStack_128.m_Particle.m_AngularVelocity.x = (((UnityEngine_Vector3_o *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x48))->fields).x;
					UStack_128.m_Particle.m_AngularVelocity.y = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x4c);
					UStack_128.m_Particle.m_AngularVelocity.z = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x50);
					UStack_128.m_Particle.m_StartSize.x = (((UnityEngine_Vector3_o *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x54))->fields).x;
					UStack_128.m_Particle.m_StartSize.y = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x58);
					UStack_128.m_Particle.m_StartSize.z = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x5c);
					UStack_128.m_Particle.m_StartColor.rgba = (((UnityEngine_Color32_o *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x60))->fields).rgba;
					UStack_128.m_Particle.m_StartColor._4_4_ = *(undefined4 *)((longlong)&pBVar6->emitParams.m_Particle.fields + 100);
					UStack_128.m_Particle.m_RandomSeed = *(uint32_t *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x68);
					UStack_128.m_Particle.m_ParentRandomSeed = *(uint32_t *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x6c);
					UStack_128.m_Particle.m_Lifetime = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x70);
					UStack_128.m_Particle.m_StartLifetime = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x74);
					UStack_128.m_Particle.m_MeshIndex = *(int32_t *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x78);
					UStack_128.m_Particle.m_EmitAccumulator0 = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x7c);
					UStack_128.m_Particle.m_EmitAccumulator1 = *(float *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x80);
					UStack_128.m_Particle.m_Flags = *(uint32_t *)((longlong)&pBVar6->emitParams.m_Particle.fields + 0x84);
					pBVar9 = &pBVar6->fields;
					UStack_128.m_PositionSet = (pBVar9->emitParams).m_PositionSet;
					UStack_128.m_VelocitySet = (pBVar9->emitParams).m_VelocitySet;
					UStack_128.m_AxisOfRotationSet = (pBVar9->emitParams).m_AxisOfRotationSet;
					UStack_128.m_RotationSet = (pBVar9->emitParams).m_RotationSet;
					pBVar9 = &pBVar6->fields;
					UStack_128.m_AngularVelocitySet = (pBVar9->emitParams).m_AngularVelocitySet;
					UStack_128.m_StartSizeSet = (pBVar9->emitParams).m_StartSizeSet;
					UStack_128.m_StartColorSet = (pBVar9->emitParams).m_StartColorSet;
					UStack_128.m_RandomSeedSet = (pBVar9->emitParams).m_RandomSeedSet;
					UnityEngine_ParticleSystem__Emit(__this_00,&UStack_128,1);
					uVar13 = CONCAT44(fVar18,fVar16);
					this->lastEmitPos.x = (float)(int)uVar13;
					this->lastEmitPos.y = (float)(int)((ulonglong)uVar13 >> 0x20);
					fVar16 = this->distanceAccum - fVar15;
					this->lastEmitPos.z = fVar20;
					this->distanceAccum = fVar16;
				} while (fVar15 <= fVar16);
			}
			if ((float)dVar12 < 0.001) {
				this->lastEmitPos.x = (float)uVar1;
				this->lastEmitPos.y = SUB84(uVar1,4);
				this->lastEmitPos.z = fVar2;
			}
			return;
		}
	LAB_1805b9f10:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x5B9F70 Offset: 0x5B9370 VA: 0x1805B9F70
	public void .ctor()
	{
		// Ghidra: void BabyParticleEmitter___ctor(BabyParticleEmitter_o *this, MethodInfo *method)
		this->emissionRate = 10.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
