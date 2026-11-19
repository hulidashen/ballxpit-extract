// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BasePlayer（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BasePlayer : MonoBehaviour // TypeDefIndex: 968
{
	// Fields
	public static BasePlayer I; // 0x0
	public GridSpriteObj SpriteObj; // 0x20
	public CharMetaInst Inst; // 0x28
	private Vector3 _mousePos; // 0x30
	private Vector2 _lastAimDir; // 0x3C
	private Vector2 _lastMoveDir; // 0x44
	private float _aimTheta; // 0x4C
	private CoroutineHandle _moveAnim; // 0x50
	private bool _isMoving; // 0x54

	// Methods

	// RVA: 0x4F78A0 Offset: 0x4F6CA0 VA: 0x1804F78A0
	private void Awake()
	{
		// Ghidra: void BasePlayer__Awake(BasePlayer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442546 == '\0') {
			FUN_1802b54c0(&BasePlayer_TypeInfo);
			DAT_183442546 = '\x01';
		}
		BasePlayer_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)BasePlayer_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x4F8BE0 Offset: 0x4F7FE0 VA: 0x1804F8BE0
	private void Start()
	{
		// Ghidra: void BasePlayer__Start(BasePlayer_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		TouchControlsUI_o *__this_00;
		BallPreview_o *__this_01;
		BaseMgr_o *__this_02;
		code *pcVar2;
		UnityEngine_Vector2_Fields aimDir;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Vector3_o *pUVar3;
		CharMetaInst_o *worker;
		System_Action_o *__this_04;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442547 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_BasePlayer_MyUpdate__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			DAT_183442547 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType == 2) {
				__this_00 = TouchControlsUI_TypeInfo->static_fields->I;
				if (__this_00 == (TouchControlsUI_o *)0x0) goto LAB_1804f8db0;
				TouchControlsUI__Activate(__this_00);
			}
			__this_01 = BallPreview_TypeInfo->static_fields->I;
			__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_03 != (UnityEngine_Transform_o *)0x0) {
				pUVar3 = UnityEngine_Transform__get_position(aUStack_48,__this_03);
				aimDir = this->_lastAimDir.fields;
				aUStack_48[0].x = pUVar3->x;
				aUStack_48[0].y = pUVar3->y;
				aUStack_48[0].z = pUVar3->z;
				__this_02 = BaseMgr_TypeInfo->static_fields->I;
				if (__this_02 != (BaseMgr_o *)0x0) {
					worker = BaseMgr__GetCurActiveWorker(__this_02);
					if (__this_01 != (BallPreview_o *)0x0) {
						BallPreview__SetAimDirWorker(__this_01,aUStack_48,(UnityEngine_Vector2_o)aimDir,worker);
						__this_04 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
						System_Action___ctor__ICF34(__this_04,(Il2CppObject *)this,(intptr_t)Method_BasePlayer_MyUpdate__);
						MECUtl__RunEmulateUpdate(__this_04,(UnityEngine_MonoBehaviour_o *)this,0);
						return;
					}
				}
			}
		}
	LAB_1804f8db0:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F8B40 Offset: 0x4F7F40 VA: 0x1804F8B40
	public void SetRot(float angle)
	{
		// Ghidra: void BasePlayer__SetRot(BasePlayer_o *this, float angle, MethodInfo *method)
		BaseCharObj_o *pBVar1;
		CharMetaInst_o *pCVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_183442548 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442548 = '\x01';
		}
		if (this->Inst != (CharMetaInst_o *)0x0) {
			pBVar1 = ((this->Inst)->fields).BaseObj;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				pCVar2 = this->Inst;
				if ((pCVar2 == (CharMetaInst_o *)0x0) || (pBVar1 = pCVar2->BaseObj, pBVar1 == (BaseCharObj_o *)0x0)) {
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				BaseCharObj__SetAimDir(pBVar1,angle);
			}
		}
		return;
	}

	// RVA: 0x4F7FF0 Offset: 0x4F73F0 VA: 0x1804F7FF0
	private void MyUpdate()
	{
		// Ghidra: void BasePlayer__MyUpdate(BasePlayer_o *this, MethodInfo *method)
		System_Enum_c *pSVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		DialogUI_o *__this_00;
		BaseGridMgr_o *pBVar4;
		InputMgr_o *pIVar5;
		BaseTutMgr_o *pBVar6;
		CamMgr_o *pCVar7;
		BallPreview_o *pBVar8;
		code *pcVar9;
		UnityEngine_Vector2_o aimDir;
		UnityEngine_Vector2_Fields UVar10;
		bool bVar11;
		char cVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Transform_o *pUVar14;
		UnityEngine_Vector2_o UVar15;
		CharMetaInst_o *pCVar16;
		System_String_o *pSVar17;
		System_String_o *str2;
		BaseMgr_o *pBVar18;
		BaseCharObj_o *pBVar19;
		bool isWalking;
		int32_t st;
		float fVar20;
		float fVar21;
		float fVar22;
		UnityEngine_Vector2_Fields UStackX_18;
		UnityEngine_Vector3_o UStack_68;
		undefined auStack_58 [16];
		int32_t iStack_48;

		if (DAT_183442549 == '\0') {
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharType_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5233/*" inst is null"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_4547/*" baseobj is null"*/);
			DAT_183442549 = '\x01';
		}
		pBVar18 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
		if (pBVar18->CurState != 4) {
			return;
		}
		__this_00 = DialogUI_TypeInfo->static_fields->I;
		if (__this_00 == (DialogUI_o *)0x0) goto LAB_1804f8a8a;
		bVar11 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_00);
		if (bVar11) {
			return;
		}
		pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
		if (pBVar4 == (BaseGridMgr_o *)0x0) goto LAB_1804f8a8a;
		if (pBVar4->IsAimPanEnabled != false) {
			return;
		}
		pIVar5 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
		bVar11 = InputMgr__IsBtnDown(pIVar5,0xd);
		if (bVar11) {
			pBVar6 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar6 == (BaseTutMgr_o *)0x0) goto LAB_1804f8a8a;
			bVar11 = BaseTutMgr__IsShowing(pBVar6);
			if (!bVar11) {
				pBVar18 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
				BaseMgr__SetState(pBVar18,3,false);
			}
		}
		if (this->Inst != (CharMetaInst_o *)0x0) {
			pBVar19 = ((this->Inst)->fields).BaseObj;
			bVar11 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar19,(UnityEngine_Object_o *)0x0);
			if (!bVar11) {
				pCVar16 = this->Inst;
				if ((pCVar16 == (CharMetaInst_o *)0x0) || (pBVar19 = pCVar16->BaseObj, pBVar19 == (BaseCharObj_o *)0x0)) goto LAB_1804f8a8a;
				if (pBVar19->CurState == 2) {
					return;
				}
				bVar11 = UnityEngine_Input__GetMouseButtonUp(1);
				if ((bVar11) || (bVar11 = UnityEngine_Input__GetKeyUp__ICF2(0x1b), bVar11)) {
	LAB_1804f82c5:
					pBVar6 = BaseTutMgr_TypeInfo->static_fields->I;
					if (pBVar6 == (BaseTutMgr_o *)0x0) goto LAB_1804f8a8a;
					if (pBVar6->CurTut == 0) {
						return;
					}
					pIVar5 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
					if (pIVar5->LastControlType == 2) {
						bVar11 = UnityEngine_Input__GetMouseButtonUp(1);
						if (bVar11) goto LAB_1804f839b;
						pBVar18 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
						if (0 < pBVar18->CurWorkerIdx) goto LAB_1804f837f;
						pBVar18 = BaseMgr_TypeInfo->static_fields->I;
						st = 0;
					}
					else {
						pBVar18 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
						if (pBVar18->CurWorkerIdx < 1) {
							pBVar18 = BaseMgr_TypeInfo->static_fields->I;
							st = 0;
						}
						else {
	LAB_1804f837f:
							if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
							st = 0xc;
						}
					}
					BaseMgr__SetState(pBVar18,st,false);
				}
				else {
					pIVar5 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
					bVar11 = InputMgr__IsBtnUp(pIVar5,7,false);
					if ((bVar11) || (bVar11 = UnityEngine_Input__GetKeyDown__ICF2(8), bVar11)) goto LAB_1804f82c5;
				}
	LAB_1804f839b:
				pIVar5 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
				bVar11 = InputMgr__IsBtnHeld(pIVar5,2);
				pIVar5 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
				fVar20 = InputMgr__GetAxis(pIVar5,3);
				if (fVar20 != 0.0 && !bVar11) {
					pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f8a8a;
					pUVar13 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_58,pUVar14);
					pSVar1 = *(System_Enum_c **)&pUVar13->fields;
					fVar21 = pUVar13->z;
					fVar22 = UnityEngine_Time__get_deltaTime();
					UStack_68.z = fVar21 + 0.0;
					UStack_68.y = (float)((ulonglong)pSVar1 >> 0x20) + 0.0;
					UStack_68.x = fVar22 * fVar20 * 4.0 + SUB84(pSVar1,0);
					auStack_58._0_8_ = pSVar1;
					pUVar13 = BasePlayer__ClampPlayerPos((UnityEngine_Vector3_o *)auStack_58,this,&UStack_68);
					UStack_68.x = pUVar13->x;
					UStack_68.y = pUVar13->y;
					UStack_68.z = pUVar13->z;
					BasePlayer__SetPos(this,&UStack_68);
					pCVar16 = this->Inst;
					if ((pCVar16 == (CharMetaInst_o *)0x0) || (pBVar19 = pCVar16->BaseObj, pBVar19 == (BaseCharObj_o *)0x0)) goto LAB_1804f8a8a;
					isWalking = true;
				}
				else {
					pCVar16 = this->Inst;
					if ((pCVar16 == (CharMetaInst_o *)0x0) || (pBVar19 = pCVar16->BaseObj, pBVar19 == (BaseCharObj_o *)0x0)) goto LAB_1804f8a8a;
					isWalking = false;
				}
				BaseCharObj__SetWalking(pBVar19,isWalking,1.0);
				if (!bVar11) {
					pIVar5 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
					if (pIVar5->LastControlType == 1) {
						pIVar5 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
						fVar20 = InputMgr__GetAxis(pIVar5,1);
						pIVar5 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
						fVar21 = InputMgr__GetAxis(pIVar5,4);
						if ((fVar20 != 0.0) || (fVar21 != 0.0)) {
							UStackX_18.y = fVar21;
							UStackX_18.x = fVar20;
							fVar22 = (float)FUN_1803a7a80(&UStackX_18,0);
							UVar15.y = fVar21 / fVar22;
							UVar15.x = fVar20 / fVar22;
							BasePlayer__MoveToAimDir(this,UVar15,fVar22);
						}
						pBVar8 = BallPreview_TypeInfo->static_fields->I;
						pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f8a8a;
						pUVar13 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_58,pUVar14);
						UVar10 = this->_lastAimDir.fields;
						uVar3._0_4_ = pUVar13->x;
						uVar3._4_4_ = pUVar13->y;
						fVar20 = pUVar13->z;
						pBVar18 = BaseMgr_TypeInfo->static_fields->I;
						if ((pBVar18 == (BaseMgr_o *)0x0) || (pCVar16 = BaseMgr__GetCurActiveWorker(pBVar18),pBVar8 == (BallPreview_o *)0x0)) goto LAB_1804f8a8a;
						UStack_68._0_8_ = uVar3;
						UStack_68.z = fVar20;
						BallPreview__SetAimDirWorker(pBVar8,&UStack_68,(UnityEngine_Vector2_o)UVar10,pCVar16);
					}
					else {
						pCVar7 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar7 == (CamMgr_o *)0x0) goto LAB_1804f8a8a;
						pUVar13 = CamMgr__GetMouseWorldPos((UnityEngine_Vector3_o *)auStack_58,pCVar7);
						UStack_68.x = pUVar13->x;
						UStack_68.y = pUVar13->y;
						UStack_68.z = pUVar13->z;
						pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f8a8a;
						pUVar13 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_58,pUVar14);
						auStack_58._0_8_ = *(undefined8 *)&pUVar13->fields;
						auStack_58._8_8_ = CONCAT44(auStack_58._12_4_,pUVar13->z);
						UStackX_18.y = UStack_68.y - (float)((ulonglong)auStack_58._0_8_ >> 0x20);
						UStackX_18.x = UStack_68.x - (float)auStack_58._0_8_;
						UVar15 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_18);
						UStackX_18 = (UnityEngine_Vector2_Fields) BallMgr__ClampAimDir(UVar15,0,0);
						this->_lastAimDir.x = UStackX_18.x;
						this->_lastAimDir.y = UStackX_18.y;
						pBVar8 = BallPreview_TypeInfo->static_fields->I;
						pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f8a8a;
						pUVar13 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_58,pUVar14);
						UVar10 = this->_lastAimDir.fields;
						uVar2._0_4_ = pUVar13->x;
						uVar2._4_4_ = pUVar13->y;
						fVar20 = pUVar13->z;
						pBVar18 = BaseMgr_TypeInfo->static_fields->I;
						if ((pBVar18 == (BaseMgr_o *)0x0) || (pCVar16 = BaseMgr__GetCurActiveWorker(pBVar18),pBVar8 == (BallPreview_o *)0x0)) goto LAB_1804f8a8a;
						UStack_68._0_8_ = uVar2;
						UStack_68.z = fVar20;
						BallPreview__SetAimDirWorker(pBVar8,&UStack_68,(UnityEngine_Vector2_o)UVar10,pCVar16);
						pCVar7 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar7 == (CamMgr_o *)0x0) goto LAB_1804f8a8a;
						pUVar13 = CamMgr__GetMouseWorldPos((UnityEngine_Vector3_o *)auStack_58,pCVar7);
						UVar10 = this->_lastAimDir.fields;
						fVar20 = pUVar13->z;
						fVar21 = pUVar13->y;
						this->_mousePos.x = pUVar13->x;
						this->_mousePos.y = fVar21;
						this->_mousePos.z = fVar20;
						UVar15.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
						fVar20 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)UVar10,UVar15);
						BasePlayer__SetRot(this,(float)((uint)fVar20 ^ 0x80000000));
					}
				}
				pIVar5 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
				if (pIVar5->LastControlType == 1) {
					pIVar5 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
					cVar12 = InputMgr__IsBtnUp(pIVar5,0);
				}
				else {
					bVar11 = GameInput__GetMouseOrTouchUp();
					if (bVar11) {
						bVar11 = UIUtl__IsPointerOverCoolButton();
						if (bVar11) goto LAB_1804f88b2;
					}
					else {
	LAB_1804f88b2:
						pIVar5 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
						bVar11 = InputMgr__IsBtnUp(pIVar5,0);
						if (!bVar11) {
							return;
						}
					}
					pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
					if (pBVar4 == (BaseGridMgr_o *)0x0) goto LAB_1804f8a8a;
					if (pBVar4->_isDragging != false) {
						return;
					}
					cVar12 = pBVar4->_isMouseDown;
				}
				if (cVar12 == '\0') {
					return;
				}
				pBVar18 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar18 != (BaseMgr_o *)0x0) {
					aimDir.y = this->_lastAimDir.y;
					aimDir.x = this->_lastAimDir.x;
					BaseMgr__LaunchWorkers(pBVar18,aimDir);
					return;
				}
				goto LAB_1804f8a8a;
			}
			if (this->Inst != (CharMetaInst_o *)0x0) {
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar14 == (UnityEngine_Transform_o *)0x0) {
	LAB_1804f8a90:
					FUN_1802b5710();
					pcVar9 = (code *)swi(3);
					(*pcVar9)();
					return;
				}
				pSVar17 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar14);
				pCVar16 = this->Inst;
				if (pCVar16 == (CharMetaInst_o *)0x0) goto LAB_1804f8a90;
				auStack_58._0_8_ = CharType_TypeInfo;
				auStack_58._8_8_ = (void *)0xffffffffffffffff;
				iStack_48 = pCVar16->Type;
				str2 = System_Enum__ToString((System_Enum_o *)auStack_58);
				pSVar17 = System_String__Concat(pSVar17,"/",str2," baseobj is null");
				goto LAB_1804f8a63;
			}
		}
		pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
			pSVar17 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar14);
			pSVar17 = System_String__Concat(pSVar17," inst is null");
	LAB_1804f8a63:
			UnityEngine_Debug__LogError((Il2CppObject *)pSVar17);
			return;
		}
	LAB_1804f8a8a:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x4F7B40 Offset: 0x4F6F40 VA: 0x1804F7B40
	private void MoveToAimDir(Vector2 tgtAimDir, float speedMult)
	{
		// Ghidra: void BasePlayer__MoveToAimDir(BasePlayer_o *this, UnityEngine_Vector2_o tgtAimDir, float speedMult, MethodInfo *method)
		BallMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Vector2_o UVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fStack_58;
		float fStack_54;

		if (DAT_18344254a == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344254a = '\x01';
		}
		if (DAT_183441d84 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d84 = '\x01';
		}
		fVar4 = UnityEngine_Vector2__SignedAngle(tgtAimDir,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
		fVar4 = (float)((uint)fVar4 ^ 0x80000000) * 0.01745329;
		bVar2 = PlayerPrefsMgr__IsSuperSpeed();
		if ((bVar2) || (100.0 < speedMult)) {
			this->_aimTheta = fVar4;
			__this_00 = BallMgr_TypeInfo->static_fields->I;
			if (__this_00 == (BallMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UVar3 = BallMgr__ThetaToAimDir(__this_00,fVar4);
			fStack_58 = UVar3.x;
			fStack_54 = UVar3.y;
			this->_lastAimDir.x = fStack_58;
			this->_lastAimDir.y = fStack_54;
		}
		else {
			fVar5 = 0.5;
			fVar7 = (float)((uint)(fVar4 - this->_aimTheta) & 0x7fffffff);
			if ((fVar7 < 0.5) || (fVar5 = 1.5, 1.5 < fVar7)) {
				fVar7 = fVar5;
			}
			fVar5 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
			fVar6 = UnityEngine_Time__get_deltaTime();
			fVar6 = fVar6 * speedMult * 3.5 * fVar7 * fVar5;
			if (0.0 <= fVar4) {
				fVar7 = (float)((uint)(this->_aimTheta - fVar4) & 0x7fffffff);
				if (fVar7 <= fVar6) {
					fVar6 = fVar7;
				}
				bVar2 = this->_aimTheta < fVar4;
			}
			else {
				bVar2 = fVar4 < -1.570796;
			}
			if (!bVar2) {
				fVar6 = fVar6 * -1.0;
			}
			fVar6 = fVar6 + this->_aimTheta;
			fVar4 = 0.3490658;
			if ((fVar6 < 0.3490658) || (fVar4 = 2.792527, 2.792527 < fVar6)) {
				fVar6 = fVar4;
			}
			this->_aimTheta = fVar6;
			fVar4 = (float)FUN_18034bd60(fVar6);
			fVar7 = (float)FUN_18034ca70(fVar6);
			this->_lastAimDir.x = fVar4;
			this->_lastAimDir.y = fVar7;
			UVar3.y = fVar7;
			UVar3.x = fVar4;
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			fVar4 = UnityEngine_Vector2__SignedAngle(UVar3,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields);
			BasePlayer__SetRot(this,(float)((uint)fVar4 ^ 0x80000000));
		}
		return;
	}

	// RVA: 0x4F7900 Offset: 0x4F6D00 VA: 0x1804F7900
	public Vector3 ClampPlayerPos(Vector3 pos)
	{
		// Ghidra: UnityEngine_Vector3_o * BasePlayer__ClampPlayerPos(UnityEngine_Vector3_o *__return_storage_ptr__, BasePlayer_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		BaseGridMgr_o *pBVar2;
		code *pcVar3;
		BaseGridMgr_c *pBVar4;
		int32_t iVar5;
		UnityEngine_Vector3_o *pUVar6;
		undefined8 uVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_18344254b == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			DAT_18344254b = '\x01';
		}
		pBVar4 = BaseGridMgr_TypeInfo;
		pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
		if (pBVar2 != (BaseGridMgr_o *)0x0) {
			pos->y = pBVar2->PlayerY;
			pBVar2 = pBVar4->static_fields->I;
			if (pBVar2 != (BaseGridMgr_o *)0x0) {
				iVar5 = PetInfo__GetUpgradeType__ICF74((PetInfo_o *)pBVar2);
				pUVar6 = BaseGridMgr__GetChunkBotLeft(aUStack_28,iVar5,0);
				fVar9 = pUVar6->x;
				pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar2 != (BaseGridMgr_o *)0x0) {
					iVar5 = PetInfo__GetUpgradeType__ICF74((PetInfo_o *)pBVar2);
					pUVar6 = BaseGridMgr__GetChunkTopRight(aUStack_28,iVar5,0);
					fVar9 = fVar9 + 1.125;
					fVar1 = pos->x;
					fVar8 = pUVar6->x - 1.125;
					if ((fVar9 <= fVar1) && (fVar9 = fVar1, fVar8 < fVar1)) {
						fVar9 = fVar8;
					}
					uVar7._0_4_ = pos->x;
					uVar7._4_4_ = pos->y;
					uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),fVar9);
					pos->x = (float)(int)uVar7;
					pos->y = (float)(int)((ulonglong)uVar7 >> 0x20);
					fVar9 = pos->z;
					__return_storage_ptr__->x = (float)(int)uVar7;
					__return_storage_ptr__->y = (float)(int)((ulonglong)uVar7 >> 0x20);
					__return_storage_ptr__->z = fVar9;
					return __return_storage_ptr__;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar6 = (UnityEngine_Vector3_o *)(*pcVar3)();
		return pUVar6;
	}

	// RVA: 0x4F7DF0 Offset: 0x4F71F0 VA: 0x1804F7DF0
	public void MoveToPos(Vector3 pos)
	{
		// Ghidra: void BasePlayer__MoveToPos(BasePlayer_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		CharMetaInst_o *pCVar2;
		BaseCharObj_o *__this_00;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Vector3_o *pUVar5;
		UnityEngine_Transform_o *pUVar6;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_18344254c == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344254c = '\x01';
		}
		UStack_58.x = pos->x;
		UStack_58.y = pos->y;
		UStack_58.z = pos->z;
		pUVar5 = BasePlayer__ClampPlayerPos(aUStack_48,this,&UStack_58);
		UStack_58.x = pUVar5->x;
		UStack_58.y = pUVar5->y;
		fVar1 = pUVar5->z;
		fVar9 = pUVar5->z + 0.0;
		fVar7 = SUB84(UStack_58._0_8_,4) - 3.0;
		pos->x = (float)UStack_58._0_8_;
		pos->y = SUB84(UStack_58._0_8_,4);
		fVar8 = (float)UStack_58._0_8_ + 0.0;
		pos->z = fVar1;
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
			UStack_58.y = fVar7;
			UStack_58.x = fVar8;
			UStack_58.z = fVar9;
			UnityEngine_Transform__set_position(pUVar6,&UStack_58);
			pCVar2 = this->Inst;
			if ((pCVar2 != (CharMetaInst_o *)0x0) && (__this_00 = pCVar2->BaseObj, __this_00 != (BaseCharObj_o *)0x0)) {
				pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
					UStack_58.z = fVar9;
					UnityEngine_Transform__set_position(pUVar6,&UStack_58);
					MVar4._id = (MEC_CoroutineHandle_Fields)this->_moveAnim._id;
					MEC_Timing__KillCoroutines(MVar4);
					if (DAT_18344254d == '\0') {
						FUN_1802b54c0(&BasePlayer_<_AnimateMove>d__16_TypeInfo);
						DAT_18344254d = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(BasePlayer_<_AnimateMove>d__16_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					fVar1 = pos->z;
					msg[2].klass = *(Il2CppClass **)&pos->fields;
					*(float *)&msg[2].monitor = fVar1;
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar4 = MEC_Timing__RunCoroutine(coroutine);
					this->_moveAnim._id = (int32_t)MVar4._id;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(BasePlayer.<_AnimateMove>d__16))]
	// RVA: 0x4F8DC0 Offset: 0x4F81C0 VA: 0x1804F8DC0
	private IEnumerator<float> _AnimateMove(Vector3 pos)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BasePlayer___AnimateMove(BasePlayer_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_18344254d == '\0') {
			FUN_1802b54c0(&BasePlayer_<_AnimateMove>d__16_TypeInfo);
			DAT_18344254d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BasePlayer_<_AnimateMove>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fVar1 = pos->z;
		msg[2].klass = *(Il2CppClass **)&pos->fields;
		*(float *)&msg[2].monitor = fVar1;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4F7B30 Offset: 0x4F6F30 VA: 0x1804F7B30
	public bool IsMoving()
	{
		// Ghidra: bool BasePlayer__IsMoving(BasePlayer_o *this, MethodInfo *method)
		return this->_isMoving;
	}

	// RVA: 0x4F7A30 Offset: 0x4F6E30 VA: 0x1804F7A30
	public void InitChar(CharMetaInst c)
	{
		// Ghidra: void BasePlayer__InitChar(BasePlayer_o *this, CharMetaInst_o *c, MethodInfo *method)
		BaseGridMgr_o *pBVar1;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar2;
		bool bVar3;
		BaseCharObj_o *pBVar4;

		if (DAT_18344254e == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_Get__);
			DAT_18344254e = '\x01';
		}
		this->Inst = c;
		thunk_FUN_180331db0(&this->Inst);
		if (c != (CharMetaInst_o *)0x0) {
			pBVar4 = c->BaseObj;
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
	LAB_1804f7b12:
				BasePlayer__SetRot(this,0.0);
				return;
			}
			pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
			if ((pBVar1 != (BaseGridMgr_o *)0x0) && (__this_00 = (SerializedObjectPool_T__o *)pBVar1->CharPool,__this_00 != (SerializedObjectPool_T__o *)0x0)) {
				pBVar4 = (BaseCharObj_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BaseCharObj>_Get__);
				c->BaseObj = pBVar4;
				thunk_FUN_180331db0(&c->BaseObj,pBVar4);
				pBVar4 = c->BaseObj;
				if (pBVar4 != (BaseCharObj_o *)0x0) {
					BaseCharObj__Init(pBVar4,c);
					goto LAB_1804f7b12;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F8AB0 Offset: 0x4F7EB0 VA: 0x1804F8AB0
	public void SetPos(Vector3 pos)
	{
		// Ghidra: void BasePlayer__SetPos(BasePlayer_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		CharMetaInst_o *pCVar1;
		BaseCharObj_o *__this_00;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.z = pos->z;
			UStack_18.x = pos->x;
			UStack_18.y = pos->y;
			UnityEngine_Transform__set_position(pUVar3,&UStack_18);
			pCVar1 = this->Inst;
			if ((pCVar1 != (CharMetaInst_o *)0x0) && (__this_00 = pCVar1->BaseObj, __this_00 != (BaseCharObj_o *)0x0)) {
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.z = pos->z;
					UStack_18.x = pos->x;
					UStack_18.y = pos->y;
					UnityEngine_Transform__set_position(pUVar3,&UStack_18);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F7A10 Offset: 0x4F6E10 VA: 0x1804F7A10
	public Vector2 GetAimDir()
	{
		// Ghidra: UnityEngine_Vector2_o BasePlayer__GetAimDir(BasePlayer_o *this, MethodInfo *method)
		return (UnityEngine_Vector2_o)this->_lastAimDir.fields;
	}

	// RVA: 0x4F8AA0 Offset: 0x4F7EA0 VA: 0x1804F8AA0
	public void SetLastAimDir(Vector2 dir)
	{
		// Ghidra: void BasePlayer__SetLastAimDir(BasePlayer_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		this->_lastAimDir.fields = dir.fields;
		return;
	}

	// RVA: 0x4F8E50 Offset: 0x4F8250 VA: 0x1804F8E50
	public void .ctor()
	{
		// Ghidra: void BasePlayer___ctor(BasePlayer_o *this, MethodInfo *method)
		this->_lastAimDir.x = 0.0;
		this->_lastAimDir.y = 1.0;
		this->_aimTheta = 1.570796;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BasePlayer.<_AnimateMove>d__16 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 967
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BasePlayer <>4__this; // 0x18
	public Vector3 pos; // 0x20
	private float <startTime>5__2; // 0x2C
	private Vector3 <startPos>5__3; // 0x30
	private float <len>5__4; // 0x3C

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x501A10 Offset: 0x500E10 VA: 0x180501A10 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BasePlayer_<_AnimateMove>d__16__MoveNext(BasePlayer___AnimateMove_d__16_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		BasePlayer_o *__this_00;
		TimeMgr_o *pTVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_01;
		BaseGridMgr_o *pBVar7;
		CharMetaInst_o *pCVar8;
		BaseCharObj_o *pBVar9;
		code *pcVar10;
		undefined uVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		double dVar14;
		undefined auVar15 [16];
		float fVar16;
		float fVar17;
		float fVar18;
		float fStack_58;
		float fStack_54;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_18344254f == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_18344254f = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BasePlayer_o *)0x0) goto LAB_180501e11;
			__this_00->_isMoving = true;
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180501e11;
			this->_startTime_5__2 = pTVar5->_gameTime;
			pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180501e11;
			pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
			fVar18 = this->pos.z;
			uVar1._0_4_ = pUVar13->x;
			uVar1._4_4_ = pUVar13->y;
			fVar16 = pUVar13->z;
			this->_startPos_5__3.x = (float)(int)uVar1;
			this->_startPos_5__3.y = (float)(int)((ulonglong)uVar1 >> 0x20);
			aUStack_48[0].x = this->pos.x;
			aUStack_48[0].y = this->pos.y;
			fStack_54 = (float)((ulonglong)uVar1 >> 0x20);
			fStack_54 = SUB84(aUStack_48[0]._0_8_,4) - fStack_54;
			fStack_58 = (float)uVar1;
			fStack_58 = (float)aUStack_48[0]._0_8_ - fStack_58;
			this->_startPos_5__3.z = fVar16;
			fVar18 = fVar18 - fVar16;
			if (DAT_183441c9b == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9b = '\x01';
			}
			dVar14 = (double)(fStack_54 * fStack_54 + fStack_58 * fStack_58 + fVar18 * fVar18);
			if (dVar14 < 0.0) {
				dVar14 = (double)FUN_18034a160();
			}
			else {
				auVar15._8_8_ = 0;
				auVar15._0_8_ = dVar14;
				auVar15 = sqrtpd(ZEXT816(0),auVar15);
				dVar14 = auVar15._0_8_;
			}
			this->_len_5__4 = (float)dVar14 * 0.125;
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			fVar18 = this->_len_5__4;
			if (pTVar5->_gameTime - this->_startTime_5__2 < fVar18) {
				pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar6 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar6->CrvEaseOut;
					if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar18 = UnityEngine_AnimationCurve__Evaluate(__this_01,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2) / fVar18);
						pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
						if (pBVar7 != (BaseGridMgr_o *)0x0) {
							this->pos.y = pBVar7->PlayerY;
							aUStack_48[0].x = this->_startPos_5__3.x;
							aUStack_48[0].y = this->_startPos_5__3.y;
							uVar2._0_4_ = this->pos.x;
							uVar2._4_4_ = this->pos.y;
							if (fVar18 < 0.0) {
								fVar18 = 0.0;
							}
							else if (1.0 < fVar18) {
								fVar18 = 1.0;
							}
							fStack_58 = (float)uVar2;
							fStack_54 = (float)((ulonglong)uVar2 >> 0x20);
							fVar16 = (fStack_58 - aUStack_48[0].x) * fVar18 + aUStack_48[0].x;
							fVar17 = (fStack_54 - aUStack_48[0].y) * fVar18 + aUStack_48[0].y;
							fVar18 = (this->pos.z - this->_startPos_5__3.z) * fVar18 + this->_startPos_5__3.z;
							if ((__this_00 != (BasePlayer_o *)0x0) && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
								aUStack_48[0].y = fVar17;
								aUStack_48[0].x = fVar16;
								aUStack_48[0].z = fVar18;
								UnityEngine_Transform__set_position(pUVar12,aUStack_48);
								pCVar8 = __this_00->Inst;
								if ((pCVar8 != (CharMetaInst_o *)0x0) && ((pBVar9 = pCVar8->BaseObj, pBVar9 != (BaseCharObj_o *)0x0 && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar9),pUVar12 != (UnityEngine_Transform_o *)0x0)))) {
									aUStack_48[0].z = fVar18;
									UnityEngine_Transform__set_position(pUVar12,aUStack_48);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
			}
			else {
				pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
				if (((pBVar7 != (BaseGridMgr_o *)0x0) && (this->pos.y = pBVar7->PlayerY,__this_00 != (BasePlayer_o *)0x0)) && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
					pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
					uVar3._0_4_ = pUVar13->x;
					uVar3._4_4_ = pUVar13->y;
					fVar18 = pUVar13->z;
					pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
						aUStack_48[0]._0_8_ = uVar3;
						aUStack_48[0].z = fVar18;
						UnityEngine_Transform__set_position(pUVar12,aUStack_48);
						pCVar8 = __this_00->Inst;
						if (((pCVar8 != (CharMetaInst_o *)0x0) && (pBVar9 = pCVar8->BaseObj, pBVar9 != (BaseCharObj_o *)0x0)) && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar9),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
							aUStack_48[0]._0_8_ = uVar3;
							aUStack_48[0].z = fVar18;
							UnityEngine_Transform__set_position(pUVar12,aUStack_48);
							__this_00->_isMoving = false;
							return false;
						}
					}
				}
			}
		}
	LAB_180501e11:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar11 = (*pcVar10)();
		return (bool)uVar11;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x501E20 Offset: 0x501220 VA: 0x180501E20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BasePlayer_<_AnimateMove>d__16__System_Collections_IEnumerator_Reset(BasePlayer___AnimateMove_d__16_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BasePlayer_<_AnimateMove>d__16_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
