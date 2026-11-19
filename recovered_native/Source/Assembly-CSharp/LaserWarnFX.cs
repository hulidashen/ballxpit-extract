// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LaserWarnFX
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LaserWarnFX : LineRendFX // TypeDefIndex: 337
{
	// Fields
	public EnemyLaserObj Owner; // 0x70
	public Collider2D Col; // 0x78
	public BoxCollider PlayerCol; // 0x80
	public AnimationCurve CrvWarn; // 0x88

	// Methods

	// RVA: 0x72E3D0 Offset: 0x72D7D0 VA: 0x18072E3D0 Slot: 6
	public override void Init(DamageType dt, Vector3 startPos, Vector3 endPos, bool isBaby, float thickness = 0, LineFX parent)
	{
		// Ghidra: void LaserWarnFX__Init(LaserWarnFX_o *this, int32_t dt, UnityEngine_Vector3_o *startPos, UnityEngine_Vector3_o *endPos, bool isBaby, float thickness, LineFX_o *parent, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		UnityEngine_Component_o *pUVar4;
		UnityEngine_Collider2D_o *__this_00;
		code *pcVar5;
		UnityEngine_MaterialPropertyBlock_o *__this_01;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector2_o UVar7;
		UnityEngine_GameObject_o *__this_02;
		float fVar8;
		float fVar9;
		float fVar10;
		undefined8 uStackX_8;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183443588 == '\0') {
			FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
			DAT_183443588 = '\x01';
		}
		if (this->super._lineRendProps == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
			__this_01 = (UnityEngine_MaterialPropertyBlock_o *)thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
			UnityEngine_MaterialPropertyBlock___ctor(__this_01);
			this->super._lineRendProps = __this_01;
			thunk_FUN_180331db0(&this->super._lineRendProps);
		}
		uVar2._0_4_ = endPos->x;
		uVar2._4_4_ = endPos->y;
		aUStack_58[0].x = startPos->x;
		aUStack_58[0].y = startPos->y;
		fVar8 = endPos->z;
		fVar1 = startPos->z;
		fVar10 = ((float)uVar2 + (float)aUStack_58[0]._0_8_) * 0.5;
		fVar9 = ((float)((ulonglong)uVar2 >> 0x20) + SUB84(aUStack_58[0]._0_8_,4)) * 0.5;
		uVar3._0_4_ = endPos->x;
		uVar3._4_4_ = endPos->y;
		aUStack_58[0].z = endPos->z;
		pUVar4 = (UnityEngine_Component_o *)this->super.LineMesh;
		uStackX_8 = CONCAT44((float)((ulonglong)uVar3 >> 0x20) - SUB84(aUStack_58[0]._0_8_,4),(float)uVar3 - (float)aUStack_58[0]._0_8_);
		if (pUVar4 != (UnityEngine_Component_o *)0x0) {
			pUVar6 = UnityEngine_Component__get_transform(pUVar4);
			if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
				aUStack_58[0].y = fVar9;
				aUStack_58[0].x = fVar10;
				aUStack_58[0].z = (fVar8 + fVar1) * 0.5;
				UnityEngine_Transform__set_position(pUVar6,aUStack_58);
				if ((float)((uint)(startPos->z - endPos->z) & 0x7fffffff) < 5.0) {
					UVar7 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
					pUVar4 = (UnityEngine_Component_o *)this->super.LineMesh;
					if (pUVar4 == (UnityEngine_Component_o *)0x0) goto LAB_18072e6d6;
					pUVar6 = UnityEngine_Component__get_transform(pUVar4);
					if (DAT_183441d84 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d84 = '\x01';
					}
					fVar8 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,UVar7);
					if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18072e6d6;
					aUStack_58[0].x = 0.0;
					aUStack_58[0].y = 0.0;
					aUStack_58[0].z = fVar8;
					UnityEngine_Transform__set_localEulerAngles(pUVar6,aUStack_58);
					pUVar4 = (UnityEngine_Component_o *)this->super.LineMesh;
					if (pUVar4 == (UnityEngine_Component_o *)0x0) goto LAB_18072e6d6;
					pUVar6 = UnityEngine_Component__get_transform(pUVar4);
					fVar8 = (float)FUN_1803a7a80(&uStackX_8,0);
					if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18072e6d6;
					aUStack_58[0].y = 0.4;
					aUStack_58[0].x = fVar8 + 0.2;
					aUStack_58[0].z = 1.0;
					UnityEngine_Transform__set_localScale(pUVar6,aUStack_58);
				}
				__this_00 = this->Col;
				if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
					UVar7.y = fVar9;
					UVar7.x = fVar10;
					UnityEngine_Collider2D__set_offset(__this_00,UVar7);
					LineRendFX__SetThickness((LineRendFX_o *)this,0.1);
					pUVar4 = (UnityEngine_Component_o *)this->PlayerCol;
					if (pUVar4 != (UnityEngine_Component_o *)0x0) {
						__this_02 = UnityEngine_Component__get_gameObject(pUVar4);
						if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(__this_02,false);
							return;
						}
					}
				}
			}
		}
	LAB_18072e6d6:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x72E6E0 Offset: 0x72DAE0 VA: 0x18072E6E0 Slot: 7
	public override void Init(EnemyLaserObj l)
	{
		// Ghidra: void LaserWarnFX__Init(LaserWarnFX_o *this, EnemyLaserObj_o *l, MethodInfo *method)
		UnityEngine_Component_o *__this_00;
		UnityEngine_BoxCollider_o *__this_01;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_MaterialPropertyBlock_o *__this_03;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183443589 == '\0') {
			FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
			DAT_183443589 = '\x01';
		}
		this->Owner = l;
		thunk_FUN_180331db0(&this->Owner);
		__this_00 = (UnityEngine_Component_o *)this->PlayerCol;
		if (__this_00 != (UnityEngine_Component_o *)0x0) {
			__this_02 = UnityEngine_Component__get_gameObject(__this_00);
			if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_02,false);
				__this_01 = this->PlayerCol;
				if ((l != (EnemyLaserObj_o *)0x0) && (__this_01 != (UnityEngine_BoxCollider_o *)0x0)) {
					aUStack_28[0].y = 40.0;
					aUStack_28[0].x = l->Width * 0.5 + 0.05;
					aUStack_28[0].z = 0.5;
					UnityEngine_BoxCollider__set_size(__this_01,aUStack_28);
					LineRendFX__SetThickness((LineRendFX_o *)this,l->Width * 0.5 + 0.05);
					if (this->super._lineRendProps == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
						__this_03 = (UnityEngine_MaterialPropertyBlock_o *)thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
						UnityEngine_MaterialPropertyBlock___ctor(__this_03);
						this->super._lineRendProps = __this_03;
						thunk_FUN_180331db0(&this->super._lineRendProps,__this_03);
					}
					LaserWarnFX__RefreshPlacement(this,l);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x72E820 Offset: 0x72DC20 VA: 0x18072E820
	public void RefreshPlacement(EnemyLaserObj l)
	{
		// Ghidra: void LaserWarnFX__RefreshPlacement(LaserWarnFX_o *this, EnemyLaserObj_o *l, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		float fVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		UnityEngine_Component_o *pUVar6;
		CamMgr_o *pCVar7;
		UnityEngine_Camera_o *__this_00;
		code *pcVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector3_o *pUVar10;
		UnityEngine_Vector2_o to;
		float fVar11;
		undefined8 uVar12;
		float fVar13;
		float fVar14;
		undefined8 uVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		undefined8 uVar19;
		undefined8 uStackX_20;
		UnityEngine_Vector3_o UStack_98;
		undefined8 uStack_88;
		UnityEngine_Vector3_o aUStack_78 [8];

		if (DAT_18344358a == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_18344358a = '\x01';
		}
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
		if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
			UStack_98.x = (pUVar5->zeroVector).x;
			UStack_98.y = (pUVar5->zeroVector).y;
			UStack_98.z = (pUVar5->zeroVector).z;
			UnityEngine_Transform__set_position(pUVar9,&UStack_98);
			if ((l != (EnemyLaserObj_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)l),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
				pUVar10 = UnityEngine_Transform__get_localEulerAngles(aUStack_78,pUVar9);
				pUVar6 = (UnityEngine_Component_o *)this->Col;
				fVar16 = pUVar10->z;
				uVar1._0_4_ = pUVar10->x;
				uVar1._4_4_ = pUVar10->y;
				if ((pUVar6 != (UnityEngine_Component_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform(pUVar6),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
					UStack_98._0_8_ = uVar1;
					UStack_98.z = fVar16 - 90.0;
					UnityEngine_Transform__set_localEulerAngles(pUVar9,&UStack_98);
					pUVar9 = l->_shootXfm;
					if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
						pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar9);
						UStack_98.x = pUVar10->x;
						UStack_98.y = pUVar10->y;
						fVar4 = pUVar10->z;
						fVar11 = (float)UStack_98._0_8_;
						fVar17 = SUB84(UStack_98._0_8_,4);
						uVar2._0_4_ = l->AimDir.x;
						uVar2._4_4_ = l->AimDir.y;
						fVar14 = (float)uVar2 * 30.0 + fVar11;
						fVar13 = (float)((ulonglong)uVar2 >> 0x20) * 30.0 + fVar17;
						fVar18 = l->AimDir.z * 30.0 + pUVar10->z;
						fVar16 = pUVar10->z;
						uVar19._0_4_ = (fVar11 + fVar14) * 0.5;
						pUVar6 = (UnityEngine_Component_o *)this->super.LineMesh;
						uStackX_20 = CONCAT44(fVar13 - fVar17,fVar14 - fVar11);
						uStack_88 = UStack_98._0_8_;
						aUStack_78[0]._0_8_ = UStack_98._0_8_;
						aUStack_78[0].z = fVar4;
						if ((pUVar6 != (UnityEngine_Component_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform(pUVar6),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
							uVar19._4_4_ = (fVar17 + fVar13) * 0.5;
							UStack_98._0_8_ = uVar19;
							UStack_98.z = (fVar16 + fVar18) * 0.5;
							UnityEngine_Transform__set_position(pUVar9,&UStack_98);
							fVar16 = l->Width * 0.5 + 0.05;
							if (0.5 <= fVar16) {
								fVar16 = 0.5;
							}
							if ((float)((uint)(fVar4 - fVar18) & 0x7fffffff) < 5.0) {
								to = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_20);
								pUVar6 = (UnityEngine_Component_o *)this->super.LineMesh;
								if (pUVar6 == (UnityEngine_Component_o *)0x0) goto LAB_18072ed47;
								pUVar9 = UnityEngine_Component__get_transform(pUVar6);
								if (DAT_183441d84 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
									DAT_183441d84 = '\x01';
								}
								fVar11 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,to);
								if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_18072ed47;
								UStack_98.x = 0.0;
								UStack_98.y = 0.0;
								UStack_98.z = fVar11;
								UnityEngine_Transform__set_localEulerAngles(pUVar9,&UStack_98);
								pUVar6 = (UnityEngine_Component_o *)this->super.LineMesh;
								if (pUVar6 == (UnityEngine_Component_o *)0x0) goto LAB_18072ed47;
								pUVar9 = UnityEngine_Component__get_transform(pUVar6);
								fVar11 = (float)FUN_1803a7a80(&uStackX_20,0);
								uVar12._0_4_ = fVar11 + 0.2;
								if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_18072ed47;
								uVar12._4_4_ = fVar16;
								UStack_98.z = 1.0;
								UStack_98._0_8_ = uVar12;
								UnityEngine_Transform__set_localScale(pUVar9,&UStack_98);
							}
							pCVar7 = CamMgr_TypeInfo->static_fields->I;
							if (((pCVar7 != (CamMgr_o *)0x0) && (__this_00 = pCVar7->Cam, __this_00 != (UnityEngine_Camera_o *)0x0)) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
								pUVar10 = UnityEngine_Transform__get_forward(&UStack_98,pUVar9);
								fVar17 = (float)((uint)fVar4 & 0x7fffffff);
								aUStack_78[0].x = pUVar10->x;
								aUStack_78[0].y = pUVar10->y;
								fVar16 = pUVar10->z;
								fVar11 = 0.0;
								if (0.0 <= fVar17 - 0.25) {
									fVar11 = fVar17 - 0.25;
								}
								if (DAT_183441b81 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
									DAT_183441b81 = '\x01';
								}
								pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
								UStack_98.x = (pUVar5->zeroVector).x;
								UStack_98.y = (pUVar5->zeroVector).y;
								fVar13 = (pUVar5->zeroVector).z;
								fVar14 = UStack_98.y;
								if (1.99 <= l->Width) {
									if (4.0 < fVar17) {
										fVar14 = fVar17 * 0.5 + UStack_98.y;
									}
									else if (2.0 < fVar17) {
										fVar14 = fVar17 * 0.25 + UStack_98.y;
									}
								}
								pUVar6 = (UnityEngine_Component_o *)this->Col;
								if (pUVar6 != (UnityEngine_Component_o *)0x0) {
									pUVar9 = UnityEngine_Component__get_transform(pUVar6);
									uVar3._0_4_ = l->AimDir.x;
									uVar3._4_4_ = l->AimDir.y;
									uVar15._0_4_ = (float)uVar3 * 20.0 + (float)uStack_88 + aUStack_78[0].x * fVar11 + UStack_98.x;
									if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
										uVar15._4_4_ = l->AimDir.y * 20.0 + uStack_88._4_4_ + aUStack_78[0].y * fVar11 + fVar14;
										aUStack_78[0]._0_8_ = uVar15;
										aUStack_78[0].z = l->AimDir.z * 20.0 + fVar4 + fVar16 * fVar11 + fVar13;
										UnityEngine_Transform__set_position(pUVar9,aUStack_78);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_18072ed47:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x72ED50 Offset: 0x72E150 VA: 0x18072ED50
	public void SetDangerPct(float pct)
	{
		// Ghidra: void LaserWarnFX__SetDangerPct(LaserWarnFX_o *this, float pct, MethodInfo *method)
		UnityEngine_AnimationCurve_o *__this_00;
		UnityEngine_MaterialPropertyBlock_o *__this_01;
		UnityEngine_Renderer_o *__this_02;
		code *pcVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Color_o aUStack_b8 [11];

		if (DAT_18344358b == '\0') {
			FUN_1802b54c0(&StringLiteral_14879/*"_Laser"*/);
			DAT_18344358b = '\x01';
		}
		fVar4 = pct + 1.0;
		fVar3 = pct + pct + 1.0;
		__this_00 = this->CrvWarn;
		__this_01 = this->super._lineRendProps;
		if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
			fVar2 = UnityEngine_AnimationCurve__Evaluate(__this_00,pct);
			if (fVar2 < 0.0) {
				fVar2 = 0.0;
			}
			else if (1.0 < fVar2) {
				fVar2 = 1.0;
			}
			aUStack_b8[0].r = (fVar3 * 4.5 - fVar4 * 0.2) * fVar2 + fVar4 * 0.2;
			aUStack_b8[0].g = (fVar3 * 0.0 - fVar4 * 0.0) * fVar2 + fVar4 * 0.0;
			aUStack_b8[0].b = (fVar3 * 0.0 - fVar4 * 0.0) * fVar2 + fVar4 * 0.0;
			aUStack_b8[0].a = (fVar3 - fVar4) * fVar2 + fVar4;
			if (__this_01 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
				UnityEngine_MaterialPropertyBlock__SetColor(__this_01,"_Laser",aUStack_b8);
				__this_02 = (UnityEngine_Renderer_o *)this->super.LineMesh;
				if (__this_02 != (UnityEngine_Renderer_o *)0x0) {
					UnityEngine_Renderer__SetPropertyBlock__ICF2(__this_02,this->super._lineRendProps);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x72EF40 Offset: 0x72E340 VA: 0x18072EF40
	public void .ctor()
	{
		// Ghidra: void LaserWarnFX___ctor(LaserWarnFX_o *this, MethodInfo *method)
		LineRendFX___ctor((LineRendFX_o *)this);
		return;
	}
}
