// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetObj : MonoBehaviour // TypeDefIndex: 387
{
	// Fields
	public GridSpriteObj SprObj; // 0x20
	public SpriteRenderer RendShadow; // 0x28
	protected bool _isMoving; // 0x30
	protected Vector2 _lastMoveDir; // 0x34
	public PetBattleInst Inst; // 0x40
	protected PetInst _metaInst; // 0x48
	protected CoroutineHandle _updateAnim; // 0x50

	// Methods

	// RVA: 0x74BA00 Offset: 0x74AE00 VA: 0x18074BA00 Slot: 4
	public virtual void Init(int idx, PetBattleInst p)
	{
		// Ghidra: void PetObj__Init(PetObj_o *this, int32_t idx, PetBattleInst_o *p, MethodInfo *method)
		code *pcVar1;
		System_Action_o *__this_00;

		if (DAT_18344360b == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			DAT_18344360b = '\x01';
		}
		this->Inst = p;
		thunk_FUN_180331db0(&this->Inst,p);
		if (p != (PetBattleInst_o *)0x0) {
			p->Obj = this;
			thunk_FUN_180331db0(&p->Obj,this);
			this->_metaInst = p->_metaInst;
			thunk_FUN_180331db0(&this->_metaInst);
			this->InitPlacement((ulonglong)(uint)idx) /*virtual slot 6*/;
			this->RefreshProperties() /*virtual slot 5*/;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._8_MyUpdate.method);
			MECUtl__RunEmulateUpdate(__this_00,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	public virtual void RefreshProperties()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x74B8D0 Offset: 0x74ACD0 VA: 0x18074B8D0 Slot: 6
	public virtual void InitPlacement(int idx)
	{
		// Ghidra: void PetObj__InitPlacement(PetObj_o *this, int32_t idx, MethodInfo *method)
		undefined8 uVar1;
		Player_o *__this_00;
		GridSpriteObj_o *__this_01;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_18344360c == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_18344360c = '\x01';
		}
		__this_00 = Player_TypeInfo->static_fields->I;
		if (__this_00 != (Player_o *)0x0) {
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3);
				uVar1._0_4_ = pUVar4->x;
				uVar1._4_4_ = pUVar4->y;
				fVar6 = (float)uVar1 + 1.0;
				fVar5 = pUVar4->y - 0.5;
				fVar7 = pUVar4->z + 0.0;
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					aUStack_58[0].y = fVar5;
					aUStack_58[0].x = fVar6;
					aUStack_58[0].z = fVar7;
					UnityEngine_Transform__set_position(pUVar3,aUStack_58);
					__this_01 = this->SprObj;
					if (__this_01 != (GridSpriteObj_o *)0x0) {
						aUStack_58[0].z = fVar7;
						GridSpriteObj__RefreshSortOrder(__this_01,aUStack_58);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x74BC10 Offset: 0x74B010 VA: 0x18074BC10 Slot: 7
	public virtual void Reset()
	{
		// Ghidra: void PetObj__Reset(PetObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344360d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344360d = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 8
	protected virtual void MyUpdate()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x74BB00 Offset: 0x74AF00 VA: 0x18074BB00 Slot: 9
	public virtual bool IsValidTgt(GridPieceInst p)
	{
		// Ghidra: bool PetObj__IsValidTgt(PetObj_o *this, GridPieceInst_o *p, MethodInfo *method)
		int32_t p_00;
		GridPieceObj_o *pGVar1;
		code *pcVar2;
		bool bVar3;
		char cVar4;
		undefined uVar5;

		if (DAT_18344360e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344360e = '\x01';
		}
		if (p != (GridPieceInst_o *)0x0) {
			pGVar1 = p->Obj;
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				pGVar1 = p->Obj;
				if (pGVar1 == (GridPieceObj_o *)0x0) {
	LAB_18074bc07:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					uVar5 = (*pcVar2)();
					return (bool)uVar5;
				}
				if (pGVar1->Inst == p) {
					bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar1);
					if ((((bVar3) && (p->CurState != 1)) && (p->CurState != 4)) && (p->CurState != 3)) {
						p_00 = p->Type;
						bVar3 = StatUtl__ShouldNotHit(p_00);
						if (!bVar3) {
							pGVar1 = p->Obj;
							if (pGVar1 != (GridPieceObj_o *)0x0) {
								cVar4 = pGVar1->IsTopOfStack() /*virtual slot 22*/;
								return cVar4 != '\0';
							}
							goto LAB_18074bc07;
						}
					}
				}
			}
		}
		return false;
	}

	// RVA: 0x3A16F0 Offset: 0x3A0AF0 VA: 0x1803A16F0
	public void SetPos(Vector3 pos)
	{
		// Ghidra: void PetObj__SetPos__ICF2(PetObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridSpriteObj_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.z = pos->z;
			UStack_18.x = pos->x;
			UStack_18.y = pos->y;
			UnityEngine_Transform__set_position(__this_01,&UStack_18);
			__this_00 = this->SprObj;
			if (__this_00 != (GridSpriteObj_o *)0x0) {
				UStack_18.x = pos->x;
				UStack_18.y = pos->y;
				UStack_18.z = pos->z;
				GridSpriteObj__RefreshSortOrder(__this_00,&UStack_18);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 10
	public virtual void OnGridExpanded()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 11
	public virtual bool ShouldScrollWithBoard()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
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
