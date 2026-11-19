// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjSpiky
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjSpiky : GridPieceObj // TypeDefIndex: 739
{
	// Fields
	public CannonballType CannonType; // 0x1A0
	public float CannonRadius; // 0x1A4
	public float CannonRange; // 0x1A8
	public float CooldownLen; // 0x1AC
	private float _lastHitTime; // 0x1B0

	// Methods

	// RVA: 0x45C960 Offset: 0x45BD60 VA: 0x18045C960 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjSpiky__Init(GridPieceObjSpiky_o *this, GridPieceInst_o *inst, MethodInfo *method)
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		this->_lastHitTime = -9999.0;
		return;
	}

	// RVA: 0x45C990 Offset: 0x45BD90 VA: 0x18045C990 Slot: 34
	public override void OnHit(Vector3 hitPos, Vector2 hitNormal, DamageType dmgType)
	{
		// Ghidra: void GridPieceObjSpiky__OnHit(GridPieceObjSpiky_o *this, UnityEngine_Vector3_o *hitPos, UnityEngine_Vector2_o hitNormal, int32_t dmgType, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		float fVar5;
		float fVar6;
		int32_t type;
		float fVar7;
		TimeMgr_o *pTVar8;
		Player_o *__this_00;
		GridMgr_o *pGVar9;
		FXMgr_o *__this_01;
		GridPieceInst_o *__this_02;
		AudioMgr_o *__this_03;
		code *pcVar10;
		char cVar11;
		int32_t dmg;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_183442147 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9843/*"event:/enemy/cannon_reactor_shoot"*/);
			DAT_183442147 = '\x01';
		}
		UStack_78.x = hitPos->x;
		UStack_78.y = hitPos->y;
		UStack_78.z = hitPos->z;
		GridPieceObj__OnHit((GridPieceObj_o *)this,&UStack_78,hitNormal,dmgType);
		cVar11 = this->IsTopOfStack() /*virtual slot 22*/;
		if (cVar11 == '\0') {
			return;
		}
		pTVar8 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar8 != (TimeMgr_o *)0x0) {
			if (pTVar8->_gameTime - this->_lastHitTime < this->CooldownLen) {
				return;
			}
			this->_lastHitTime = pTVar8->_gameTime;
			__this_00 = Player_TypeInfo->static_fields->I;
			if ((__this_00 != (Player_o *)0x0) && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
				pUVar13 = UnityEngine_Transform__get_position(aUStack_68,pUVar12);
				UStack_78.x = pUVar13->x;
				UStack_78.y = pUVar13->y;
				fVar5 = pUVar13->z;
				pUVar13 = Mathk__UnseededRandomOnUnitCircle3(aUStack_68);
				uVar3._0_4_ = pUVar13->x;
				uVar3._4_4_ = pUVar13->y;
				fVar6 = pUVar13->z;
				fVar14 = UnityEngine_Random__get_value();
				fVar1 = this->CannonRange;
				fVar16 = SUB84(uVar3,4) * fVar14 * fVar1 + UStack_78.y;
				fVar15 = (float)uVar3 * fVar14 * fVar1 + UStack_78.x;
				aUStack_68[0]._0_8_ = uVar3;
				pGVar9 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar9 != (GridMgr_o *)0x0) {
					fVar2 = pGVar9->LeftBorderX;
					if ((fVar15 < fVar2) || (fVar2 = pGVar9->RightBorderX, fVar2 < fVar15)) {
						fVar15 = fVar2;
					}
					type = this->CannonType;
					__this_01 = FXMgr_TypeInfo->static_fields->I;
					pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
						pUVar13 = UnityEngine_Transform__get_position(aUStack_68,pUVar12);
						__this_02 = this->super.Inst;
						fVar2 = this->CannonRadius;
						uVar4._0_4_ = pUVar13->x;
						uVar4._4_4_ = pUVar13->y;
						fVar7 = pUVar13->z;
						if ((__this_02 != (GridPieceInst_o *)0x0) && (dmg = GridPieceInst__GetArrowDamage(__this_02),__this_01 != (FXMgr_o *)0x0)) {
							UStack_78.y = fVar16;
							UStack_78.x = fVar15;
							UStack_78.z = fVar6 * fVar14 * fVar1 + fVar5;
							aUStack_68[0]._0_8_ = uVar4;
							aUStack_68[0].z = fVar7;
							FXMgr__CreateCannonball(__this_01,type,aUStack_68,&UStack_78,3.0,fVar2,dmg);
							__this_03 = AudioMgr_TypeInfo->static_fields->I;
							pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (__this_03 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(__this_03,"event:/enemy/cannon_reactor_shoot",pUVar12,1.0);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x45CD50 Offset: 0x45C150 VA: 0x18045CD50
	public void .ctor()
	{
		// Ghidra: void GridPieceObjSpiky___ctor(GridPieceObjSpiky_o *this, MethodInfo *method)
		this->CannonRadius = 0.5;
		this->CannonRange = 2.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}
