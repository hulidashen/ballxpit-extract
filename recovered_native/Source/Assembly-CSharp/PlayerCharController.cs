// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PlayerCharController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PlayerCharController : MonoBehaviour // TypeDefIndex: 429
{
	// Fields
	public Animator AnimController; // 0x20
	public SkinnedMeshRenderer SkinnedMesh; // 0x28
	public Transform ShootXfm; // 0x30
	public MeshRenderer MeshColliderViz; // 0x38
	public Vector2 AnimAimDir; // 0x40
	private Vector2 _animMoveDir; // 0x48
	public Transform XfmColBot; // 0x50
	public Transform XfmColTop; // 0x58

	// Methods

	// RVA: 0x3BF980 Offset: 0x3BED80 VA: 0x1803BF980 Slot: 4
	public virtual void Init()
	{
		// Ghidra: void PlayerCharController__Init__ICF2(PlayerCharController_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Renderer_o *__this_00;
		code *pcVar1;

		if (DAT_183441d97 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441d97 = '\x01';
		}
		__this_00 = (UnityEngine_Renderer_o *)this->MeshColliderViz;
		if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
			UnityEngine_Renderer__set_enabled(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3BF980 Offset: 0x3BED80 VA: 0x1803BF980
	public void RefreshMeshColliderViz()
	{
		// Ghidra: void PlayerCharController__Init__ICF2(PlayerCharController_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Renderer_o *__this_00;
		code *pcVar1;

		if (DAT_183441d97 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441d97 = '\x01';
		}
		__this_00 = (UnityEngine_Renderer_o *)this->MeshColliderViz;
		if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
			UnityEngine_Renderer__set_enabled(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3BF830 Offset: 0x3BEC30 VA: 0x1803BF830 Slot: 5
	public virtual void InitEnding(Material mat)
	{
		// Ghidra: void PlayerCharController__InitEnding(PlayerCharController_o *this, UnityEngine_Material_o *mat, MethodInfo *method)
		UnityEngine_Renderer_o *pUVar1;
		UnityEngine_Animator_o *pUVar2;
		code *pcVar3;
		System_String_o *name;

		if (DAT_183441d98 == '\0') {
			FUN_1802b54c0(&StringLiteral_10311/*"IsEnding"*/);
			DAT_183441d98 = '\x01';
		}
		pUVar1 = (UnityEngine_Renderer_o *)this->MeshColliderViz;
		if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
			UnityEngine_Renderer__set_enabled(pUVar1,false);
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			PlayerCharController__SetMoveDir(this,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			(*(this->klass->vtable)._6_SetAimDir.methodPtr)(this,(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields);
			pUVar1 = (UnityEngine_Renderer_o *)this->SkinnedMesh;
			if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,mat);
				name = "IsEnding";
				pUVar2 = this->AnimController;
				if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
					UnityEngine_Animator__SetLayerWeight(pUVar2,1,0.0);
					pUVar2 = this->AnimController;
					if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
						UnityEngine_Animator__SetLayerWeight(pUVar2,2,0.0);
						pUVar2 = this->AnimController;
						if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
							UnityEngine_Animator__SetTrigger(pUVar2,name);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3BFB40 Offset: 0x3BEF40 VA: 0x1803BFB40 Slot: 6
	public virtual void SetAimDir(Vector2 dir)
	{
		// Ghidra: void PlayerCharController__SetAimDir(PlayerCharController_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		CharBattleInst_o *__this_00;
		code *pcVar1;
		int32_t iVar2;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Animator_o *__this_02;
		float fVar3;
		float fStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441d99 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&StringLiteral_187/*"AimDir"*/);
			DAT_183441d99 = '\x01';
		}
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 != (CharBattleInst_o *)0x0) {
			iVar2 = CharBattleInst__GetAimMode(__this_00);
			if (iVar2 == 3) {
				__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (DAT_183441d86 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d86 = '\x01';
				}
				fVar3 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,dir);
				if (__this_01 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].y = -90.0;
					aUStack_28[0].x = fVar3;
					aUStack_28[0].z = 90.0;
					UnityEngine_Transform__set_localEulerAngles(__this_01,aUStack_28);
					__this_02 = this->AnimController;
					if (__this_02 != (UnityEngine_Animator_o *)0x0) {
						fStack_38 = 1.0;
						goto LAB_1803bfc69;
					}
				}
			}
			else {
				__this_02 = this->AnimController;
				if (__this_02 != (UnityEngine_Animator_o *)0x0) {
					fStack_38 = dir.x;
					fStack_38 = fStack_38 + 1.0;
	LAB_1803bfc69:
					UnityEngine_Animator__SetFloat(__this_02,"AimDir",fStack_38);
					this->AnimAimDir.fields = dir.fields;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3BFD70 Offset: 0x3BF170 VA: 0x1803BFD70 Slot: 7
	public virtual void SetAnimSpeed(float speed)
	{
		// Ghidra: void PlayerCharController__SetAnimSpeed(PlayerCharController_o *this, float speed, MethodInfo *method)
		UnityEngine_Animator_o *__this_00;
		code *pcVar1;

		__this_00 = this->AnimController;
		if (__this_00 != (UnityEngine_Animator_o *)0x0) {
			UnityEngine_Animator__set_speed(__this_00,speed);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3BFCA0 Offset: 0x3BF0A0 VA: 0x1803BFCA0
	public void SetAimRot(Vector2 dir)
	{
		// Ghidra: void PlayerCharController__SetAimRot(PlayerCharController_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		float fVar2;
		UnityEngine_Vector3_o aUStack_28 [2];

		(*(this->klass->vtable)._6_SetAimDir.methodPtr)();
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441d84 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d84 = '\x01';
		}
		fVar2 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,dir);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].y = 90.0;
			aUStack_28[0].x = (float)((uint)fVar2 ^ 0x80000000);
			aUStack_28[0].z = -90.0;
			UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_28);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3BFDC0 Offset: 0x3BF1C0 VA: 0x1803BFDC0
	public void SetMoveDir(Vector2 dir)
	{
		// Ghidra: void PlayerCharController__SetMoveDir(PlayerCharController_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		UnityEngine_Animator_o *pUVar1;
		code *pcVar2;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183441d9a == '\0') {
			FUN_1802b54c0(&StringLiteral_17050/*"MoveX"*/);
			FUN_1802b54c0(&StringLiteral_17057/*"MoveY"*/);
			DAT_183441d9a = '\x01';
		}
		pUVar1 = this->AnimController;
		this->_animMoveDir.fields = dir.fields;
		if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
			fStackX_8 = dir.x;
			UnityEngine_Animator__SetFloat(pUVar1,"MoveX",fStackX_8);
			pUVar1 = this->AnimController;
			if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
				fStackX_c = dir.y;
				UnityEngine_Animator__SetFloat(pUVar1,"MoveY",fStackX_c);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3BFA00 Offset: 0x3BEE00 VA: 0x1803BFA00
	public void LerpToMoveDir(Vector2 dir)
	{
		// Ghidra: void PlayerCharController__LerpToMoveDir(PlayerCharController_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		TimeMgr_o *pTVar1;
		code *pcVar2;
		double dVar3;
		undefined auVar4 [16];
		float fVar5;
		float fVar6;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183441d9b == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441d9b = '\x01';
		}
		fStackX_8 = dir.x;
		fStackX_c = dir.y;
		fStackX_8 = fStackX_8 - this->_animMoveDir.x;
		fStackX_c = fStackX_c - this->_animMoveDir.y;
		if (DAT_183441d8f == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441d8f = '\x01';
		}
		dVar3 = (double)(fStackX_c * fStackX_c + fStackX_8 * fStackX_8);
		if (dVar3 < 0.0) {
			dVar3 = (double)FUN_18034a160();
		}
		else {
			auVar4._8_8_ = 0;
			auVar4._0_8_ = dVar3;
			auVar4 = sqrtpd(ZEXT816(0),auVar4);
			dVar3 = auVar4._0_8_;
		}
		fVar6 = (float)dVar3;
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar1 != (TimeMgr_o *)0x0) {
			fVar5 = pTVar1->_gameDeltaTime;
			fVar5 = fVar5 + fVar5;
			if ((fVar5 <= fVar6) && (fVar6 != 0.0)) {
				dir.y = (fStackX_c / fVar6) * fVar5 + this->_animMoveDir.y;
				dir.x = (fStackX_8 / fVar6) * fVar5 + this->_animMoveDir.x;
			}
			PlayerCharController__SetMoveDir(this,dir);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3BFE60 Offset: 0x3BF260 VA: 0x1803BFE60
	public void TriggerSpecialAnim(string animName)
	{
		// Ghidra: void PlayerCharController__TriggerSpecialAnim(PlayerCharController_o *this, System_String_o *animName, MethodInfo *method)
		UnityEngine_Animator_o *pUVar1;
		code *pcVar2;

		pUVar1 = this->AnimController;
		if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
			UnityEngine_Animator__SetLayerWeight(pUVar1,1,0.0);
			pUVar1 = this->AnimController;
			if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
				UnityEngine_Animator__SetLayerWeight(pUVar1,2,0.0);
				pUVar1 = this->AnimController;
				if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
					UnityEngine_Animator__SetTrigger(pUVar1,animName);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3BFD90 Offset: 0x3BF190 VA: 0x1803BFD90
	public void SetLobPct(float pct)
	{
		// Ghidra: void PlayerCharController__SetLobPct(PlayerCharController_o *this, float pct, MethodInfo *method)
		UnityEngine_Animator_o *__this_00;
		code *pcVar1;

		__this_00 = this->AnimController;
		if (__this_00 != (UnityEngine_Animator_o *)0x0) {
			UnityEngine_Animator__SetLayerWeight(__this_00,3,pct);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
