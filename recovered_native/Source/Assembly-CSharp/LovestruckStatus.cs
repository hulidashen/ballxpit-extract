// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LovestruckStatus
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
public class LovestruckStatus : MonoBehaviour // TypeDefIndex: 1274
{
	// Fields
	[SerializeField]
	private float speed; // 0x20
	[SerializeField]
	private Transform arrow; // 0x28
	[SerializeField]
	private Transform heart; // 0x30
	private Vector3 prevPos; // 0x38
	private Vector3 pos; // 0x44
	private Vector3 dir; // 0x50

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5C2800 Offset: 0x5C1C00 VA: 0x1805C2800
	private void Update()
	{
		// Ghidra: void LovestruckStatus__Update(LovestruckStatus_o *this, MethodInfo *method)
		undefined8 uVar1;
		TimeMgr_o *pTVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		code *pcVar4;
		undefined auVar5 [16];
		undefined8 uVar6;
		bool bVar7;
		UnityEngine_Transform_o *pUVar8;
		float fVar9;
		float fVar10;
		undefined extraout_var [12];
		undefined auVar11 [16];
		undefined extraout_var_00 [12];
		undefined auVar12 [16];
		undefined extraout_var_01 [12];
		undefined auVar13 [16];
		undefined8 extraout_XMM0_Qb;
		undefined auVar14 [16];
		undefined8 uVar15;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183442a79 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442a79 = '\x01';
		}
		pUVar8 = this->arrow;
		bVar7 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar8);
		if (bVar7) {
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			uVar6 = aUStack_58[0]._0_8_;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1805c2ae8;
			fVar9 = (float)FUN_18034ca70(pTVar2->_gameTime * this->speed);
			fVar10 = UnityEngine_Time__get_time();
			fVar9 = fVar9 * 0.5;
			auVar11._0_4_ = (fVar10 + fVar10) * this->speed;
			auVar11._4_12_ = extraout_var;
			fVar10 = (float)FUN_18034ca70(auVar11._0_8_);
			this->pos.x = (float)(int)(ulonglong)(uint)fVar9;
			this->pos.y = (float)(int)((ulonglong)(uint)fVar9 >> 0x20);
			uVar6._0_4_ = this->prevPos.x;
			uVar6._4_4_ = this->prevPos.y;
			this->pos.z = fVar10 * 0.1;
			fVar10 = fVar10 * 0.1 - this->prevPos.z;
			pUVar8 = this->arrow;
			aUStack_58[0].y = 0.0 - SUB84(uVar6,4);
			aUStack_58[0].x = fVar9 - (float)uVar6;
			this->dir.x = (float)aUStack_58[0]._0_8_;
			this->dir.y = SUB84(aUStack_58[0]._0_8_,4);
			this->dir.z = fVar10;
			if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1805c2ae8;
			aUStack_58[0].z = fVar10;
			UnityEngine_Transform__set_up(pUVar8,aUStack_58);
			pUVar8 = this->arrow;
			uVar6 = aUStack_58[0]._0_8_;
			if ((pUVar8 == (UnityEngine_Transform_o *)0x0) || (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8),uVar6 = aUStack_58[0]._0_8_, pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1805c2ae8;
			aUStack_58[0].z = this->pos.z;
			aUStack_58[0].x = this->pos.x;
			aUStack_58[0].y = this->pos.y;
			UnityEngine_Transform__set_localPosition(pUVar8,aUStack_58);
			fVar10 = this->pos.y;
			fVar9 = this->pos.z;
			this->prevPos.x = this->pos.x;
			this->prevPos.y = fVar10;
			this->prevPos.z = fVar9;
		}
		pUVar8 = this->heart;
		bVar7 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar8);
		if (!bVar7) {
			return;
		}
		fVar9 = UnityEngine_Time__get_time();
		auVar12._0_4_ = fVar9 * 7.0 + 2.0;
		auVar12._4_12_ = extraout_var_00;
		fVar9 = (float)FUN_18034ca70(auVar12._0_8_);
		if (fVar9 <= 0.0) {
			fVar9 = 0.0;
		}
		fVar10 = UnityEngine_Time__get_time();
		auVar13._0_4_ = fVar10 * 7.0;
		auVar13._4_12_ = extraout_var_01;
		auVar14._0_8_ = FUN_18034ca70(auVar13._0_8_);
		auVar14._8_8_ = extraout_XMM0_Qb;
		if ((float)auVar14._0_8_ <= 0.0) {
			auVar5._12_4_ = 0;
			auVar5._0_12_ = auVar14._4_12_;
			auVar14 = auVar5 << 0x20;
		}
		if (fVar9 <= auVar14._0_4_) {
			fVar9 = auVar14._0_4_;
		}
		pUVar8 = this->heart;
		uVar6 = aUStack_58[0]._0_8_;
		if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
			aUStack_58[0].x = (pUVar3->oneVector).x;
			aUStack_58[0].y = (pUVar3->oneVector).y;
			fVar10 = (pUVar3->oneVector).z;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar1._0_4_ = (pUVar3->oneVector).x;
			uVar1._4_4_ = (pUVar3->oneVector).y;
			uVar15._0_4_ = (float)uVar1 * 0.2 * fVar9 + aUStack_58[0].x;
			uVar6 = aUStack_58[0]._0_8_;
			if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
				uVar15._4_4_ = (pUVar3->oneVector).y * 0.2 * fVar9 + aUStack_58[0].y;
				aUStack_58[0]._0_8_ = uVar15;
				aUStack_58[0].z = (pUVar3->oneVector).z * 0.2 * fVar9 + fVar10;
				UnityEngine_Transform__set_localScale(pUVar8,aUStack_58);
				return;
			}
		}
	LAB_1805c2ae8:
		aUStack_58[0]._0_8_ = uVar6;
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5C2AF0 Offset: 0x5C1EF0 VA: 0x1805C2AF0
	public void .ctor()
	{
		// Ghidra: void LovestruckStatus___ctor(LovestruckStatus_o *this, MethodInfo *method)
		this->speed = 3.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
