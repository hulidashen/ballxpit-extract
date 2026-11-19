// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LineSpriteObj（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LineSpriteObj : MonoBehaviour // TypeDefIndex: 348
{
	// Fields
	public LaserFXType Type; // 0x20
	public SpriteAnimator SprAnimLeft; // 0x28
	public SpriteAnimator SprAnimRight; // 0x30
	public float Width; // 0x38
	public Color MainColor; // 0x3C
	private Vector3 _centerPosLocal; // 0x4C
	private bool _inited; // 0x58

	// Methods

	// RVA: 0x73D770 Offset: 0x73CB70 VA: 0x18073D770
	private void InitInternal(LaserFXType type, Color c)
	{
		// Ghidra: void LineSpriteObj__InitInternal(LineSpriteObj_o *this, int32_t type, UnityEngine_Color_o *c, MethodInfo *method)
		SpriteAnimator_o *pSVar1;
		UnityEngine_SpriteRenderer_o *pUVar2;
		SpriteAnimator_o *pSVar3;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		UnityEngine_Material_o *pUVar8;
		UnityEngine_Material_o *__this_01;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834435b7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15033/*"_MainColor"*/);
			DAT_1834435b7 = '\x01';
		}
		this->Type = type;
		if (this->_inited == false) {
			pSVar1 = this->SprAnimLeft;
			if ((pSVar1 == (SpriteAnimator_o *)0x0) || (pUVar2 = pSVar1->Rend, pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_18073d8bd;
			pUVar8 = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)pUVar2);
			__this_01 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_01,pUVar8);
			UnityEngine_Renderer__SetMaterial__ICF3((UnityEngine_Renderer_o *)pUVar2,__this_01);
			pSVar1 = this->SprAnimRight;
			if (pSVar1 == (SpriteAnimator_o *)0x0) goto LAB_18073d8bd;
			pSVar3 = this->SprAnimLeft;
			pUVar2 = pSVar1->Rend;
			if ((pSVar3 == (SpriteAnimator_o *)0x0) || (__this_00 = pSVar3->Rend, __this_00 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_18073d8bd;
			pUVar8 = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)__this_00);
			if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18073d8bd;
			UnityEngine_Renderer__SetMaterial__ICF3((UnityEngine_Renderer_o *)pUVar2,pUVar8);
			this->_inited = true;
		}
		pSVar1 = this->SprAnimLeft;
		if ((pSVar1 != (SpriteAnimator_o *)0x0) && (pUVar2 = pSVar1->Rend, pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
			pUVar8 = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)pUVar2);
			if (pUVar8 != (UnityEngine_Material_o *)0x0) {
				UStack_18.r = c->r;
				UStack_18.g = c->g;
				UStack_18.b = c->b;
				UStack_18.a = c->a;
				UnityEngine_Material__SetColor(pUVar8,"_MainColor",&UStack_18);
				fVar5 = c->g;
				fVar6 = c->b;
				fVar7 = c->a;
				this->MainColor.r = c->r;
				this->MainColor.g = fVar5;
				this->MainColor.b = fVar6;
				this->MainColor.a = fVar7;
				return;
			}
		}
	LAB_18073d8bd:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x73D8D0 Offset: 0x73CCD0 VA: 0x18073D8D0
	public void Init(LaserFXType type, float leftWidth, float rightWidth, Color c)
	{
		// Ghidra: void LineSpriteObj__Init(LineSpriteObj_o *this, int32_t type, float leftWidth, float rightWidth, UnityEngine_Color_o *c, MethodInfo *method)
		FXMgr_o *pFVar1;
		LaserFXInfo_array *pLVar2;
		LaserFXInfo_o *pLVar3;
		SpriteAnimator_o *pSVar4;
		UnityEngine_SpriteRenderer_o *pUVar5;
		code *pcVar6;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		ulonglong uVar7;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar8;
		Il2CppObject *msg;
		bool bVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Color_o aUStack_48 [4];

		if (DAT_1834435b8 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435b8 = '\x01';
		}
		aUStack_48[0].r = c->r;
		aUStack_48[0].g = c->g;
		aUStack_48[0].b = c->b;
		aUStack_48[0].a = c->a;
		LineSpriteObj__InitInternal(this,type,aUStack_48);
		pFVar1 = FXMgr_TypeInfo->static_fields->I;
		if ((pFVar1 != (FXMgr_o *)0x0) && (pLVar2 = pFVar1->LaserInfo, pLVar2 != (LaserFXInfo_array *)0x0)) {
			if (*(uint *)&pLVar2->max_length <= (uint)type) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			pLVar3 = pLVar2->m_Items[type];
			this->Width = leftWidth + rightWidth;
			if (pLVar3 != (LaserFXInfo_o *)0x0) {
				pSVar4 = this->SprAnimRight;
				fVar11 = leftWidth + pLVar3->ExtraWidth;
				fVar10 = rightWidth + pLVar3->ExtraWidth;
				if (pSVar4 != (SpriteAnimator_o *)0x0) {
					__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar4);
					if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_00,true);
						pSVar4 = this->SprAnimLeft;
						if (pSVar4 != (SpriteAnimator_o *)0x0) {
							pUVar5 = pSVar4->Rend;
							if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) {
								value.y = pLVar3->Thickness;
								value.x = fVar11 + pLVar3->Margin;
								UnityEngine_SpriteRenderer__set_size(pUVar5,value);
								pSVar4 = this->SprAnimRight;
								if (pSVar4 != (SpriteAnimator_o *)0x0) {
									pUVar5 = pSVar4->Rend;
									if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) {
										value_00.y = pLVar3->Thickness;
										value_00.x = fVar10 + pLVar3->Margin;
										UnityEngine_SpriteRenderer__set_size(pUVar5,value_00);
										pSVar4 = this->SprAnimLeft;
										if (pSVar4 != (SpriteAnimator_o *)0x0) {
											pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar4);
											if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
												aUStack_48[0]._0_8_ = ZEXT48((uint)((float)((uint)(fVar11 - pLVar3->Margin) ^ 0x80000000) * 0.5));
												aUStack_48[0].b = 0.0;
												UnityEngine_Transform__set_localPosition(pUVar8,(UnityEngine_Vector3_o *)aUStack_48);
												pSVar4 = this->SprAnimRight;
												if (pSVar4 != (SpriteAnimator_o *)0x0) {
													pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar4);
													if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
														aUStack_48[0]._0_8_ = ZEXT48((uint)((fVar10 - pLVar3->Margin) * 0.5));
														aUStack_48[0].b = 0.0;
														UnityEngine_Transform__set_localPosition(pUVar8,(UnityEngine_Vector3_o *)aUStack_48);
														bVar9 = DAT_1834435ba == '\0';
														uVar7 = (ulonglong)(uint)((fVar10 - fVar11) * 0.5);
														this->_centerPosLocal.x = (float)(int)uVar7;
														this->_centerPosLocal.y = (float)(int)(uVar7 >> 0x20);
														this->_centerPosLocal.z = 0.0;
														if (bVar9) {
															FUN_1802b54c0(&LineSpriteObj_<_Run>d__11_TypeInfo);
															DAT_1834435ba = '\x01';
														}
														msg = (Il2CppObject *)thunk_FUN_1802f0450(LineSpriteObj_<_Run>d__11_TypeInfo);
														Mathk__Log__ICF1633(msg);
														*(undefined4 *)&msg[1].klass = 0;
														msg[1].monitor = this;
														thunk_FUN_180331db0(&msg[1].monitor);
														MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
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
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x73DB90 Offset: 0x73CF90 VA: 0x18073DB90
	public void Init(LaserFXType type, Vector3 pt1, Vector3 pt2, Color c)
	{
		// Ghidra: void LineSpriteObj__Init(LineSpriteObj_o *this, int32_t type, UnityEngine_Vector3_o *pt1, UnityEngine_Vector3_o *pt2, UnityEngine_Color_o *c, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		UnityEngine_Vector2_Fields UVar4;
		FXMgr_o *pFVar5;
		LaserFXInfo_array *pLVar6;
		LaserFXInfo_o *pLVar7;
		SpriteAnimator_o *pSVar8;
		UnityEngine_SpriteRenderer_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar9;
		code *pcVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector2_Fields *pUVar12;
		UnityEngine_GameObject_o *__this_01;
		Il2CppObject *msg;
		double dVar13;
		UnityEngine_Vector2_o value;
		undefined auVar14 [16];
		float fVar15;
		float fVar16;
		float fVar17;
		UnityEngine_Vector2_Fields UStack_68;
		float fStack_60;
		UnityEngine_Vector2_Fields UStack_58;
		float fStack_50;
		float fStack_4c;

		if (DAT_1834435b9 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435b9 = '\x01';
		}
		UStack_58.x = c->r;
		UStack_58.y = c->g;
		fStack_50 = c->b;
		fStack_4c = c->a;
		LineSpriteObj__InitInternal(this,type,(UnityEngine_Color_o *)&UStack_58);
		UVar4.x = pt2->x;
		UVar4.y = pt2->y;
		UVar1.x = pt1->x;
		UVar1.y = pt1->y;
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		UStack_58 = UVar1;
		if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
			UStack_68.y = (UVar4.y + UVar1.y) * 0.5;
			UStack_68.x = (UVar4.x + UVar1.x) * 0.5;
			fStack_60 = (pt2->z + pt1->z) * 0.5;
			UnityEngine_Transform__set_position(pUVar11,(UnityEngine_Vector3_o *)&UStack_68);
			pFVar5 = FXMgr_TypeInfo->static_fields->I;
			if ((pFVar5 != (FXMgr_o *)0x0) && (pLVar6 = pFVar5->LaserInfo, pLVar6 != (LaserFXInfo_array *)0x0)) {
				if (*(uint *)&pLVar6->max_length <= (uint)type) {
					FUN_1802b5700();
					pcVar10 = (code *)swi(3);
					(*pcVar10)();
					return;
				}
				pLVar7 = pLVar6->m_Items[type];
				UStack_68 = UVar1;
				UStack_58 = UVar4;
				if (DAT_183441c9e == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441c9e = '\x01';
				}
				fVar16 = UStack_68.x - UStack_58.x;
				fVar15 = UStack_68.y - UStack_58.y;
				fVar17 = pt1->z - pt2->z;
				dVar13 = (double)(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17);
				if (dVar13 < 0.0) {
					dVar13 = (double)FUN_18034a160();
				}
				else {
					auVar14._8_8_ = 0;
					auVar14._0_8_ = dVar13;
					auVar14 = sqrtpd(ZEXT816(0),auVar14);
					dVar13 = auVar14._0_8_;
				}
				this->Width = (float)dVar13;
				if ((pLVar7 != (LaserFXInfo_o *)0x0) && (pSVar8 = this->SprAnimLeft, pSVar8 != (SpriteAnimator_o *)0x0)) {
					__this_00 = pSVar8->Rend;
					value.x = (float)dVar13 + pLVar7->ExtraWidth + pLVar7->Margin;
					if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
						value.y = pLVar7->Thickness;
						UnityEngine_SpriteRenderer__set_size(__this_00,value);
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						uVar2._0_4_ = pt1->x;
						uVar2._4_4_ = pt1->y;
						pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
						fVar16 = (pUVar9->zeroVector).y;
						fVar15 = (pUVar9->zeroVector).z;
						this->_centerPosLocal.x = (pUVar9->zeroVector).x;
						this->_centerPosLocal.y = fVar16;
						uVar3._0_4_ = pt2->x;
						uVar3._4_4_ = pt2->y;
						fStack_50 = pt2->z - pt1->z;
						this->_centerPosLocal.z = fVar15;
						UStack_58.y = (float)((ulonglong)uVar3 >> 0x20) - (float)((ulonglong)uVar2 >> 0x20);
						UStack_58.x = (float)uVar3 - (float)uVar2;
						pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_68);
						UVar4 = *pUVar12;
						fStack_50 = pUVar12[1].x;
						UStack_58 = UVar4;
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (DAT_183441d84 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d84 = '\x01';
						}
						fVar15 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)UVar4,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
						if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
							UStack_58.x = 0.0;
							UStack_58.y = 0.0;
							fStack_50 = (float)((uint)fVar15 ^ 0x80000000);
							UnityEngine_Transform__set_localEulerAngles(pUVar11,(UnityEngine_Vector3_o *)&UStack_58);
							pSVar8 = this->SprAnimRight;
							if (pSVar8 != (SpriteAnimator_o *)0x0) {
								__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar8);
								if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(__this_01,false);
									pSVar8 = this->SprAnimLeft;
									if (pSVar8 != (SpriteAnimator_o *)0x0) {
										pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar8);
										if (DAT_183441b81 == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441b81 = '\x01';
										}
										pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
										if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
											UStack_58.x = (pUVar9->zeroVector).x;
											UStack_58.y = (pUVar9->zeroVector).y;
											fStack_50 = (pUVar9->zeroVector).z;
											UnityEngine_Transform__set_localPosition(pUVar11,(UnityEngine_Vector3_o *)&UStack_58);
											if (DAT_1834435ba == '\0') {
												FUN_1802b54c0(&LineSpriteObj_<_Run>d__11_TypeInfo);
												DAT_1834435ba = '\x01';
											}
											msg = (Il2CppObject *)thunk_FUN_1802f0450(LineSpriteObj_<_Run>d__11_TypeInfo);
											Mathk__Log__ICF1633(msg);
											*(undefined4 *)&msg[1].klass = 0;
											msg[1].monitor = this;
											thunk_FUN_180331db0(&msg[1].monitor);
											MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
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
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x73D700 Offset: 0x73CB00 VA: 0x18073D700
	public Vector3 GetCenter()
	{
		// Ghidra: UnityEngine_Vector3_o * LineSpriteObj__GetCenter(UnityEngine_Vector3_o *__return_storage_ptr__, LineSpriteObj_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_28.z = this->_centerPosLocal.z;
			UStack_28.x = this->_centerPosLocal.x;
			UStack_28.y = this->_centerPosLocal.y;
			pUVar4 = UnityEngine_Transform__TransformPoint(&UStack_18,__this_00,&UStack_28);
			fVar3 = pUVar4->y;
			fVar1 = pUVar4->z;
			__return_storage_ptr__->x = pUVar4->x;
			__return_storage_ptr__->y = fVar3;
			__return_storage_ptr__->z = fVar1;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
		return pUVar4;
	}

	[IteratorStateMachine(typeof(LineSpriteObj.<_Run>d__11))]
	// RVA: 0x73E010 Offset: 0x73D410 VA: 0x18073E010
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LineSpriteObj___Run(LineSpriteObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435ba == '\0') {
			FUN_1802b54c0(&LineSpriteObj_<_Run>d__11_TypeInfo);
			DAT_1834435ba = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(LineSpriteObj_<_Run>d__11_TypeInfo);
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
private sealed class LineSpriteObj.<_Run>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 347
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LineSpriteObj <>4__this; // 0x18
	private LaserFXInfo <info>5__2; // 0x20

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

	// RVA: 0x74DC50 Offset: 0x74D050 VA: 0x18074DC50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LineSpriteObj_<_Run>d__11__MoveNext(LineSpriteObj___Run_d__11_o *this, MethodInfo *method)
		int iVar1;
		uint uVar2;
		LineSpriteObj_o *pLVar3;
		LaserFXInfo_o *pLVar4;
		SpriteAnimator_o *pSVar5;
		FXMgr_o *pFVar6;
		LaserFXInfo_array *pLVar7;
		TimeMgr_o *__this_00;
		code *pcVar8;
		bool bVar9;
		undefined uVar10;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar11;

		if (DAT_1834435bb == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435bb = '\x01';
		}
		iVar1 = this->__1__state;
		pLVar3 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pFVar6 = FXMgr_TypeInfo->static_fields->I;
			if (((pFVar6 != (FXMgr_o *)0x0) && (pLVar3 != (LineSpriteObj_o *)0x0)) && (pLVar7 = pFVar6->LaserInfo, pLVar7 != (LaserFXInfo_array *)0x0)) {
				uVar2 = pLVar3->Type;
				if (*(uint *)&pLVar7->max_length <= uVar2) {
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					uVar10 = (*pcVar8)();
					return (bool)uVar10;
				}
				this->_info_5__2 = pLVar7->m_Items[(int)uVar2];
				thunk_FUN_180331db0(&this->_info_5__2);
				pLVar4 = this->_info_5__2;
				if ((pLVar4 != (LaserFXInfo_o *)0x0) && (pSVar5 = pLVar3->SprAnimLeft, pSVar5 != (SpriteAnimator_o *)0x0)) {
					SpriteAnimator__PlayClip(pSVar5,pLVar4->ClipLoop,true,false);
					pLVar4 = this->_info_5__2;
					if ((pLVar4 != (LaserFXInfo_o *)0x0) && (pSVar5 = pLVar3->SprAnimRight, pSVar5 != (SpriteAnimator_o *)0x0)) {
						SpriteAnimator__PlayClip(pSVar5,pLVar4->ClipLoop,true,false);
						pLVar4 = this->_info_5__2;
						if ((pLVar4 != (LaserFXInfo_o *)0x0) && (__this_00 = TimeMgr_TypeInfo->static_fields->I, __this_00 != (TimeMgr_o *)0x0)) {
							routine = TimeMgr___WaitForGameSeconds(__this_00,pLVar4->Duration);
							fVar11 = MECUtl__WaitUntilDone(routine,0);
							this->__2__current = fVar11;
							this->__1__state = 1;
							return true;
						}
					}
				}
			}
			goto LAB_18074de71;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (((pLVar3 == (LineSpriteObj_o *)0x0) || (pLVar4 = this->_info_5__2, pLVar4 == (LaserFXInfo_o *)0x0)) || (pSVar5 = pLVar3->SprAnimLeft, pSVar5 == (SpriteAnimator_o *)0x0)) goto LAB_18074de71;
			SpriteAnimator__PlayClip(pSVar5,pLVar4->ClipDissolve,false,false);
			pLVar4 = this->_info_5__2;
			if ((pLVar4 == (LaserFXInfo_o *)0x0) || (pSVar5 = pLVar3->SprAnimRight, pSVar5 == (SpriteAnimator_o *)0x0)) goto LAB_18074de71;
			SpriteAnimator__PlayClip(pSVar5,pLVar4->ClipDissolve,false,false);
		}
		else {
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
			if (pLVar3 == (LineSpriteObj_o *)0x0) goto LAB_18074de71;
		}
		pSVar5 = pLVar3->SprAnimLeft;
		if (pSVar5 != (SpriteAnimator_o *)0x0) {
			bVar9 = SpriteAnimator__IsAtEndOfClip(pSVar5);
			if (bVar9) {
				return false;
			}
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
	LAB_18074de71:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar10 = (*pcVar8)();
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
	// RVA: 0x74DE80 Offset: 0x74D280 VA: 0x18074DE80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LineSpriteObj_<_Run>d__11__System_Collections_IEnumerator_Reset(LineSpriteObj___Run_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LineSpriteObj_<_Run>d__11_System_Collections_IEnumerator_Reset__);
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
