// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ExpansionHoverObj（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ExpansionHoverObj : MonoBehaviour // TypeDefIndex: 504
{
	// Fields
	public SpriteRenderer Rend; // 0x20
	public TextMeshPro TxtCost; // 0x28
	public Sprite SprBorderNormal; // 0x30
	public Sprite SprBorderHover; // 0x38
	public int TgtChunkX; // 0x40
	public int TgtChunkY; // 0x44
	private Color _tgtColor; // 0x48
	private CoroutineHandle _curAnim; // 0x58

	// Methods

	// RVA: 0x3D56C0 Offset: 0x3D4AC0 VA: 0x1803D56C0
	public void Init(int chunkX, int chunkY)
	{
		// Ghidra: void ExpansionHoverObj__Init(ExpansionHoverObj_o *this, int32_t chunkX, int32_t chunkY, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		MetaSaveData_o *pMVar4;
		BaseChunkInst_array_array *pBVar5;
		BaseChunkInst_array *pBVar6;
		BaseGridMgr_o *pBVar7;
		UnityEngine_SpriteRenderer_o *__this_00;
		TMPro_TextMeshPro_o *pTVar8;
		code *pcVar9;
		UnityEngine_Vector2_o value;
		bool bVar10;
		MEC_CoroutineHandle_o MVar11;
		UnityEngine_GameObject_o *pUVar12;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		System_String_o *str1;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int x;
		uint y;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		int32_t aiStack_98 [4];
		UnityEngine_Vector3_o aUStack_88 [10];

		if (DAT_183441e66 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17122/*"<sprite name=gold> "*/);
			DAT_183441e66 = '\x01';
		}
		pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar12,true);
			this->TgtChunkX = chunkX;
			this->TgtChunkY = chunkY;
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
			aUStack_88[0].x = (pUVar3->oneVector).x;
			aUStack_88[0].y = (pUVar3->oneVector).y;
			fVar1 = (pUVar3->oneVector).z;
			fVar15 = (float)aUStack_88[0]._0_8_;
			if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d5beb;
			aUStack_88[0].y = SUB84(aUStack_88[0]._0_8_,4) + SUB84(aUStack_88[0]._0_8_,4);
			aUStack_88[0].x = fVar15 * 2.0;
			aUStack_88[0].z = fVar1 + fVar1;
			UnityEngine_Transform__set_localScale(pUVar13,aUStack_88);
			fVar18 = 8.859375;
			fVar17 = 6.609375;
			pUVar14 = BaseGridMgr__GetChunkBotLeft(aUStack_88,chunkX,chunkY);
			uVar2._0_4_ = pUVar14->x;
			uVar2._4_4_ = pUVar14->y;
			fVar1 = pUVar14->z;
			fVar16 = (float)uVar2 + 4.5;
			fVar15 = pUVar14->y + 3.875;
			x = chunkX + -1;
			if (DAT_183441e63 == '\0') {
				FUN_1802b54c0(&MetaSaveData_TypeInfo);
				DAT_183441e63 = '\x01';
			}
			if ((((-1 < x) && (-1 < chunkY)) && (x < 5)) && (chunkY < 5)) {
				pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar4 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar4->BaseChunks, pBVar5 == (BaseChunkInst_array_array *)0x0)) goto LAB_1803d5beb;
				if (*(uint *)&pBVar5->max_length <= chunkX - 1U) goto LAB_1803d5bf1;
				pBVar6 = pBVar5->m_Items[(longlong)chunkX + -1];
				if (pBVar6 == (BaseChunkInst_array *)0x0) goto LAB_1803d5beb;
				if (*(uint *)&pBVar6->max_length <= (uint)chunkY) goto LAB_1803d5bf1;
				if (pBVar6->m_Items[chunkY] == (BaseChunkInst_o *)0x0) goto LAB_1803d5beb;
				if ((pBVar6->m_Items[chunkY]->fields).IsPurchased != false) {
					bVar10 = ChunkUtl__HasRight(x,chunkY);
					if (!bVar10) {
						fVar18 = 8.578125;
						fVar16 = fVar16 + 0.140625;
					}
				}
			}
			bVar10 = ChunkUtl__IsWalledOnLeft(chunkX + 1,chunkY);
			if (bVar10) {
				fVar18 = fVar18 - 0.28125;
				fVar16 = fVar16 - 0.140625;
			}
			bVar10 = ChunkUtl__IsWalledOnTop(chunkX,chunkY + -1);
			if (bVar10) {
				fVar17 = 6.328125;
				fVar15 = fVar15 + 0.140625;
			}
			y = chunkY + 1;
			if (DAT_183441e65 == '\0') {
				FUN_1802b54c0(&BaseGridMgr_TypeInfo);
				FUN_1802b54c0(&MetaSaveData_TypeInfo);
				DAT_183441e65 = '\x01';
			}
			if (((-1 < chunkX) && (-1 < (int)y)) && ((chunkX < 5 && ((int)y < 5)))) {
				pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar7 == (BaseGridMgr_o *)0x0) goto LAB_1803d5beb;
				bVar10 = BaseGridMgr__IsEntrance(pBVar7,chunkX,y);
				if (!bVar10) {
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar4 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar4->BaseChunks, pBVar5 == (BaseChunkInst_array_array *)0x0)) goto LAB_1803d5beb;
					if (*(uint *)&pBVar5->max_length <= (uint)chunkX) {
	LAB_1803d5bf1:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						(*pcVar9)();
						return;
					}
					pBVar6 = pBVar5->m_Items[chunkX];
					if (pBVar6 == (BaseChunkInst_array *)0x0) goto LAB_1803d5beb;
					if (*(uint *)&pBVar6->max_length <= y) goto LAB_1803d5bf1;
					if (pBVar6->m_Items[(int)y] == (BaseChunkInst_o *)0x0) goto LAB_1803d5beb;
					if ((pBVar6->m_Items[(int)y]->fields).IsPurchased != false) {
						bVar10 = ChunkUtl__HasBot(chunkX,y);
						if (!bVar10) {
							fVar17 = fVar17 - 0.28125;
							fVar15 = fVar15 - 0.140625;
						}
					}
				}
			}
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
				aUStack_88[0].y = fVar15;
				aUStack_88[0].x = fVar16;
				aUStack_88[0].z = (fVar1 + 0.0) - 4.5;
				UnityEngine_Transform__set_position(pUVar13,aUStack_88);
				__this_00 = this->Rend;
				if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
					value.y = fVar17 * 0.25;
					value.x = fVar18 * 0.25;
					UnityEngine_SpriteRenderer__set_size(__this_00,value);
					pTVar8 = this->TxtCost;
					pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
					if (pBVar7 != (BaseGridMgr_o *)0x0) {
						aiStack_98[0] = BaseGridMgr__GetExpansionCost(pBVar7);
						str1 = System_Int32__ToString((int32_t)aiStack_98);
						System_String__Concat("<sprite name=gold> ",str1);
						if (pTVar8 != (TMPro_TextMeshPro_o *)0x0) {
							(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
							MVar11._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
							MEC_Timing__KillCoroutines(MVar11);
							if (DAT_183441e67 == '\0') {
								FUN_1802b54c0(&ExpansionHoverObj_<_Run>d__9_TypeInfo);
								DAT_183441e67 = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(ExpansionHoverObj_<_Run>d__9_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[1].monitor = this;
							thunk_FUN_180331db0(&msg[1].monitor);
							pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
							coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar12);
							MVar11 = MEC_Timing__RunCoroutine(coroutine);
							this->_curAnim._id = (int32_t)MVar11._id;
							return;
						}
					}
				}
			}
		}
	LAB_1803d5beb:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	[IteratorStateMachine(typeof(ExpansionHoverObj.<_Run>d__9))]
	// RVA: 0x3D5CB0 Offset: 0x3D50B0 VA: 0x1803D5CB0
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ExpansionHoverObj___Run(ExpansionHoverObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e67 == '\0') {
			FUN_1802b54c0(&ExpansionHoverObj_<_Run>d__9_TypeInfo);
			DAT_183441e67 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ExpansionHoverObj_<_Run>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3D5610 Offset: 0x3D4A10 VA: 0x1803D5610
	public void FadeOut()
	{
		// Ghidra: void ExpansionHoverObj__FadeOut(ExpansionHoverObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183441e68 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e68 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183441e69 == '\0') {
			FUN_1802b54c0(&ExpansionHoverObj_<_FadeOut>d__11_TypeInfo);
			DAT_183441e69 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ExpansionHoverObj_<_FadeOut>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(ExpansionHoverObj.<_FadeOut>d__11))]
	// RVA: 0x3D5C40 Offset: 0x3D5040 VA: 0x1803D5C40
	private IEnumerator<float> _FadeOut()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ExpansionHoverObj___FadeOut(ExpansionHoverObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e69 == '\0') {
			FUN_1802b54c0(&ExpansionHoverObj_<_FadeOut>d__11_TypeInfo);
			DAT_183441e69 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ExpansionHoverObj_<_FadeOut>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3D5C00 Offset: 0x3D5000 VA: 0x1803D5C00
	public void SetHover(bool isHover)
	{
		// Ghidra: void ExpansionHoverObj__SetHover(ExpansionHoverObj_o *this, bool isHover, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar1;

		__this_00 = this->Rend;
		if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if (!isHover) {
			UnityEngine_SpriteRenderer__set_sprite(__this_00,this->SprBorderNormal);
			return;
		}
		UnityEngine_SpriteRenderer__set_sprite(__this_00,this->SprBorderHover);
		return;
	}

	// RVA: 0x3D5D20 Offset: 0x3D5120 VA: 0x1803D5D20
	public void .ctor()
	{
		// Ghidra: void ExpansionHoverObj___ctor(ExpansionHoverObj_o *this, MethodInfo *method)
		this->_tgtColor.r = 1.0;
		this->_tgtColor.g = 1.0;
		this->_tgtColor.b = 1.0;
		this->_tgtColor.a = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExpansionHoverObj.<_FadeOut>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 502
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ExpansionHoverObj <>4__this; // 0x18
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

	// RVA: 0x3F21C0 Offset: 0x3F15C0 VA: 0x1803F21C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ExpansionHoverObj_<_FadeOut>d__11__MoveNext(ExpansionHoverObj___FadeOut_d__11_o *this, MethodInfo *method)
		int iVar1;
		ExpansionHoverObj_o *activeObj;
		TMPro_TextMeshPro_o *__this_00;
		UnityEngine_SpriteRenderer_o *__this_01;
		BaseGridMgr_o *pBVar2;
		SerializedObjectPool_T__o *__this_02;
		code *pcVar3;
		undefined uVar4;
		float fVar5;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183441e6a == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_183441e6a = '\x01';
		}
		iVar1 = this->__1__state;
		activeObj = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (0.15 <= fVar5 - this->_startTime_5__2) {
			pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
			if ((pBVar2 != (BaseGridMgr_o *)0x0) && (__this_02 = (SerializedObjectPool_T__o *)pBVar2->ExpansionHoverPool,__this_02 != (SerializedObjectPool_T__o *)0x0)) {
				SerializedObjectPool<object>__DisableObj(__this_02,(Il2CppObject *)activeObj,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<ExpansionHoverObj>_DisableObj__);
				return false;
			}
		}
		else {
			fVar5 = UnityEngine_Time__get_time();
			if (activeObj != (ExpansionHoverObj_o *)0x0) {
				fVar5 = (fVar5 - this->_startTime_5__2) / 0.15;
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				fVar5 = fVar5 * -1.0 + 1.0;
				activeObj->_tgtColor.a = fVar5;
				__this_00 = activeObj->TxtCost;
				if (__this_00 != (TMPro_TextMeshPro_o *)0x0) {
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,fVar5);
					__this_01 = activeObj->Rend;
					if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
						aUStack_28[0].r = activeObj->_tgtColor.r;
						aUStack_28[0].g = activeObj->_tgtColor.g;
						aUStack_28[0].b = activeObj->_tgtColor.b;
						aUStack_28[0].a = activeObj->_tgtColor.a;
						UnityEngine_SpriteRenderer__set_color(__this_01,aUStack_28);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x3F2340 Offset: 0x3F1740 VA: 0x1803F2340 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ExpansionHoverObj_<_FadeOut>d__11__System_Collections_IEnumerator_Reset(ExpansionHoverObj___FadeOut_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ExpansionHoverObj_<_FadeOut>d__11_System_Collections_IEnumerator_Reset__);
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
private sealed class ExpansionHoverObj.<_Run>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 503
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ExpansionHoverObj <>4__this; // 0x18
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

	// RVA: 0x3F3610 Offset: 0x3F2A10 VA: 0x1803F3610 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ExpansionHoverObj_<_Run>d__9__MoveNext(ExpansionHoverObj___Run_d__9_o *this, MethodInfo *method)
		int iVar1;
		ExpansionHoverObj_o *pEVar2;
		TMPro_TextMeshPro_o *pTVar3;
		UnityEngine_SpriteRenderer_o *pUVar4;
		code *pcVar5;
		undefined uVar6;
		float fVar7;
		UnityEngine_Color_o aUStack_28 [2];

		iVar1 = this->__1__state;
		pEVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar7;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar7 = UnityEngine_Time__get_time();
		if (0.35 <= fVar7 - this->_startTime_5__2) {
			if (pEVar2 != (ExpansionHoverObj_o *)0x0) {
				pEVar2->_tgtColor.a = 1.0;
				pTVar3 = pEVar2->TxtCost;
				if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,1.0);
					pUVar4 = pEVar2->Rend;
					if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
						aUStack_28[0].r = pEVar2->_tgtColor.r;
						aUStack_28[0].g = pEVar2->_tgtColor.g;
						aUStack_28[0].b = pEVar2->_tgtColor.b;
						aUStack_28[0].a = pEVar2->_tgtColor.a;
						UnityEngine_SpriteRenderer__set_color(pUVar4,aUStack_28);
						return false;
					}
				}
			}
		}
		else {
			fVar7 = UnityEngine_Time__get_time();
			if (pEVar2 != (ExpansionHoverObj_o *)0x0) {
				fVar7 = (fVar7 - this->_startTime_5__2) / 0.35;
				if (fVar7 < 0.0) {
					fVar7 = 0.0;
				}
				else if (1.0 < fVar7) {
					fVar7 = 1.0;
				}
				pEVar2->_tgtColor.a = fVar7 + 0.0;
				pTVar3 = pEVar2->TxtCost;
				if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,fVar7 + 0.0);
					pUVar4 = pEVar2->Rend;
					if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
						aUStack_28[0].r = pEVar2->_tgtColor.r;
						aUStack_28[0].g = pEVar2->_tgtColor.g;
						aUStack_28[0].b = pEVar2->_tgtColor.b;
						aUStack_28[0].a = pEVar2->_tgtColor.a;
						UnityEngine_SpriteRenderer__set_color(pUVar4,aUStack_28);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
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
	// RVA: 0x3F3770 Offset: 0x3F2B70 VA: 0x1803F3770 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ExpansionHoverObj_<_Run>d__9__System_Collections_IEnumerator_Reset(ExpansionHoverObj___Run_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ExpansionHoverObj_<_Run>d__9_System_Collections_IEnumerator_Reset__);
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
