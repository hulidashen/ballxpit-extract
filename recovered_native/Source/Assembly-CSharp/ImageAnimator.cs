// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ImageAnimator（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ImageAnimator : MonoBehaviour // TypeDefIndex: 125
{
	// Fields
	public Image Img; // 0x20
	public SpriteAnimClip CurClip; // 0x28
	public int CurFrame; // 0x30
	private float _lastFrameChangeTime; // 0x34
	public bool PlayOnAwake; // 0x38
	private CoroutineHandle _curAnim; // 0x3C
	public DelegateUtl.NoArgsEvent OnFrameChanged; // 0x40

	// Methods

	// RVA: 0x497FA0 Offset: 0x4973A0 VA: 0x180497FA0
	private void Awake()
	{
		// Ghidra: void ImageAnimator__Awake(ImageAnimator_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_UI_Image_o *pUVar2;

		if (DAT_183442286 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442286 = '\x01';
		}
		pUVar2 = this->Img;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = (UnityEngine_UI_Image_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
			this->Img = pUVar2;
			thunk_FUN_180331db0(&this->Img,pUVar2);
		}
		return;
	}

	// RVA: 0x4980F0 Offset: 0x4974F0 VA: 0x1804980F0
	private void OnEnable()
	{
		// Ghidra: void ImageAnimator__OnEnable(ImageAnimator_o *this, MethodInfo *method)
		SpriteAnimClip_o *x;
		bool bVar1;
		UnityEngine_UI_Image_o *pUVar2;

		if (DAT_183442287 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442287 = '\x01';
		}
		pUVar2 = this->Img;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = (UnityEngine_UI_Image_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
			this->Img = pUVar2;
			thunk_FUN_180331db0(&this->Img);
		}
		if (this->PlayOnAwake != false) {
			x = this->CurClip;
			bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar1) {
				ImageAnimator__PlayClip(this,this->CurClip,true);
			}
		}
		return;
	}

	// RVA: 0x4981C0 Offset: 0x4975C0 VA: 0x1804981C0
	public void PlayClip(SpriteAnimClip clip, bool force = False)
	{
		// Ghidra: void ImageAnimator__PlayClip(ImageAnimator_o *this, SpriteAnimClip_o *clip, bool force, MethodInfo *method)
		SpriteAnimClip_o *pSVar1;
		UnityEngine_UI_Image_o *__this_00;
		UnityEngine_Sprite_array *l1;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Sprite_o *value;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442288 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomItem<Sprite>__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442288 = '\x01';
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
				if (clip != (SpriteAnimClip_o *)0x0) {
					if (clip->Type == 0) {
						MVar4._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
						this->_lastFrameChangeTime = -100.0;
						MEC_Timing__KillCoroutines(MVar4);
						if (DAT_18344228a == '\0') {
							FUN_1802b54c0(&ImageAnimator_<_PlayClip>d__11_TypeInfo);
							DAT_18344228a = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(ImageAnimator_<_PlayClip>d__11_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor,this);
						msg[2].klass = (Il2CppClass *)clip;
						thunk_FUN_180331db0(msg + 2);
						gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
						MVar4 = MEC_Timing__RunCoroutine(coroutine);
						this->_curAnim._id = (int32_t)MVar4._id;
						return;
					}
					if (clip->Type != 1) {
						return;
					}
					this->CurClip = clip;
					thunk_FUN_180331db0(&this->CurClip,clip);
					pSVar1 = this->CurClip;
					__this_00 = this->Img;
					if (pSVar1 != (SpriteAnimClip_o *)0x0) {
						l1 = pSVar1->Sprites;
						value = (UnityEngine_Sprite_o *)ListUtl__PickRandomItem<object> ((System_Object_array *)l1,Mathk_TypeInfo->static_fields->RndGen,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<Sprite>__);
						if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
							UnityEngine_UI_Image__set_sprite(__this_00,value);
							return;
						}
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	// RVA: 0x498410 Offset: 0x497810 VA: 0x180498410
	public void SnapToEndOfClip(SpriteAnimClip clip)
	{
		// Ghidra: void ImageAnimator__SnapToEndOfClip(ImageAnimator_o *this, SpriteAnimClip_o *clip, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		SpriteAnimClip_o *pSVar1;
		UnityEngine_Sprite_array *pUVar2;
		UnityEngine_UI_Image_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		code *pcVar4;
		UnityEngine_Sprite_o *value;

		if (DAT_183442289 == '\0') {
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<Sprite>__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442289 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		this->CurClip = clip;
		thunk_FUN_180331db0(&this->CurClip,clip);
		pSVar1 = this->CurClip;
		if ((pSVar1 != (SpriteAnimClip_o *)0x0) && (pUVar2 = pSVar1->Sprites, pUVar2 != (UnityEngine_Sprite_array *)0x0)) {
			__this_00 = this->Img;
			this->CurFrame = *(int *)&pUVar2->max_length + -1;
			if (clip != (SpriteAnimClip_o *)0x0) {
				value = (UnityEngine_Sprite_o *)ListUtl__GetLastItem<object> ((System_Object_array *)clip->Sprites,(MethodInfo_947DE0 *)Method_ListUtl_GetLastItem<Sprite>__);
				if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_UI_Image__set_sprite(__this_00,value);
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

	[IteratorStateMachine(typeof(ImageAnimator.<_PlayClip>d__11))]
	// RVA: 0x498550 Offset: 0x497950 VA: 0x180498550
	private IEnumerator<float> _PlayClip(SpriteAnimClip clip)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ImageAnimator___PlayClip(ImageAnimator_o *this, SpriteAnimClip_o *clip, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344228a == '\0') {
			FUN_1802b54c0(&ImageAnimator_<_PlayClip>d__11_TypeInfo);
			DAT_18344228a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ImageAnimator_<_PlayClip>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)clip;
		thunk_FUN_180331db0(msg + 2,clip);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x498500 Offset: 0x497900 VA: 0x180498500
	public void Stop()
	{
		// Ghidra: void ImageAnimator__Stop(ImageAnimator_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344228b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344228b = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x498030 Offset: 0x497430 VA: 0x180498030
	public bool IsAtEndOfClip()
	{
		// Ghidra: bool ImageAnimator__IsAtEndOfClip(ImageAnimator_o *this, MethodInfo *method)
		SpriteAnimClip_o *pSVar1;
		UnityEngine_Sprite_array *pUVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		float fVar6;

		if (DAT_18344228c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344228c = '\x01';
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
			fVar6 = UnityEngine_Time__get_time();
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
private sealed class ImageAnimator.<_PlayClip>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 124
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ImageAnimator <>4__this; // 0x18
	public SpriteAnimClip clip; // 0x20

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

	// RVA: 0x4A3AB0 Offset: 0x4A2EB0 VA: 0x1804A3AB0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ImageAnimator_<_PlayClip>d__11__MoveNext(ImageAnimator___PlayClip_d__11_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		ImageAnimator_o *__this_00;
		UnityEngine_Sprite_array *pUVar4;
		UnityEngine_UI_Image_o *__this_01;
		SpriteAnimClip_o *pSVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		int32_t iVar9;
		UnityEngine_GameObject_o *__this_02;
		float fVar10;

		if (DAT_18344228d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344228d = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 != (ImageAnimator_o *)0x0) {
				__this_00->CurClip = this->clip;
				thunk_FUN_180331db0(&__this_00->CurClip);
				__this_00->CurFrame = 0;
				pSVar5 = this->clip;
				if (pSVar5 != (SpriteAnimClip_o *)0x0) {
					bVar7 = SpriteAnimClip__DoesLoop(pSVar5);
					if (!bVar7) goto LAB_1804a3bb2;
					pSVar5 = this->clip;
					if (pSVar5 != (SpriteAnimClip_o *)0x0) {
						if (pSVar5->LoopPoint != 0) goto LAB_1804a3bb2;
						pSVar5 = __this_00->CurClip;
						if ((pSVar5 != (SpriteAnimClip_o *)0x0) && (pUVar4 = pSVar5->Sprites, pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
							iVar9 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar4->max_length);
							goto LAB_1804a3baf;
						}
					}
				}
			}
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 != 2) {
					return false;
				}
				this->__1__state = -1;
				goto LAB_1804a3cde;
			}
			this->__1__state = -1;
			fVar10 = UnityEngine_Time__get_time();
			if (__this_00 != (ImageAnimator_o *)0x0) {
				while (pSVar5 = __this_00->CurClip, pSVar5 != (SpriteAnimClip_o *)0x0) {
					if (fVar10 - __this_00->_lastFrameChangeTime < 1.0 / pSVar5->FrameRate) {
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
					pUVar4 = pSVar5->Sprites;
					if (pUVar4 == (UnityEngine_Sprite_array *)0x0) break;
					if (__this_00->CurFrame + 1 == *(int *)&pUVar4->max_length) {
						pSVar5 = this->clip;
						if (pSVar5 == (SpriteAnimClip_o *)0x0) break;
						bVar7 = SpriteAnimClip__DoesLoop(pSVar5);
						if (!bVar7) {
							return (bool)0;
						}
						pSVar5 = this->clip;
						if (pSVar5 == (SpriteAnimClip_o *)0x0) break;
						fVar10 = pSVar5->LoopDelay;
						if (0.0 < fVar10) {
							if (pSVar5 != (SpriteAnimClip_o *)0x0) {
								fVar10 = MEC_Timing__WaitForSeconds(fVar10);
								this->__2__current = fVar10;
								this->__1__state = 2;
								return (bool)1;
							}
							break;
						}
	LAB_1804a3cde:
						pSVar5 = this->clip;
						if ((pSVar5 == (SpriteAnimClip_o *)0x0) || (__this_00 == (ImageAnimator_o *)0x0)) break;
						iVar9 = pSVar5->LoopPoint;
	LAB_1804a3baf:
						__this_00->CurFrame = iVar9;
					}
					else {
						piVar1 = &__this_00->CurFrame;
						*piVar1 = *piVar1 + 1;
					}
	LAB_1804a3bb2:
					pSVar5 = __this_00->CurClip;
					if ((pSVar5 == (SpriteAnimClip_o *)0x0) || (pUVar4 = pSVar5->Sprites, pUVar4 == (UnityEngine_Sprite_array *)0x0)) break;
					if (*(int *)&pUVar4->max_length <= __this_00->CurFrame) {
						return (bool)0;
					}
					__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
					bVar7 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
					if (!bVar7) {
						return (bool)0;
					}
					pSVar5 = __this_00->CurClip;
					if ((pSVar5 == (SpriteAnimClip_o *)0x0) || (pUVar4 = pSVar5->Sprites, pUVar4 == (UnityEngine_Sprite_array *)0x0)) break;
					uVar3 = __this_00->CurFrame;
					if (*(uint *)&pUVar4->max_length <= uVar3) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						uVar8 = (*pcVar6)();
						return (bool)uVar8;
					}
					__this_01 = __this_00->Img;
					if (__this_01 == (UnityEngine_UI_Image_o *)0x0) break;
					UnityEngine_UI_Image__set_sprite(__this_01,pUVar4->m_Items[(int)uVar3]);
					if (__this_00->OnFrameChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
						(*(code *)((__this_00->OnFrameChanged)->fields).super.super.invoke_impl)();
					}
					fVar10 = UnityEngine_Time__get_time();
					__this_00->_lastFrameChangeTime = fVar10;
					fVar10 = UnityEngine_Time__get_time();
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
		return (bool)uVar8;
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
	// RVA: 0x4A3D60 Offset: 0x4A3160 VA: 0x1804A3D60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ImageAnimator_<_PlayClip>d__11__System_Collections_IEnumerator_Reset(ImageAnimator___PlayClip_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ImageAnimator_<_PlayClip>d__11_System_Collections_IEnumerator_Reset__);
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
