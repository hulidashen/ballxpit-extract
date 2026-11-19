// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AlertSprite（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AlertSprite : MonoBehaviour // TypeDefIndex: 201
{
	// Fields
	private GridPieceObj _tgt; // 0x20
	public SpriteAnimClip ClipOn; // 0x28
	public SpriteAnimClip ClipOff; // 0x30
	public SpriteAnimator SprAnimator; // 0x38
	public PartSys Parts; // 0x40
	private float _scale; // 0x48
	private Vector3 _offset; // 0x4C

	// Methods

	// RVA: 0x588560 Offset: 0x587960 VA: 0x180588560
	public void Init(GridPieceObj tgt)
	{
		// Ghidra: void AlertSprite__Init(AlertSprite_o *this, GridPieceObj_o *tgt, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int32_t p;
		float fVar3;
		CamMgr_o *pCVar4;
		UnityEngine_Camera_o *__this_00;
		GridPieceObj_o *pGVar5;
		GridSpriteObj_o *__this_01;
		code *pcVar6;
		undefined8 uVar7;
		bool bVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Quaternion_o *pUVar11;
		GridPieceInst_o *pGVar12;
		UnityEngine_Vector3_o *pUVar13;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		undefined8 uVar14;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_1834428d2 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834428d2 = '\x01';
		}
		this->_tgt = tgt;
		thunk_FUN_180331db0(&this->_tgt);
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pCVar4 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar4 != (CamMgr_o *)0x0) {
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar4);
			if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
				pUVar11 = UnityEngine_Transform__get_localRotation(&UStack_18,pUVar10);
				if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.x = pUVar11->x;
					UStack_18.y = pUVar11->y;
					UStack_18.z = pUVar11->z;
					UStack_18.w = pUVar11->w;
					UnityEngine_Transform__set_localRotation(pUVar9,&UStack_18);
					this->_offset.x = 0.0;
					this->_offset.y = 0.0;
					this->_offset.z = -1.0;
					if (tgt != (GridPieceObj_o *)0x0) {
						p = tgt->Type;
						bVar8 = StatUtl__IsBoss(p);
						if (bVar8) {
							UStack_38.x = this->_offset.x;
							UStack_38.y = this->_offset.y;
							fVar3 = this->_offset.z;
							this->_scale = 1.5;
							pCVar4 = CamMgr_TypeInfo->static_fields->I;
							if ((pCVar4 == (CamMgr_o *)0x0) || (__this_00 = pCVar4->Cam, __this_00 == (UnityEngine_Camera_o *)0x0)) goto LAB_18058886f;
							pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_18058886f;
							pUVar13 = UnityEngine_Transform__get_forward(&UStack_28,pUVar9);
							UStack_18.x = pUVar13->x;
							UStack_18.y = pUVar13->y;
							fVar1 = pUVar13->z;
							uVar7 = CONCAT44(UStack_38.y - (SUB84(UStack_18._0_8_,4) + SUB84(UStack_18._0_8_,4)),UStack_38.x - (float)UStack_18._0_8_ * 2.0);
							this->_offset.x = (float)(int)uVar7;
							this->_offset.y = (float)(int)((ulonglong)uVar7 >> 0x20);
							this->_offset.z = fVar3 - (fVar1 + fVar1);
						}
						else {
							this->_scale = 1.0;
						}
						pGVar12 = tgt->Inst;
						if (pGVar12 != (GridPieceInst_o *)0x0) {
							pGVar12 = GridPieceInst__GetStackTop(pGVar12);
							if (pGVar12 != (GridPieceInst_o *)0x0) {
								pGVar5 = pGVar12->Obj;
								pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if ((pGVar5 != (GridPieceObj_o *)0x0) && (__this_01 = pGVar5->SpriteObj, __this_01 != (GridSpriteObj_o *)0x0)) {
									pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
									if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
										pUVar13 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,pUVar10);
										uVar7._0_4_ = pUVar13->x;
										uVar7._4_4_ = pUVar13->y;
										uVar2._0_4_ = this->_offset.x;
										uVar2._4_4_ = this->_offset.y;
										uVar14._0_4_ = (float)uVar2 + (float)uVar7;
										UStack_38.z = this->_offset.z + pUVar13->z;
										if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
											uVar14._4_4_ = this->_offset.y + (float)((ulonglong)uVar7 >> 0x20);
											UStack_38._0_8_ = uVar14;
											UnityEngine_Transform__set_position(pUVar9,&UStack_38);
											if (DAT_1834428d3 == '\0') {
												FUN_1802b54c0(&AlertSprite_<_Run>d__8_TypeInfo);
												DAT_1834428d3 = '\x01';
											}
											msg = (Il2CppObject *)thunk_FUN_1802f0450(AlertSprite_<_Run>d__8_TypeInfo);
											Mathk__Log__ICF1633(msg);
											*(undefined4 *)&msg[1].klass = 0;
											msg[1].monitor = this;
											thunk_FUN_180331db0(&msg[1].monitor);
											gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
											coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
											MEC_Timing__RunCoroutine(coroutine);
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
	LAB_18058886f:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(AlertSprite.<_Run>d__8))]
	// RVA: 0x588880 Offset: 0x587C80 VA: 0x180588880
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * AlertSprite___Run(AlertSprite_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428d3 == '\0') {
			FUN_1802b54c0(&AlertSprite_<_Run>d__8_TypeInfo);
			DAT_1834428d3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AlertSprite_<_Run>d__8_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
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
private sealed class AlertSprite.<_Run>d__8 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 200
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public AlertSprite <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private GridPieceObj <stackTop>5__3; // 0x28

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

	// RVA: 0x59C8C0 Offset: 0x59BCC0 VA: 0x18059C8C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool AlertSprite_<_Run>d__8__MoveNext(AlertSprite___Run_d__8_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		int iVar6;
		AlertSprite_o *spr;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *pUVar8;
		GridPieceObj_o *pGVar9;
		GridSpriteObj_o *pGVar10;
		PartSys_o *pPVar11;
		UnityEngine_Vector3_StaticFields *pUVar12;
		SpriteAnimator_o *pSVar13;
		FXMgr_o *__this_00;
		code *pcVar14;
		undefined8 uVar15;
		bool bVar16;
		undefined uVar17;
		GridPieceInst_o *pGVar18;
		UnityEngine_Transform_o *pUVar19;
		UnityEngine_Transform_o *pUVar20;
		UnityEngine_Vector3_o *pUVar21;
		float fVar22;
		undefined8 uVar23;
		undefined8 uVar24;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834428d4 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834428d4 = '\x01';
		}
		iVar6 = this->__1__state;
		spr = this->__4__this;
		if (iVar6 == 0) {
			this->__1__state = -1;
			fVar22 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar22;
			uVar15 = UStack_38._0_8_;
			if ((((spr == (AlertSprite_o *)0x0) || (pGVar9 = spr->_tgt, pGVar9 == (GridPieceObj_o *)0x0)) || (pGVar18 = pGVar9->Inst, pGVar18 == (GridPieceInst_o *)0x0)) || (pGVar18 = GridPieceInst__GetStackTop(pGVar18),uVar15 = UStack_38._0_8_, pGVar18 == (GridPieceInst_o *)0x0)) goto LAB_18059cf53;
			this->_stackTop_5__3 = pGVar18->Obj;
			thunk_FUN_180331db0();
	LAB_18059c9bd:
			fVar22 = UnityEngine_Time__get_time();
			uVar15 = UStack_38._0_8_;
			if (0.25 <= fVar22 - this->_startTime_5__2) {
				if ((spr == (AlertSprite_o *)0x0) || (pPVar11 = spr->Parts, pPVar11 == (PartSys_o *)0x0)) goto LAB_18059cf53;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar11);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				fVar22 = spr->_scale;
				pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar15._0_4_ = (pUVar12->oneVector).x;
				uVar15._4_4_ = (pUVar12->oneVector).y;
				UStack_38.x = (float)uVar15 * fVar22;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
				UStack_38.y = SUB84(uVar15,4) * fVar22;
				UStack_38.z = (pUVar12->oneVector).z * fVar22;
				UnityEngine_Transform__set_localScale(pUVar19,&UStack_38);
				pSVar13 = spr->SprAnimator;
				uVar15 = UStack_38._0_8_;
				if (pSVar13 == (SpriteAnimator_o *)0x0) goto LAB_18059cf53;
				SpriteAnimator__PlayClip(pSVar13,spr->ClipOn,true,false);
	LAB_18059cbaf:
				pGVar9 = spr->_tgt;
				bVar16 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
				if (bVar16) {
					pGVar9 = spr->_tgt;
					uVar15 = UStack_38._0_8_;
					if (pGVar9 == (GridPieceObj_o *)0x0) goto LAB_18059cf53;
					bVar16 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar9);
					if (bVar16) {
						pGVar9 = spr->_tgt;
						uVar15 = UStack_38._0_8_;
						if ((pGVar9 == (GridPieceObj_o *)0x0) || (pGVar18 = pGVar9->Inst, pGVar18 == (GridPieceInst_o *)0x0)) goto LAB_18059cf53;
						if (pGVar18->CurState == 2) {
							pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)spr);
							pGVar9 = this->_stackTop_5__3;
							uVar15 = UStack_38._0_8_;
							if (((pGVar9 == (GridPieceObj_o *)0x0) || (pGVar10 = pGVar9->SpriteObj, pGVar10 == (GridSpriteObj_o *)0x0)) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10),uVar15 = UStack_38._0_8_, pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_18059cf53;
							pUVar21 = UnityEngine_Transform__get_position(&UStack_38,pUVar20);
							uVar2._0_4_ = pUVar21->x;
							uVar2._4_4_ = pUVar21->y;
							uVar3._0_4_ = spr->_offset.x;
							uVar3._4_4_ = spr->_offset.y;
							uVar24._0_4_ = (float)uVar3 + (float)uVar2;
							uVar15 = UStack_38._0_8_;
							if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
							uVar24._4_4_ = spr->_offset.y + (float)((ulonglong)uVar2 >> 0x20);
							UStack_38._0_8_ = uVar24;
							UStack_38.z = spr->_offset.z + pUVar21->z;
							UnityEngine_Transform__set_position(pUVar19,&UStack_38);
							this->__1__state = 2;
							this->__2__current = 0.0;
							goto LAB_18059cad3;
						}
					}
				}
				fVar22 = UnityEngine_Time__get_time();
				this->_startTime_5__2 = fVar22;
	LAB_18059ccc8:
				fVar22 = UnityEngine_Time__get_time();
				uVar15 = UStack_38._0_8_;
				if (0.2 <= fVar22 - this->_startTime_5__2) {
					if ((spr == (AlertSprite_o *)0x0) || (pPVar11 = spr->Parts, pPVar11 == (PartSys_o *)0x0)) goto LAB_18059cf53;
					pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar11);
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
					uVar15 = UStack_38._0_8_;
					if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
					UStack_38.x = (pUVar12->zeroVector).x;
					UStack_38.y = (pUVar12->zeroVector).y;
					UStack_38.z = (pUVar12->zeroVector).z;
					UnityEngine_Transform__set_localScale(pUVar19,&UStack_38);
					pSVar13 = spr->SprAnimator;
					uVar15 = UStack_38._0_8_;
					if (pSVar13 == (SpriteAnimator_o *)0x0) goto LAB_18059cf53;
					SpriteAnimator__PlayClip(pSVar13,spr->ClipOff,true,false);
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					uVar15 = UStack_38._0_8_;
					if (__this_00 == (FXMgr_o *)0x0) goto LAB_18059cf53;
					FXMgr__RemoveAlertSprite(__this_00,spr);
					goto LAB_18059cf4c;
				}
				pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar7 == (AnimCurveMgr_o *)0x0) {
	LAB_18059cf53:
					UStack_38._0_8_ = uVar15;
					FUN_1802b5710();
					pcVar14 = (code *)swi(3);
					uVar17 = (*pcVar14)();
					return (bool)uVar17;
				}
				pUVar8 = pAVar7->CrvPopInSlow;
				fVar22 = UnityEngine_Time__get_time();
				uVar15 = UStack_38._0_8_;
				if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18059cf53;
				fVar22 = UnityEngine_AnimationCurve__Evaluate(pUVar8,1.0 - (fVar22 - this->_startTime_5__2) / 0.2);
				pGVar9 = this->_stackTop_5__3;
				bVar16 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
				uVar15 = UStack_38._0_8_;
				if (spr == (AlertSprite_o *)0x0) goto LAB_18059cf53;
				if (bVar16) {
					pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)spr);
					pGVar9 = this->_stackTop_5__3;
					uVar15 = UStack_38._0_8_;
					if (((pGVar9 == (GridPieceObj_o *)0x0) || (pGVar10 = pGVar9->SpriteObj, pGVar10 == (GridSpriteObj_o *)0x0)) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10),uVar15 = UStack_38._0_8_, pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_18059cf53;
					pUVar21 = UnityEngine_Transform__get_position(aUStack_28,pUVar20);
					uVar4._0_4_ = spr->_offset.x;
					uVar4._4_4_ = spr->_offset.y;
					uVar15._0_4_ = pUVar21->x;
					uVar15._4_4_ = pUVar21->y;
					UStack_38.x = (float)uVar4 + (float)uVar15;
					if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
					UStack_38.y = (float)((ulonglong)uVar4 >> 0x20) + SUB84(uVar15,4);
					UStack_38.z = spr->_offset.z + pUVar21->z;
					UnityEngine_Transform__set_position(pUVar19,&UStack_38);
				}
				pPVar11 = spr->Parts;
				uVar15 = UStack_38._0_8_;
				if (pPVar11 == (PartSys_o *)0x0) goto LAB_18059cf53;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar11);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				fVar22 = fVar22 * spr->_scale;
				pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar5._0_4_ = (pUVar12->oneVector).x;
				uVar5._4_4_ = (pUVar12->oneVector).y;
				uVar23._0_4_ = (float)uVar5 * fVar22;
				uVar15 = UStack_38._0_8_;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
				uVar23._4_4_ = (pUVar12->oneVector).y * fVar22;
				UStack_38._0_8_ = uVar23;
				UStack_38.z = (pUVar12->oneVector).z * fVar22;
				UnityEngine_Transform__set_localScale(pUVar19,&UStack_38);
				this->__1__state = 3;
				this->__2__current = 0.0;
			}
			else {
				pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar7 == (AnimCurveMgr_o *)0x0) goto LAB_18059cf53;
				pUVar8 = pAVar7->CrvPopInSlow;
				fVar22 = UnityEngine_Time__get_time();
				uVar15 = UStack_38._0_8_;
				if (((pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) || (fVar22 = UnityEngine_AnimationCurve__Evaluate(pUVar8,(fVar22 - this->_startTime_5__2) * 4.0), uVar15 = UStack_38._0_8_,spr == (AlertSprite_o *)0x0)) || (pPVar11 = spr->Parts, pPVar11 == (PartSys_o *)0x0)) goto LAB_18059cf53;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar11);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar15._0_4_ = (pUVar12->oneVector).x;
				uVar15._4_4_ = (pUVar12->oneVector).y;
				fVar1 = spr->_scale;
				UStack_38.x = (float)uVar15 * fVar22 * fVar1;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
				UStack_38.y = SUB84(uVar15,4) * fVar22 * fVar1;
				UStack_38.z = (pUVar12->oneVector).z * fVar22 * fVar1;
				UnityEngine_Transform__set_localScale(pUVar19,&UStack_38);
				this->__1__state = 1;
				this->__2__current = 0.0;
			}
	LAB_18059cad3:
			bVar16 = true;
		}
		else {
			if (iVar6 == 1) {
				this->__1__state = -1;
				goto LAB_18059c9bd;
			}
			if (iVar6 == 2) {
				this->__1__state = -1;
				uVar15 = UStack_38._0_8_;
				if (spr == (AlertSprite_o *)0x0) goto LAB_18059cf53;
				goto LAB_18059cbaf;
			}
			if (iVar6 == 3) {
				this->__1__state = -1;
				goto LAB_18059ccc8;
			}
	LAB_18059cf4c:
			bVar16 = false;
		}
		return bVar16;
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
	// RVA: 0x59CF60 Offset: 0x59C360 VA: 0x18059CF60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void AlertSprite_<_Run>d__8__System_Collections_IEnumerator_Reset(AlertSprite___Run_d__8_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_AlertSprite_<_Run>d__8_System_Collections_IEnumerator_Reset__);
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
