// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetObjTortoise
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetObjTortoise : PetObj // TypeDefIndex: 399
{
	// Fields
	public GameObject WrapperHealthBar; // 0x58
	public Image HealthBarFill; // 0x60
	public TortoiseState CurState; // 0x68
	private CoroutineHandle _blockAnim; // 0x6C
	private int _faceDir; // 0x70
	private float _speed; // 0x74
	private float _recoveryTime; // 0x78
	private bool _reflectsArrows; // 0x7C
	private int _minArrowDmg; // 0x80
	private int _maxArrowDmg; // 0x84
	private bool _shootBabies; // 0x88
	private int _minShootBabies; // 0x8C
	private int _maxShootBabies; // 0x90
	private PetUpgradeInst _laserInst; // 0x98
	private PetUpgradeInst _thornsInst; // 0xA0

	// Methods

	// RVA: 0x7527B0 Offset: 0x751BB0 VA: 0x1807527B0 Slot: 4
	public override void Init(int idx, PetBattleInst p)
	{
		// Ghidra: void PetObjTortoise__Init(PetObjTortoise_o *this, int32_t idx, PetBattleInst_o *p, MethodInfo *method)
		UpgradeInfo_o *__this_00;
		GridSpriteObj_o *pGVar1;
		UnityEngine_SpriteRenderer_o *__this_01;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183443635 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183443635 = '\x01';
		}
		if ((p != (PetBattleInst_o *)0x0) && (__this_00 = (UpgradeInfo_o *)p->_metaInst, __this_00 != (UpgradeInfo_o *)0x0)) {
			iVar3 = UpgradeInfo__GetIdx__ICF363(__this_00,(MethodInfo *)0x5c);
			this->_recoveryTime = (float)iVar3;
			iVar3 = Mathk__RandomSign();
			this->_faceDir = iVar3;
			pGVar1 = this->super.SprObj;
			if ((pGVar1 != (GridSpriteObj_o *)0x0) && (__this_01 = pGVar1->Rend, __this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				UnityEngine_SpriteRenderer__set_flipX(__this_01,SUB41((uint)iVar3 >> 0x1f,0));
				PetObjTortoise__RefreshHealthBar(this);
				PetObj__Init((PetObj_o *)this,idx,p);
				PetObjTortoise__SetState(this,0);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x752DA0 Offset: 0x7521A0 VA: 0x180752DA0 Slot: 5
	public override void RefreshProperties()
	{
		// Ghidra: void PetObjTortoise__RefreshProperties(PetObjTortoise_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		PetBattleInst_o *pPVar4;
		code *pcVar5;
		int32_t iVar6;
		PetUpgradeInst_o *pPVar7;
		uint uVar8;

		pPVar4 = this->super.Inst;
		if (pPVar4 != (PetBattleInst_o *)0x0) {
			pPVar7 = PetBattleInst__GetUpgrade(pPVar4,4);
			this->_reflectsArrows = pPVar7 != (PetUpgradeInst_o *)0x0;
			if (pPVar7 != (PetUpgradeInst_o *)0x0) {
				iVar6 = pPVar7->GetProperty(0,0xffffffff) /*virtual slot 5*/;
				this->_minArrowDmg = iVar6;
				iVar6 = pPVar7->GetProperty(1,0xffffffff) /*virtual slot 5*/;
				this->_maxArrowDmg = iVar6;
			}
			pPVar4 = this->super.Inst;
			if (pPVar4 != (PetBattleInst_o *)0x0) {
				pPVar7 = PetBattleInst__GetUpgrade(pPVar4,5);
				this->_shootBabies = pPVar7 != (PetUpgradeInst_o *)0x0;
				if (pPVar7 != (PetUpgradeInst_o *)0x0) {
					iVar6 = pPVar7->GetProperty(0x32,0xffffffff) /*virtual slot 5*/;
					this->_minShootBabies = iVar6;
					iVar6 = pPVar7->GetProperty(0x33,0xffffffff) /*virtual slot 5*/;
					this->_maxShootBabies = iVar6;
				}
				pPVar4 = this->super.Inst;
				if (pPVar4 != (PetBattleInst_o *)0x0) {
					pPVar7 = PetBattleInst__GetUpgrade(pPVar4,6);
					this->_laserInst = pPVar7;
					thunk_FUN_180331db0(&this->_laserInst,pPVar7);
					pPVar4 = this->super.Inst;
					if (pPVar4 != (PetBattleInst_o *)0x0) {
						pPVar7 = PetBattleInst__GetUpgrade(pPVar4,7);
						this->_thornsInst = pPVar7;
						if (_DAT_183459b48 != 0) {
							uVar8 = (uint)((ulonglong)&this->_thornsInst >> 0xc);
							puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
							do {
								uVar3 = *puVar1;
								LOCK();
								uVar2 = *puVar1;
								if (uVar3 == uVar2) {
									*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
								}
								UNLOCK();
							} while (uVar3 != uVar2);
						}
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x752F10 Offset: 0x752310 VA: 0x180752F10 Slot: 7
	public override void Reset()
	{
		// Ghidra: void PetObjTortoise__Reset(PetObjTortoise_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183443636 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183443636 = '\x01';
		}
		PetObj__Reset((PetObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_blockAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x7525E0 Offset: 0x7519E0 VA: 0x1807525E0 Slot: 6
	public override void InitPlacement(int idx)
	{
		// Ghidra: void PetObjTortoise__InitPlacement(PetObjTortoise_o *this, int32_t idx, MethodInfo *method)
		GridMgr_o *pGVar1;
		GridSpriteObj_o *__this_00;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		float fVar5;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183443638 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183443638 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			fVar5 = pGVar1->LeftBorderX;
			if (DAT_183443639 == '\0') {
				FUN_1802b54c0(&GridMgr_TypeInfo);
				DAT_183443639 = '\x01';
			}
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 != (GridMgr_o *)0x0) {
				fVar5 = UnityEngine_Random__Range(fVar5 + 0.5,pGVar1->RightBorderX - 0.5);
				if (DAT_18344363a == '\0') {
					FUN_1802b54c0(&GridMgr_TypeInfo);
					DAT_18344363a = '\x01';
				}
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar1 != (GridMgr_o *)0x0) && (pUVar3 != (UnityEngine_Transform_o *)0x0)) {
					UStack_38.y = (pGVar1->TopBorderY + pGVar1->BottomBorderY) * 0.5;
					UStack_38.x = fVar5;
					UStack_38.z = 0.0;
					UnityEngine_Transform__set_position(pUVar3,&UStack_38);
					__this_00 = this->super.SprObj;
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
						pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar3);
						if (__this_00 != (GridSpriteObj_o *)0x0) {
							UStack_38.x = pUVar4->x;
							UStack_38.y = pUVar4->y;
							UStack_38.z = pUVar4->z;
							GridSpriteObj__RefreshSortOrder(__this_00,&UStack_38);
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

	// RVA: 0x752F70 Offset: 0x752370 VA: 0x180752F70
	public void SetFaceDir(int dir)
	{
		// Ghidra: void PetObjTortoise__SetFaceDir(PetObjTortoise_o *this, int32_t dir, MethodInfo *method)
		GridSpriteObj_o *pGVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar2;

		this->_faceDir = dir;
		pGVar1 = this->super.SprObj;
		if ((pGVar1 != (GridSpriteObj_o *)0x0) && (__this_00 = pGVar1->Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
			UnityEngine_SpriteRenderer__set_flipX(__this_00,SUB41((uint)dir >> 0x1f,0));
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x752FA0 Offset: 0x7523A0 VA: 0x180752FA0
	public void SetState(TortoiseState st)
	{
		// Ghidra: void PetObjTortoise__SetState(PetObjTortoise_o *this, int32_t st, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		PetBattleInst_o *pPVar2;
		GridSpriteObj_o *pGVar3;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar4;

		if (DAT_183443637 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443637 = '\x01';
		}
		if (this->CurState == st) {
			return;
		}
		this->CurState = st;
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar1 != (BattleSaveData_o *)0x0) && (pPVar2 = this->super.Inst, pPVar2 != (PetBattleInst_o *)0x0)) {
			pPVar2->StateChangeTime = pBVar1->ElapsedTime;
			pGVar3 = this->super.SprObj;
			if ((pGVar3 != (GridSpriteObj_o *)0x0) && (__this_00 = pGVar3->Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				UnityEngine_SpriteRenderer__set_flipY(__this_00,this->CurState == 2);
				pGVar3 = this->super.SprObj;
				if (pGVar3 != (GridSpriteObj_o *)0x0) {
					if (this->CurState != 2) {
						GridSpriteObj__SetSortLayer(pGVar3,3);
						return;
					}
					GridSpriteObj__SetSortLayer(pGVar3,2);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x752500 Offset: 0x751900 VA: 0x180752500
	public float GetMinX()
	{
		// Ghidra: float PetObjTortoise__GetMinX(PetObjTortoise_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_183443638 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183443638 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->LeftBorderX + 0.5;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x752490 Offset: 0x751890 VA: 0x180752490
	public float GetMaxX()
	{
		// Ghidra: float PetObjTortoise__GetMaxX(PetObjTortoise_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_183443639 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183443639 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->RightBorderX - 0.5;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x752570 Offset: 0x751970 VA: 0x180752570
	public float GetTgtY()
	{
		// Ghidra: float PetObjTortoise__GetTgtY(PetObjTortoise_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_18344363a == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344363a = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return (pGVar1->TopBorderY + pGVar1->BottomBorderY) * 0.5;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x7528A0 Offset: 0x751CA0 VA: 0x1807528A0 Slot: 8
	protected override void MyUpdate()
	{
		// Ghidra: void PetObjTortoise__MyUpdate(PetObjTortoise_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields origin;
		int iVar1;
		int32_t layerMask;
		BattleSaveData_o *pBVar2;
		PetBattleInst_o *pPVar3;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_UI_Image_o *pUVar4;
		GameMgr_o *pGVar5;
		GridMgr_o *pGVar6;
		GridSpriteObj_o *pGVar7;
		code *pcVar8;
		UnityEngine_Vector2_o direction;
		bool bVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Vector2_Fields *pUVar12;
		UnityEngine_RaycastHit2D_o *pUVar13;
		UnityEngine_SpriteRenderer_o *__this_01;
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector2_Fields UStack_c8;
		undefined8 uStack_c0;
		UnityEngine_RaycastHit2D_o UStack_b8;
		UnityEngine_RaycastHit2D_o aUStack_88 [3];

		if (DAT_18344363b == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_18344363b = '\x01';
		}
		if (this->CurState != 0) {
			if (this->CurState != 2) {
				return;
			}
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar2 != (BattleSaveData_o *)0x0) && (pPVar3 = this->super.Inst, pPVar3 != (PetBattleInst_o *)0x0)) {
				fVar15 = (pBVar2->ElapsedTime - pPVar3->StateChangeTime) / this->_recoveryTime;
				if (1.0 <= fVar15) {
					if (pPVar3 != (PetBattleInst_o *)0x0) {
						pPVar3->CurHealth = pPVar3->MaxHealth;
						PetObjTortoise__SetState(this,0);
						PetObjTortoise__RefreshHealthBar(this);
						return;
					}
				}
				else {
					__this_00 = this->WrapperHealthBar;
					if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_00,true);
						pUVar4 = this->HealthBarFill;
						if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
							UStack_c8.x = 1.0;
							UStack_c8.y = 1.0;
							uStack_c0 = 0x3f8000003f800000;
							(*(pUVar4->klass->vtable)._23_set_color.methodPtr)(pUVar4,&UStack_c8);
							pUVar4 = this->HealthBarFill;
							if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
								UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar15);
								return;
							}
						}
					}
				}
			}
	LAB_180752cd9:
			FUN_1802b5710();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180752cd9;
		pUVar11 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_c8,pUVar10);
		UStack_d8.x = pUVar11->x;
		UStack_d8.y = pUVar11->y;
		fVar15 = pUVar11->z;
		pGVar5 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar5 == (GameMgr_o *)0x0) goto LAB_180752cd9;
		fVar16 = (float)this->_faceDir * this->_speed * pGVar5->_battleDeltaTime + UStack_d8.x;
		UStack_d8.x = fVar16;
		if (DAT_18344363a == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344363a = '\x01';
		}
		pGVar6 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar6 == (GridMgr_o *)0x0) goto LAB_180752cd9;
		UStack_d8.y = (pGVar6->TopBorderY + pGVar6->BottomBorderY) * 0.5;
		pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180752cd9;
		pUVar12 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_c8,pUVar10);
		origin = *pUVar12;
		uStack_c0 = CONCAT44(uStack_c0._4_4_,pUVar12[1].x);
		iVar1 = this->_faceDir;
		UStack_c8 = origin;
		layerMask = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
		direction.y = 0.0;
		direction.x = (float)iVar1;
		pUVar13 = UnityEngine_Physics2D__Raycast(aUStack_88,(UnityEngine_Vector2_o)origin,direction,1.0,layerMask);
		UStack_b8.m_Centroid.x = pUVar13->m_Centroid.x;
		UStack_b8.m_Centroid.y = pUVar13->m_Centroid.y;
		UStack_b8.m_Point.x = pUVar13->m_Point.x;
		UStack_b8.m_Point.y = pUVar13->m_Point.y;
		UStack_b8.m_Normal.x = pUVar13->m_Normal.x;
		UStack_b8.m_Normal.y = pUVar13->m_Normal.y;
		UStack_b8.m_Distance = pUVar13->m_Distance;
		UStack_b8.m_Fraction = pUVar13->m_Fraction;
		UStack_b8.m_Collider = pUVar13->m_Collider;
		bVar9 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_b8);
		if (bVar9) {
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180752cd9;
			pUVar11 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_c8,pUVar10);
			UStack_d8.x = pUVar11->x;
			UStack_d8.y = pUVar11->y;
			fVar15 = pUVar11->z;
			fVar16 = (float)UStack_d8._0_8_;
		}
		fVar14 = PetObjTortoise__GetMaxX(this);
		if (fVar14 < fVar16) {
			fVar16 = PetObjTortoise__GetMaxX(this);
			pGVar7 = this->super.SprObj;
			UStack_d8.x = fVar16;
			this->_faceDir = -1;
			if ((pGVar7 == (GridSpriteObj_o *)0x0) || (__this_01 = pGVar7->Rend, __this_01 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180752cd9;
			bVar9 = true;
		}
		else {
			fVar14 = PetObjTortoise__GetMinX(this);
			if (fVar14 <= fVar16) goto LAB_180752cb4;
			fVar16 = PetObjTortoise__GetMinX(this);
			pGVar7 = this->super.SprObj;
			UStack_d8.x = fVar16;
			this->_faceDir = 1;
			if ((pGVar7 == (GridSpriteObj_o *)0x0) || (__this_01 = pGVar7->Rend, __this_01 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180752cd9;
			bVar9 = false;
		}
		UnityEngine_SpriteRenderer__set_flipX(__this_01,bVar9);
	LAB_180752cb4:
		UStack_d8.z = fVar15;
		PetObj__SetPos__ICF2((PetObj_o *)this,&UStack_d8);
		return;
	}

	// RVA: 0x751FE0 Offset: 0x7513E0 VA: 0x180751FE0
	public void Damage(int amt, PieceDmgType dmgType)
	{
		// Ghidra: void PetObjTortoise__Damage(PetObjTortoise_o *this, int32_t amt, int32_t dmgType, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		float fVar5;
		CamMgr_o *pCVar6;
		FXMgr_o *__this_00;
		BattleSaveData_o *pBVar7;
		GridMgr_o *pGVar8;
		PetUpgradeInst_o *pPVar9;
		PetBattleInst_o *pPVar10;
		code *pcVar11;
		UnityEngine_Vector2_o ptB;
		UnityEngine_Vector2_o ptA;
		int32_t iVar12;
		int32_t maxAmt;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [6];

		if (DAT_18344363c == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344363c = '\x01';
		}
		pCVar6 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar6 != (CamMgr_o *)0x0) {
			(*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)();
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
				pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar13);
				fVar5 = pUVar14->z;
				uVar3._0_4_ = pUVar14->x;
				uVar3._4_4_ = pUVar14->y;
				iVar12 = FUN_1803925a0();
				if (__this_00 != (FXMgr_o *)0x0) {
					UStack_78._0_8_ = uVar3;
					UStack_78.z = fVar5;
					FXMgr__CreateNumberSprite(__this_00,&UStack_78,10,iVar12);
					if (this->_laserInst != (PetUpgradeInst_o *)0x0) {
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18075247e;
						pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar13);
						fVar5 = pUVar14->x;
						pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar7 == (BattleSaveData_o *)0x0) || (pGVar8 = GridMgr_TypeInfo->static_fields->I, pGVar8 == (GridMgr_o *)0x0)) goto LAB_18075247e;
						fVar15 = GridMgr__GetWorldY(pGVar8,(float)(pBVar7->NumRows + -1),1.0,-1.0);
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18075247e;
						pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar13);
						fVar2 = pUVar14->x;
						pGVar8 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18075247e;
						fVar16 = GridMgr__GetWorldY(pGVar8,0.0,1.0,-1.0);
						pGVar8 = GridMgr_TypeInfo->static_fields->I;
						pPVar9 = this->_laserInst;
						if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_18075247e;
						iVar12 = pPVar9->GetProperty(6,0xffffffff) /*virtual slot 5*/;
						pPVar9 = this->_laserInst;
						if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_18075247e;
						maxAmt = pPVar9->GetProperty(0xc,0xffffffff) /*virtual slot 5*/;
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18075247e;
						pUVar14 = UnityEngine_Transform__get_position(aUStack_68,pUVar13);
						if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18075247e;
						UStack_78.x = pUVar14->x;
						UStack_78.y = pUVar14->y;
						UStack_78.z = pUVar14->z;
						ptB.y = fVar16;
						ptB.x = fVar2 + 0.0625;
						ptA.y = fVar15;
						ptA.x = fVar5 - 0.0625;
						GridMgr__DamageAreaRange(pGVar8,ptA,ptB,iVar12,maxAmt,3,(HeroInst_o *)0x0,false,&UStack_78,1);
					}
					if (this->_thornsInst != (PetUpgradeInst_o *)0x0) {
						pGVar8 = GridMgr_TypeInfo->static_fields->I;
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18075247e;
						pUVar14 = UnityEngine_Transform__get_position(aUStack_68,pUVar13);
						pPVar9 = this->_thornsInst;
						uVar4._0_4_ = pUVar14->x;
						uVar4._4_4_ = pUVar14->y;
						fVar5 = pUVar14->z;
						if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_18075247e;
						iVar12 = (*(pPVar9->klass->vtable)._5_GetProperty.methodPtr)(pPVar9,0x2c,0xffffffff);
						if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18075247e;
						UStack_78._0_8_ = uVar4;
						UStack_78.z = fVar5;
						GridMgr__EmitThorns(pGVar8,&UStack_78,iVar12);
					}
					pPVar10 = this->super.Inst;
					if (pPVar10 != (PetBattleInst_o *)0x0) {
						piVar1 = &pPVar10->CurHealth;
						*piVar1 = *piVar1 - amt;
						pPVar10 = this->super.Inst;
						if (pPVar10 != (PetBattleInst_o *)0x0) {
							if (pPVar10->CurHealth < 1) {
								pPVar10->CurHealth = 0;
								PetObjTortoise__SetState(this,2);
							}
							PetObjTortoise__RefreshHealthBar(this);
							return;
						}
					}
				}
			}
		}
	LAB_18075247e:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x752CE0 Offset: 0x7520E0 VA: 0x180752CE0
	public void RefreshHealthBar()
	{
		// Ghidra: void PetObjTortoise__RefreshHealthBar(PetObjTortoise_o *this, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		PetBattleInst_o *pPVar2;
		UnityEngine_GameObject_o *pUVar3;
		code *pcVar4;
		undefined8 uStack_18;
		undefined8 uStack_10;

		if (this->CurState == 2) {
			pUVar3 = this->WrapperHealthBar;
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,false);
				return;
			}
		}
		else {
			pUVar1 = this->HealthBarFill;
			if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
				uStack_18 = 0x3f800000;
				uStack_10 = 0x3f80000000000000;
				(*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&uStack_18);
				pPVar2 = this->super.Inst;
				if ((pPVar2 != (PetBattleInst_o *)0x0) && (pUVar3 = this->WrapperHealthBar, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar3,pPVar2->CurHealth < pPVar2->MaxHealth);
					pPVar2 = this->super.Inst;
					if ((pPVar2 != (PetBattleInst_o *)0x0) && (pUVar1 = this->HealthBarFill, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
						UnityEngine_UI_Image__set_fillAmount(pUVar1,(float)pPVar2->CurHealth / (float)pPVar2->MaxHealth);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x753060 Offset: 0x752460 VA: 0x180753060
	public void .ctor()
	{
		// Ghidra: void PetObjTortoise___ctor(PetObjTortoise_o *this, MethodInfo *method)
		this->_speed = 0.125;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
