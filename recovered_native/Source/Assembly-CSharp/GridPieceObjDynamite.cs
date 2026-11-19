// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjDynamite
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjDynamite : GridPieceObj // TypeDefIndex: 582
{
	// Fields
	private PassiveInst _dynamitePassive; // 0x1A0

	// Methods

	// RVA: 0x414160 Offset: 0x413560 VA: 0x180414160 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjDynamite__Init(GridPieceObjDynamite_o *this, GridPieceInst_o *inst, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UpgradeMgr_o *__this_00;
		code *pcVar4;
		PassiveInst_o *pPVar5;
		uint uVar6;

		if (DAT_183441fa3 == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441fa3 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		__this_00 = UpgradeMgr_TypeInfo->static_fields->I;
		if (__this_00 == (UpgradeMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pPVar5 = UpgradeMgr__GetPassive(__this_00,0x13);
		this->_dynamitePassive = pPVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->_dynamitePassive >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x414110 Offset: 0x413510 VA: 0x180414110 Slot: 33
	public override bool Damage(int amt, DamageType dt, HitType hitType)
	{
		// Ghidra: bool GridPieceObjDynamite__Damage(GridPieceObjDynamite_o *this, int32_t amt, int32_t dt, int32_t hitType, MethodInfo *method)
		GridPieceInst_o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (dt != 1) {
			bVar2 = GridPieceObj__Damage((GridPieceObj_o *)this,amt,dt,hitType);
			return bVar2;
		}
		__this_00 = this->super.Inst;
		if (__this_00 != (GridPieceInst_o *)0x0) {
			bVar2 = GridPieceInst__DamageInstantKill(__this_00,2);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x414150 Offset: 0x413550 VA: 0x180414150 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void SubGridPieceObj__Die__ICF3(SubGridPieceObj_o *this, bool runDeathAnim, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		return;
	}

	// RVA: 0x4141F0 Offset: 0x4135F0 VA: 0x1804141F0 Slot: 61
	protected override void OnDeathComplete()
	{
		// Ghidra: void GridPieceObjDynamite__OnDeathComplete(GridPieceObjDynamite_o *this, MethodInfo *method)
		undefined8 uVar1;
		AudioMgr_o *__this_00;
		FXMgr_o *__this_01;
		GridMgr_o *__this_02;
		PassiveInst_o *pPVar2;
		UpgradeMgr_o *__this_03;
		code *pcVar3;
		UnityEngine_Vector2_o ptB;
		UnityEngine_Vector2_o ptA;
		int32_t iVar4;
		int32_t maxAmt;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		PartSys_o *pPVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_183441fa4 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9871/*"event:/enemy/corpse_explode"*/);
			DAT_183441fa4 = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,"event:/enemy/corpse_explode",pUVar5,1.0);
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				pUVar6 = UnityEngine_Transform__get_position(&UStack_78,pUVar5);
				uVar1._0_4_ = pUVar6->x;
				uVar1._4_4_ = pUVar6->y;
				UStack_78.z = pUVar6->z;
				__this_01 = FXMgr_TypeInfo->static_fields->I;
				if (__this_01 != (FXMgr_o *)0x0) {
					UStack_78.z = -0.5;
					UStack_78._0_8_ = uVar1;
					pPVar7 = FXMgr__CreatePartSys(__this_01,0x11,&UStack_78);
					if (pPVar7 != (PartSys_o *)0x0) {
						(*(pPVar7->klass->vtable)._13_SetScale.methodPtr)(pPVar7,0x40333333);
						pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
							pUVar6 = UnityEngine_Transform__get_position(&UStack_78,pUVar5);
							UStack_78.x = pUVar6->x;
							UStack_78.y = pUVar6->y;
							UStack_78.z = pUVar6->z;
							fVar8 = (float)UStack_78._0_8_;
							fVar10 = SUB84(UStack_78._0_8_,4);
							pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
								pUVar6 = UnityEngine_Transform__get_position(&UStack_78,pUVar5);
								UStack_78.x = pUVar6->x;
								UStack_78.y = pUVar6->y;
								UStack_78.z = pUVar6->z;
								fVar9 = (float)UStack_78._0_8_;
								fVar11 = SUB84(UStack_78._0_8_,4);
								if (this->_dynamitePassive == (PassiveInst_o *)0x0) goto LAB_180414567;
								__this_02 = GridMgr_TypeInfo->static_fields->I;
								pPVar2 = this->_dynamitePassive;
								if (pPVar2 != (PassiveInst_o *)0x0) {
									iVar4 = pPVar2->GetProperty(0x42,0xffffffff) /*virtual slot 5*/;
									pPVar2 = this->_dynamitePassive;
									if (pPVar2 != (PassiveInst_o *)0x0) {
										maxAmt = pPVar2->GetProperty(0x43,0xffffffff) /*virtual slot 5*/;
										pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
										if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
											pUVar6 = UnityEngine_Transform__get_position(aUStack_68,pUVar5);
											if (__this_02 != (GridMgr_o *)0x0) {
												UStack_78.x = pUVar6->x;
												UStack_78.y = pUVar6->y;
												UStack_78.z = pUVar6->z;
												ptB.y = fVar11 + 2.0;
												ptB.x = fVar9 + 2.0;
												ptA.y = fVar10 - 2.0;
												ptA.x = fVar8 - 2.0;
												iVar4 = GridMgr__DamageAreaRange(__this_02,ptA,ptB,iVar4,maxAmt,5,(HeroInst_o *)0x0,false,&UStack_78,1);
												if (0 < iVar4) {
													__this_03 = UpgradeMgr_TypeInfo->static_fields->I;
													if (__this_03 == (UpgradeMgr_o *)0x0) goto LAB_1804145bc;
													UpgradeMgr__LogPassiveBonusDamage(__this_03,0x13,(longlong)iVar4);
												}
	LAB_180414567:
												GridPieceObj__OnDeathComplete((GridPieceObj_o *)this);
												return;
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1804145bc:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x414030 Offset: 0x413430 VA: 0x180414030 Slot: 48
	public override void AttackPlayer()
	{
		// Ghidra: void GridPieceObjDynamite__AttackPlayer(GridPieceObjDynamite_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183441fa5 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441fa5 = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			GridMgr__KillPiece(__this_00,(GridPieceObj_o *)this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4140A0 Offset: 0x4134A0 VA: 0x1804140A0 Slot: 49
	public override void AttackTortoise(PetObjTortoise tortoise)
	{
		// Ghidra: void GridPieceObjDynamite__AttackTortoise(GridPieceObjDynamite_o *this, PetObjTortoise_o *tortoise, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183441fa6 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441fa6 = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			GridMgr__KillPiece(__this_00,(GridPieceObj_o *)this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x411780 Offset: 0x410B80 VA: 0x180411780
	public void .ctor()
	{
		// Ghidra: void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}
