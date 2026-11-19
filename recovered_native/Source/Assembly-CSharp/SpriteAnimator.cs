// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SpriteAnimator（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SpriteAnimator : MonoBehaviour // TypeDefIndex: 456
{
	// Fields
	public SpriteRenderer Rend; // 0x20
	public SpriteAnimClip CurClip; // 0x28
	public int CurFrame; // 0x30
	private float _lastFrameChangeTime; // 0x34
	public bool PlayOnAwake; // 0x38
	public int PlayDir; // 0x3C
	public float AnimSpeed; // 0x40
	public bool IgnoreActiveState; // 0x44
	public bool UseUnscaledTime; // 0x45
	private CoroutineHandle _curAnim; // 0x48
	public DelegateUtl.NoArgsEvent OnFrameChanged; // 0x50

	// Methods

	// RVA: 0x3C6C50 Offset: 0x3C6050 VA: 0x1803C6C50
	private void OnEnable()
	{
		// Ghidra: void SpriteAnimator__OnEnable(SpriteAnimator_o *this, MethodInfo *method)
		SpriteAnimClip_o *x;
		bool bVar1;

		if (DAT_183441df1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441df1 = '\x01';
		}
		if (this->PlayOnAwake != false) {
			x = this->CurClip;
			bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar1) {
				SpriteAnimator__PlayClip(this,this->CurClip,true,false);
			}
		}
		return;
	}

	// RVA: 0x3C6D60 Offset: 0x3C6160 VA: 0x1803C6D60
	public void PlayClip(SpriteAnimClip clip, bool force = False, bool matchFrame = False)
	{
		// Ghidra: void SpriteAnimator__PlayClip(SpriteAnimator_o *this, SpriteAnimClip_o *clip, bool force, bool matchFrame, MethodInfo *method)
		SpriteAnimClip_o *pSVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		UnityEngine_Sprite_array *l1;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Sprite_o *value;
		Il2CppObject *msg;

		if (DAT_183441df2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomItem<Sprite>__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441df2 = '\x01';
		}
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)clip,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			if (!force) {
				pSVar1 = this->CurClip;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)clip);
				if (!bVar3) {
					return;
				}
			}
			bVar3 = UnityEngine_Application__get_isPlaying();
			if (bVar3) {
				if (clip == (SpriteAnimClip_o *)0x0) {
	LAB_1803c6f8b:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (clip->Type == 0) {
					MVar4._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
					this->_lastFrameChangeTime = -100.0;
					MEC_Timing__KillCoroutines(MVar4);
					if (DAT_183441df5 == '\0') {
						FUN_1802b54c0(&SpriteAnimator_<_PlayClip>d__15_TypeInfo);
						DAT_183441df5 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(SpriteAnimator_<_PlayClip>d__15_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor,this);
					msg[2].klass = (Il2CppClass *)clip;
					thunk_FUN_180331db0(msg + 2);
					*(bool *)&msg[2].monitor = matchFrame;
					MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					this->_curAnim._id = (int32_t)MVar4._id;
				}
				else if (clip->Type == 1) {
					this->CurClip = clip;
					thunk_FUN_180331db0(&this->CurClip,clip);
					pSVar1 = this->CurClip;
					__this_00 = this->Rend;
					if (pSVar1 != (SpriteAnimClip_o *)0x0) {
						l1 = pSVar1->Sprites;
						value = (UnityEngine_Sprite_o *)ListUtl__PickRandomItem<object> ((System_Object_array *)l1,Mathk_TypeInfo->static_fields->RndGen,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<Sprite>__);
						if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
							UnityEngine_SpriteRenderer__set_sprite(__this_00,value);
							return;
						}
					}
					goto LAB_1803c6f8b;
				}
			}
		}
		return;
	}

	// RVA: 0x3C6FF0 Offset: 0x3C63F0 VA: 0x1803C6FF0
	public void SnapToEndOfClip(SpriteAnimClip clip)
	{
		// Ghidra: void SpriteAnimator__SnapToEndOfClip(SpriteAnimator_o *this, SpriteAnimClip_o *clip, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		SpriteAnimClip_o *pSVar1;
		UnityEngine_Sprite_array *pUVar2;
		UnityEngine_SpriteRenderer_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		code *pcVar4;
		UnityEngine_Sprite_o *value;

		if (DAT_183441df3 == '\0') {
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<Sprite>__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441df3 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		this->CurClip = clip;
		thunk_FUN_180331db0(&this->CurClip,clip);
		pSVar1 = this->CurClip;
		if ((pSVar1 != (SpriteAnimClip_o *)0x0) && (pUVar2 = pSVar1->Sprites, pUVar2 != (UnityEngine_Sprite_array *)0x0)) {
			__this_00 = this->Rend;
			this->CurFrame = *(int *)&pUVar2->max_length + -1;
			if (clip != (SpriteAnimClip_o *)0x0) {
				value = (UnityEngine_Sprite_o *)ListUtl__GetLastItem<object> ((System_Object_array *)clip->Sprites,(MethodInfo_947DE0 *)Method_ListUtl_GetLastItem<Sprite>__);
				if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
					UnityEngine_SpriteRenderer__set_sprite(__this_00,value);
					if (this->OnFrameChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
						pDVar3 = this->OnFrameChanged;
						(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code,pDVar3->super.super.method);
					}
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3C6B30 Offset: 0x3C5F30 VA: 0x1803C6B30
	private float GetTime()
	{
		// Ghidra: float SpriteAnimator__GetTime(SpriteAnimator_o *this, MethodInfo *method)
		TimeMgr_o *pTVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_183441df4 == '\0') {
			FUN_1802b54c0();
			DAT_183441df4 = '\x01';
		}
		if (this->UseUnscaledTime == false) {
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 != (TimeMgr_o *)0x0) {
				return pTVar1->_gameTime;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			fVar3 = (float)(*pcVar2)();
			return fVar3;
		}
		fVar3 = UnityEngine_Time__get_time();
		return fVar3;
	}

	[IteratorStateMachine(typeof(SpriteAnimator.<_PlayClip>d__15))]
	// RVA: 0x3C7130 Offset: 0x3C6530 VA: 0x1803C7130
	private IEnumerator<float> _PlayClip(SpriteAnimClip clip, bool matchFrame)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * SpriteAnimator___PlayClip(SpriteAnimator_o *this, SpriteAnimClip_o *clip, bool matchFrame, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441df5 == '\0') {
			FUN_1802b54c0(&SpriteAnimator_<_PlayClip>d__15_TypeInfo);
			DAT_183441df5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SpriteAnimator_<_PlayClip>d__15_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)clip;
		thunk_FUN_180331db0(msg + 2,clip);
		*(bool *)&msg[2].monitor = matchFrame;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3C70E0 Offset: 0x3C64E0 VA: 0x1803C70E0
	public void Stop()
	{
		// Ghidra: void SpriteAnimator__Stop(SpriteAnimator_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441df6 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441df6 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x3C6B90 Offset: 0x3C5F90 VA: 0x1803C6B90
	public bool IsAtEndOfClip()
	{
		// Ghidra: bool SpriteAnimator__IsAtEndOfClip(SpriteAnimator_o *this, MethodInfo *method)
		SpriteAnimClip_o *pSVar1;
		UnityEngine_Sprite_array *pUVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		float fVar6;

		if (DAT_183441df7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441df7 = '\x01';
		}
		pSVar1 = this->CurClip;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			return false;
		}
		pSVar1 = this->CurClip;
		if ((pSVar1 != (SpriteAnimClip_o *)0x0) && (pUVar2 = pSVar1->Sprites, pUVar2 != (UnityEngine_Sprite_array *)0x0)) {
			if (this->CurFrame < *(int *)&pUVar2->max_length + -1) {
				return false;
			}
			fVar6 = SpriteAnimator__GetTime(this);
			pSVar1 = this->CurClip;
			if (pSVar1 != (SpriteAnimClip_o *)0x0) {
				return 1.0 / pSVar1->FrameRate <= fVar6 - this->_lastFrameChangeTime;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x3C6FA0 Offset: 0x3C63A0 VA: 0x1803C6FA0
	public void SetSorting(int sortLayer, int sortOrder)
	{
		// Ghidra: void SpriteAnimator__SetSorting(SpriteAnimator_o *this, int32_t sortLayer, int32_t sortOrder, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *pUVar1;
		code *pcVar2;

		pUVar1 = this->Rend;
		if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
			UnityEngine_Renderer__set_sortingLayerID((UnityEngine_Renderer_o *)pUVar1,sortLayer);
			pUVar1 = this->Rend;
			if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
				UnityEngine_Renderer__set_sortingOrder((UnityEngine_Renderer_o *)pUVar1,sortOrder);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3C6CD0 Offset: 0x3C60D0 VA: 0x1803C6CD0
	private void OnValidate()
	{
		// Ghidra: void SpriteAnimator__OnValidate(SpriteAnimator_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_SpriteRenderer_o *pUVar2;

		if (DAT_183441df8 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441df8 = '\x01';
		}
		pUVar2 = this->Rend;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = (UnityEngine_SpriteRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
			this->Rend = pUVar2;
			thunk_FUN_180331db0(&this->Rend,pUVar2);
		}
		return;
	}

	// RVA: 0x3C71D0 Offset: 0x3C65D0 VA: 0x1803C71D0
	public void .ctor()
	{
		// Ghidra: void SpriteAnimator___ctor(SpriteAnimator_o *this, MethodInfo *method)
		this->PlayDir = 1;
		this->AnimSpeed = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class SpriteAnimator.<_PlayClip>d__15 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 455
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public SpriteAnimator <>4__this; // 0x18
	public SpriteAnimClip clip; // 0x20
	public bool matchFrame; // 0x28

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

	// RVA: 0x3CF580 Offset: 0x3CE980 VA: 0x1803CF580 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool SpriteAnimator_<_PlayClip>d__15__MoveNext(SpriteAnimator___PlayClip_d__15_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		SpriteAnimator_o *__this_00;
		UnityEngine_Sprite_array *pUVar3;
		UnityEngine_SpriteRenderer_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		TimeMgr_o *pTVar5;
		SpriteAnimClip_o *pSVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		int iVar10;
		int32_t iVar11;
		UnityEngine_GameObject_o *__this_02;
		int iVar12;
		float fVar13;
		float fVar14;

		if (DAT_183441df9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441df9 = '\x01';
		}
		iVar12 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar12 != 0) {
			if (iVar12 == 1) {
				this->__1__state = -1;
				goto LAB_1803cf7b3;
			}
			if (iVar12 == 2) {
				this->__1__state = -1;
				do {
					if ((__this_00 == (SpriteAnimator_o *)0x0) || (pSVar6 = this->clip, pSVar6 == (SpriteAnimClip_o *)0x0)) goto LAB_1803cf934;
					if (__this_00->PlayDir < 1) {
						pUVar3 = pSVar6->Sprites;
						if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_1803cf934;
						iVar11 = *(int *)&pUVar3->max_length + -1;
					}
					else {
						iVar11 = pSVar6->LoopPoint;
					}
	LAB_1803cf6c3:
					__this_00->CurFrame = iVar11;
	LAB_1803cf6c6:
					while( true ) {
						bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
						if ((!bVar8) || (__this_00->CurFrame < 0)) goto LAB_1803cf5df;
						pSVar6 = __this_00->CurClip;
						if ((pSVar6 == (SpriteAnimClip_o *)0x0) || (pUVar3 = pSVar6->Sprites, pUVar3 == (UnityEngine_Sprite_array *)0x0)) goto LAB_1803cf934;
						if (*(int *)&pUVar3->max_length <= __this_00->CurFrame) goto LAB_1803cf5df;
						__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
						if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803cf934;
						bVar8 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
						if ((!bVar8) && (__this_00->IgnoreActiveState == bVar8)) goto LAB_1803cf5df;
						pSVar6 = __this_00->CurClip;
						if ((pSVar6 == (SpriteAnimClip_o *)0x0) || (pUVar3 = pSVar6->Sprites, pUVar3 == (UnityEngine_Sprite_array *)0x0)) goto LAB_1803cf934;
						uVar2 = __this_00->CurFrame;
						if (*(uint *)&pUVar3->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							uVar9 = (*pcVar7)();
							return (bool)uVar9;
						}
						__this_01 = __this_00->Rend;
						if (__this_01 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1803cf934;
						UnityEngine_SpriteRenderer__set_sprite(__this_01,pUVar3->m_Items[(int)uVar2]);
						if (__this_00->OnFrameChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
							pDVar4 = __this_00->OnFrameChanged;
							(*(code *)pDVar4->super.super.invoke_impl)(pDVar4->super.super.method_code);
						}
						fVar13 = SpriteAnimator__GetTime(__this_00);
						__this_00->_lastFrameChangeTime = fVar13;
	LAB_1803cf7b3:
						if (__this_00 == (SpriteAnimator_o *)0x0) goto LAB_1803cf934;
						if (DAT_183441df4 == '\0') {
							FUN_1802b54c0();
							DAT_183441df4 = '\x01';
						}
						if (__this_00->UseUnscaledTime == false) {
							pTVar5 = TimeMgr_TypeInfo->static_fields->I;
							if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1803cf934;
							fVar13 = pTVar5->_gameTime;
						}
						else {
							fVar13 = UnityEngine_Time__get_time();
						}
						pSVar6 = __this_00->CurClip;
						if (pSVar6 == (SpriteAnimClip_o *)0x0) goto LAB_1803cf934;
						if (fVar13 - __this_00->_lastFrameChangeTime < (1.0 / pSVar6->FrameRate) / __this_00->AnimSpeed) {
							this->__1__state = 1;
							this->__2__current = 0.0;
							goto LAB_1803cf913;
						}
						pUVar3 = pSVar6->Sprites;
						if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_1803cf934;
						if (*(int *)&pUVar3->max_length <= __this_00->PlayDir + __this_00->CurFrame) break;
						pSVar6 = this->clip;
						if (pSVar6 == (SpriteAnimClip_o *)0x0) goto LAB_1803cf934;
						if (__this_00->PlayDir + __this_00->CurFrame <= pSVar6->LoopPoint) break;
						piVar1 = &__this_00->CurFrame;
						*piVar1 = *piVar1 + __this_00->PlayDir;
					}
					pSVar6 = this->clip;
					if (pSVar6 == (SpriteAnimClip_o *)0x0) goto LAB_1803cf934;
					if (pSVar6->LoopPoint < 0) goto LAB_1803cf5df;
					fVar13 = pSVar6->LoopDelay;
				} while (fVar13 <= 0.0);
				if (pSVar6 == (SpriteAnimClip_o *)0x0) goto LAB_1803cf934;
				fVar14 = UnityEngine_Random__Range(-0.2,0.2);
				fVar13 = MEC_Timing__WaitForSeconds(fVar14 + fVar13);
				this->__2__current = fVar13;
				this->__1__state = 2;
	LAB_1803cf913:
				bVar8 = true;
			}
			else {
	LAB_1803cf5df:
				bVar8 = false;
			}
			return bVar8;
		}
		this->__1__state = -1;
		if (__this_00 != (SpriteAnimator_o *)0x0) {
			__this_00->CurClip = this->clip;
			thunk_FUN_180331db0();
			if (this->matchFrame == false) {
				if (__this_00->PlayDir < 1) {
					pSVar6 = this->clip;
					if ((pSVar6 == (SpriteAnimClip_o *)0x0) || (pUVar3 = pSVar6->Sprites, pUVar3 == (UnityEngine_Sprite_array *)0x0)) goto LAB_1803cf934;
					iVar11 = *(int *)&pUVar3->max_length + -1;
				}
				else {
					iVar11 = 0;
				}
				__this_00->CurFrame = iVar11;
				pSVar6 = this->clip;
				if (pSVar6 != (SpriteAnimClip_o *)0x0) {
					if (pSVar6->LoopPoint != 0) goto LAB_1803cf6c6;
					pSVar6 = __this_00->CurClip;
					if ((pSVar6 != (SpriteAnimClip_o *)0x0) && (pUVar3 = pSVar6->Sprites, pUVar3 != (UnityEngine_Sprite_array *)0x0)) {
						iVar11 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar3->max_length);
						goto LAB_1803cf6c3;
					}
				}
			}
			else {
				pSVar6 = this->clip;
				if ((pSVar6 != (SpriteAnimClip_o *)0x0) && (pUVar3 = pSVar6->Sprites, pUVar3 != (UnityEngine_Sprite_array *)0x0)) {
					iVar12 = __this_00->CurFrame;
					if (iVar12 < 0) {
						iVar12 = 0;
					}
					else {
						iVar10 = *(int *)&pUVar3->max_length + -1;
						if (iVar10 < iVar12) {
							__this_00->CurFrame = iVar10;
							goto LAB_1803cf6c6;
						}
					}
					__this_00->CurFrame = iVar12;
					goto LAB_1803cf6c6;
				}
			}
		}
	LAB_1803cf934:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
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
	// RVA: 0x3CF940 Offset: 0x3CED40 VA: 0x1803CF940 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void SpriteAnimator_<_PlayClip>d__15__System_Collections_IEnumerator_Reset(SpriteAnimator___PlayClip_d__15_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_SpriteAnimator_<_PlayClip>d__15_System_Collections_IEnumerator_Reset__);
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
