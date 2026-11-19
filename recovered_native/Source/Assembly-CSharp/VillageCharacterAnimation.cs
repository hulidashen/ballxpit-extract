// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: VillageCharacterAnimation
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
public class VillageCharacterAnimation : MonoBehaviour // TypeDefIndex: 1290
{
	// Fields
	[SerializeField]
	private float speed; // 0x20
	[SerializeField]
	private float intensity; // 0x24
	[SerializeField]
	private float angle; // 0x28
	private float scaleFactor; // 0x2C
	[SerializeField]
	private VillagerBehaviour behaviour; // 0x30
	private Vector3 scale; // 0x34
	private Vector3 rotation; // 0x40

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5D9DB0 Offset: 0x5D91B0 VA: 0x1805D9DB0
	private void Breath()
	{
		// Ghidra: void VillageCharacterAnimation__Breath(VillageCharacterAnimation_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		float fVar5;
		float fVar6;
		UnityEngine_Vector3_o aUStack_58 [6];

		fVar5 = UnityEngine_Time__get_time();
		fVar6 = this->speed;
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3);
			fVar1 = pUVar4->x;
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3);
				fVar6 = (float)FUN_18034ca70(fVar6 * fVar5 + fVar1 + pUVar4->y);
				this->scale.y = fVar6 * this->intensity + 1.0;
				fVar5 = UnityEngine_Time__get_time();
				fVar6 = this->speed;
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3);
					fVar1 = pUVar4->x;
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
						pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3);
						fVar6 = (float)FUN_18034ca70(fVar6 * fVar5 + fVar1 + pUVar4->y);
						this->scale.x = 1.0 - fVar6 * this->intensity * 0.5;
						pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						fVar6 = this->scaleFactor;
						aUStack_58[0].x = this->scale.x;
						aUStack_58[0].y = this->scale.y;
						fVar5 = (float)aUStack_58[0]._0_8_;
						aUStack_58[0].z = fVar6 * this->scale.z;
						if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
							aUStack_58[0].y = fVar6 * SUB84(aUStack_58[0]._0_8_,4);
							aUStack_58[0].x = fVar6 * fVar5;
							UnityEngine_Transform__set_localScale(pUVar3,aUStack_58);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5D9F60 Offset: 0x5D9360 VA: 0x1805D9F60
	private void Dance()
	{
		// Ghidra: void VillageCharacterAnimation__Dance(VillageCharacterAnimation_o *this, MethodInfo *method)
		undefined8 uVar1;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Quaternion_o *pUVar4;
		UnityEngine_Vector3_o *pUVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Quaternion_o UStack_78;
		UnityEngine_Quaternion_o aUStack_68 [6];

		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_localRotation(aUStack_68,pUVar3);
			aUStack_68[0].x = pUVar4->x;
			aUStack_68[0].y = pUVar4->y;
			aUStack_68[0].z = pUVar4->z;
			aUStack_68[0].w = pUVar4->w;
			pUVar5 = UnityEngine_Quaternion__Internal_ToEulerRad((UnityEngine_Vector3_o *)&UStack_78,aUStack_68);
			aUStack_68[0].x = pUVar5->x;
			aUStack_68[0].y = pUVar5->y;
			UStack_78.z = pUVar5->z * 57.29578;
			UStack_78.y = SUB84(aUStack_68[0]._0_8_,4) * 57.29578;
			UStack_78.x = (float)aUStack_68[0]._0_8_ * 57.29578;
			pUVar5 = UnityEngine_Quaternion__Internal_MakePositive((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Vector3_o *)&UStack_78);
			UStack_78.x = pUVar5->x;
			UStack_78.y = pUVar5->y;
			UStack_78.z = pUVar5->z;
			this->rotation.x = (float)UStack_78._0_8_;
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_localRotation(aUStack_68,pUVar3);
				UStack_78.x = pUVar4->x;
				UStack_78.y = pUVar4->y;
				UStack_78.z = pUVar4->z;
				UStack_78.w = pUVar4->w;
				pUVar5 = UnityEngine_Quaternion__Internal_ToEulerRad((UnityEngine_Vector3_o *)aUStack_68,&UStack_78);
				uVar1._0_4_ = pUVar5->x;
				uVar1._4_4_ = pUVar5->y;
				UStack_78.z = pUVar5->z * 57.29578;
				UStack_78.y = (float)((ulonglong)uVar1 >> 0x20) * 57.29578;
				UStack_78.x = (float)uVar1 * 57.29578;
				pUVar5 = UnityEngine_Quaternion__Internal_MakePositive((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Vector3_o *)&UStack_78);
				UStack_78.x = pUVar5->x;
				UStack_78.y = pUVar5->y;
				UStack_78.z = pUVar5->z;
				this->rotation.y = SUB84(UStack_78._0_8_,4);
				fVar7 = this->angle;
				fVar6 = UnityEngine_Time__get_time();
				fVar6 = (float)FUN_18034ca70(fVar6 * this->speed);
				fVar9 = (float)((uint)fVar7 ^ 0x80000000);
				fVar7 = fVar7 - fVar9;
				fVar8 = (fVar6 + 1.0) * 0.5;
				fVar6 = (float)FUN_18034bf80(fVar7 / 360.0);
				fVar7 = fVar7 - fVar6 * 360.0;
				if (fVar7 < 0.0) {
					fVar7 = 0.0;
				}
				else if (360.0 < fVar7) {
					fVar7 = 360.0;
				}
				if (180.0 < fVar7) {
					fVar7 = fVar7 - 360.0;
				}
				if (fVar8 < 0.0) {
					fVar8 = 0.0;
				}
				else if (1.0 < fVar8) {
					fVar8 = 1.0;
				}
				this->rotation.z = fVar8 * fVar7 + fVar9;
				fVar6 = UnityEngine_Time__get_time();
				fVar7 = this->speed;
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					pUVar5 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_68,pUVar3);
					fVar8 = pUVar5->x;
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
						fVar7 = fVar7 * fVar6;
						pUVar5 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_68,pUVar3);
						fVar7 = (float)FUN_18034ca70(fVar7 + fVar7 + fVar8 + pUVar5->y);
						this->scale.y = fVar7 * this->intensity + 1.0;
						fVar6 = UnityEngine_Time__get_time();
						fVar7 = this->speed;
						pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
							pUVar5 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_68,pUVar3);
							fVar8 = pUVar5->x;
							pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
								fVar7 = fVar7 * fVar6;
								pUVar5 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_68,pUVar3);
								fVar7 = (float)FUN_18034ca70(fVar7 + fVar7 + fVar8 + pUVar5->y);
								this->scale.x = 1.0 - fVar7 * this->intensity * 0.5;
								pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								fVar7 = this->scaleFactor;
								aUStack_68[0].x = this->scale.x;
								aUStack_68[0].y = this->scale.y;
								if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
									UStack_78.y = SUB84(aUStack_68[0]._0_8_,4) * fVar7;
									UStack_78.x = (float)aUStack_68[0]._0_8_ * fVar7;
									UStack_78.z = this->scale.z * fVar7;
									UnityEngine_Transform__set_localScale(pUVar3,(UnityEngine_Vector3_o *)&UStack_78);
									pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									aUStack_68[0].x = this->rotation.x;
									aUStack_68[0].y = this->rotation.y;
									UStack_78.z = this->rotation.z * 0.01745329;
									UStack_78.y = SUB84(aUStack_68[0]._0_8_,4) * 0.01745329;
									UStack_78.x = (float)aUStack_68[0]._0_8_ * 0.01745329;
									pUVar4 = UnityEngine_Quaternion__Internal_FromEulerRad(aUStack_68,(UnityEngine_Vector3_o *)&UStack_78);
									if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
										aUStack_68[0].x = pUVar4->x;
										aUStack_68[0].y = pUVar4->y;
										aUStack_68[0].z = pUVar4->z;
										aUStack_68[0].w = pUVar4->w;
										UnityEngine_Transform__set_localRotation(pUVar3,aUStack_68);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5DA370 Offset: 0x5D9770 VA: 0x1805DA370
	private void Update()
	{
		// Ghidra: void VillageCharacterAnimation__Update(VillageCharacterAnimation_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->behaviour;
		if (iVar1 == 0) {
			VillageCharacterAnimation__Breath(this);
			return;
		}
		if (iVar1 == 1) {
			VillageCharacterAnimation__Dance(this);
			return;
		}
		return;
	}

	// RVA: 0x5DA390 Offset: 0x5D9790 VA: 0x1805DA390
	public void .ctor()
	{
		// Ghidra: void VillageCharacterAnimation___ctor(VillageCharacterAnimation_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		this->speed = 1.0;
		this->intensity = 0.1;
		this->angle = 30.0;
		this->scaleFactor = 0.9;
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		this->scale.x = (pUVar2->oneVector).x;
		this->scale.y = fVar3;
		this->scale.z = fVar1;
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->zeroVector).y;
		fVar1 = (pUVar2->zeroVector).z;
		this->rotation.x = (pUVar2->zeroVector).x;
		this->rotation.y = fVar3;
		this->rotation.z = fVar1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
