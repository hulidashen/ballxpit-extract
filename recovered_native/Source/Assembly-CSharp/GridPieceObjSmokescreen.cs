// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjSmokescreen
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjSmokescreen : GridPieceObj // TypeDefIndex: 734
{
	// Fields
	private float _lastSmokeTime; // 0x1A0

	// Methods

	// RVA: 0x45C1C0 Offset: 0x45B5C0 VA: 0x18045C1C0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjSmokescreen__Init(GridPieceObjSmokescreen_o *this, GridPieceInst_o *inst, MethodInfo *method)
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		this->_lastSmokeTime = -9999.0;
		return;
	}

	// RVA: 0x45C1F0 Offset: 0x45B5F0 VA: 0x18045C1F0 Slot: 34
	public override void OnHit(Vector3 hitPos, Vector2 hitNormal, DamageType dmgType)
	{
		// Ghidra: void GridPieceObjSmokescreen__OnHit(GridPieceObjSmokescreen_o *this, UnityEngine_Vector3_o *hitPos, UnityEngine_Vector2_o hitNormal, int32_t dmgType, MethodInfo *method)
		GridPieceInst_o *__this_00;
		BattleSaveData_o *pBVar1;
		FXMgr_o *__this_01;
		AudioMgr_o *__this_02;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Vector3_o *pUVar5;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_18344213c == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9990/*"event:/enemy/smokebomb_explode"*/);
			DAT_18344213c = '\x01';
		}
		__this_00 = this->super.Inst;
		if (__this_00 != (GridPieceInst_o *)0x0) {
			bVar3 = GridPieceInst__CanBeDamaged(__this_00);
			if (!bVar3) {
	LAB_18045c3a5:
				UStack_38.x = hitPos->x;
				UStack_38.y = hitPos->y;
				UStack_38.z = hitPos->z;
				GridPieceObj__OnHit((GridPieceObj_o *)this,&UStack_38,hitNormal,dmgType);
				return;
			}
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				if (pBVar1->ElapsedTime - this->_lastSmokeTime < 10.0) goto LAB_18045c3a5;
				__this_01 = FXMgr_TypeInfo->static_fields->I;
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
					pUVar5 = UnityEngine_Transform__get_position(aUStack_28,pUVar4);
					if (__this_01 != (FXMgr_o *)0x0) {
						UStack_38.x = pUVar5->x;
						UStack_38.y = pUVar5->y;
						UStack_38.z = pUVar5->z;
						FXMgr__CreateRadialVFX(__this_01,0xe,0,&UStack_38,3.0);
						__this_02 = AudioMgr_TypeInfo->static_fields->I;
						pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (__this_02 != (AudioMgr_o *)0x0) {
							AudioMgr__PlayEvent(__this_02,"event:/enemy/smokebomb_explode",pUVar4,1.0);
							pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar1 != (BattleSaveData_o *)0x0) {
								this->_lastSmokeTime = pBVar1->ElapsedTime;
								goto LAB_18045c3a5;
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

	// RVA: 0x411780 Offset: 0x410B80 VA: 0x180411780
	public void .ctor()
	{
		// Ghidra: void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}
