// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.MeshAnimationBase
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
[Serializable]
public abstract class MeshAnimationBase : ScriptableObject, IMeshAnimation // TypeDefIndex: 1821
{
	// Fields
	[CompilerGenerated]
	private int <Mode>k__BackingField; // 0x18
	public string animationName; // 0x20
	public float playbackSpeed; // 0x28
	public WrapMode wrapMode; // 0x2C
	public MeshAnimationEvent[] events; // 0x30
	public float length; // 0x38
	[HideInInspector]
	public int frameSkip; // 0x3C
	[HideInInspector]
	public RootMotionMode rootMotionMode; // 0x40
	[HideInInspector]
	public string[] exposedTransforms; // 0x48
	[HideInInspector]
	public int vertexCount; // 0x50

	// Properties
	[HideInInspector]
	public int Mode { get; set; }
	public string AnimationName { get; }
	public string[] ExposedTransforms { get; }
	public abstract MeshFrameDataBase[] Frames { get; }
	public MeshAnimationEvent[] Events { get; }
	public abstract int TotalFrames { get; }
	public float PlaybackSpeed { get; }
	public float Length { get; }
	public WrapMode WrapMode { get; }
	public bool IsLoopingWrapMode { get; }
	public RootMotionMode RootMotionMode { get; }
	public int FrameSkip { get; }
	public int VertexCount { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x5C57C0 Offset: 0x5C4BC0 VA: 0x1805C57C0
	public int get_Mode()
	{
		// Ghidra: int32_t System_Version__get_Build__ICF160(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 400 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Build;
	}

	[CompilerGenerated]
	// RVA: 0x5C57D0 Offset: 0x5C4BD0 VA: 0x1805C57D0
	public void set_Mode(int value)
	{
		// Ghidra: void UnityEngine_UI_FontData__set_fontSize__ICF75(UnityEngine_UI_FontData_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_FontSize = value;
		return;
	}

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60 Slot: 4
	public string get_AnimationName()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0 Slot: 5
	public string[] get_ExposedTransforms()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	// RVA: -1 Offset: -1 Slot: 24
	public abstract MeshFrameDataBase[] get_Frames();

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0 Slot: 7
	public MeshAnimationEvent[] get_Events()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: -1 Offset: -1 Slot: 25
	public abstract int get_TotalFrames();

	// RVA: 0x6DF810 Offset: 0x6DEC10 VA: 0x1806DF810 Slot: 9
	public float get_PlaybackSpeed()
	{
		// Ghidra: float Rewired_TouchInfo__get_deltaTime__ICF12(Rewired_TouchInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->yccQyXZVqTVpkpXzHOcMCkMycWzj;
	}

	// RVA: 0x6DF800 Offset: 0x6DEC00 VA: 0x1806DF800 Slot: 10
	public float get_Length()
	{
		// Ghidra: float Rewired_Internal_GUIText__get_lineSpacing__ICF9(Rewired_Internal_GUIText_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->FtrDoXjsatVRjOWgUXWBcFTfqrBhA;
	}

	// RVA: 0x5D4880 Offset: 0x5D3C80 VA: 0x1805D4880 Slot: 11
	public WrapMode get_WrapMode()
	{
		// Ghidra: int32_t Rewired_TouchInfo__get_tapCount__ICF45(Rewired_TouchInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 45 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->vgVCztwmViIlbIQEuLNeznJWlAMr;
	}

	// RVA: 0x6DF7E0 Offset: 0x6DEBE0 VA: 0x1806DF7E0 Slot: 12
	public bool get_IsLoopingWrapMode()
	{
		// Ghidra: bool FSG_MeshAnimator_MeshAnimationBase__get_IsLoopingWrapMode(FSG_MeshAnimator_MeshAnimationBase_o *this, MethodInfo *method)
		if (this->wrapMode == 2) {
			return true;
		}
		return this->wrapMode == 4;
	}

	// RVA: 0x625A40 Offset: 0x624E40 VA: 0x180625A40 Slot: 13
	public RootMotionMode get_RootMotionMode()
	{
		// Ghidra: int32_t System_Data_Index__get_RecordCount__ICF32(System_Data_Index_o *this, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_recordCount;
	}

	// RVA: 0x390FE0 Offset: 0x3903E0 VA: 0x180390FE0 Slot: 14
	public int get_FrameSkip()
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__get_currentCoroutine__ICF34(MEC_Timing_o *this, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)this->_currentCoroutine_k__BackingField._id;
	}

	// RVA: 0x5928D0 Offset: 0x591CD0 VA: 0x1805928D0 Slot: 15
	public int get_VertexCount()
	{
		// Ghidra: int32_t Rewired_ActionElementMap__get_id__ICF26(Rewired_ActionElementMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 26 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->oETQtUYpoAHvrDdxockLYpfjFkywA;
	}

	// RVA: 0x6DF6D0 Offset: 0x6DEAD0 VA: 0x1806DF6D0 Slot: 26
	protected virtual void OnEnable()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimationBase__OnEnable(FSG_MeshAnimator_MeshAnimationBase_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		bool bVar4;
		System_String_o *pSVar5;
		uint uVar6;

		bVar4 = System_String__IsNullOrEmpty(this->animationName);
		if (!bVar4) {
			return;
		}
		pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)this);
		this->animationName = pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->animationName >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x6DF270 Offset: 0x6DE670 VA: 0x1806DF270 Slot: 20
	public void FireEvents(GameObject eventReciever, int frame)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimationBase__FireEvents(FSG_MeshAnimator_MeshAnimationBase_o *this, UnityEngine_GameObject_o *eventReciever , int32_t frame, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimationEvent_o *__this_00;
		code *pcVar1;
		FSG_MeshAnimator_MeshAnimationEvent_array *pFVar2;
		uint uVar3;
		longlong lVar4;

		pFVar2 = this->events;
		uVar3 = 0;
		if (pFVar2 != (FSG_MeshAnimator_MeshAnimationEvent_array *)0x0) {
			lVar4 = 0x20;
			do {
				if (*(int *)&pFVar2->max_length <= (int)uVar3) {
					return;
				}
				pFVar2 = this->events;
				if (pFVar2 == (FSG_MeshAnimator_MeshAnimationEvent_array *)0x0) break;
				if (*(uint *)&pFVar2->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				__this_00 = *(FSG_MeshAnimator_MeshAnimationEvent_o **)((longlong)pFVar2->m_Items + lVar4 + -0x20);
				if (__this_00 == (FSG_MeshAnimator_MeshAnimationEvent_o *)0x0) break;
				if (__this_00->frame == frame) {
					FSG_MeshAnimator_MeshAnimationEvent__FireEvent(__this_00,eventReciever);
				}
				pFVar2 = this->events;
				uVar3 = uVar3 + 1;
				lVar4 = lVar4 + 8;
			} while (pFVar2 != (FSG_MeshAnimator_MeshAnimationEvent_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6DF680 Offset: 0x6DEA80 VA: 0x1806DF680 Slot: 23
	public bool IsName(string animationName)
	{
		// Ghidra: bool FSG_MeshAnimator_MeshAnimationBase__IsName(FSG_MeshAnimator_MeshAnimationBase_o *this, System_String_o *animationName, MethodInfo *method)
		System_String_o *pSVar1;
		code *pcVar2;
		undefined uVar3;
		int32_t iVar4;

		if ((animationName != (System_String_o *)0x0) && (pSVar1 = this->animationName, pSVar1 != (System_String_o *)0x0)) {
			if (animationName->_stringLength == pSVar1->_stringLength) {
				iVar4 = System_String__CompareOrdinal(animationName,this->animationName);
				return iVar4 == 0;
			}
			return false;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x6DF520 Offset: 0x6DE920 VA: 0x1806DF520 Slot: 27
	public virtual MeshFrameDataBase GetNearestFrame(int frame)
	{
		// Ghidra: FSG_MeshAnimator_MeshFrameDataBase_o * FSG_MeshAnimator_MeshAnimationBase__GetNearestFrame(FSG_MeshAnimator_MeshAnimationBase_o *this, int32_t frame, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		uint uVar3;
		longlong lVar4;
		FSG_MeshAnimator_MeshFrameDataBase_o *pFVar5;
		double extraout_XMM0_Qa;
		double dVar6;
		double dVar7;
		double dStackX_8;

		lVar4 = this->get_Frames() /*virtual slot 24*/;
		dVar7 = extraout_XMM0_Qa;
		if (frame % this->frameSkip != 0) {
			iVar1 = this->frameSkip;
			if (DAT_183441c9f == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9f = '\x01';
			}
			dVar7 = dStackX_8;
			if ((float)frame / (float)iVar1 < 0.0) {
				dVar6 = (double)FUN_18034a220();
				if (dVar6 == -0.5) {
					if (((longlong)dStackX_8 & 1U) != 0) {
						dVar7 = dStackX_8 - 1.0;
					}
				}
				else {
					dVar7 = (double)FUN_18034a5b0();
				}
			}
			else {
				dVar6 = (double)FUN_18034a220();
				if (dVar6 == 0.5) {
					if (((longlong)dStackX_8 & 1U) != 0) {
						dVar7 = dStackX_8 + 1.0;
					}
				}
				else {
					dVar7 = (double)FUN_18034a680();
				}
			}
			frame = (int32_t)dVar7;
		}
		if (lVar4 == 0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pFVar5 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*pcVar2)();
			return pFVar5;
		}
		iVar1 = this->frameSkip;
		uVar3 = frame / iVar1;
		if ((int)uVar3 < *(int *)(lVar4 + 0x18)) {
			if (frame < 0) {
				uVar3 = 0;
			}
		}
		else {
			uVar3 = *(int *)(lVar4 + 0x18) - 1;
		}
		if (*(uint *)(lVar4 + 0x18) <= uVar3) {
			FUN_1802b5700(dVar7,(longlong)frame % (longlong)iVar1 & 0xffffffff);
			pcVar2 = (code *)swi(3);
			pFVar5 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*pcVar2)();
			return pFVar5;
		}
		return *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar4 + 0x20 + (longlong)(int)uVar3 * 8);
	}

	// RVA: 0x6DF310 Offset: 0x6DE710 VA: 0x1806DF310 Slot: 22
	public float GetInterpolatingFrames(int frame, out MeshFrameDataBase previousFrame, out MeshFrameDataBase nextFrame)
	{
		// Ghidra: float FSG_MeshAnimator_MeshAnimationBase__GetInterpolatingFrames(FSG_MeshAnimator_MeshAnimationBase_o *this, int32_t frame, FSG_MeshAnimator_MeshFrameDataBase_o **previousFrame, FSG_MeshAnimator_MeshFrameDataBase_o **nextFrame, MethodInfo *method)
		longlong lVar1;
		int iVar2;
		uint uVar3;
		code *pcVar4;
		longlong lVar5;
		FSG_MeshAnimator_MeshFrameDataBase_o *pFVar6;
		uint uVar7;
		float fVar8;
		float fVar9;
		float fVar10;

		iVar2 = this->frameSkip;
		lVar5 = this->get_Frames() /*virtual slot 24*/;
		if (lVar5 == 0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			fVar8 = (float)(*pcVar4)();
			return fVar8;
		}
		if (frame % iVar2 == 0) {
			uVar7 = frame / this->frameSkip;
			if (*(uint *)(lVar5 + 0x18) <= uVar7) goto LAB_1806df50c;
			*previousFrame = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20 + (longlong)(int)uVar7 * 8);
			thunk_FUN_180331db0(previousFrame);
			uVar3 = *(uint *)(lVar5 + 0x18);
			if ((int)(uVar7 + 1) < (int)uVar3) {
				lVar1 = (longlong)(int)uVar7 + 1;
				if (uVar3 <= (uint)lVar1) goto LAB_1806df50c;
				pFVar6 = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20 + lVar1 * 8);
			}
			else {
				if (uVar3 == 0) goto LAB_1806df50c;
				pFVar6 = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20);
			}
			*nextFrame = pFVar6;
			thunk_FUN_180331db0(nextFrame);
			fVar8 = 0.0;
		}
		else {
			fVar8 = (float)frame / (float)(this->frameSkip * *(int *)(lVar5 + 0x18));
			uVar7 = (uint)((float)*(int *)(lVar5 + 0x18) * fVar8);
			fVar10 = (float)uVar7 / (float)*(int *)(lVar5 + 0x18);
			fVar9 = (float)(uVar7 + 1) / (float)*(int *)(lVar5 + 0x18);
			if (fVar9 < 0.0) {
				fVar9 = 0.0;
			}
			else if (1.0 < fVar9) {
				fVar9 = 1.0;
			}
			if (*(uint *)(lVar5 + 0x18) <= uVar7) {
	LAB_1806df50c:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				fVar8 = (float)(*pcVar4)();
				return fVar8;
			}
			*previousFrame = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20 + (longlong)(int)uVar7 * 8);
			thunk_FUN_180331db0(previousFrame);
			uVar3 = *(uint *)(lVar5 + 0x18);
			if ((int)(uVar7 + 1) < (int)uVar3) {
				if (uVar3 <= (uint)((longlong)(int)uVar7 + 1)) goto LAB_1806df50c;
				pFVar6 = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20 + ((longlong)(int)uVar7 + 1) * 8);
			}
			else {
				if (uVar3 == 0) goto LAB_1806df50c;
				pFVar6 = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20);
			}
			*nextFrame = pFVar6;
			thunk_FUN_180331db0(nextFrame);
			fVar8 = (fVar8 - fVar10) / (fVar9 - fVar10);
			if (fVar8 < 0.0) {
				fVar8 = 0.0;
			}
			else if (1.0 < fVar8) {
				fVar8 = 1.0;
			}
			fVar8 = fVar8 + 0.0;
		}
		return fVar8;
	}

	// RVA: -1 Offset: -1 Slot: 28
	public abstract void SetFrameData(int frame, MeshFrameDataBase frameData);

	// RVA: -1 Offset: -1 Slot: 29
	public abstract void SetFrameData(MeshFrameDataBase[] frameData);

	// RVA: -1 Offset: -1 Slot: 30
	public abstract void DisplayFrame(IMeshAnimator meshAnimator, int frame, int previousFrame);

	// RVA: -1 Offset: -1 Slot: 31
	public abstract void GenerateFrame(Mesh baseMesh, int frame);

	// RVA: -1 Offset: -1 Slot: 32
	public abstract void GenerateFrames(Mesh baseMesh);

	// RVA: -1 Offset: -1 Slot: 33
	public abstract void Reset();

	// RVA: 0x6DF710 Offset: 0x6DEB10 VA: 0x1806DF710
	private void OnValidate()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimationBase__OnValidate(FSG_MeshAnimator_MeshAnimationBase_o *this, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimationEvent_array *pFVar1;
		FSG_MeshAnimator_MeshAnimationEvent_o *pFVar2;
		code *pcVar3;
		int iVar4;
		int iVar5;
		uint uVar6;
		FSG_MeshAnimator_MeshAnimationEvent_o **ppFVar7;

		pFVar1 = this->events;
		uVar6 = 0;
		if (pFVar1 == (FSG_MeshAnimator_MeshAnimationEvent_array *)0x0) {
	LAB_1806df7b0:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		ppFVar7 = pFVar1->m_Items;
	LAB_1806df740:
		do {
			if (*(int *)&pFVar1->max_length <= (int)uVar6) {
				return;
			}
			if (*(uint *)&pFVar1->max_length <= uVar6) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pFVar2 = *ppFVar7;
			if (pFVar2 == (FSG_MeshAnimator_MeshAnimationEvent_o *)0x0) goto LAB_1806df7b0;
			iVar5 = pFVar2->frame;
			iVar4 = this->get_TotalFrames() /*virtual slot 25*/;
			if (iVar5 < 0) {
				iVar5 = 0;
			}
			else if (iVar4 < iVar5) {
				uVar6 = uVar6 + 1;
				pFVar2->frame = iVar4;
				ppFVar7 = ppFVar7 + 1;
				goto LAB_1806df740;
			}
			uVar6 = uVar6 + 1;
			pFVar2->frame = iVar5;
			ppFVar7 = ppFVar7 + 1;
		} while( true );
	}

	// RVA: 0x6DF7C0 Offset: 0x6DEBC0 VA: 0x1806DF7C0
	protected void .ctor()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimationBase___ctor(FSG_MeshAnimator_MeshAnimationBase_o *this, MethodInfo *method)
		this->playbackSpeed = 1.0;
		this->frameSkip = 1;
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}
