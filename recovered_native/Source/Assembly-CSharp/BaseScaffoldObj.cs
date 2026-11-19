// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseScaffoldObj（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseScaffoldObj : SerializedMonoBehaviour // TypeDefIndex: 34
{
	// Fields
	public BuildingType Type; // 0x60
	public GameObject[] Layers; // 0x68
	[OdinSerialize]
	public BaseScaffoldPiece[][] Pieces; // 0x70
	private int _curProgressIdx; // 0x78
	private BuildingObj _tgtBld; // 0x80
	private CoroutineHandle _hitFlashAnim; // 0x88

	// Methods

	// RVA: 0x3A3F10 Offset: 0x3A3310 VA: 0x1803A3F10
	public void Init(BuildingObj b)
	{
		// Ghidra: void BaseScaffoldObj__Init(BaseScaffoldObj_o *this, BuildingObj_o *b, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		UnityEngine_Quaternion_StaticFields *pUVar2;
		BuildingMeshObj_o *__this_00;
		longlong lVar3;
		code *pcVar4;
		UnityEngine_Transform_o *pUVar5;
		BaseScaffoldPiece_array_array *pBVar6;
		uint uVar7;
		longlong lVar8;
		longlong lVar9;
		uint uVar10;
		float fVar11;
		float fVar12;
		UnityEngine_Quaternion_o aUStack_28 [2];

		this->_tgtBld = b;
		thunk_FUN_180331db0(&this->_tgtBld);
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].x = (pUVar1->zeroVector).x;
			aUStack_28[0].y = (pUVar1->zeroVector).y;
			aUStack_28[0].z = (pUVar1->zeroVector).z;
			UnityEngine_Transform__set_localPosition(pUVar5,(UnityEngine_Vector3_o *)aUStack_28);
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (DAT_183441ca0 == '\0') {
				FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
				DAT_183441ca0 = '\x01';
			}
			pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				aUStack_28[0].x = (pUVar2->identityQuaternion).x;
				aUStack_28[0].y = (pUVar2->identityQuaternion).y;
				aUStack_28[0].z = (pUVar2->identityQuaternion).z;
				aUStack_28[0].w = (pUVar2->identityQuaternion).w;
				UnityEngine_Transform__set_localRotation(pUVar5,aUStack_28);
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if ((b != (BuildingObj_o *)0x0) && (__this_00 = b->MeshObj, __this_00 != (BuildingMeshObj_o *)0x0)) {
					fVar11 = BuildingMeshObj__GetDefaultScale(__this_00);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar1->oneVector).x;
					aUStack_28[0].y = (pUVar1->oneVector).y;
					fVar12 = (float)aUStack_28[0]._0_8_;
					if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * fVar11;
						aUStack_28[0].x = fVar12 * fVar11;
						aUStack_28[0].z = (pUVar1->oneVector).z * fVar11;
						UnityEngine_Transform__set_localScale(pUVar5,(UnityEngine_Vector3_o *)aUStack_28);
						pBVar6 = this->Pieces;
						uVar10 = 0;
						if (pBVar6 != (BaseScaffoldPiece_array_array *)0x0) {
							lVar8 = 0x20;
	LAB_1803a40c0:
							if (*(int *)&pBVar6->max_length <= (int)uVar10) {
								return;
							}
							uVar7 = 0;
							lVar9 = 0x20;
							do {
								pBVar6 = this->Pieces;
								if (pBVar6 == (BaseScaffoldPiece_array_array *)0x0) break;
								if (*(uint *)&pBVar6->max_length <= uVar10) {
	LAB_1803a412d:
									FUN_1802b5700();
									pcVar4 = (code *)swi(3);
									(*pcVar4)();
									return;
								}
								lVar3 = *(longlong *)((longlong)pBVar6->m_Items + lVar8 + -0x20);
								if (lVar3 == 0) break;
								if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar7) goto LAB_1803a4107;
								if (*(uint *)(lVar3 + 0x18) <= uVar7) goto LAB_1803a412d;
								if (*(BaseScaffoldPiece_o **)(lVar9 + lVar3) == (BaseScaffoldPiece_o *)0x0) break;
								BaseScaffoldPiece__Init(*(BaseScaffoldPiece_o **)(lVar9 + lVar3));
								uVar7 = uVar7 + 1;
								lVar9 = lVar9 + 8;
							} while( true );
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	LAB_1803a4107:
		uVar10 = uVar10 + 1;
		lVar8 = lVar8 + 8;
		goto LAB_1803a40c0;
	}

	// RVA: 0x3A43F0 Offset: 0x3A37F0 VA: 0x1803A43F0
	public void UpdateProgress(float progress)
	{
		// Ghidra: void BaseScaffoldObj__UpdateProgress(BaseScaffoldObj_o *this, float progress, MethodInfo *method)
		UnityEngine_GameObject_array *pUVar1;
		code *pcVar2;
		Il2CppObject *msg;
		int idx;

		pUVar1 = this->Layers;
		if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
			idx = (int)((float)*(int *)&pUVar1->max_length * progress);
			if (this->_curProgressIdx < idx) {
				BaseScaffoldObj__SetProgressIdx(this,idx);
				if (DAT_183441c86 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183441c86 = '\x01';
				}
				BaseScaffoldObj__SetProgressIdx(this,idx);
				if (DAT_183441c87 == '\0') {
					FUN_1802b54c0(&BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
					DAT_183441c87 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				*(int *)&msg[2].klass = idx;
				MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			}
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3A4360 Offset: 0x3A3760 VA: 0x1803A4360
	public void SetProgressIdx(int idx)
	{
		// Ghidra: void BaseScaffoldObj__SetProgressIdx(BaseScaffoldObj_o *this, int32_t idx, MethodInfo *method)
		UnityEngine_GameObject_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_array *pUVar2;
		uint uVar3;
		longlong lVar4;

		uVar3 = 0;
		pUVar2 = this->Layers;
		if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
			lVar4 = 0x20;
			do {
				if (*(int *)&pUVar2->max_length <= (int)uVar3) {
					this->_curProgressIdx = idx;
					return;
				}
				pUVar2 = this->Layers;
				if (pUVar2 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar2->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				__this_00 = *(UnityEngine_GameObject_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
				if (__this_00 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(__this_00,(int)uVar3 <= idx);
				pUVar2 = this->Layers;
				uVar3 = uVar3 + 1;
				lVar4 = lVar4 + 8;
			} while (pUVar2 != (UnityEngine_GameObject_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3A3DA0 Offset: 0x3A31A0 VA: 0x1803A3DA0
	public void AnimateEntry(int idx)
	{
		// Ghidra: void BaseScaffoldObj__AnimateEntry(BaseScaffoldObj_o *this, int32_t idx, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c86 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c86 = '\x01';
		}
		BaseScaffoldObj__SetProgressIdx(this,idx);
		if (DAT_183441c87 == '\0') {
			FUN_1802b54c0(&BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
			DAT_183441c87 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(int32_t *)&msg[2].klass = idx;
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(BaseScaffoldObj.<_AnimateEntry>d__10))]
	// RVA: 0x3A44E0 Offset: 0x3A38E0 VA: 0x1803A44E0
	private IEnumerator<float> _AnimateEntry(int idx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseScaffoldObj___AnimateEntry(BaseScaffoldObj_o *this, int32_t idx, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c87 == '\0') {
			FUN_1802b54c0(&BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
			DAT_183441c87 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = idx;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A3E60 Offset: 0x3A3260 VA: 0x1803A3E60
	public void AnimateExit()
	{
		// Ghidra: void BaseScaffoldObj__AnimateExit(BaseScaffoldObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c88 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c88 = '\x01';
		}
		if (DAT_183441c89 == '\0') {
			FUN_1802b54c0(&BaseScaffoldObj_<_AnimateExit>d__12_TypeInfo);
			DAT_183441c89 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateExit>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(BaseScaffoldObj.<_AnimateExit>d__12))]
	// RVA: 0x3A4560 Offset: 0x3A3960 VA: 0x1803A4560
	private IEnumerator<float> _AnimateExit()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseScaffoldObj___AnimateExit(BaseScaffoldObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c89 == '\0') {
			FUN_1802b54c0(&BaseScaffoldObj_<_AnimateExit>d__12_TypeInfo);
			DAT_183441c89 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateExit>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(BaseScaffoldObj.<_AnimateExit>d__13))]
	// RVA: 0x3A45D0 Offset: 0x3A39D0 VA: 0x1803A45D0
	private IEnumerator<float> _AnimateExit(int idx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseScaffoldObj___AnimateExit(BaseScaffoldObj_o *this, int32_t idx, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c8a == '\0') {
			FUN_1802b54c0(&BaseScaffoldObj_<_AnimateExit>d__13_TypeInfo);
			DAT_183441c8a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateExit>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = idx;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A4140 Offset: 0x3A3540 VA: 0x1803A4140
	public void OnValidate()
	{
		// Ghidra: void BaseScaffoldObj__OnValidate(BaseScaffoldObj_o *this, MethodInfo *method)
		UnityEngine_GameObject_o *__this_00;
		code *pcVar1;
		BaseScaffoldPiece_array_array *pBVar2;
		UnityEngine_GameObject_array *pUVar3;
		System_Object_array *pSVar4;
		longlong lVar5;
		undefined8 uVar6;
		uint uVar7;
		longlong lVar8;

		if (DAT_183441c8b == '\0') {
			FUN_1802b54c0(&BaseScaffoldPiece_____TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponentsInChildren<BaseScaffoldPiece>__);
			DAT_183441c8b = '\x01';
		}
		pUVar3 = this->Layers;
		if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
			pBVar2 = (BaseScaffoldPiece_array_array *)FUN_1802b4870(BaseScaffoldPiece_____TypeInfo,*(undefined4 *)&pUVar3->max_length);
			this->Pieces = pBVar2;
			thunk_FUN_180331db0(&this->Pieces,pBVar2);
			pUVar3 = this->Layers;
			uVar7 = 0;
			if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
				lVar8 = 0x20;
				while( true ) {
					if (*(int *)&pUVar3->max_length <= (int)uVar7) {
						return;
					}
					pUVar3 = this->Layers;
					pBVar2 = this->Pieces;
					if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
					if (*(uint *)&pUVar3->max_length <= uVar7) {
	LAB_1803a428b:
						FUN_1802b5700();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					__this_00 = *(UnityEngine_GameObject_o **)((longlong)pUVar3->m_Items + lVar8 + -0x20);
					if ((__this_00 == (UnityEngine_GameObject_o *)0x0) || (pSVar4 = UnityEngine_GameObject__GetComponentsInChildren<object> (__this_00,(MethodInfo_9019E0 *)Method_UnityEngine_GameObject_GetComponentsInChildren<BaseScaffoldPiece>__), pBVar2 == (BaseScaffoldPiece_array_array *)0x0)) break;
					if ((pSVar4 != (System_Object_array *)0x0) && (lVar5 = thunk_FUN_1802ef2d0(pSVar4,(((pBVar2->obj).klass)->_1).element_class),lVar5 == 0)) {
						uVar6 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar6,0);
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					if (*(uint *)&pBVar2->max_length <= uVar7) goto LAB_1803a428b;
					*(System_Object_array **)((longlong)pBVar2->m_Items + lVar8 + -0x20) = pSVar4;
					thunk_FUN_180331db0(pBVar2->m_Items + (int)uVar7,pSVar4);
					pUVar3 = this->Layers;
					uVar7 = uVar7 + 1;
					lVar8 = lVar8 + 8;
					if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3A42A0 Offset: 0x3A36A0 VA: 0x1803A42A0
	public void RunHitFlash()
	{
		// Ghidra: void BaseScaffoldObj__RunHitFlash(BaseScaffoldObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183441c8c == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c8c = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_hitFlashAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183441c8d == '\0') {
			FUN_1802b54c0(&BaseScaffoldObj_<_RunHitFlash>d__16_TypeInfo);
			DAT_183441c8d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_RunHitFlash>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_hitFlashAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(BaseScaffoldObj.<_RunHitFlash>d__16))]
	// RVA: 0x3A4650 Offset: 0x3A3A50 VA: 0x1803A4650
	private IEnumerator<float> _RunHitFlash()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseScaffoldObj___RunHitFlash(BaseScaffoldObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c8d == '\0') {
			FUN_1802b54c0(&BaseScaffoldObj_<_RunHitFlash>d__16_TypeInfo);
			DAT_183441c8d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_RunHitFlash>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A3F00 Offset: 0x3A3300 VA: 0x1803A3F00
	public BuildingObj GetTgtBld()
	{
		// Ghidra: UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInf;
	}

	// RVA: 0x3844C0 Offset: 0x3838C0 VA: 0x1803844C0
	public void .ctor()
	{
		// Ghidra: void MatMgr___ctor__ICF29(MatMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BaseScaffoldObj.<_AnimateEntry>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 30
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseScaffoldObj <>4__this; // 0x18
	public int idx; // 0x20
	private int <i>5__2; // 0x24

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

	// RVA: 0x3A4C50 Offset: 0x3A4050 VA: 0x1803A4C50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseScaffoldObj_<_AnimateEntry>d__10__MoveNext(BaseScaffoldObj___AnimateEntry_d__10_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		BaseScaffoldObj_o *pBVar2;
		BaseScaffoldPiece_array_array *pBVar3;
		BaseScaffoldPiece_array *pBVar4;
		UnityEngine_Component_o *__this_00;
		BaseScaffoldPiece_o *pBVar5;
		code *pcVar6;
		undefined uVar7;
		MEC_CoroutineHandle_o MVar8;
		UnityEngine_GameObject_o *__this_01;
		Joint2D_o *__this_02;
		int iVar9;
		uint uVar10;
		longlong lVar11;

		iVar9 = this->__1__state;
		pBVar2 = this->__4__this;
		if (iVar9 == 0) {
			this->__1__state = -1;
			uVar10 = 0;
			if (pBVar2 != (BaseScaffoldObj_o *)0x0) {
				lVar11 = 0x20;
				while (pBVar3 = pBVar2->Pieces, pBVar3 != (BaseScaffoldPiece_array_array *)0x0) {
					uVar1 = this->idx;
					if (*(uint *)&pBVar3->max_length <= uVar1) goto LAB_1803a4e49;
					if (pBVar3->m_Items[(int)uVar1] == (BaseScaffoldPiece_array *)0x0) break;
					if (*(int *)&pBVar3->m_Items[(int)uVar1]->max_length <= (int)uVar10) {
						this->_i_5__2 = 0;
						iVar9 = this->_i_5__2;
						goto LAB_1803a4d38;
					}
					pBVar4 = (pBVar2->Pieces)->m_Items[this->idx];
					if (*(uint *)&pBVar4->max_length <= uVar10) goto LAB_1803a4e49;
					__this_00 = *(UnityEngine_Component_o **)((longlong)pBVar4->m_Items + lVar11 + -0x20);
					if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(__this_01,false);
					uVar10 = uVar10 + 1;
					lVar11 = lVar11 + 8;
				}
			}
		}
		else {
			if (iVar9 != 1) {
				return false;
			}
			this->__1__state = -1;
			iVar9 = this->_i_5__2 + 1;
			this->_i_5__2 = iVar9;
			if (pBVar2 != (BaseScaffoldObj_o *)0x0) {
	LAB_1803a4d38:
				pBVar3 = pBVar2->Pieces;
				if (pBVar3 != (BaseScaffoldPiece_array_array *)0x0) {
					uVar10 = this->idx;
					if (*(uint *)&pBVar3->max_length <= uVar10) {
	LAB_1803a4e49:
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						uVar7 = (*pcVar6)();
						return (bool)uVar7;
					}
					if (pBVar3->m_Items[(int)uVar10] != (BaseScaffoldPiece_array *)0x0) {
						if (*(int *)&pBVar3->m_Items[(int)uVar10]->max_length <= iVar9) {
							return (bool)0;
						}
						uVar10 = this->_i_5__2;
						if (*(uint *)&pBVar3->m_Items[this->idx]->max_length <= uVar10) goto LAB_1803a4e49;
						pBVar5 = pBVar3->m_Items[this->idx]->m_Items[(int)uVar10];
						if (pBVar5 != (BaseScaffoldPiece_o *)0x0) {
							if (DAT_183441c91 == '\0') {
								FUN_1802b54c0(&MEC_Timing_TypeInfo);
								DAT_183441c91 = '\x01';
							}
							MVar8._id = (MEC_CoroutineHandle_Fields)pBVar5->_curAnim._id;
							MEC_Timing__KillCoroutines(MVar8);
							if (DAT_183441c92 == '\0') {
								FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
								DAT_183441c92 = '\x01';
							}
							__this_02 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
							Joint2D___ctor__ICF601(__this_02,0);
							if (__this_02 != (Joint2D_o *)0x0) {
								__this_02->gameObject = (UnityEngine_GameObject_o *)pBVar5;
								thunk_FUN_180331db0(&__this_02->gameObject);
								MVar8 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_02);
								pBVar5->_curAnim._id = (int32_t)MVar8._id;
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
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
	// RVA: 0x3A4E60 Offset: 0x3A4260 VA: 0x1803A4E60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseScaffoldObj_<_AnimateEntry>d__10__System_Collections_IEnumerator_Reset(BaseScaffoldObj___AnimateEntry_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseScaffoldObj_<_AnimateEntry>d__10_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseScaffoldObj.<_AnimateExit>d__12 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 31
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseScaffoldObj <>4__this; // 0x18
	private int <i>5__2; // 0x20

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

	// RVA: 0x3A52B0 Offset: 0x3A46B0 VA: 0x1803A52B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseScaffoldObj_<_AnimateExit>d__12__MoveNext(BaseScaffoldObj___AnimateExit_d__12_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		int32_t iVar3;
		BaseScaffoldObj_o *pBVar4;
		BaseScaffoldPiece_array_array *pBVar5;
		longlong lVar6;
		TimeMgr_o *__this_00;
		code *pcVar7;
		undefined uVar8;
		Il2CppObject *msg;
		uint uVar9;
		uint uVar10;
		longlong lVar11;
		longlong lVar12;
		float fVar13;

		if (DAT_183441c8e == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c8e = '\x01';
		}
		iVar2 = this->__1__state;
		pBVar4 = this->__4__this;
		if (iVar2 == 0) {
			uVar10 = 0;
			this->__1__state = -1;
			if (pBVar4 != (BaseScaffoldObj_o *)0x0) {
				lVar12 = 0x20;
	LAB_1803a5440:
				pBVar5 = pBVar4->Pieces;
				if (pBVar5 != (BaseScaffoldPiece_array_array *)0x0) {
					if ((int)uVar10 < *(int *)&pBVar5->max_length) {
						uVar9 = 0;
						lVar11 = 0x20;
						do {
							pBVar5 = pBVar4->Pieces;
							if (pBVar5 == (BaseScaffoldPiece_array_array *)0x0) goto LAB_1803a54dd;
							if (*(uint *)&pBVar5->max_length <= uVar10) {
	LAB_1803a54e3:
								FUN_1802b5700();
								pcVar7 = (code *)swi(3);
								uVar8 = (*pcVar7)();
								return (bool)uVar8;
							}
							lVar6 = *(longlong *)((longlong)pBVar5->m_Items + lVar12 + -0x20);
							if (lVar6 == 0) goto LAB_1803a54dd;
							if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar9) goto LAB_1803a549a;
							if (*(uint *)(lVar6 + 0x18) <= uVar9) goto LAB_1803a54e3;
							if (*(BaseScaffoldPiece_o **)(lVar11 + lVar6) == (BaseScaffoldPiece_o *)0x0) goto LAB_1803a54dd;
							BaseScaffoldPiece__AnimatePop(*(BaseScaffoldPiece_o **)(lVar11 + lVar6),0.25);
							uVar9 = uVar9 + 1;
							lVar11 = lVar11 + 8;
						} while( true );
					}
					__this_00 = TimeMgr_TypeInfo->static_fields->I;
					if (__this_00 != (TimeMgr_o *)0x0) {
						fVar13 = TimeMgr__WaitForGameSeconds(__this_00,0.5);
						this->__2__current = fVar13;
						this->__1__state = 1;
						return true;
					}
				}
			}
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				if ((pBVar4 == (BaseScaffoldObj_o *)0x0) || (pBVar5 = pBVar4->Pieces, pBVar5 == (BaseScaffoldPiece_array_array *)0x0)) goto LAB_1803a54dd;
				this->_i_5__2 = *(int *)&pBVar5->max_length + -1;
			}
			else {
				if (iVar2 != 2) {
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + -1;
				this->__1__state = -1;
			}
			if (this->_i_5__2 < 0) {
				return false;
			}
			iVar3 = this->_i_5__2;
			if (pBVar4 != (BaseScaffoldObj_o *)0x0) {
				if (DAT_183441c8a == '\0') {
					FUN_1802b54c0(&BaseScaffoldObj_<_AnimateExit>d__13_TypeInfo);
					DAT_183441c8a = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateExit>d__13_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = pBVar4;
				thunk_FUN_180331db0(&msg[1].monitor);
				*(int32_t *)&msg[2].klass = iVar3;
				MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				fVar13 = MEC_Timing__WaitForSeconds(0.2);
				this->__2__current = fVar13;
				this->__1__state = 2;
				return true;
			}
		}
	LAB_1803a54dd:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
	LAB_1803a549a:
		uVar10 = uVar10 + 1;
		lVar12 = lVar12 + 8;
		goto LAB_1803a5440;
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
	// RVA: 0x3A54F0 Offset: 0x3A48F0 VA: 0x1803A54F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseScaffoldObj_<_AnimateExit>d__12__System_Collections_IEnumerator_Reset(BaseScaffoldObj___AnimateExit_d__12_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseScaffoldObj_<_AnimateExit>d__12_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseScaffoldObj.<_AnimateExit>d__13 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 32
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseScaffoldObj <>4__this; // 0x18
	public int idx; // 0x20
	private int <i>5__2; // 0x24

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

	// RVA: 0x3A5530 Offset: 0x3A4930 VA: 0x1803A5530 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseScaffoldObj_<_AnimateExit>d__13__MoveNext(BaseScaffoldObj___AnimateExit_d__13_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		BaseScaffoldObj_o *pBVar4;
		BaseScaffoldPiece_array_array *pBVar5;
		BaseScaffoldPiece_o *pBVar6;
		code *pcVar7;
		undefined uVar8;
		MEC_CoroutineHandle_o MVar9;
		Joint2D_o *__this_00;

		iVar2 = this->__1__state;
		pBVar4 = this->__4__this;
		if (iVar2 == 0) {
			this->_i_5__2 = 0;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		this->__1__state = -1;
		if ((pBVar4 != (BaseScaffoldObj_o *)0x0) && (pBVar5 = pBVar4->Pieces, pBVar5 != (BaseScaffoldPiece_array_array *)0x0)) {
			uVar3 = this->idx;
			if (*(uint *)&pBVar5->max_length <= uVar3) {
	LAB_1803a568b:
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				uVar8 = (*pcVar7)();
				return (bool)uVar8;
			}
			if (pBVar5->m_Items[(int)uVar3] != (BaseScaffoldPiece_array *)0x0) {
				if (*(int *)&pBVar5->m_Items[(int)uVar3]->max_length <= this->_i_5__2) {
					return false;
				}
				uVar3 = this->_i_5__2;
				if (*(uint *)&pBVar5->m_Items[this->idx]->max_length <= uVar3) goto LAB_1803a568b;
				pBVar6 = pBVar5->m_Items[this->idx]->m_Items[(int)uVar3];
				if (pBVar6 != (BaseScaffoldPiece_o *)0x0) {
					if (DAT_183441c93 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441c93 = '\x01';
					}
					MVar9._id = (MEC_CoroutineHandle_Fields)pBVar6->_curAnim._id;
					MEC_Timing__KillCoroutines(MVar9);
					if (DAT_183441c94 == '\0') {
						FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
						DAT_183441c94 = '\x01';
					}
					__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
					Joint2D___ctor__ICF601(__this_00,0);
					if (__this_00 != (Joint2D_o *)0x0) {
						__this_00->gameObject = (UnityEngine_GameObject_o *)pBVar6;
						thunk_FUN_180331db0(&__this_00->gameObject);
						MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
						pBVar6->_curAnim._id = (int32_t)MVar9._id;
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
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
	// RVA: 0x3A56A0 Offset: 0x3A4AA0 VA: 0x1803A56A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseScaffoldObj_<_AnimateExit>d__13__System_Collections_IEnumerator_Reset(BaseScaffoldObj___AnimateExit_d__13_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseScaffoldObj_<_AnimateExit>d__13_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseScaffoldObj.<_RunHitFlash>d__16 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 33
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseScaffoldObj <>4__this; // 0x18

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

	// RVA: 0x3A6710 Offset: 0x3A5B10 VA: 0x1803A6710 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseScaffoldObj_<_RunHitFlash>d__16__MoveNext(BaseScaffoldObj___RunHitFlash_d__16_o *this, MethodInfo *method)
		BaseScaffoldObj_o *pBVar1;
		BaseScaffoldPiece_array_array *pBVar2;
		longlong lVar3;
		MatMgr_o *pMVar4;
		BuildingMatSet_array *pBVar5;
		UnityEngine_Material_array *pUVar6;
		UnityEngine_Renderer_o *pUVar7;
		TimeMgr_o *__this_00;
		code *pcVar8;
		undefined uVar9;
		int iVar10;
		System_Collections_Generic_IEnumerator_float__o *routine;
		int iVar11;
		uint uVar12;
		longlong lVar13;
		longlong lVar14;
		uint uVar15;
		float fVar16;

		if (DAT_183441c8f == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441c8f = '\x01';
		}
		iVar10 = this->__1__state;
		pBVar1 = this->__4__this;
		if (iVar10 == 0) {
			uVar15 = 0;
			this->__1__state = -1;
			if (pBVar1 != (BaseScaffoldObj_o *)0x0) {
				lVar13 = 0x20;
	LAB_1803a6782:
				pBVar2 = pBVar1->Pieces;
				if (pBVar2 != (BaseScaffoldPiece_array_array *)0x0) {
					iVar10 = pBVar1->_curProgressIdx;
					iVar11 = *(int *)&pBVar2->max_length + -1;
					if (iVar11 <= iVar10) {
						iVar10 = iVar11;
					}
					if ((int)uVar15 <= iVar10) {
						uVar12 = 0;
						lVar14 = 0x20;
						do {
							pBVar2 = pBVar1->Pieces;
							if (pBVar2 == (BaseScaffoldPiece_array_array *)0x0) goto LAB_1803a69b5;
							if (*(uint *)&pBVar2->max_length <= uVar15) {
	LAB_1803a69af:
								FUN_1802b5700();
								pcVar8 = (code *)swi(3);
								uVar9 = (*pcVar8)();
								return (bool)uVar9;
							}
							lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar13 + -0x20);
							if (lVar3 == 0) goto LAB_1803a69b5;
							if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar12) goto LAB_1803a686c;
							if (*(uint *)(lVar3 + 0x18) <= uVar12) goto LAB_1803a69af;
							if (((*(longlong *)(lVar14 + lVar3) == 0) || (pMVar4 = MatMgr_TypeInfo->static_fields->I, pMVar4 == (MatMgr_o *)0x0)) || (pBVar5 = pMVar4->BldMatSets, pBVar5 == (BuildingMatSet_array *)0x0)) goto LAB_1803a69b5;
							if (*(int *)&pBVar5->max_length == 0) goto LAB_1803a69af;
							if ((pBVar5->m_Items[0] == (BuildingMatSet_o *)0x0) || (pUVar6 = (pBVar5->m_Items[0]->fields).Mats,pUVar6 == (UnityEngine_Material_array *)0x0)) goto LAB_1803a69b5;
							if (*(uint *)&pUVar6->max_length < 8) goto LAB_1803a69af;
							pUVar7 = *(UnityEngine_Renderer_o **)(*(longlong *)(lVar14 + lVar3) + 0x20);
							if (pUVar7 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803a69b5;
							UnityEngine_Renderer__SetMaterial__ICF3(pUVar7,pUVar6->m_Items[7]);
							uVar12 = uVar12 + 1;
							lVar14 = lVar14 + 8;
						} while( true );
					}
					__this_00 = TimeMgr_TypeInfo->static_fields->I;
					if (__this_00 != (TimeMgr_o *)0x0) {
						routine = TimeMgr___WaitForGameSeconds(__this_00,0.075);
						fVar16 = MECUtl__WaitUntilDone(routine,0);
						this->__2__current = fVar16;
						this->__1__state = 1;
						return true;
					}
				}
			}
		}
		else {
			if (iVar10 != 1) {
				return false;
			}
			uVar15 = 0;
			this->__1__state = -1;
			if (pBVar1 != (BaseScaffoldObj_o *)0x0) {
				lVar13 = 0x20;
				while (pBVar2 = pBVar1->Pieces, pBVar2 != (BaseScaffoldPiece_array_array *)0x0) {
					iVar10 = pBVar1->_curProgressIdx;
					iVar11 = *(int *)&pBVar2->max_length + -1;
					if (iVar11 <= iVar10) {
						iVar10 = iVar11;
					}
					if (iVar10 < (int)uVar15) {
						return false;
					}
					uVar12 = 0;
					lVar14 = 0x20;
					while( true ) {
						pBVar2 = pBVar1->Pieces;
						if (pBVar2 == (BaseScaffoldPiece_array_array *)0x0) goto LAB_1803a69b5;
						if (*(uint *)&pBVar2->max_length <= uVar15) goto LAB_1803a69af;
						lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar13 + -0x20);
						if (lVar3 == 0) goto LAB_1803a69b5;
						if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar12) break;
						if (*(uint *)(lVar3 + 0x18) <= uVar12) goto LAB_1803a69af;
						if (((*(longlong *)(lVar14 + lVar3) == 0) || (pMVar4 = MatMgr_TypeInfo->static_fields->I, pMVar4 == (MatMgr_o *)0x0)) || (pUVar7 = *(UnityEngine_Renderer_o **)(*(longlong *)(lVar14 + lVar3) + 0x20),pUVar7 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1803a69b5;
						UnityEngine_Renderer__SetMaterial__ICF3(pUVar7,pMVar4->MatBuildingDefault);
						uVar12 = uVar12 + 1;
						lVar14 = lVar14 + 8;
					}
					uVar15 = uVar15 + 1;
					lVar13 = lVar13 + 8;
				}
			}
		}
	LAB_1803a69b5:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
	LAB_1803a686c:
		uVar15 = uVar15 + 1;
		lVar13 = lVar13 + 8;
		goto LAB_1803a6782;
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
	// RVA: 0x3A69C0 Offset: 0x3A5DC0 VA: 0x1803A69C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseScaffoldObj_<_RunHitFlash>d__16__System_Collections_IEnumerator_Reset(BaseScaffoldObj___RunHitFlash_d__16_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseScaffoldObj_<_RunHitFlash>d__16_System_Collections_IEnumerator_Reset__);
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
