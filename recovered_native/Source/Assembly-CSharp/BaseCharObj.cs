// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseCharObj（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseCharObj : MonoBehaviour // TypeDefIndex: 21
{
	// Fields
	public GridSpriteObj SpriteObj; // 0x20
	public BaseCharState CurState; // 0x28
	public CharMetaInst Inst; // 0x30
	private CharInfo _tgtInf; // 0x38
	public MeshRenderer RendAura; // 0x40
	public TrailRenderer TrailAura; // 0x48
	public PrincipleDir PrincipleFaceDir; // 0x50
	public bool IsWalking; // 0x54
	private float _walkSpeed; // 0x58
	private Vector3 _tgtPos; // 0x5C
	private int _curAura; // 0x68
	private CoroutineHandle _curRoutine; // 0x6C
	private EventInstance _footstepInst; // 0x70

	// Methods

	// RVA: 0x3A0F10 Offset: 0x3A0310 VA: 0x1803A0F10
	public void Init(CharType ct)
	{
		// Ghidra: void BaseCharObj__Init(BaseCharObj_o *this, int32_t ct, MethodInfo *method)
		InfoDB_o *pIVar1;
		CharInfo_array *pCVar2;
		UnityEngine_Component_o *__this_00;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183441c63 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441c63 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar2 = pIVar1->Chars, pCVar2 != (CharInfo_array *)0x0)) {
			if (*(uint *)&pCVar2->max_length <= (uint)ct) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			this->_tgtInf = pCVar2->m_Items[ct];
			thunk_FUN_180331db0(&this->_tgtInf);
			BaseCharObj__RefreshSprite(this);
			if (this->_curAura < 0) {
				return;
			}
			__this_00 = (UnityEngine_Component_o *)this->RendAura;
			this->_curAura = -1;
			if ((__this_00 != (UnityEngine_Component_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3A0FD0 Offset: 0x3A03D0 VA: 0x1803A0FD0
	public void Init(CharMetaInst c)
	{
		// Ghidra: void BaseCharObj__Init(BaseCharObj_o *this, CharMetaInst_o *c, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CharMetaInst_o *pCVar4;
		InfoDB_o *pIVar5;
		CharInfo_array *pCVar6;
		UnityEngine_Component_o *__this_00;
		BaseCamMgr_o *pBVar7;
		code *pcVar8;
		UnityEngine_GameObject_o *__this_01;
		System_Action_o *__this_02;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		uint uVar11;

		if (DAT_183441c64 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&Method_BaseCharObj_OnLookRotChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183441c64 = '\x01';
		}
		this->Inst = c;
		thunk_FUN_180331db0(&this->Inst,c);
		pCVar4 = this->Inst;
		if (pCVar4 != (CharMetaInst_o *)0x0) {
			pCVar4->BaseObj = this;
			thunk_FUN_180331db0(&pCVar4->BaseObj,this);
			if (c != (CharMetaInst_o *)0x0) {
				uVar11 = c->Type;
				if (DAT_183441c63 == '\0') {
					FUN_1802b54c0(&InfoDB_TypeInfo);
					DAT_183441c63 = '\x01';
				}
				pIVar5 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar5 != (InfoDB_o *)0x0) && (pCVar6 = pIVar5->Chars, pCVar6 != (CharInfo_array *)0x0)) {
					if (*(uint *)&pCVar6->max_length <= uVar11) {
						FUN_1802b5700();
						pcVar8 = (code *)swi(3);
						(*pcVar8)();
						return;
					}
					this->_tgtInf = pCVar6->m_Items[(int)uVar11];
					thunk_FUN_180331db0(&this->_tgtInf);
					BaseCharObj__RefreshSprite(this);
					if (-1 < this->_curAura) {
						__this_00 = (UnityEngine_Component_o *)this->RendAura;
						this->_curAura = -1;
						if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a11ad;
						UnityEngine_GameObject__SetActive(__this_01,false);
					}
					pBVar7 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar7 != (BaseCamMgr_o *)0x0) {
						pDVar9 = pBVar7->OnLookRotChanged;
						__this_02 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(__this_02,(Il2CppObject *)this,(intptr_t)Method_BaseCharObj_OnLookRotChanged__);
						pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar9,(System_Delegate_o *)__this_02);
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pBVar7->OnLookRotChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
							if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar10 = pDVar9;
							}
							if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
							pBVar7->OnLookRotChanged = pDVar10;
							pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
							if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar10 = pDVar9;
							}
							if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
						}
						if (_DAT_183459b48 != 0) {
							uVar11 = (uint)((ulonglong)&pBVar7->OnLookRotChanged >> 0xc);
							puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
							do {
								uVar3 = *puVar1;
								LOCK();
								uVar2 = *puVar1;
								if (uVar3 == uVar2) {
									*puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
								}
								UNLOCK();
							} while (uVar3 != uVar2);
						}
						return;
					}
				}
			}
		}
	LAB_1803a11ad:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x3A14D0 Offset: 0x3A08D0 VA: 0x1803A14D0
	public void Reset()
	{
		// Ghidra: void BaseCharObj__Reset(BaseCharObj_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		BaseCamMgr_o *pBVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183441c65 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&Method_BaseCharObj_OnLookRotChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183441c65 = '\x01';
		}
		pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
		if (pBVar4 == (BaseCamMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pBVar4->OnLookRotChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BaseCharObj_OnLookRotChanged__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pBVar4->OnLookRotChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pBVar4->OnLookRotChanged = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pBVar4->OnLookRotChanged >> 0xc);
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

	// RVA: 0x3A1770 Offset: 0x3A0B70 VA: 0x1803A1770
	public void SetState(BaseCharState st, bool force = False)
	{
		// Ghidra: void BaseCharObj__SetState(BaseCharObj_o *this, int32_t st, bool force, MethodInfo *method)
		GridSpriteObj_o *pGVar1;
		code *pcVar2;
		int32_t iVar3;
		MEC_CoroutineHandle_o MVar4;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441c66 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c66 = '\x01';
		}
		if (this->CurState != st) {
			force = true;
		}
		if (force != false) {
			this->CurState = st;
			MVar4._id = (MEC_CoroutineHandle_Fields)this->_curRoutine._id;
			MEC_Timing__KillCoroutines(MVar4);
			if (this->CurState == 0) {
				iVar3 = SceneMgr__GetCurScene();
				if (iVar3 == 2) {
					BaseCharObj__ResetRot(this);
				}
				pGVar1 = this->SpriteObj;
				if (pGVar1 != (GridSpriteObj_o *)0x0) {
					GridSpriteObj__SetSortLayer(pGVar1,3);
					if (DAT_183441c69 == '\0') {
						FUN_1802b54c0(&BaseCharObj_<_RunWander>d__25_TypeInfo);
						DAT_183441c69 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_RunWander>d__25_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar4 = MEC_Timing__RunCoroutine(coroutine);
					this->_curRoutine._id = (int32_t)MVar4._id;
					return;
				}
	LAB_1803a18ee:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (this->CurState == 1) {
				pGVar1 = this->SpriteObj;
				if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_1803a18ee;
				GridSpriteObj__SetSortLayer(pGVar1,6);
				iVar3 = GridUtl__ToPrinciple__ICF2(0);
				this->PrincipleFaceDir = iVar3;
				BaseCharObj__RefreshSprite(this);
			}
		}
		return;
	}

	// RVA: 0x3A16B0 Offset: 0x3A0AB0 VA: 0x1803A16B0
	public void SetFaceDir(CardinalDir dir)
	{
		// Ghidra: void BaseCharObj__SetFaceDir(BaseCharObj_o *this, int32_t dir, MethodInfo *method)
		int32_t iVar1;

		iVar1 = GridUtl__ToPrinciple__ICF2(dir);
		this->PrincipleFaceDir = iVar1;
		BaseCharObj__RefreshSprite(this);
		return;
	}

	// RVA: 0x3A16E0 Offset: 0x3A0AE0 VA: 0x1803A16E0
	public void SetFaceDir(PrincipleDir dir)
	{
		// Ghidra: void BaseCharObj__SetFaceDir(BaseCharObj_o *this, int32_t dir, MethodInfo *method)
		this->PrincipleFaceDir = dir;
		BaseCharObj__RefreshSprite(this);
		return;
	}

	// RVA: 0x3A15F0 Offset: 0x3A09F0 VA: 0x1803A15F0
	public void SetAimDir(float angle)
	{
		// Ghidra: void BaseCharObj__SetAimDir(BaseCharObj_o *this, float angle, MethodInfo *method)
		int32_t iVar1;

		iVar1 = GridUtl__GetPrincipleDir(angle);
		this->PrincipleFaceDir = iVar1;
		BaseCharObj__RefreshSprite(this);
		return;
	}

	// RVA: 0x3A1620 Offset: 0x3A0A20 VA: 0x1803A1620
	public void SetAimDir(Vector2 aimDir)
	{
		// Ghidra: void BaseCharObj__SetAimDir(BaseCharObj_o *this, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		int32_t iVar1;
		float fVar2;

		if (DAT_183441c9c == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441c9c = '\x01';
		}
		fVar2 = UnityEngine_Vector2__SignedAngle(aimDir,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields);
		iVar1 = GridUtl__GetPrincipleDir((float)((uint)fVar2 ^ 0x80000000));
		this->PrincipleFaceDir = iVar1;
		BaseCharObj__RefreshSprite(this);
		return;
	}

	// RVA: 0x3A1900 Offset: 0x3A0D00 VA: 0x1803A1900
	public void SetWalking(bool isWalking, float walkSpeed = 1)
	{
		// Ghidra: void BaseCharObj__SetWalking(BaseCharObj_o *this, bool isWalking, float walkSpeed, MethodInfo *method)
		this->IsWalking = isWalking;
		this->_walkSpeed = walkSpeed;
		BaseCharObj__RefreshSprite(this);
		return;
	}

	// RVA: 0x3A11F0 Offset: 0x3A05F0 VA: 0x1803A11F0
	public void RefreshSprite()
	{
		// Ghidra: void BaseCharObj__RefreshSprite(BaseCharObj_o *this, MethodInfo *method)
		float fVar1;
		uint uVar2;
		CharInfo_o *pCVar3;
		CharBaseAnimSet_array *pCVar4;
		CharBaseAnimSet_o *pCVar5;
		SpriteAnimClip_o *clip;
		GridSpriteObj_o *pGVar6;
		SpriteAnimator_o *pSVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		code *pcVar9;
		bool bVar10;
		longlong lVar11;
		UnityEngine_Transform_o *__this_00;
		float fVar12;
		float fVar13;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441c67 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c67 = '\x01';
		}
		pCVar3 = this->_tgtInf;
		if ((pCVar3 != (CharInfo_o *)0x0) && (pCVar4 = pCVar3->BaseAnimsPrinciple, pCVar4 != (CharBaseAnimSet_array *)0x0)) {
			uVar2 = this->PrincipleFaceDir;
			if (*(uint *)&pCVar4->max_length <= uVar2) {
				FUN_1802b5700();
				pcVar9 = (code *)swi(3);
				(*pcVar9)();
				return;
			}
			pCVar5 = pCVar4->m_Items[(int)uVar2];
			if (pCVar5 == (CharBaseAnimSet_o *)0x0) {
				return;
			}
			lVar11 = 0x10;
			if (this->IsWalking != false) {
				lVar11 = 0x18;
			}
			clip = *(SpriteAnimClip_o **)((longlong)&pCVar5->klass + lVar11);
			bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)clip,(UnityEngine_Object_o *)0x0);
			pGVar6 = this->SpriteObj;
			if (pGVar6 != (GridSpriteObj_o *)0x0) {
				pSVar7 = pGVar6->SprAnimator;
				if (bVar10) {
					if (pSVar7 == (SpriteAnimator_o *)0x0) goto LAB_1803a1409;
					SpriteAnimator__PlayClip(pSVar7,clip,false,false);
					pGVar6 = this->SpriteObj;
					if ((pGVar6 == (GridSpriteObj_o *)0x0) || (pSVar7 = pGVar6->SprAnimator, pSVar7 == (SpriteAnimator_o *)0x0)) goto LAB_1803a1409;
					pSVar7->AnimSpeed = this->_walkSpeed;
				}
				else {
					if (pSVar7 == (SpriteAnimator_o *)0x0) goto LAB_1803a1409;
					SpriteAnimator__Stop(pSVar7);
					pGVar6 = this->SpriteObj;
					if ((pGVar6 == (GridSpriteObj_o *)0x0) || (pSVar7 = pGVar6->SprAnimator, pSVar7 == (SpriteAnimator_o *)0x0)) goto LAB_1803a1409;
					pSVar7->CurClip = (SpriteAnimClip_o *)0x0;
					thunk_FUN_180331db0(&pSVar7->CurClip);
				}
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
				aUStack_48[0].x = (pUVar8->oneVector).x;
				aUStack_48[0].y = (pUVar8->oneVector).y;
				fVar1 = (pUVar8->oneVector).z;
				fVar12 = SUB84(aUStack_48[0]._0_8_,4) * 0.5;
				fVar13 = (float)aUStack_48[0]._0_8_ * 0.5;
				if (pCVar5->MirrorX != false) {
					fVar13 = fVar13 * -1.0;
				}
				if (pCVar5->MirrorY != false) {
					fVar12 = fVar12 * -1.0;
				}
				pGVar6 = this->SpriteObj;
				if ((pGVar6 != (GridSpriteObj_o *)0x0) && (__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar6),__this_00 != (UnityEngine_Transform_o *)0x0)) {
					aUStack_48[0].y = fVar12;
					aUStack_48[0].x = fVar13;
					aUStack_48[0].z = fVar1 * 0.5;
					UnityEngine_Transform__set_localScale(__this_00,aUStack_48);
					return;
				}
			}
		}
	LAB_1803a1409:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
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

	// RVA: 0x3A1420 Offset: 0x3A0820 VA: 0x1803A1420
	public void ResetRot()
	{
		// Ghidra: void BaseCharObj__ResetRot(BaseCharObj_o *this, MethodInfo *method)
		GridSpriteObj_o *__this_00;
		CamMgr_o *pCVar1;
		UnityEngine_Camera_o *__this_01;
		code *pcVar2;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441c68 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183441c68 = '\x01';
		}
		__this_00 = this->SpriteObj;
		if (__this_00 != (GridSpriteObj_o *)0x0) {
			__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			pCVar1 = CamMgr_TypeInfo->static_fields->I;
			if ((pCVar1 != (CamMgr_o *)0x0) && (__this_01 = pCVar1->Cam, __this_01 != (UnityEngine_Camera_o *)0x0)) {
				__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
				if (__this_03 != (UnityEngine_Transform_o *)0x0) {
					pUVar3 = UnityEngine_Transform__get_localEulerAngles(&UStack_18,__this_03);
					if (__this_02 != (UnityEngine_Transform_o *)0x0) {
						UStack_18._0_8_ = ZEXT48((uint)pUVar3->x);
						UStack_18.z = 0.0;
						UnityEngine_Transform__set_localEulerAngles(__this_02,&UStack_18);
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

	[IteratorStateMachine(typeof(BaseCharObj.<_RunWander>d__25))]
	// RVA: 0x3A1BA0 Offset: 0x3A0FA0 VA: 0x1803A1BA0
	private IEnumerator<float> _RunWander()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseCharObj___RunWander(BaseCharObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c69 == '\0') {
			FUN_1802b54c0(&BaseCharObj_<_RunWander>d__25_TypeInfo);
			DAT_183441c69 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_RunWander>d__25_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A1910 Offset: 0x3A0D10 VA: 0x1803A1910
	public void SnapToTgtPos(BaseCharState endState)
	{
		// Ghidra: void BaseCharObj__SnapToTgtPos(BaseCharObj_o *this, int32_t endState, MethodInfo *method)
		undefined8 uVar1;
		MEC_CoroutineHandle_o handle;
		float fVar2;
		GridSpriteObj_o *__this_00;
		code *pcVar3;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441c6a == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c6a = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curRoutine._id;
		MEC_Timing__KillCoroutines(handle);
		this->IsWalking = false;
		this->_walkSpeed = 1.0;
		BaseCharObj__RefreshSprite(this);
		uVar1._0_4_ = this->_tgtPos.x;
		uVar1._4_4_ = this->_tgtPos.y;
		fVar2 = this->_tgtPos.z;
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			UStack_18._0_8_ = uVar1;
			UStack_18.z = fVar2;
			UnityEngine_Transform__set_position(__this_01,&UStack_18);
			__this_00 = this->SpriteObj;
			if (__this_00 != (GridSpriteObj_o *)0x0) {
				UStack_18._0_8_ = uVar1;
				UStack_18.z = fVar2;
				GridSpriteObj__RefreshSortOrder(__this_00,&UStack_18);
				BaseCharObj__SetState(this,endState,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3A1A00 Offset: 0x3A0E00 VA: 0x1803A1A00
	public void WalkToPos(Vector3 pos, BaseCharState endState, float speed = 0.8)
	{
		// Ghidra: void BaseCharObj__WalkToPos(BaseCharObj_o *this, UnityEngine_Vector3_o *pos, int32_t endState, float speed, MethodInfo *method)
		float fVar1;
		MEC_CoroutineHandle_o MVar2;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441c6b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c6b = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curRoutine._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_183441c6c == '\0') {
			FUN_1802b54c0(&BaseCharObj_<_WalkToPos>d__28_TypeInfo);
			DAT_183441c6c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_WalkToPos>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		fVar1 = pos->z;
		msg[2].klass = *(Il2CppClass **)&pos->fields;
		*(float *)&msg[2].monitor = fVar1;
		*(float *)((longlong)&msg[2].monitor + 4) = speed;
		*(int32_t *)&msg[3].klass = endState;
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar2 = MEC_Timing__RunCoroutine(coroutine);
		this->_curRoutine._id = (int32_t)MVar2._id;
		return;
	}

	[IteratorStateMachine(typeof(BaseCharObj.<_WalkToPos>d__28))]
	// RVA: 0x3A1C10 Offset: 0x3A1010 VA: 0x1803A1C10
	public IEnumerator<float> _WalkToPos(Vector3 pos, BaseCharState endState, float speed = 0.8)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseCharObj___WalkToPos(BaseCharObj_o *this, UnityEngine_Vector3_o *pos, int32_t endState, float speed, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_183441c6c == '\0') {
			FUN_1802b54c0(&BaseCharObj_<_WalkToPos>d__28_TypeInfo);
			DAT_183441c6c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_WalkToPos>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fVar1 = pos->z;
		msg[2].klass = *(Il2CppClass **)&pos->fields;
		*(float *)((longlong)&msg[2].monitor + 4) = speed;
		*(int32_t *)&msg[3].klass = endState;
		*(float *)&msg[2].monitor = fVar1;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A11E0 Offset: 0x3A05E0 VA: 0x1803A11E0
	private void OnLookRotChanged()
	{
		// Ghidra: void BaseCharObj__OnLookRotChanged(BaseCharObj_o *this, MethodInfo *method)
		BaseCharObj__ResetRot(this);
		return;
	}

	// RVA: 0x3A0E00 Offset: 0x3A0200 VA: 0x1803A0E00
	public void AnimateEntry(BuildingObj home)
	{
		// Ghidra: void BaseCharObj__AnimateEntry(BaseCharObj_o *this, BuildingObj_o *home, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c6d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c6d = '\x01';
		}
		if (DAT_183441c6e == '\0') {
			FUN_1802b54c0(&BaseCharObj_<_AnimateEntry>d__31_TypeInfo);
			DAT_183441c6e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_AnimateEntry>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)home;
		thunk_FUN_180331db0(msg + 2);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(BaseCharObj.<_AnimateEntry>d__31))]
	// RVA: 0x3A1B10 Offset: 0x3A0F10 VA: 0x1803A1B10
	private IEnumerator<float> _AnimateEntry(BuildingObj home)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseCharObj___AnimateEntry(BaseCharObj_o *this, BuildingObj_o *home, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c6e == '\0') {
			FUN_1802b54c0(&BaseCharObj_<_AnimateEntry>d__31_TypeInfo);
			DAT_183441c6e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_AnimateEntry>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)home;
		thunk_FUN_180331db0(msg + 2,home);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A0D00 Offset: 0x3A0100 VA: 0x1803A0D00
	public void ActivateAura(int idx)
	{
		// Ghidra: void BaseCharObj__ActivateAura(BaseCharObj_o *this, int32_t idx, MethodInfo *method)
		UnityEngine_Component_o *__this_00;
		UnityEngine_Renderer_o *pUVar1;
		BaseMgr_o *pBVar2;
		UnityEngine_Material_array *pUVar3;
		code *pcVar4;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183441c6f == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183441c6f = '\x01';
		}
		if (this->_curAura == idx) {
			return;
		}
		__this_00 = (UnityEngine_Component_o *)this->RendAura;
		this->_curAura = idx;
		if ((__this_00 != (UnityEngine_Component_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_01,true);
			pUVar1 = (UnityEngine_Renderer_o *)this->RendAura;
			pBVar2 = BaseMgr_TypeInfo->static_fields->I;
			if ((pBVar2 != (BaseMgr_o *)0x0) && (pUVar3 = pBVar2->CharSpeedAuraMats, pUVar3 != (UnityEngine_Material_array *)0x0)) {
				if (*(uint *)&pUVar3->max_length <= (uint)idx) {
	LAB_1803a0df3:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
					UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,pUVar3->m_Items[idx]);
					pUVar1 = (UnityEngine_Renderer_o *)this->TrailAura;
					pBVar2 = BaseMgr_TypeInfo->static_fields->I;
					if ((pBVar2 != (BaseMgr_o *)0x0) && (pUVar3 = pBVar2->CharSpeedTrailMats,pUVar3 != (UnityEngine_Material_array *)0x0)) {
						if (*(uint *)&pUVar3->max_length <= (uint)idx) goto LAB_1803a0df3;
						if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
							UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,pUVar3->m_Items[idx]);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3A0EC0 Offset: 0x3A02C0 VA: 0x1803A0EC0
	public void ClearAura()
	{
		// Ghidra: void BaseCharObj__ClearAura(BaseCharObj_o *this, MethodInfo *method)
		UnityEngine_Component_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		if (this->_curAura < 0) {
			return;
		}
		this->_curAura = -1;
		__this_00 = (UnityEngine_Component_o *)this->RendAura;
		if (__this_00 != (UnityEngine_Component_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject(__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return;
			}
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

// Namespace: 
[CompilerGenerated]
private sealed class BaseCharObj.<_AnimateEntry>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 18
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseCharObj <>4__this; // 0x18
	public BuildingObj home; // 0x20
	private Vector3 <tgtPos>5__2; // 0x28
	private Vector3 <startPos>5__3; // 0x34
	private float <len>5__4; // 0x40
	private float <startTime>5__5; // 0x44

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

	// RVA: 0x3A4EA0 Offset: 0x3A42A0 VA: 0x1803A4EA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseCharObj_<_AnimateEntry>d__31__MoveNext(BaseCharObj___AnimateEntry_d__31_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		undefined8 uVar6;
		int iVar7;
		BaseCharObj_o *__this_00;
		BuildingObj_o *__this_01;
		TimeMgr_o *pTVar8;
		AnimCurveMgr_o *pAVar9;
		UnityEngine_AnimationCurve_o *__this_02;
		UnityEngine_Vector3_StaticFields *pUVar10;
		GridSpriteObj_o *__this_03;
		code *pcVar11;
		undefined uVar12;
		int32_t iVar13;
		UnityEngine_Transform_o *pUVar14;
		UnityEngine_Vector3_o *pUVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		undefined8 uStack_68;
		float fStack_60;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183441c70 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441c70 = '\x01';
		}
		iVar7 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar7 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (BaseCharObj_o *)0x0) || (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803a525d;
			pUVar15 = UnityEngine_Transform__get_position(aUStack_58,pUVar14);
			fVar16 = pUVar15->z;
			fVar17 = pUVar15->y;
			this->_tgtPos_5__2.x = pUVar15->x;
			this->_tgtPos_5__2.y = fVar17;
			this->_tgtPos_5__2.z = fVar16;
			__this_01 = this->home;
			if ((__this_01 == (BuildingObj_o *)0x0) || (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803a525d;
			pUVar15 = UnityEngine_Transform__get_position(aUStack_58,pUVar14);
			fStack_60 = this->_tgtPos_5__2.z;
			uVar4._0_4_ = pUVar15->x;
			uVar4._4_4_ = pUVar15->y;
			fVar16 = pUVar15->z;
			this->_startPos_5__3.x = (float)(int)uVar4;
			this->_startPos_5__3.y = (float)(int)((ulonglong)uVar4 >> 0x20);
			aUStack_58[0].x = this->_tgtPos_5__2.x;
			aUStack_58[0].y = this->_tgtPos_5__2.y;
			uStack_68._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
			uStack_68._0_4_ = (float)uVar4;
			this->_startPos_5__3.z = fVar16;
			fStack_60 = fStack_60 - fVar16;
			uStack_68 = CONCAT44(SUB84(aUStack_58[0]._0_8_,4) - uStack_68._4_4_,(float)aUStack_58[0]._0_8_ - (float)uStack_68);
			fVar16 = (float)FUN_180392c80(&uStack_68,0);
			this->_len_5__4 = fVar16 / 10.0 + 0.125;
			pTVar8 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_1803a525d;
			this->_startTime_5__5 = pTVar8->_gameTime;
		}
		else {
			if (iVar7 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar8 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar8 != (TimeMgr_o *)0x0) {
			fVar16 = this->_len_5__4;
			if (pTVar8->_gameTime - this->_startTime_5__5 < fVar16) {
				fVar16 = (pTVar8->_gameTime - this->_startTime_5__5) / fVar16;
				if (__this_00 != (BaseCharObj_o *)0x0) {
					pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					uVar5._0_4_ = this->_tgtPos_5__2.x;
					uVar5._4_4_ = this->_tgtPos_5__2.y;
					aUStack_58[0].x = this->_startPos_5__3.x;
					aUStack_58[0].y = this->_startPos_5__3.y;
					fVar17 = 0.0;
					if ((0.0 <= fVar16) && (fVar17 = 1.0, fVar16 <= 1.0)) {
						fVar17 = fVar16;
					}
					uStack_68._0_4_ = (float)uVar5;
					uStack_68._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
					fVar1 = this->_tgtPos_5__2.z;
					fVar2 = this->_startPos_5__3.z;
					fVar19 = ((float)uStack_68 - aUStack_58[0].x) * fVar17 + aUStack_58[0].x;
					fVar20 = (uStack_68._4_4_ - aUStack_58[0].y) * fVar17 + aUStack_58[0].y;
					fVar3 = this->_startPos_5__3.z;
					pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
					uStack_68 = uVar5;
					if ((pAVar9 != (AnimCurveMgr_o *)0x0) && (__this_02 = pAVar9->CrvApproxSin,__this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
						fVar16 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar16);
						if (DAT_183441c9a == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9a = '\x01';
						}
						fVar16 = fVar16 * 3.0;
						pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
						aUStack_58[0].x = (pUVar10->backVector).x;
						aUStack_58[0].y = (pUVar10->backVector).y;
						fVar18 = (float)aUStack_58[0]._0_8_;
						if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
							aUStack_58[0].y = fVar16 * SUB84(aUStack_58[0]._0_8_,4) + fVar20;
							aUStack_58[0].x = fVar16 * fVar18 + fVar19;
							aUStack_58[0].z = fVar16 * (pUVar10->backVector).z + (fVar1 - fVar2) * fVar17 + fVar3;
							UnityEngine_Transform__set_position(pUVar14,aUStack_58);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (__this_00 != (BaseCharObj_o *)0x0) {
				uVar6._0_4_ = this->_tgtPos_5__2.x;
				uVar6._4_4_ = this->_tgtPos_5__2.y;
				fVar16 = this->_tgtPos_5__2.z;
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
					aUStack_58[0]._0_8_ = uVar6;
					aUStack_58[0].z = fVar16;
					UnityEngine_Transform__set_position(pUVar14,aUStack_58);
					__this_03 = __this_00->SpriteObj;
					if (__this_03 != (GridSpriteObj_o *)0x0) {
						aUStack_58[0]._0_8_ = uVar6;
						aUStack_58[0].z = fVar16;
						GridSpriteObj__RefreshSortOrder(__this_03,aUStack_58);
						iVar13 = UnityEngine_Random__Range__ICF2(0,4);
						iVar13 = GridUtl__ToPrinciple__ICF2(iVar13);
						__this_00->PrincipleFaceDir = iVar13;
						BaseCharObj__RefreshSprite(__this_00);
						BaseCharObj__SetState(__this_00,0,true);
						return false;
					}
				}
			}
		}
	LAB_1803a525d:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar12 = (*pcVar11)();
		return (bool)uVar12;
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
	// RVA: 0x3A5270 Offset: 0x3A4670 VA: 0x1803A5270 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseCharObj_<_AnimateEntry>d__31__System_Collections_IEnumerator_Reset(BaseCharObj___AnimateEntry_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseCharObj_<_AnimateEntry>d__31_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class BaseCharObj.<_RunWander>d__25 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 19
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseCharObj <>4__this; // 0x18
	private bool <isBase>5__2; // 0x20
	private float <startTime>5__3; // 0x24
	private Vector3 <startPos>5__4; // 0x28
	private Vector3 <tgtPos>5__5; // 0x34
	private float <len>5__6; // 0x40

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

	// RVA: 0x3A6A00 Offset: 0x3A5E00 VA: 0x1803A6A00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseCharObj_<_RunWander>d__25__MoveNext(BaseCharObj___RunWander_d__25_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		UnityEngine_Vector2_Fields UVar2;
		undefined8 uVar3;
		int iVar4;
		BaseCharObj_o *__this_00;
		BaseGridMgr_o *pBVar5;
		TimeMgr_o *pTVar6;
		GridSpriteObj_o *pGVar7;
		code *pcVar8;
		undefined8 uVar9;
		bool bVar10;
		undefined uVar11;
		uint uVar12;
		int32_t iVar13;
		UnityEngine_Vector3_o *pUVar14;
		UnityEngine_Vector2_o UVar15;
		UnityEngine_Vector2_Fields *pUVar16;
		UnityEngine_RaycastHit2D_o *pUVar17;
		UnityEngine_Transform_o *pUVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fStackX_8;
		float fStackX_c;
		float fStack_e8;
		float fStack_e4;
		UnityEngine_Vector2_Fields UStack_d8;
		float fStack_d0;
		undefined auStack_c8 [16];
		undefined auStack_b8 [16];
		int32_t iStack_a8;
		UnityEngine_RaycastHit2D_o aUStack_98 [4];

		if (DAT_183441c71 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441c71 = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		auStack_c8 = ZEXT816(0);
		iStack_a8 = 0;
		auStack_b8 = auStack_c8;
		if (iVar4 == 0) {
			this->__1__state = -1;
			iVar13 = SceneMgr__GetCurScene();
			this->_isBase_5__2 = iVar13 == 2;
	LAB_1803a70ac:
			if (__this_00 != (BaseCharObj_o *)0x0) {
				if (__this_00->CurState == 0) {
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				return false;
			}
			goto LAB_1803a70cb;
		}
		if (iVar4 == 1) {
			this->__1__state = -1;
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1803a70cb;
			this->_startTime_5__3 = pTVar6->_gameTime;
			uVar12 = UnityEngine_Random__Range__ICF2(0,8);
			if (__this_00 == (BaseCharObj_o *)0x0) goto LAB_1803a70cb;
			if (this->_isBase_5__2 == false) {
	LAB_1803a6d40:
				while (uVar12 == __this_00->PrincipleFaceDir) {
					uVar12 = UnityEngine_Random__Range__ICF2(0,8);
				}
			}
			else {
				pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a70cb;
				pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_d8,pUVar18);
				pBVar5 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar5 == (BaseGridMgr_o *)0x0) goto LAB_1803a70cb;
				fVar19 = pBVar5->BottomBorderY - 0.125;
				pfVar1 = &pUVar14->y;
				if (fVar19 < *pfVar1 || fVar19 == *pfVar1) goto LAB_1803a6d40;
				while ((2 < (int)uVar12 && (uVar12 < 6))) {
					uVar12 = UnityEngine_Random__Range__ICF2(0,8);
				}
			}
			__this_00->PrincipleFaceDir = uVar12;
			BaseCharObj__RefreshSprite(__this_00);
			iVar13 = __this_00->PrincipleFaceDir;
			UVar15 = Mathk__GetDirOffset(iVar13);
			fStackX_8 = UVar15.x;
			fStackX_c = UVar15.y;
			if (this->_isBase_5__2 == false) {
				iVar13 = __this_00->PrincipleFaceDir;
				iVar13 = Mathk__GetOpposite(iVar13);
				UVar15 = Mathk__GetDirOffset(iVar13);
				fStackX_8 = UVar15.x;
				fStackX_c = UVar15.y;
			}
			pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a70cb;
			pUVar16 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_d8,pUVar18);
			UVar2 = *pUVar16;
			fStack_d0 = pUVar16[1].x;
			UStack_d8 = UVar2;
			iVar13 = ColMgr_TypeInfo->static_fields->kLayerMaskAllBaseObstacles;
			UVar15.y = fStackX_c;
			UVar15.x = fStackX_8;
			pUVar17 = UnityEngine_Physics2D__Raycast(aUStack_98,(UnityEngine_Vector2_o)UVar2,UVar15,5.0,iVar13);
			iStack_a8 = pUVar17->m_Collider;
			aUStack_98[0].m_Centroid.x = pUVar17->m_Centroid.x;
			aUStack_98[0].m_Centroid.y = pUVar17->m_Centroid.y;
			aUStack_98[0].m_Point.x = pUVar17->m_Point.x;
			aUStack_98[0].m_Point.y = pUVar17->m_Point.y;
			auStack_c8._0_8_ = pUVar17->m_Centroid;
			auStack_c8._8_8_ = pUVar17->m_Point;
			aUStack_98[0].m_Normal.x = pUVar17->m_Normal.x;
			aUStack_98[0].m_Normal.y = pUVar17->m_Normal.y;
			aUStack_98[0].m_Distance = pUVar17->m_Distance;
			aUStack_98[0].m_Fraction = pUVar17->m_Fraction;
			auStack_b8._0_8_ = pUVar17->m_Normal;
			auStack_b8._8_4_ = pUVar17->m_Distance;
			auStack_b8._12_4_ = pUVar17->m_Fraction;
			aUStack_98[0].m_Collider = iStack_a8;
			bVar10 = UnityEngine_RaycastHit2D__op_Implicit(aUStack_98);
			if (bVar10) {
				fVar19 = UnityEngine_RaycastHit2D__get_distance__ICF2((UnityEngine_RaycastHit2D_o *)auStack_c8);
				if (0.5 <= fVar19) {
					fVar19 = UnityEngine_RaycastHit2D__get_distance__ICF2((UnityEngine_RaycastHit2D_o *)auStack_c8);
					fVar19 = fVar19 - 0.25;
					goto LAB_1803a6d85;
				}
			}
			else {
				fVar19 = 4.75;
	LAB_1803a6d85:
				fVar19 = UnityEngine_Random__Range(0.5,fVar19);
				if (0.0 < fVar19) {
					__this_00->IsWalking = true;
					__this_00->_walkSpeed = 0.5;
					BaseCharObj__RefreshSprite(__this_00);
					pTVar6 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1803a70cb;
					this->_startTime_5__3 = pTVar6->_gameTime;
					pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a70cb;
					pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_d8,pUVar18);
					uVar9._0_4_ = pUVar14->x;
					uVar9._4_4_ = pUVar14->y;
					fVar20 = pUVar14->z;
					this->_startPos_5__4.x = (float)(int)uVar9;
					this->_startPos_5__4.y = (float)(int)((ulonglong)uVar9 >> 0x20);
					this->_startPos_5__4.z = fVar20;
					fStack_e4 = (float)((ulonglong)uVar9 >> 0x20);
					fStack_e8 = (float)uVar9;
					uVar9 = CONCAT44(fStackX_c * fVar19 + fStack_e4,fVar19 * fStackX_8 + fStack_e8);
					this->_tgtPos_5__5.x = (float)(int)uVar9;
					this->_tgtPos_5__5.y = (float)(int)((ulonglong)uVar9 >> 0x20);
					this->_len_5__6 = fVar19 * 1.2;
					this->_tgtPos_5__5.z = fVar19 * 0.0 + fVar20;
					goto LAB_1803a6e55;
				}
			}
		}
		else {
			if (iVar4 != 2) {
				if (iVar4 != 3) {
					return false;
				}
				this->__1__state = -1;
				goto LAB_1803a70ac;
			}
			this->__1__state = -1;
	LAB_1803a6e55:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1803a70cb;
			if (pTVar6->_gameTime - this->_startTime_5__3 < this->_len_5__6) {
				uVar3._0_4_ = this->_tgtPos_5__5.x;
				uVar3._4_4_ = this->_tgtPos_5__5.y;
				UStack_d8.x = this->_startPos_5__4.x;
				UStack_d8.y = this->_startPos_5__4.y;
				fVar19 = (pTVar6->_gameTime - this->_startTime_5__3) / this->_len_5__6;
				if (fVar19 < 0.0) {
					fVar19 = 0.0;
				}
				else if (1.0 < fVar19) {
					fVar19 = 1.0;
				}
				fStack_e8 = (float)uVar3;
				fStack_e4 = (float)((ulonglong)uVar3 >> 0x20);
				fVar20 = (fStack_e8 - UStack_d8.x) * fVar19 + UStack_d8.x;
				fVar21 = (fStack_e4 - UStack_d8.y) * fVar19 + UStack_d8.y;
				fVar19 = (this->_tgtPos_5__5.z - this->_startPos_5__4.z) * fVar19 + this->_startPos_5__4.z;
				if ((__this_00 != (BaseCharObj_o *)0x0) && (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar18 != (UnityEngine_Transform_o *)0x0)) {
					UStack_d8.y = fVar21;
					UStack_d8.x = fVar20;
					fStack_d0 = fVar19;
					UnityEngine_Transform__set_position(pUVar18,(UnityEngine_Vector3_o *)&UStack_d8);
					pGVar7 = __this_00->SpriteObj;
					if (pGVar7 != (GridSpriteObj_o *)0x0) {
						fStack_d0 = fVar19;
						GridSpriteObj__RefreshSortOrder(pGVar7,(UnityEngine_Vector3_o *)&UStack_d8);
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
				}
				goto LAB_1803a70cb;
			}
			if (__this_00 == (BaseCharObj_o *)0x0) goto LAB_1803a70cb;
			UVar2.x = this->_tgtPos_5__5.x;
			UVar2.y = this->_tgtPos_5__5.y;
			fVar19 = this->_tgtPos_5__5.z;
			pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a70cb;
			UStack_d8 = UVar2;
			fStack_d0 = fVar19;
			UnityEngine_Transform__set_position(pUVar18,(UnityEngine_Vector3_o *)&UStack_d8);
			pGVar7 = __this_00->SpriteObj;
			if (pGVar7 == (GridSpriteObj_o *)0x0) goto LAB_1803a70cb;
			UStack_d8 = UVar2;
			fStack_d0 = fVar19;
			GridSpriteObj__RefreshSortOrder(pGVar7,(UnityEngine_Vector3_o *)&UStack_d8);
			__this_00->IsWalking = false;
			__this_00->_walkSpeed = 1.0;
			BaseCharObj__RefreshSprite(__this_00);
			this->_startPos_5__4.x = 0.0;
			this->_startPos_5__4.y = 0.0;
			this->_startPos_5__4.z = 0.0;
			this->_tgtPos_5__5.x = 0.0;
			this->_tgtPos_5__5.y = 0.0;
			this->_tgtPos_5__5.z = 0.0;
		}
		fVar19 = UnityEngine_Random__Range(0.5,4.0);
		pTVar6 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar6 != (TimeMgr_o *)0x0) {
			fVar19 = TimeMgr__WaitForGameSeconds(pTVar6,fVar19);
			this->__2__current = fVar19;
			this->__1__state = 3;
			return true;
		}
	LAB_1803a70cb:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar11 = (*pcVar8)();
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
	// RVA: 0x3A70E0 Offset: 0x3A64E0 VA: 0x1803A70E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseCharObj_<_RunWander>d__25__System_Collections_IEnumerator_Reset(BaseCharObj___RunWander_d__25_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseCharObj_<_RunWander>d__25_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class BaseCharObj.<_WalkToPos>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 20
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseCharObj <>4__this; // 0x18
	public Vector3 pos; // 0x20
	public float speed; // 0x2C
	public BaseCharState endState; // 0x30
	private Vector3 <startPos>5__2; // 0x34
	private float <len>5__3; // 0x40
	private float <startTime>5__4; // 0x44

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

	// RVA: 0x3A7210 Offset: 0x3A6610 VA: 0x1803A7210 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseCharObj_<_WalkToPos>d__28__MoveNext(BaseCharObj___WalkToPos_d__28_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		int iVar5;
		BaseCharObj_o *__this_00;
		AudioMgr_o *pAVar6;
		TimeMgr_o *pTVar7;
		GridSpriteObj_o *pGVar8;
		code *pcVar9;
		UnityEngine_Vector2_o dir;
		undefined uVar10;
		int32_t iVar11;
		MEC_CoroutineHandle_o MVar12;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		FMOD_Studio_EventInstance_o FVar15;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		double dVar16;
		undefined auVar17 [16];
		float fVar18;
		float fVar19;
		float fStack_58;
		float fStack_54;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441c72 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10508/*"event:/stingers/harvest_lineup_footsteps"*/);
			DAT_183441c72 = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BaseCharObj_o *)0x0) goto LAB_1803a77e0;
			__this_00->CurState = 2;
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a77e0;
			pUVar14 = UnityEngine_Transform__get_position(aUStack_48,pUVar13);
			fVar18 = pUVar14->z;
			fVar19 = pUVar14->y;
			this->_startPos_5__2.x = pUVar14->x;
			this->_startPos_5__2.y = fVar19;
			this->_startPos_5__2.z = fVar18;
			__this_00->IsWalking = true;
			__this_00->_walkSpeed = 1.0;
			BaseCharObj__RefreshSprite(__this_00);
			fVar19 = this->pos.y;
			fVar18 = this->pos.z;
			__this_00->_tgtPos.x = this->pos.x;
			__this_00->_tgtPos.y = fVar19;
			__this_00->_tgtPos.z = fVar18;
			aUStack_48[0].x = this->_startPos_5__2.x;
			aUStack_48[0].y = this->_startPos_5__2.y;
			fVar18 = (float)aUStack_48[0]._0_8_;
			fVar19 = SUB84(aUStack_48[0]._0_8_,4);
			uVar1._0_4_ = this->pos.x;
			uVar1._4_4_ = this->pos.y;
			aUStack_48[0].z = this->pos.z;
			dir.y = (float)((ulonglong)uVar1 >> 0x20) - fVar19;
			dir.x = (float)uVar1 - fVar18;
			iVar11 = Mathk__GetClosestCardinalDir(dir);
			iVar11 = GridUtl__ToPrinciple__ICF2(iVar11);
			__this_00->PrincipleFaceDir = iVar11;
			BaseCharObj__RefreshSprite(__this_00);
			pAVar6 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_1803a77e0;
			FVar15 = AudioMgr__PlayEventCustomStop(pAVar6,"event:/stingers/harvest_lineup_footsteps");
			__this_00->_footstepInst.handle = (intptr_t)FVar15.handle;
			aUStack_48[0].x = this->_startPos_5__2.x;
			aUStack_48[0].y = this->_startPos_5__2.y;
			fVar18 = this->_startPos_5__2.z;
			fVar19 = this->pos.z;
			uVar2._0_4_ = this->pos.x;
			uVar2._4_4_ = this->pos.y;
			if (DAT_183441c9e == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9e = '\x01';
			}
			fStack_58 = (float)uVar2;
			fStack_54 = (float)((ulonglong)uVar2 >> 0x20);
			fStack_58 = fStack_58 - aUStack_48[0].x;
			fStack_54 = fStack_54 - aUStack_48[0].y;
			fVar19 = fVar19 - fVar18;
			dVar16 = (double)(fStack_54 * fStack_54 + fStack_58 * fStack_58 + fVar19 * fVar19);
			if (dVar16 < 0.0) {
				dVar16 = (double)FUN_18034a160();
			}
			else {
				auVar17._8_8_ = 0;
				auVar17._0_8_ = dVar16;
				auVar17 = sqrtpd(ZEXT816(0),auVar17);
				dVar16 = auVar17._0_8_;
			}
			this->_len_5__3 = (float)dVar16 / this->speed;
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_1803a77e0;
			this->_startTime_5__4 = pTVar7->_gameTime;
		}
		else {
			if (iVar5 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar7 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar7 != (TimeMgr_o *)0x0) {
			if (pTVar7->_gameTime - this->_startTime_5__4 < this->_len_5__3) {
				aUStack_48[0].x = this->pos.x;
				aUStack_48[0].y = this->pos.y;
				uVar3._0_4_ = this->_startPos_5__2.x;
				uVar3._4_4_ = this->_startPos_5__2.y;
				fVar18 = (pTVar7->_gameTime - this->_startTime_5__4) / this->_len_5__3;
				if (fVar18 < 0.0) {
					fVar18 = 0.0;
				}
				else if (1.0 < fVar18) {
					fVar18 = 1.0;
				}
				fStack_58 = (float)uVar3;
				fStack_54 = (float)((ulonglong)uVar3 >> 0x20);
				fStack_58 = (aUStack_48[0].x - fStack_58) * fVar18 + fStack_58;
				fStack_54 = (aUStack_48[0].y - fStack_54) * fVar18 + fStack_54;
				fVar18 = (this->pos.z - this->_startPos_5__2.z) * fVar18 + this->_startPos_5__2.z;
				if ((__this_00 != (BaseCharObj_o *)0x0) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar13 != (UnityEngine_Transform_o *)0x0)) {
					aUStack_48[0].y = fStack_54;
					aUStack_48[0].x = fStack_58;
					aUStack_48[0].z = fVar18;
					UnityEngine_Transform__set_position(pUVar13,aUStack_48);
					pGVar8 = __this_00->SpriteObj;
					if (pGVar8 != (GridSpriteObj_o *)0x0) {
						aUStack_48[0].z = fVar18;
						GridSpriteObj__RefreshSortOrder(pGVar8,aUStack_48);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
			else if (__this_00 != (BaseCharObj_o *)0x0) {
				__this_00->IsWalking = false;
				__this_00->_walkSpeed = 1.0;
				BaseCharObj__RefreshSprite(__this_00);
				pAVar6 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar6 != (AudioMgr_o *)0x0) {
					AudioMgr__StopEventInst(pAVar6,(FMOD_Studio_EventInstance_o)__this_00->_footstepInst.handle);
					uVar4._0_4_ = this->pos.x;
					uVar4._4_4_ = this->pos.y;
					fVar18 = this->pos.z;
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
						aUStack_48[0]._0_8_ = uVar4;
						aUStack_48[0].z = fVar18;
						UnityEngine_Transform__set_position(pUVar13,aUStack_48);
						pGVar8 = __this_00->SpriteObj;
						if (pGVar8 != (GridSpriteObj_o *)0x0) {
							aUStack_48[0]._0_8_ = uVar4;
							aUStack_48[0].z = fVar18;
							GridSpriteObj__RefreshSortOrder(pGVar8,aUStack_48);
							iVar5 = this->endState;
							if (DAT_183441c66 == '\0') {
								FUN_1802b54c0(&MEC_Timing_TypeInfo);
								DAT_183441c66 = '\x01';
							}
							if (__this_00->CurState != iVar5) {
								__this_00->CurState = iVar5;
								MVar12._id = (MEC_CoroutineHandle_Fields)__this_00->_curRoutine._id;
								MEC_Timing__KillCoroutines(MVar12);
								if (__this_00->CurState == 0) {
									iVar11 = SceneMgr__GetCurScene();
									if (iVar11 == 2) {
										BaseCharObj__ResetRot(__this_00);
									}
									pGVar8 = __this_00->SpriteObj;
									if (pGVar8 == (GridSpriteObj_o *)0x0) goto LAB_1803a77e0;
									GridSpriteObj__SetSortLayer(pGVar8,3);
									if (DAT_183441c69 == '\0') {
										FUN_1802b54c0(&BaseCharObj_<_RunWander>d__25_TypeInfo);
										DAT_183441c69 = '\x01';
									}
									msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_RunWander>d__25_TypeInfo);
									Mathk__Log__ICF1633(msg);
									*(undefined4 *)&msg[1].klass = 0;
									msg[1].monitor = __this_00;
									thunk_FUN_180331db0(&msg[1].monitor);
									gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
									coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
									MVar12 = MEC_Timing__RunCoroutine(coroutine);
									__this_00->_curRoutine._id = (int32_t)MVar12._id;
								}
								else if (__this_00->CurState == 1) {
									pGVar8 = __this_00->SpriteObj;
									if (pGVar8 == (GridSpriteObj_o *)0x0) goto LAB_1803a77e0;
									GridSpriteObj__SetSortLayer(pGVar8,6);
									iVar11 = GridUtl__ToPrinciple__ICF2(0);
									__this_00->PrincipleFaceDir = iVar11;
									BaseCharObj__RefreshSprite(__this_00);
								}
							}
							return false;
						}
					}
				}
			}
		}
	LAB_1803a77e0:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar10 = (*pcVar9)();
		return (bool)uVar10;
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
	// RVA: 0x3A77F0 Offset: 0x3A6BF0 VA: 0x1803A77F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseCharObj_<_WalkToPos>d__28__System_Collections_IEnumerator_Reset(BaseCharObj___WalkToPos_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseCharObj_<_WalkToPos>d__28_System_Collections_IEnumerator_Reset__);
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
