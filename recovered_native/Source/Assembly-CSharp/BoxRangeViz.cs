// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BoxRangeViz（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BoxRangeViz : MonoBehaviour // TypeDefIndex: 257
{
	// Fields
	public MeshRenderer InnerRend; // 0x20
	public MeshRenderer OuterRend; // 0x28
	public BoxCollider2D Col; // 0x30
	private Color _color; // 0x38
	private CoroutineHandle _curAnim; // 0x48
	private const float kFadeLen = 0.3;

	// Methods

	// RVA: 0x6FBCB0 Offset: 0x6FB0B0 VA: 0x1806FBCB0
	public void InitLaser(EnemyLaserObj l)
	{
		// Ghidra: void BoxRangeViz__InitLaser(BoxRangeViz_o *this, EnemyLaserObj_o *l, MethodInfo *method)
		undefined8 uVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Quaternion_o *pUVar7;
		Il2CppObject *msg;
		UnityEngine_Quaternion_o aUStack_38 [3];

		if (DAT_18344345a == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344345a = '\x01';
		}
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (ColMgr_TypeInfo->static_fields->I != (ColMgr_o *)0x0) {
			if (DAT_183443489 == '\0') {
				FUN_1802b54c0(&ColMgr_TypeInfo);
				DAT_183443489 = '\x01';
			}
			pSVar2 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
			if (pSVar2 != (System_Int32_array *)0x0) {
				if (*(uint *)&pSVar2->max_length < 8) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__set_layer(__this_00,pSVar2->m_Items[7]);
					pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (l != (EnemyLaserObj_o *)0x0) {
						if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].y = l->Width + 0.25;
							aUStack_38[0].x = l->Width + l->Length + 0.25;
							aUStack_38[0].z = 1.0;
							UnityEngine_Transform__set_localScale(pUVar5,(UnityEngine_Vector3_o *)aUStack_38);
							pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)l);
							if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
								pUVar6 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_38,pUVar5);
								uVar1._0_4_ = pUVar6->x;
								uVar1._4_4_ = pUVar6->y;
								aUStack_38[0].z = pUVar6->z;
								pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
									aUStack_38[0].z = -0.125;
									aUStack_38[0]._0_8_ = uVar1;
									UnityEngine_Transform__set_position(pUVar5,(UnityEngine_Vector3_o *)aUStack_38);
									pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)l);
									if (__this_01 != (UnityEngine_Transform_o *)0x0) {
										pUVar7 = UnityEngine_Transform__get_rotation(aUStack_38,__this_01);
										if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
											aUStack_38[0].x = pUVar7->x;
											aUStack_38[0].y = pUVar7->y;
											aUStack_38[0].z = pUVar7->z;
											aUStack_38[0].w = pUVar7->w;
											UnityEngine_Transform__set_rotation(pUVar5,aUStack_38);
											if (DAT_18344345c == '\0') {
												FUN_1802b54c0(&BoxRangeViz_<_FadeIn>d__7_TypeInfo);
												DAT_18344345c = '\x01';
											}
											msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeIn>d__7_TypeInfo);
											Mathk__Log__ICF1633(msg);
											*(undefined4 *)&msg[1].klass = 0;
											msg[1].monitor = this;
											thunk_FUN_180331db0(&msg[1].monitor);
											MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
											this->_curAnim._id = (int32_t)MVar4._id;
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
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6FBF50 Offset: 0x6FB350 VA: 0x1806FBF50
	public void Init(Vector3 startPos, Vector3 tgtPos, float thickness)
	{
		// Ghidra: void BoxRangeViz__Init(BoxRangeViz_o *this, UnityEngine_Vector3_o *startPos, UnityEngine_Vector3_o *tgtPos, float thickness, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields UVar3;
		System_Int32_array *pSVar4;
		code *pcVar5;
		MEC_CoroutineHandle_o MVar6;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector2_Fields *pUVar8;
		Il2CppObject *msg;
		double dVar9;
		undefined auVar10 [16];
		float fVar11;
		float fVar12;
		float fVar13;
		float fStack_88;
		float fStack_84;
		float fStack_80;
		UnityEngine_Vector2_Fields UStack_78;
		float fStack_70;

		if (DAT_18344345b == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344345b = '\x01';
		}
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (ColMgr_TypeInfo->static_fields->I != (ColMgr_o *)0x0) {
			if (DAT_183443489 == '\0') {
				FUN_1802b54c0(&ColMgr_TypeInfo);
				DAT_183443489 = '\x01';
			}
			pSVar4 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
			if (pSVar4 != (System_Int32_array *)0x0) {
				if (*(uint *)&pSVar4->max_length < 8) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__set_layer(__this_00,pSVar4->m_Items[7]);
					uVar1._0_4_ = tgtPos->x;
					uVar1._4_4_ = tgtPos->y;
					UStack_78.x = startPos->x;
					UStack_78.y = startPos->y;
					fVar12 = (float)uVar1 - UStack_78.x;
					fVar13 = tgtPos->z - startPos->z;
					fVar11 = (float)((ulonglong)uVar1 >> 0x20) - UStack_78.y;
					fStack_88 = fVar12;
					fStack_84 = fVar11;
					fStack_80 = fVar13;
					if (DAT_183441c9b == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_183441c9b = '\x01';
					}
					uVar2._0_4_ = tgtPos->x;
					uVar2._4_4_ = tgtPos->y;
					UVar3.x = startPos->x;
					UVar3.y = startPos->y;
					fStack_70 = startPos->z;
					pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					UStack_78 = UVar3;
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						UStack_78.y = ((float)((ulonglong)uVar2 >> 0x20) + UVar3.y) * 0.5;
						UStack_78.x = ((float)uVar2 + UVar3.x) * 0.5;
						fStack_70 = -1.0;
						UnityEngine_Transform__set_position(pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
						pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						dVar9 = (double)(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);
						if (dVar9 < 0.0) {
							dVar9 = (double)FUN_18034a160();
						}
						else {
							auVar10._8_8_ = 0;
							auVar10._0_8_ = dVar9;
							auVar10 = sqrtpd(ZEXT816(0),auVar10);
							dVar9 = auVar10._0_8_;
						}
						if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
							UStack_78.y = thickness;
							UStack_78.x = (float)dVar9;
							fStack_70 = 1.0;
							UnityEngine_Transform__set_localScale(pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
							pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							pUVar8 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_78,&fStack_88);
							UVar3 = *pUVar8;
							fStack_70 = pUVar8[1].x;
							UStack_78 = UVar3;
							if (DAT_183441d84 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
								DAT_183441d84 = '\x01';
							}
							fVar11 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)UVar3,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
							if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
								UStack_78.x = 0.0;
								UStack_78.y = 0.0;
								fStack_70 = (float)((uint)fVar11 ^ 0x80000000);
								UnityEngine_Transform__set_localEulerAngles(pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
								if (DAT_18344345c == '\0') {
									FUN_1802b54c0(&BoxRangeViz_<_FadeIn>d__7_TypeInfo);
									DAT_18344345c = '\x01';
								}
								msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeIn>d__7_TypeInfo);
								Mathk__Log__ICF1633(msg);
								*(undefined4 *)&msg[1].klass = 0;
								msg[1].monitor = this;
								thunk_FUN_180331db0(&msg[1].monitor);
								MVar6 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
								this->_curAnim._id = (int32_t)MVar6._id;
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	[IteratorStateMachine(typeof(BoxRangeViz.<_FadeIn>d__7))]
	// RVA: 0x6FC470 Offset: 0x6FB870 VA: 0x1806FC470
	private IEnumerator<float> _FadeIn()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BoxRangeViz___FadeIn(BoxRangeViz_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344345c == '\0') {
			FUN_1802b54c0(&BoxRangeViz_<_FadeIn>d__7_TypeInfo);
			DAT_18344345c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeIn>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void SetVisible(bool isVis)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6FC380 Offset: 0x6FB780 VA: 0x1806FC380
	public void Reset()
	{
		// Ghidra: void BoxRangeViz__Reset(BoxRangeViz_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344345d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344345d = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x6FBC00 Offset: 0x6FB000 VA: 0x1806FBC00
	public void FadeOutAndRemove()
	{
		// Ghidra: void BoxRangeViz__FadeOutAndRemove(BoxRangeViz_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_18344345e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344345e = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_18344345f == '\0') {
			FUN_1802b54c0(&BoxRangeViz_<_FadeOut>d__12_TypeInfo);
			DAT_18344345f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeOut>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(BoxRangeViz.<_FadeOut>d__12))]
	// RVA: 0x6FC4E0 Offset: 0x6FB8E0 VA: 0x1806FC4E0
	private IEnumerator<float> _FadeOut()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BoxRangeViz___FadeOut(BoxRangeViz_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344345f == '\0') {
			FUN_1802b54c0(&BoxRangeViz_<_FadeOut>d__12_TypeInfo);
			DAT_18344345f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeOut>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x6FC3D0 Offset: 0x6FB7D0 VA: 0x1806FC3D0
	public void SetAlpha(float alpha)
	{
		// Ghidra: void BoxRangeViz__SetAlpha(BoxRangeViz_o *this, float alpha, MethodInfo *method)
		UnityEngine_Renderer_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *pUVar3;

		if (DAT_183443460 == '\0') {
			FUN_1802b54c0(&StringLiteral_13780/*"_Alpha"*/);
			DAT_183443460 = '\x01';
		}
		pUVar1 = (UnityEngine_Renderer_o *)this->InnerRend;
		if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
			pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar1);
			if (pUVar3 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(pUVar3,"_Alpha",alpha);
				pUVar1 = (UnityEngine_Renderer_o *)this->OuterRend;
				if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
					pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar1);
					if (pUVar3 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__SetFloat(pUVar3,"_Alpha",alpha);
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
private sealed class BoxRangeViz.<_FadeIn>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 255
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BoxRangeViz <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x70E2D0 Offset: 0x70D6D0 VA: 0x18070E2D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BoxRangeViz_<_FadeIn>d__7__MoveNext(BoxRangeViz___FadeIn_d__7_o *this, MethodInfo *method)
		int iVar1;
		BoxRangeViz_o *__this_00;
		TimeMgr_o *pTVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar4;
		undefined uVar5;
		float fVar6;

		if (DAT_183443461 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183443461 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18070e3fe;
			this->_startTime_5__2 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			if (0.3 <= pTVar2->_gameTime - this->_startTime_5__2) {
				if (__this_00 != (BoxRangeViz_o *)0x0) {
					BoxRangeViz__SetAlpha(__this_00,1.0);
					return false;
				}
			}
			else {
				fVar6 = TimeMgr__GetPct(pTVar2,this->_startTime_5__2,0.3);
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar3->CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar6),__this_00 != (BoxRangeViz_o *)0x0)) {
					BoxRangeViz__SetAlpha(__this_00,fVar6);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_18070e3fe:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x70E410 Offset: 0x70D810 VA: 0x18070E410 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BoxRangeViz_<_FadeIn>d__7__System_Collections_IEnumerator_Reset(BoxRangeViz___FadeIn_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BoxRangeViz_<_FadeIn>d__7_System_Collections_IEnumerator_Reset__);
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
private sealed class BoxRangeViz.<_FadeOut>d__12 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 256
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BoxRangeViz <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x70E450 Offset: 0x70D850 VA: 0x18070E450 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BoxRangeViz_<_FadeOut>d__12__MoveNext(BoxRangeViz___FadeOut_d__12_o *this, MethodInfo *method)
		int iVar1;
		MEC_CoroutineHandle_o handle;
		BoxRangeViz_o *__this_00;
		TimeMgr_o *pTVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		FXMgr_o *__this_02;
		SerializedObjectPool_T__o *__this_03;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_Transform_o *__this_04;
		UnityEngine_Transform_o *p;
		float fVar6;

		if (DAT_183443462 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183443462 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18070e657;
			this->_startTime_5__2 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			if (0.3 <= pTVar2->_gameTime - this->_startTime_5__2) {
				__this_02 = FXMgr_TypeInfo->static_fields->I;
				if (__this_02 != (FXMgr_o *)0x0) {
					if (DAT_1834434f5 == '\0') {
						FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_DisableObj__);
						DAT_1834434f5 = '\x01';
					}
					if (__this_00 != (BoxRangeViz_o *)0x0) {
						__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
						if (__this_04 != (UnityEngine_Transform_o *)0x0) {
							UnityEngine_Transform__SetParent__ICF2(__this_04,p);
							if (DAT_18344345d == '\0') {
								FUN_1802b54c0(&MEC_Timing_TypeInfo);
								DAT_18344345d = '\x01';
							}
							handle._id = (MEC_CoroutineHandle_Fields)__this_00->_curAnim._id;
							MEC_Timing__KillCoroutines(handle);
							__this_03 = (SerializedObjectPool_T__o *)__this_02->BoxRangeVizPool;
							if (__this_03 != (SerializedObjectPool_T__o *)0x0) {
								SerializedObjectPool<object>__DisableObj(__this_03,(Il2CppObject *)__this_00,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BoxRangeViz>_DisableObj__);
								return false;
							}
						}
					}
				}
			}
			else {
				fVar6 = TimeMgr__GetPct(pTVar2,this->_startTime_5__2,0.3);
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar3->CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar6),__this_00 != (BoxRangeViz_o *)0x0)) {
					BoxRangeViz__SetAlpha(__this_00,1.0 - fVar6);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_18070e657:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x70E660 Offset: 0x70DA60 VA: 0x18070E660 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BoxRangeViz_<_FadeOut>d__12__System_Collections_IEnumerator_Reset(BoxRangeViz___FadeOut_d__12_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BoxRangeViz_<_FadeOut>d__12_System_Collections_IEnumerator_Reset__);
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
