// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DamageNumber（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class DamageNumber : FastPooledObject // TypeDefIndex: 273
{
	// Fields
	public TextMeshPro Txt; // 0x28
	public Localize Loc; // 0x30
	public LocalizationParamsManager Params; // 0x38
	private CoroutineHandle _curAnim; // 0x40

	// Methods

	// RVA: 0x703450 Offset: 0x702850 VA: 0x180703450
	public void Run(Vector3 pos, string str, Color c, bool isPrelocalized, float len)
	{
		// Ghidra: void DamageNumber__Run(DamageNumber_o *this, UnityEngine_Vector3_o *pos, System_String_o *str, UnityEngine_Color_o *c, bool isPrelocalized, float len, MethodInfo *method)
		float fVar1;
		I2_Loc_Localize_o *pIVar2;
		TMPro_TextMeshPro_o *pTVar3;
		code *pcVar4;
		MEC_CoroutineHandle_o MVar5;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344349f == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344349f = '\x01';
		}
		pIVar2 = this->Loc;
		if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pIVar2,!isPrelocalized);
			if (isPrelocalized) {
				pTVar3 = this->Txt;
				if (pTVar3 == (TMPro_TextMeshPro_o *)0x0) goto LAB_180703602;
				(*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,str);
			}
			else {
				pIVar2 = this->Loc;
				if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_180703602;
				I2_Loc_Localize__SetTerm__ICF2(pIVar2,str);
			}
			pTVar3 = this->Txt;
			if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
				TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar3,4.0);
				pTVar3 = this->Txt;
				if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
					(*(pTVar3->klass->vtable)._23_set_color.methodPtr)();
					if (DAT_1834434a0 == '\0') {
						FUN_1802b54c0(&DamageNumber_<_Run>d__5_TypeInfo);
						DAT_1834434a0 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(DamageNumber_<_Run>d__5_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[2].monitor = this;
					thunk_FUN_180331db0(&msg[2].monitor);
					fVar1 = pos->z;
					*(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
					*(float *)((longlong)&msg[2].klass + 4) = fVar1;
					*(float *)&msg[3].klass = len;
					*(undefined *)&msg[1].monitor = 0;
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar5 = MEC_Timing__RunCoroutine(coroutine);
					this->_curAnim._id = (int32_t)MVar5._id;
					return;
				}
			}
		}
	LAB_180703602:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(DamageNumber.<_Run>d__5))]
	// RVA: 0x703610 Offset: 0x702A10 VA: 0x180703610
	private IEnumerator<float> _Run(Vector3 pos, bool randomizePos, float fadeOutLen = 0.75)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * DamageNumber___Run(DamageNumber_o *this, UnityEngine_Vector3_o *pos, bool randomizePos, float fadeOutLen, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_1834434a0 == '\0') {
			FUN_1802b54c0(&DamageNumber_<_Run>d__5_TypeInfo);
			DAT_1834434a0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(DamageNumber_<_Run>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		fVar1 = pos->z;
		*(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
		*(float *)&msg[3].klass = fadeOutLen;
		*(bool *)&msg[1].monitor = randomizePos;
		*(float *)((longlong)&msg[2].klass + 4) = fVar1;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x703400 Offset: 0x702800 VA: 0x180703400
	public void CancelCurAnim()
	{
		// Ghidra: void DamageNumber__CancelCurAnim(DamageNumber_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_1834434a1 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434a1 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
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
private sealed class DamageNumber.<_Run>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 272
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public bool randomizePos; // 0x18
	public Vector3 pos; // 0x1C
	public DamageNumber <>4__this; // 0x28
	public float fadeOutLen; // 0x30
	private float <startTime>5__2; // 0x34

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

	// RVA: 0x711D90 Offset: 0x711190 VA: 0x180711D90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool DamageNumber_<_Run>d__5__MoveNext(DamageNumber___Run_d__5_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		DamageNumber_o *__this_00;
		CamMgr_o *pCVar5;
		UnityEngine_Camera_o *__this_01;
		TimeMgr_o *pTVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *pUVar8;
		UnityEngine_Vector3_StaticFields *pUVar9;
		TMPro_TextMeshPro_o *__this_02;
		FXMgr_o *pFVar10;
		FastPool_T__o *__this_03;
		code *pcVar11;
		undefined8 uVar12;
		bool bVar13;
		undefined uVar14;
		UnityEngine_Vector3_o *pUVar15;
		UnityEngine_Transform_o *__this_04;
		UnityEngine_Quaternion_o *pUVar16;
		UnityEngine_Transform_o *pUVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		undefined8 uVar22;
		undefined8 uVar23;
		undefined8 uVar24;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Quaternion_o aUStack_38 [3];

		if (DAT_1834434a2 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834434a2 = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if (this->randomizePos != false) {
				fVar18 = this->pos.x;
				fVar19 = UnityEngine_Random__Range(-0.5,0.5);
				this->pos.x = fVar19 + fVar18;
				fVar18 = this->pos.y;
				fVar19 = UnityEngine_Random__Range(-0.25,0.25);
				this->pos.y = fVar19 + fVar18;
			}
			UStack_48.x = this->pos.x;
			UStack_48.y = this->pos.y;
			fVar18 = this->pos.z;
			pCVar5 = CamMgr_TypeInfo->static_fields->I;
			if ((pCVar5 == (CamMgr_o *)0x0) || (__this_01 = pCVar5->Cam, __this_01 == (UnityEngine_Camera_o *)0x0)) goto LAB_1807123bb;
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
			pUVar15 = UnityEngine_Transform__get_forward((UnityEngine_Vector3_o *)aUStack_38,pUVar17);
			uVar1._0_4_ = pUVar15->x;
			uVar1._4_4_ = pUVar15->y;
			fVar19 = pUVar15->z;
			uVar12 = CONCAT44(UStack_48.y - SUB84(uVar1,4),UStack_48.x - (float)uVar1);
			this->pos.x = (float)(int)uVar12;
			this->pos.y = (float)(int)((ulonglong)uVar12 >> 0x20);
			this->pos.z = fVar18 - fVar19;
			UStack_48._0_8_ = uVar1;
			if (__this_00 == (DamageNumber_o *)0x0) goto LAB_1807123bb;
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			pCVar5 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar5 == (CamMgr_o *)0x0) goto LAB_1807123bb;
			__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar5);
			if (__this_04 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
			pUVar16 = UnityEngine_Transform__get_localRotation(aUStack_38,__this_04);
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
			aUStack_38[0].x = pUVar16->x;
			aUStack_38[0].y = pUVar16->y;
			aUStack_38[0].z = pUVar16->z;
			aUStack_38[0].w = pUVar16->w;
			UnityEngine_Transform__set_localRotation(pUVar17,aUStack_38);
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1807123bb;
			this->_startTime_5__2 = pTVar6->_gameTime;
	LAB_180711f9f:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1807123bb;
			if (0.0625 <= pTVar6->_gameTime - this->_startTime_5__2) {
				if (__this_00 == (DamageNumber_o *)0x0) goto LAB_1807123bb;
				pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
				UStack_48.x = (pUVar9->oneVector).x;
				UStack_48.y = (pUVar9->oneVector).y;
				UStack_48.z = (pUVar9->oneVector).z;
				UnityEngine_Transform__set_localScale(pUVar17,&UStack_48);
				pTVar6 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1807123bb;
				this->_startTime_5__2 = pTVar6->_gameTime;
				goto LAB_1807121ff;
			}
			pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar7 == (AnimCurveMgr_o *)0x0) goto LAB_1807123bb;
			pUVar8 = pAVar7->CrvPopIn;
			if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1807123bb;
			fVar18 = UnityEngine_AnimationCurve__Evaluate(pUVar8,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2) * 16.0);
			if (__this_00 == (DamageNumber_o *)0x0) goto LAB_1807123bb;
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			UStack_48.x = this->pos.x;
			UStack_48.y = this->pos.y;
			fVar19 = this->pos.z;
			if (DAT_183441fc1 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441fc1 = '\x01';
			}
			pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar12._0_4_ = (pUVar9->upVector).x;
			uVar12._4_4_ = (pUVar9->upVector).y;
			uVar22._0_4_ = (float)uVar12 * 0.25 * fVar18 + UStack_48.x;
			fVar20 = (pUVar9->upVector).y * 0.25 * fVar18 + UStack_48.y;
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
			uVar22._4_4_ = fVar20;
			UStack_48._0_8_ = uVar22;
			UStack_48.z = (pUVar9->upVector).z * 0.25 * fVar18 + fVar19;
			UnityEngine_Transform__set_position(pUVar17,&UStack_48);
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar2._0_4_ = (pUVar9->oneVector).x;
			uVar2._4_4_ = (pUVar9->oneVector).y;
			uVar23._0_4_ = (float)uVar2 * fVar18;
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
			uVar23._4_4_ = (pUVar9->oneVector).y * fVar18;
			UStack_48._0_8_ = uVar23;
			UStack_48.z = (pUVar9->oneVector).z * fVar18;
			UnityEngine_Transform__set_localScale(pUVar17,&UStack_48);
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_18071214f:
			bVar13 = true;
		}
		else {
			if (iVar4 == 1) {
				this->__1__state = -1;
				goto LAB_180711f9f;
			}
			if (iVar4 == 2) {
				this->__1__state = -1;
	LAB_1807121ff:
				pTVar6 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1807123bb;
				fVar18 = this->fadeOutLen;
				if (pTVar6->_gameTime - this->_startTime_5__2 < fVar18) {
					pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
					if (pAVar7 == (AnimCurveMgr_o *)0x0) {
	LAB_1807123bb:
						FUN_1802b5710();
						pcVar11 = (code *)swi(3);
						uVar14 = (*pcVar11)();
						return (bool)uVar14;
					}
					pUVar8 = pAVar7->CrvEaseOut;
					if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1807123bb;
					fVar18 = UnityEngine_AnimationCurve__Evaluate(pUVar8,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2) / fVar18);
					if (__this_00 == (DamageNumber_o *)0x0) goto LAB_1807123bb;
					pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					UStack_48.x = this->pos.x;
					UStack_48.y = this->pos.y;
					fVar19 = this->pos.z;
					if (DAT_183441fc1 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441fc1 = '\x01';
					}
					pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
					fVar20 = fVar18 * 0.125 + 0.25;
					uVar3._0_4_ = (pUVar9->upVector).x;
					uVar3._4_4_ = (pUVar9->upVector).y;
					uVar24._0_4_ = (float)uVar3 * fVar20 + UStack_48.x;
					fVar21 = (pUVar9->upVector).y * fVar20 + UStack_48.y;
					if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
					uVar24._4_4_ = fVar21;
					UStack_48._0_8_ = uVar24;
					UStack_48.z = (pUVar9->upVector).z * fVar20 + fVar19;
					UnityEngine_Transform__set_position(pUVar17,&UStack_48);
					__this_02 = __this_00->Txt;
					if (__this_02 == (TMPro_TextMeshPro_o *)0x0) goto LAB_1807123bb;
					fVar19 = 4.0 - fVar18 * 4.0;
					fVar18 = 1.0;
					if (fVar19 <= 1.0) {
						fVar18 = fVar19;
					}
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_02,fVar18);
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_18071214f;
				}
				pFVar10 = FXMgr_TypeInfo->static_fields->I;
				if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1807123bb;
				if (DAT_1834434e5 == '\0') {
					FUN_1802b54c0(&Method_FastPool<DamageNumber>_DisableObj__);
					DAT_1834434e5 = '\x01';
				}
				__this_03 = (FastPool_T__o *)pFVar10->DamageNumberPool;
				if (__this_03 == (FastPool_T__o *)0x0) goto LAB_1807123bb;
				FastPool<object>__DisableObj(__this_03,(Il2CppObject *)__this_00,(MethodInfo_1223AF0 *)Method_FastPool<DamageNumber>_DisableObj__);
			}
			bVar13 = false;
		}
		return bVar13;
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
	// RVA: 0x7123D0 Offset: 0x7117D0 VA: 0x1807123D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void DamageNumber_<_Run>d__5__System_Collections_IEnumerator_Reset(DamageNumber___Run_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_DamageNumber_<_Run>d__5_System_Collections_IEnumerator_Reset__);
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
