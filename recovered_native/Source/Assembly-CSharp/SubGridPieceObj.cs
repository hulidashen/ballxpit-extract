// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SubGridPieceObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SubGridPieceObj : GridPieceObj // TypeDefIndex: 784
{
	// Fields
	[Header("SUB")]
	public GridPieceObj Owner; // 0x1A0
	public float HealthMult; // 0x1A8
	public bool ShouldAnimateEntry; // 0x1AC
	public bool IsAnimated; // 0x1AD
	public bool IsInanimate; // 0x1AE
	public Sprite CustomShadow; // 0x1B0

	// Methods

	// RVA: 0x465C40 Offset: 0x465040 VA: 0x180465C40 Slot: 42
	protected override void Remove()
	{
		// Ghidra: void SubGridPieceObj__Remove(SubGridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *__this_00;

		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,false);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->Reset() /*virtual slot 27*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 13
	public override bool ShouldSpawnMesh()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x465990 Offset: 0x464D90 VA: 0x180465990 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool SubGridPieceObj__CanApplyStatusEffect(SubGridPieceObj_o *this, StatusEffect_o *ef, MethodInfo *method)
		bool bVar1;

		if (this->IsInanimate == false) {
			bVar1 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)this,ef);
			return bVar1;
		}
		return false;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 65
	public override void ResetSprite()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x465B50 Offset: 0x464F50 VA: 0x180465B50 Slot: 34
	public override void OnHit(Vector3 hitPos, Vector2 hitNormal, DamageType dmgType)
	{
		// Ghidra: void SubGridPieceObj__OnHit(SubGridPieceObj_o *this, UnityEngine_Vector3_o *hitPos, UnityEngine_Vector2_o hitNormal, int32_t dmgType, MethodInfo *method)
		UnityEngine_Vector3_o aUStack_18 [2];

		if (this->IsAnimated == false) {
			aUStack_18[0].x = hitPos->x;
			aUStack_18[0].y = hitPos->y;
			aUStack_18[0].z = hitPos->z;
			GridPieceObj__OnHit((GridPieceObj_o *)this,aUStack_18,hitNormal,dmgType);
		}
		return;
	}

	// RVA: 0x4659E0 Offset: 0x464DE0 VA: 0x1804659E0 Slot: 12
	public override void InitShadow()
	{
		// Ghidra: void SubGridPieceObj__InitShadow(SubGridPieceObj_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		bool bVar1;

		if (DAT_1834421af == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421af = '\x01';
		}
		x = (UnityEngine_Object_o *)this->CustomShadow;
		bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar1) {
			GridPieceObj__InitShadow((GridPieceObj_o *)this);
			return;
		}
		GridPieceObj__InitShadow((GridPieceObj_o *)this,this->CustomShadow);
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 28
	public override bool IsChild()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 52
	public override bool CanBeAttackedByAlly()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x414150 Offset: 0x413550 VA: 0x180414150 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void SubGridPieceObj__Die__ICF3(SubGridPieceObj_o *this, bool runDeathAnim, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 41
	public override void DropDeathStuff()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4659B0 Offset: 0x464DB0 VA: 0x1804659B0 Slot: 20
	public override StackState GetStackState()
	{
		// Ghidra: int32_t SubGridPieceObj__GetStackState(SubGridPieceObj_o *this, MethodInfo *method)
		GridPieceObj_o *pGVar1;
		code *pcVar2;
		int32_t iVar3;

		pGVar1 = this->Owner;
		if (pGVar1 != (GridPieceObj_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			iVar3 = pGVar1->GetStackState() /*virtual slot 20*/;
			return iVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x465A70 Offset: 0x464E70 VA: 0x180465A70 Slot: 61
	protected override void OnDeathComplete()
	{
		// Ghidra: void SubGridPieceObj__OnDeathComplete(SubGridPieceObj_o *this, MethodInfo *method)
		GridPieceObj_o *pGVar1;
		GridMgr_o *__this_00;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_1834421b0 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834421b0 = '\x01';
		}
		pGVar1 = this->Owner;
		if (pGVar1 != (GridPieceObj_o *)0x0) {
			(*(pGVar1->klass->vtable)._17_OnChildDied.methodPtr)(pGVar1,this);
			this->PlayBreakSFX() /*virtual slot 58*/;
			this->CreateDeathParts() /*virtual slot 87*/;
			__this_00 = GridMgr_TypeInfo->static_fields->I;
			if (__this_00 != (GridMgr_o *)0x0) {
				GridMgr__RemovePiece(__this_00,(GridPieceObj_o *)this,false);
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x465B90 Offset: 0x464F90 VA: 0x180465B90 Slot: 85
	public override void PlayDeathVox()
	{
		// Ghidra: void SubGridPieceObj__PlayDeathVox(SubGridPieceObj_o *this, MethodInfo *method)
		GridPieceObj_o *pGVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834421b1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421b1 = '\x01';
		}
		pGVar1 = this->Owner;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pGVar1 = this->Owner;
			if (pGVar1 == (GridPieceObj_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if ((((pGVar1->Type != 0x69) && (pGVar1->Type != 0x6c)) && (pGVar1->Type != 0x67)) && (((pGVar1->Type != 0x6b && (pGVar1->Type != 0x68)) && ((pGVar1->Type != 0x53 && (pGVar1->Type != 0x55)))))) {
				GridPieceObj__PlayDeathVox((GridPieceObj_o *)this);
			}
		}
		return;
	}

	// RVA: 0x45CE80 Offset: 0x45C280 VA: 0x18045CE80
	public void .ctor()
	{
		// Ghidra: void SubGridPieceObj___ctor__ICF5(SubGridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->HealthMult = 1.0;
		this->ShouldAnimateEntry = true;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}
