// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FakeTrailQuad
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[RequireComponent(typeof(MeshRenderer), typeof(MeshFilter))]
public class FakeTrailQuad : MonoBehaviour // TypeDefIndex: 1293
{
	// Fields
	public float thickness; // 0x20
	public float trailTime; // 0x24
	private Vector3 previousPosition; // 0x28
	private float currentLength; // 0x34
	private Vector3 direction; // 0x38
	private MeshRenderer mRend; // 0x48
	private MaterialPropertyBlock mpb; // 0x50

	// Methods

	// RVA: 0x5BC980 Offset: 0x5BBD80 VA: 0x1805BC980
	private void Start()
	{
		// Ghidra: void FakeTrailQuad__Start(FakeTrailQuad_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		UnityEngine_MeshRenderer_o *pUVar4;
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar5;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442a92 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
			DAT_183442a92 = '\x01';
		}
		pUVar4 = (UnityEngine_MeshRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
		this->mRend = pUVar4;
		thunk_FUN_180331db0(&this->mRend);
		__this_00 = (UnityEngine_MaterialPropertyBlock_o *)thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
		UnityEngine_MaterialPropertyBlock___ctor(__this_00);
		this->mpb = __this_00;
		thunk_FUN_180331db0(&this->mpb);
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
			fVar3 = pUVar5->y;
			fVar1 = pUVar5->z;
			this->previousPosition.x = pUVar5->x;
			this->previousPosition.y = fVar3;
			this->previousPosition.z = fVar1;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5BCA40 Offset: 0x5BBE40 VA: 0x1805BCA40
	private void Update()
	{
		// Ghidra: void FakeTrailQuad__Update(FakeTrailQuad_o *this, MethodInfo *method)
		uint uVar1;
		undefined8 uVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		ulonglong uVar5;
		float fVar6;
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		UnityEngine_Renderer_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar7;
		code *pcVar8;
		undefined8 uVar9;
		bool bVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		ulonglong *puVar13;
		UnityEngine_Quaternion_o *pUVar14;
		UnityEngine_Camera_o *pUVar15;
		float fVar16;
		float fVar17;
		double dVar18;
		undefined auVar19 [16];
		float fVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Quaternion_o aUStack_98 [9];

		if (DAT_183442a93 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14886/*"_Length"*/);
			DAT_183442a93 = '\x01';
		}
		UStack_b8._0_8_ = 0;
		UStack_b8.z = 0.0;
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
			pUVar12 = UnityEngine_Transform__get_position(&UStack_a8,pUVar11);
			aUStack_98[0].x = this->previousPosition.x;
			aUStack_98[0].y = this->previousPosition.y;
			uVar2._0_4_ = pUVar12->x;
			uVar2._4_4_ = pUVar12->y;
			fVar6 = pUVar12->z;
			fVar23 = pUVar12->z - this->previousPosition.z;
			fVar22 = (float)uVar2 - (float)aUStack_98[0]._0_8_;
			fVar20 = (float)((ulonglong)uVar2 >> 0x20) - SUB84(aUStack_98[0]._0_8_,4);
			UStack_b8._0_8_ = CONCAT44(fVar20,fVar22);
			UStack_b8.z = fVar23;
			fVar16 = UnityEngine_Time__get_deltaTime();
			if (fVar16 <= 0.0001) {
				fVar16 = 0.0001;
			}
			bVar10 = UnityEngine_Application__get_isPlaying();
			if (bVar10) {
				UnityEngine_Time__get_deltaTime();
			}
			if (0.0001 < fVar20 * fVar20 + fVar22 * fVar22 + fVar23 * fVar23) {
				puVar13 = (ulonglong *)FUN_18037c1b0(aUStack_98,&UStack_b8);
				UStack_a8._0_8_ = *puVar13;
				uVar1 = *(uint *)(puVar13 + 1);
				fVar21 = this->currentLength;
				this->direction.x = (float)(int)(UStack_a8._0_8_ ^ 0x8000000080000000);
				this->direction.y = (float)(int)((UStack_a8._0_8_ ^ 0x8000000080000000) >> 0x20);
				this->direction.z = (float)(uVar1 ^ 0x80000000);
				fVar17 = (float)FUN_180392c80(&UStack_b8,0);
				this->currentLength = fVar17 + fVar21;
			}
			fVar21 = this->currentLength;
			if (DAT_183441c9b == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9b = '\x01';
			}
			dVar18 = (double)((fVar20 / fVar16) * (fVar20 / fVar16) + (fVar22 / fVar16) * (fVar22 / fVar16) + (fVar23 / fVar16) * (fVar23 / fVar16));
			if (dVar18 < 0.0) {
				dVar18 = (double)FUN_18034a160();
			}
			else {
				auVar19._8_8_ = 0;
				auVar19._0_8_ = dVar18;
				auVar19 = sqrtpd(ZEXT816(0),auVar19);
				dVar18 = auVar19._0_8_;
			}
			fVar16 = UnityEngine_Time__get_deltaTime();
			fVar16 = fVar16 * 20.0;
			if (fVar16 < 0.0) {
				fVar16 = 0.0;
			}
			else if (1.0 < fVar16) {
				fVar16 = 1.0;
			}
			__this_00 = this->mpb;
			fVar21 = ((float)dVar18 - fVar21) * fVar16 + fVar21;
			this->currentLength = fVar21;
			fVar21 = fVar21 / 5.0;
			if (fVar21 < 0.0) {
				fVar21 = 0.0;
			}
			else if (1.0 < fVar21) {
				fVar21 = 1.0;
			}
			if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
				UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,"_Length",fVar21);
				__this_01 = (UnityEngine_Renderer_o *)this->mRend;
				if (__this_01 != (UnityEngine_Renderer_o *)0x0) {
					UnityEngine_Renderer__SetPropertyBlock__ICF2(__this_01,this->mpb);
					fVar16 = this->direction.y;
					fVar20 = this->direction.x;
					fVar22 = this->direction.z;
					if (0.0001 < fVar20 * fVar20 + fVar16 * fVar16 + fVar22 * fVar22) {
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						uVar3._0_4_ = this->direction.x;
						uVar3._4_4_ = this->direction.y;
						UStack_a8.z = this->direction.z;
						if (DAT_183441fc1 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441fc1 = '\x01';
						}
						pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
						UStack_b8.x = (pUVar7->upVector).x;
						UStack_b8.y = (pUVar7->upVector).y;
						UStack_b8.z = (pUVar7->upVector).z;
						UStack_a8._0_8_ = uVar3;
						pUVar14 = UnityEngine_Quaternion__LookRotation(aUStack_98,&UStack_a8,&UStack_b8);
						if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1805bd08b;
						aUStack_98[0].x = pUVar14->x;
						aUStack_98[0].y = pUVar14->y;
						aUStack_98[0].z = pUVar14->z;
						aUStack_98[0].w = pUVar14->w;
						UnityEngine_Transform__set_rotation(pUVar11,aUStack_98);
					}
					pUVar15 = UnityEngine_Camera__get_main();
					bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar15,(UnityEngine_Object_o *)0x0);
					if (!bVar10) goto LAB_1805bd021;
					pUVar15 = UnityEngine_Camera__get_main();
					if (pUVar15 != (UnityEngine_Camera_o *)0x0) {
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar15);
						if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
							pUVar12 = UnityEngine_Transform__get_forward((UnityEngine_Vector3_o *)aUStack_98,pUVar11);
							uVar4._0_4_ = pUVar12->x;
							uVar4._4_4_ = pUVar12->y;
							fVar20 = (float)(uVar4 >> 0x20);
							fVar16 = pUVar12->z;
							UStack_b8._0_8_ = uVar4;
							pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
								pUVar12 = UnityEngine_Transform__get_forward((UnityEngine_Vector3_o *)aUStack_98,pUVar11);
								UStack_a8.x = pUVar12->x;
								UStack_a8.y = pUVar12->y;
								fVar22 = pUVar12->z;
								if (DAT_183442c02 == '\0') {
									FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
									DAT_183442c02 = '\x01';
								}
								fVar23 = UStack_a8.y * UStack_a8.y + UStack_a8.x * UStack_a8.x + fVar22 * fVar22;
								if (fVar23 < UnityEngine_Mathf_TypeInfo->static_fields->Epsilon) {
									UStack_a8.x = (float)uVar4;
									fVar22 = UStack_a8.x;
									UStack_a8._0_8_ = uVar4;
								}
								else {
									fVar21 = UStack_b8.y * UStack_a8.y + UStack_b8.x * UStack_a8.x + fVar16 * fVar22;
									fVar20 = UStack_b8.y - (fVar21 * UStack_a8.y) / fVar23;
									fVar16 = fVar16 - (fVar21 * fVar22) / fVar23;
									fVar22 = UStack_b8.x - (fVar21 * UStack_a8.x) / fVar23;
								}
								UStack_b8._0_8_ = CONCAT44(fVar20,fVar22);
								if (fVar20 * fVar20 + fVar22 * fVar22 + fVar16 * fVar16 <= 0.0001) {
	LAB_1805bd021:
									this->previousPosition.x = (float)(int)uVar2;
									this->previousPosition.y = (float)(int)((ulonglong)uVar2 >> 0x20);
									this->previousPosition.z = fVar6;
									return;
								}
								UStack_b8.z = fVar16;
								pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
									pUVar12 = UnityEngine_Transform__get_forward((UnityEngine_Vector3_o *)aUStack_98,pUVar11);
									uVar5._0_4_ = pUVar12->x;
									uVar5._4_4_ = pUVar12->y;
									fVar16 = pUVar12->z;
									puVar13 = (ulonglong *)FUN_18037c1b0(aUStack_98,&UStack_b8,0);
									UStack_a8._0_8_ = *puVar13;
									UStack_a8.z = *(float *)(puVar13 + 1);
									UStack_b8._0_8_ = uVar5;
									UStack_b8.z = fVar16;
									pUVar14 = UnityEngine_Quaternion__LookRotation(aUStack_98,&UStack_b8,&UStack_a8);
									uVar9._0_4_ = pUVar14->x;
									uVar9._4_4_ = pUVar14->y;
									fVar16 = pUVar14->z;
									fVar20 = pUVar14->w;
									pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
										aUStack_98[0]._0_8_ = uVar9;
										aUStack_98[0].z = fVar16;
										aUStack_98[0].w = fVar20;
										UnityEngine_Transform__set_rotation(pUVar11,aUStack_98);
										goto LAB_1805bd021;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1805bd08b:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x5BD0A0 Offset: 0x5BC4A0 VA: 0x1805BD0A0
	public void .ctor()
	{
		// Ghidra: void FakeTrailQuad___ctor(FakeTrailQuad_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		this->thickness = 0.2;
		this->trailTime = 0.2;
		if (DAT_183441c9a == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9a = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->backVector).y;
		fVar1 = (pUVar2->backVector).z;
		this->direction.x = (pUVar2->backVector).x;
		this->direction.y = fVar3;
		this->direction.z = fVar1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
