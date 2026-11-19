// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BallMovementPreview
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BallMovementPreview : MonoBehaviour // TypeDefIndex: 1292
{
	// Fields
	private Vector3 origin; // 0x20
	[SerializeField]
	private float distance; // 0x2C
	[SerializeField]
	private float speed; // 0x30
	[SerializeField]
	private Vector3 rotationSpeed; // 0x34

	// Methods

	// RVA: 0x5B9F80 Offset: 0x5B9380 VA: 0x1805B9F80
	private void Start()
	{
		// Ghidra: void BallMovementPreview__Start(BallMovementPreview_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			fVar3 = pUVar4->y;
			fVar1 = pUVar4->z;
			this->origin.x = pUVar4->x;
			this->origin.y = fVar3;
			this->origin.z = fVar1;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5B9FC0 Offset: 0x5B93C0 VA: 0x1805B9FC0
	private void Update()
	{
		// Ghidra: void BallMovementPreview__Update(BallMovementPreview_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		UnityEngine_Quaternion_Fields UVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Quaternion_o *pUVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Quaternion_Fields UStack_98;
		UnityEngine_Quaternion_o aUStack_88 [8];

		UStack_98._8_8_ = UStack_98._0_8_;
		fVar12 = UnityEngine_Time__get_time();
		fVar13 = (float)FUN_18034ca70(fVar12 * this->speed);
		pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		fVar12 = this->distance;
		uVar1._0_4_ = this->origin.x;
		uVar1._4_4_ = this->origin.y;
		UStack_98.x = (float)(int)uVar1;
		UStack_98.y = (float)(int)((ulonglong)uVar1 >> 0x20);
		if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
			UStack_98.y = fVar12 * fVar13 + (float)((ulonglong)uVar1 >> 0x20);
			UStack_98.x = fVar12 * fVar13 + (float)uVar1;
			UStack_98.z = fVar12 * 0.0 + this->origin.z;
			UnityEngine_Transform__set_position(pUVar10,(UnityEngine_Vector3_o *)&UStack_98);
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
				pUVar11 = UnityEngine_Transform__get_rotation((UnityEngine_Quaternion_o *)&UStack_98,pUVar10);
				uVar2._0_4_ = this->rotationSpeed.x;
				uVar2._4_4_ = this->rotationSpeed.y;
				fVar12 = this->rotationSpeed.z;
				fVar13 = pUVar11->x;
				fVar4 = pUVar11->y;
				fVar5 = pUVar11->z;
				fVar6 = pUVar11->w;
				fVar14 = UnityEngine_Time__get_deltaTime();
				UVar9 = UStack_98;
				UStack_98.y = (float)((ulonglong)uVar2 >> 0x20) * fVar14 * 0.01745329;
				UStack_98.x = (float)uVar2 * fVar14 * 0.01745329;
				UStack_98.w = UVar9.w;
				UStack_98.z = fVar12 * fVar14 * 0.01745329;
				pUVar11 = UnityEngine_Quaternion__Internal_FromEulerRad(aUStack_88,(UnityEngine_Vector3_o *)&UStack_98);
				fVar12 = pUVar11->x;
				fVar14 = pUVar11->y;
				fVar7 = pUVar11->z;
				fVar8 = pUVar11->w;
				UStack_98.y = (fVar4 * fVar8 + fVar6 * fVar14 + fVar5 * fVar12) - fVar13 * fVar7;
				UStack_98.x = (fVar13 * fVar8 + fVar6 * fVar12 + fVar4 * fVar7) - fVar5 * fVar14;
				UStack_98.z = (fVar5 * fVar8 + fVar6 * fVar7 + fVar13 * fVar14) - fVar4 * fVar12;
				UStack_98.w = ((fVar6 * fVar8 - fVar13 * fVar12) - fVar4 * fVar14) - fVar5 * fVar7;
				UnityEngine_Transform__set_rotation(pUVar10,(UnityEngine_Quaternion_o *)&UStack_98);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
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
