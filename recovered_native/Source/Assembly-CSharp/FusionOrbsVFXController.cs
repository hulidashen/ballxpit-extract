// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FusionOrbsVFXController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FusionOrbsVFXController : MonoBehaviour // TypeDefIndex: 1275
{
	// Fields
	[SerializeField]
	private Transform orb1; // 0x20
	[SerializeField]
	private Transform orb2; // 0x28
	[SerializeField]
	private float speed; // 0x30
	[SerializeField]
	private float radius; // 0x34

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[ExecuteInEditMode]
	// RVA: 0x5BDEF0 Offset: 0x5BD2F0 VA: 0x1805BDEF0
	private void Update()
	{
		// Ghidra: void FusionOrbsVFXController__Update(FusionOrbsVFXController_o *this, MethodInfo *method)
		UnityEngine_Transform_o *pUVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		uint uVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		uint uVar14;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183442a7a == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442a7a = '\x01';
		}
		pUVar1 = this->orb1;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pUVar1 = this->orb2;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
				UStack_78.x = (pUVar2->zeroVector).x;
				UStack_78.y = (pUVar2->zeroVector).y;
				UStack_78.z = (pUVar2->zeroVector).z;
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0();
					DAT_183441b81 = '\x01';
				}
				pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
				UStack_68.x = (pUVar2->zeroVector).x;
				UStack_68.y = (pUVar2->zeroVector).y;
				UStack_68.z = (pUVar2->zeroVector).z;
				fVar7 = UnityEngine_Time__get_time();
				fVar8 = (float)FUN_18034ca70(fVar7 * this->speed);
				fVar7 = this->radius;
				fVar9 = UnityEngine_Time__get_time();
				uVar10 = FUN_18034ca70(fVar9 * this->speed);
				fVar9 = this->radius;
				fVar11 = UnityEngine_Time__get_time();
				fVar12 = (float)FUN_18034bd60(fVar11 * this->speed);
				fVar11 = this->radius;
				fVar13 = UnityEngine_Time__get_time();
				uVar14 = FUN_18034bd60(fVar13 * this->speed);
				pUVar1 = this->orb1;
				fVar13 = this->radius;
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
					UStack_78.x = fVar8 * fVar7;
					UStack_78.z = fVar12 * fVar11;
					pUVar6 = UnityEngine_Transform__TransformPoint(aUStack_58,pUVar5,&UStack_78);
					if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
						UStack_78.x = pUVar6->x;
						UStack_78.y = pUVar6->y;
						UStack_78.z = pUVar6->z;
						UnityEngine_Transform__set_position(pUVar1,&UStack_78);
						pUVar1 = this->orb2;
						pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
							UStack_68.x = (float)(uVar10 ^ 0x80000000) * fVar9;
							UStack_68.z = (float)(uVar14 ^ 0x80000000) * fVar13;
							pUVar6 = UnityEngine_Transform__TransformPoint(aUStack_58,pUVar5,&UStack_68);
							if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
								UStack_68.x = pUVar6->x;
								UStack_68.y = pUVar6->y;
								UStack_68.z = pUVar6->z;
								UnityEngine_Transform__set_position(pUVar1,&UStack_68);
								return;
							}
						}
					}
				}
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		return;
	}

	// RVA: 0x5BE190 Offset: 0x5BD590 VA: 0x1805BE190
	public void .ctor()
	{
		// Ghidra: void FusionOrbsVFXController___ctor(FusionOrbsVFXController_o *this, MethodInfo *method)
		this->speed = 1.0;
		this->radius = 0.25;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
