// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CannonballObj（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CannonballObj : MonoBehaviour // TypeDefIndex: 262
{
	// Fields
	public CannonballType Type; // 0x20
	[NamedArray(typeof(CannonballType))]
	public Transform[] CannonballWrappers; // 0x28
	public BabyParticleEmitter PartEmitter; // 0x30
	public GameObject BallObj; // 0x38
	private CoroutineHandle _curAnim; // 0x40
	private const float kRiseTime = 0.75;
	private const float kFallTime = 0.5;

	// Methods

	// RVA: 0x6FE9C0 Offset: 0x6FDDC0 VA: 0x1806FE9C0
	public void Run(CannonballType type, Vector3 srcPos, Vector3 tgtPos, float previewLen, float radius, int dmg)
	{
		// Ghidra: void CannonballObj__Run(CannonballObj_o *this, int32_t type, UnityEngine_Vector3_o *srcPos, UnityEngine_Vector3_o *tgtPos, float previewLen, float radius, int32_t dmg, MethodInfo *method)
		float fVar1;
		float fVar2;
		UnityEngine_Transform_array *pUVar3;
		UnityEngine_Component_o *__this_00;
		code *pcVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_Transform_array *pUVar6;
		UnityEngine_GameObject_o *pUVar7;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar8;
		longlong lVar9;

		if (DAT_18344347b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344347b = '\x01';
		}
		pUVar6 = this->CannonballWrappers;
		this->Type = type;
		uVar8 = 0;
		if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
			lVar9 = 0x20;
			while (pUVar3 = this->CannonballWrappers, (int)uVar8 < *(int *)&pUVar6->max_length) {
				if (pUVar3 == (UnityEngine_Transform_array *)0x0) goto LAB_1806feb9f;
				if (*(uint *)&pUVar3->max_length <= uVar8) goto LAB_1806feba5;
				__this_00 = *(UnityEngine_Component_o **)((longlong)pUVar3->m_Items + lVar9 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject(__this_00),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806feb9f;
				UnityEngine_GameObject__SetActive(pUVar7,false);
				pUVar6 = this->CannonballWrappers;
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 8;
				if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto LAB_1806feb9f;
			}
			if (pUVar3 != (UnityEngine_Transform_array *)0x0) {
				uVar8 = this->Type;
				if (*(uint *)&pUVar3->max_length <= uVar8) {
	LAB_1806feba5:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if ((pUVar3->m_Items[(int)uVar8] != (UnityEngine_Transform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3->m_Items[(int)uVar8]), pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar7,true);
					if (DAT_18344347c == '\0') {
						FUN_1802b54c0(&CannonballObj_<_RunCannonball>d__8_TypeInfo);
						DAT_18344347c = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(CannonballObj_<_RunCannonball>d__8_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					fVar1 = tgtPos->z;
					fVar2 = srcPos->z;
					msg[3].klass = *(Il2CppClass **)&srcPos->fields;
					msg[2].klass = *(Il2CppClass **)&tgtPos->fields;
					*(float *)&msg[2].monitor = fVar1;
					*(float *)&msg[3].monitor = fVar2;
					*(float *)((longlong)&msg[3].monitor + 4) = previewLen;
					*(int32_t *)&msg[4].klass = dmg;
					*(float *)((longlong)&msg[2].monitor + 4) = radius;
					pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar7);
					MVar5 = MEC_Timing__RunCoroutine(coroutine);
					this->_curAnim._id = (int32_t)MVar5._id;
					return;
				}
			}
		}
	LAB_1806feb9f:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(CannonballObj.<_RunCannonball>d__8))]
	// RVA: 0x6FEBB0 Offset: 0x6FDFB0 VA: 0x1806FEBB0
	private IEnumerator<float> _RunCannonball(Vector3 srcPos, Vector3 tgtPos, float previewLen, float radius, int dmg)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * CannonballObj___RunCannonball(CannonballObj_o *this, UnityEngine_Vector3_o *srcPos, UnityEngine_Vector3_o *tgtPos, float previewLen, float radius, int32_t dmg, MethodInfo *method)
		float fVar1;
		float fVar2;
		Il2CppObject *msg;

		if (DAT_18344347c == '\0') {
			FUN_1802b54c0(&CannonballObj_<_RunCannonball>d__8_TypeInfo);
			DAT_18344347c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(CannonballObj_<_RunCannonball>d__8_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fVar1 = tgtPos->z;
		fVar2 = srcPos->z;
		msg[3].klass = *(Il2CppClass **)&srcPos->fields;
		msg[2].klass = *(Il2CppClass **)&tgtPos->fields;
		*(float *)&msg[2].monitor = fVar1;
		*(int32_t *)&msg[4].klass = dmg;
		*(float *)((longlong)&msg[3].monitor + 4) = previewLen;
		*(float *)((longlong)&msg[2].monitor + 4) = radius;
		*(float *)&msg[3].monitor = fVar2;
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
private sealed class CannonballObj.<_RunCannonball>d__8 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 261
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public CannonballObj <>4__this; // 0x18
	public Vector3 tgtPos; // 0x20
	public float radius; // 0x2C
	public Vector3 srcPos; // 0x30
	public float previewLen; // 0x3C
	public int dmg; // 0x40
	private RangeViz <rViz>5__2; // 0x48
	private Vector3 <risePos>5__3; // 0x50
	private float <startTime>5__4; // 0x5C
	private float <hitTime>5__5; // 0x60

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

	// RVA: 0x70EB90 Offset: 0x70DF90 VA: 0x18070EB90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool CannonballObj_<_RunCannonball>d__8__MoveNext(CannonballObj___RunCannonball_d__8_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		int iVar5;
		uint uVar6;
		CannonballObj_o *__this_00;
		CamMgr_o *__this_01;
		BabyParticleEmitter_o *pBVar7;
		TimeMgr_o *pTVar8;
		CharBattleInst_o *__this_02;
		LevelMgr_o *__this_03;
		UnityEngine_Transform_array *pUVar9;
		BattleSaveData_o *pBVar10;
		UnityEngine_GameObject_o *pUVar11;
		FXMgr_o *pFVar12;
		Il2CppMethodPointer pIVar13;
		AudioMgr_o *pAVar14;
		SerializedObjectPool_RadialVFX__array *pSVar15;
		Player_o *pPVar16;
		SerializedObjectPool_T__o *pSVar17;
		code *pcVar18;
		System_String_o *evName;
		undefined8 uVar19;
		undefined uVar20;
		int32_t iVar21;
		RangeViz_o *pRVar22;
		UnityEngine_Transform_o *pUVar23;
		PartSys_o *pPVar24;
		RadialVFX_o *__this_04;
		UnityEngine_Vector3_o *pUVar25;
		UnityEngine_Transform_o *p;
		float fVar26;
		float fVar27;
		float fVar28;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_18344347d == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10004/*"event:/enemy/spike_cannon_explode"*/);
			FUN_1802b54c0(&StringLiteral_9829/*"event:/enemy/cannon_explode"*/);
			FUN_1802b54c0(&StringLiteral_9836/*"event:/enemy/cannon_explode_big"*/);
			FUN_1802b54c0(&StringLiteral_9990/*"event:/enemy/smokebomb_explode"*/);
			DAT_18344347d = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			uVar19 = aUStack_68[0]._0_8_;
			if ((__this_00 == (CannonballObj_o *)0x0) || (pUVar11 = __this_00->BallObj, pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18070f710;
			UnityEngine_GameObject__SetActive(pUVar11,true);
			fVar28 = this->radius;
			pFVar12 = FXMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_68[0]._0_8_;
			if (pFVar12 == (FXMgr_o *)0x0) goto LAB_18070f710;
			uVar2._0_4_ = this->tgtPos.x;
			uVar2._4_4_ = this->tgtPos.y;
			fVar26 = this->tgtPos.z;
			if (DAT_1834434f1 == '\0') {
				FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_Get__);
				DAT_1834434f1 = '\x01';
			}
			pSVar17 = (SerializedObjectPool_T__o *)pFVar12->RangeVizPool;
			uVar19 = aUStack_68[0]._0_8_;
			if ((pSVar17 == (SerializedObjectPool_T__o *)0x0) || (pRVar22 = (RangeViz_o *)SerializedObjectPool<object>__Get(pSVar17,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RangeViz>_Get__),uVar19 = aUStack_68[0]._0_8_, pRVar22 == (RangeViz_o *)0x0)) goto LAB_18070f710;
			UStack_78._0_8_ = uVar2;
			UStack_78.z = fVar26;
			RangeViz__InitDangerMarker(pRVar22,&UStack_78,fVar28);
			this->_rViz_5__2 = pRVar22;
			thunk_FUN_180331db0(&this->_rViz_5__2);
			fVar28 = this->srcPos.z;
			fVar26 = this->srcPos.y;
			this->_risePos_5__3.x = this->srcPos.x;
			this->_risePos_5__3.y = fVar26;
			this->_risePos_5__3.z = fVar28;
			__this_01 = CamMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_68[0]._0_8_;
			if ((__this_01 == (CamMgr_o *)0x0) || (pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),uVar19 = aUStack_68[0]._0_8_, pUVar23 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070f710;
			pUVar25 = UnityEngine_Transform__get_position(aUStack_68,pUVar23);
			this->_risePos_5__3.z = pUVar25->z - 2.0;
			pTVar8 = TimeMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_68[0]._0_8_;
			if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_18070f710;
			this->_startTime_5__4 = pTVar8->_gameTime;
			if ((__this_00->Type == 3) || (__this_00->Type == 4)) {
				pUVar9 = __this_00->CannonballWrappers;
				if (pUVar9 == (UnityEngine_Transform_array *)0x0) goto LAB_18070f710;
				uVar6 = __this_00->Type;
				if (*(uint *)&pUVar9->max_length <= uVar6) goto LAB_18070f716;
				if ((pUVar9->m_Items[(int)uVar6] == (UnityEngine_Transform_o *)0x0) || (pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar9->m_Items[(int)uVar6]), uVar19 = aUStack_68[0]._0_8_,pUVar23 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070f710;
				UStack_78.x = -90.0;
				UStack_78.y = 0.0;
				UStack_78.z = 0.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar23,&UStack_78);
				pUVar11 = __this_00->BallObj;
				uVar19 = aUStack_68[0]._0_8_;
				if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) || (pUVar23 = UnityEngine_GameObject__get_transform(pUVar11),uVar19 = aUStack_68[0]._0_8_, pUVar23 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070f710;
				UStack_78.z = this->srcPos.z;
				UStack_78.x = this->srcPos.x;
				UStack_78.y = this->srcPos.y;
				UnityEngine_Transform__set_position(pUVar23,&UStack_78);
				pBVar7 = __this_00->PartEmitter;
				uVar19 = aUStack_68[0]._0_8_;
				if (pBVar7 == (BabyParticleEmitter_o *)0x0) goto LAB_18070f710;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pBVar7,true);
				pBVar7 = __this_00->PartEmitter;
				uVar19 = aUStack_68[0]._0_8_;
				if (pBVar7 == (BabyParticleEmitter_o *)0x0) goto LAB_18070f710;
				BabyParticleEmitter__Start__ICF2(pBVar7);
			}
			else {
				pBVar7 = __this_00->PartEmitter;
				if (pBVar7 == (BabyParticleEmitter_o *)0x0) goto LAB_18070f710;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pBVar7,false);
			}
	LAB_18070eef9:
			pTVar8 = TimeMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_68[0]._0_8_;
			if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_18070f710;
			if (pTVar8->_gameTime - this->_startTime_5__4 < 0.75) {
				fVar28 = (pTVar8->_gameTime - this->_startTime_5__4) / 0.75;
				if ((__this_00 != (CannonballObj_o *)0x0) && (pUVar11 = __this_00->BallObj, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
					pUVar23 = UnityEngine_GameObject__get_transform(pUVar11);
					UStack_78.x = this->_risePos_5__3.x;
					UStack_78.y = this->_risePos_5__3.y;
					uVar19._0_4_ = this->srcPos.x;
					uVar19._4_4_ = this->srcPos.y;
					if (fVar28 < 0.0) {
						fVar28 = 0.0;
					}
					else if (1.0 < fVar28) {
						fVar28 = 1.0;
					}
					aUStack_68[0].x = (float)uVar19;
					aUStack_68[0].y = SUB84(uVar19,4);
					aUStack_68[0].x = (UStack_78.x - aUStack_68[0].x) * fVar28 + aUStack_68[0].x;
					if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
						aUStack_68[0].y = (UStack_78.y - aUStack_68[0].y) * fVar28 + aUStack_68[0].y;
						aUStack_68[0].z = (this->_risePos_5__3.z - this->srcPos.z) * fVar28 + this->srcPos.z;
						UnityEngine_Transform__set_position(pUVar23,aUStack_68);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
				goto LAB_18070f710;
			}
			__this_02 = CharBattleInst_TypeInfo->static_fields->I;
			if (__this_02 == (CharBattleInst_o *)0x0) goto LAB_18070f710;
			iVar21 = CharBattleInst__GetTimeMode(__this_02);
			if (iVar21 == 1) {
				fVar28 = this->previewLen;
				__this_03 = LevelMgr_TypeInfo->static_fields->I;
				uVar19 = aUStack_68[0]._0_8_;
				if (__this_03 == (LevelMgr_o *)0x0) goto LAB_18070f710;
				fVar26 = LevelMgr__GetTurnLen(__this_03);
				this->previewLen = fVar26 + fVar28;
			}
			pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
			uVar19 = aUStack_68[0]._0_8_;
			if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18070f710;
			this->_hitTime_5__5 = (pBVar10->ElapsedTime + this->previewLen) - 0.5;
	LAB_18070f0c9:
			pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
			uVar19 = aUStack_68[0]._0_8_;
			if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18070f710;
			fVar28 = this->_hitTime_5__5;
			pfVar1 = &pBVar10->ElapsedTime;
			if (*pfVar1 <= fVar28 && fVar28 != *pfVar1) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18070f710;
			this->_startTime_5__4 = pBVar10->ElapsedTime;
			this->_risePos_5__3.x = this->tgtPos.x;
			this->_risePos_5__3.y = this->tgtPos.y;
			if (__this_00 == (CannonballObj_o *)0x0) goto LAB_18070f710;
			if ((__this_00->Type == 3) || (__this_00->Type == 4)) {
				pUVar9 = __this_00->CannonballWrappers;
				if (pUVar9 == (UnityEngine_Transform_array *)0x0) goto LAB_18070f710;
				uVar6 = __this_00->Type;
				if (*(uint *)&pUVar9->max_length <= uVar6) goto LAB_18070f716;
				if ((pUVar9->m_Items[(int)uVar6] == (UnityEngine_Transform_o *)0x0) || (pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar9->m_Items[(int)uVar6]), uVar19 = aUStack_68[0]._0_8_,pUVar23 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070f710;
				aUStack_68[0].x = 90.0;
				aUStack_68[0].y = 0.0;
				aUStack_68[0].z = 0.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar23,aUStack_68);
			}
		}
		else {
			if (iVar5 == 1) {
				this->__1__state = -1;
				goto LAB_18070eef9;
			}
			if (iVar5 == 2) {
				this->__1__state = -1;
				goto LAB_18070f0c9;
			}
			if (iVar5 != 3) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
		uVar19 = aUStack_68[0]._0_8_;
		if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18070f710;
		if (pBVar10->ElapsedTime - this->_startTime_5__4 < 0.5) {
			fVar28 = pBVar10->ElapsedTime - this->_startTime_5__4;
			fVar28 = fVar28 + fVar28;
			if ((__this_00 != (CannonballObj_o *)0x0) && (pUVar11 = __this_00->BallObj, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
				pUVar23 = UnityEngine_GameObject__get_transform(pUVar11);
				uVar19._0_4_ = this->tgtPos.x;
				uVar19._4_4_ = this->tgtPos.y;
				UStack_78.x = this->_risePos_5__3.x;
				UStack_78.y = this->_risePos_5__3.y;
				if (fVar28 < 0.0) {
					fVar28 = 0.0;
				}
				else if (1.0 < fVar28) {
					fVar28 = 1.0;
				}
				aUStack_68[0].x = (float)uVar19;
				aUStack_68[0].y = SUB84(uVar19,4);
				aUStack_68[0].x = (aUStack_68[0].x - UStack_78.x) * fVar28 + UStack_78.x;
				if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
					aUStack_68[0].y = (aUStack_68[0].y - UStack_78.y) * fVar28 + UStack_78.y;
					aUStack_68[0].z = (this->tgtPos.z - this->_risePos_5__3.z) * fVar28 + this->_risePos_5__3.z;
					UnityEngine_Transform__set_position(pUVar23,aUStack_68);
					this->__1__state = 3;
					this->__2__current = 0.0;
					return true;
				}
			}
			goto LAB_18070f710;
		}
		pRVar22 = this->_rViz_5__2;
		if (pRVar22 == (RangeViz_o *)0x0) goto LAB_18070f710;
		RangeViz__FadeOutAndRemove(pRVar22);
		this->tgtPos.z = -0.05;
		uVar19 = aUStack_68[0]._0_8_;
		if (__this_00 == (CannonballObj_o *)0x0) goto LAB_18070f710;
		if ((__this_00->Type == 0) || (__this_00->Type == 1)) {
			pFVar12 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar12 == (FXMgr_o *)0x0) goto LAB_18070f710;
			aUStack_68[0].x = this->tgtPos.x;
			aUStack_68[0].y = this->tgtPos.y;
			aUStack_68[0].z = this->tgtPos.z;
			pPVar24 = FXMgr__CreatePartSys(pFVar12,0x1e,aUStack_68);
			uVar19 = aUStack_68[0]._0_8_;
			if (pPVar24 == (PartSys_o *)0x0) goto LAB_18070f710;
			pPVar24->SetScale((ulonglong)(uint)(this->radius * 1.5)) /*virtual slot 13*/;
			if (1.5 < this->radius) {
				pAVar14 = AudioMgr_TypeInfo->static_fields->I;
				evName = "event:/enemy/cannon_explode_big";
			}
			else {
				pAVar14 = AudioMgr_TypeInfo->static_fields->I;
				evName = "event:/enemy/cannon_explode";
			}
	joined_r0x00018070f58b:
			uVar19 = aUStack_68[0]._0_8_;
			if (pAVar14 == (AudioMgr_o *)0x0) goto LAB_18070f710;
			aUStack_68[0].x = this->tgtPos.x;
			aUStack_68[0].y = this->tgtPos.y;
			aUStack_68[0].z = this->tgtPos.z;
			AudioMgr__PlayEvent(pAVar14,evName,aUStack_68);
		}
		else if (__this_00->Type == 2) {
			aUStack_68[0].x = this->tgtPos.x;
			aUStack_68[0].y = this->tgtPos.y;
			fVar28 = this->tgtPos.z;
			pFVar12 = FXMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_68[0]._0_8_;
			if (pFVar12 == (FXMgr_o *)0x0) goto LAB_18070f710;
			if (DAT_183443501 == '\0') {
				FUN_1802b54c0(&LevelMgr_TypeInfo);
				FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
				DAT_183443501 = '\x01';
			}
			pSVar15 = pFVar12->RadialVFXPool;
			uVar19 = aUStack_68[0]._0_8_;
			if (pSVar15 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070f710;
			if (*(uint *)&pSVar15->max_length < 0xf) {
	LAB_18070f716:
				FUN_1802b5700();
				pcVar18 = (code *)swi(3);
				uVar20 = (*pcVar18)();
				return (bool)uVar20;
			}
			if ((((SerializedObjectPool_T__o *)pSVar15->m_Items[0xe] == (SerializedObjectPool_T__o *)0x0) || (__this_04 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar15->m_Items[0xe],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),uVar19 = aUStack_68[0]._0_8_, __this_04 == (RadialVFX_o *)0x0)) || (pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04),uVar19 = aUStack_68[0]._0_8_, pUVar23 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070f710;
			aUStack_68[0].z = fVar28;
			UnityEngine_Transform__set_position(pUVar23,aUStack_68);
			RadialVFX__Init(__this_04,3.0,0);
			pAVar14 = AudioMgr_TypeInfo->static_fields->I;
			pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar19 = aUStack_68[0]._0_8_;
			if (pAVar14 == (AudioMgr_o *)0x0) goto LAB_18070f710;
			AudioMgr__PlayEvent(pAVar14,"event:/enemy/smokebomb_explode",pUVar23,1.0);
		}
		else if ((__this_00->Type == 3) || (__this_00->Type == 4)) {
			pFVar12 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar12 == (FXMgr_o *)0x0) goto LAB_18070f710;
			aUStack_68[0].x = this->tgtPos.x;
			aUStack_68[0].y = this->tgtPos.y;
			aUStack_68[0].z = this->tgtPos.z;
			pPVar24 = FXMgr__CreatePartSys(pFVar12,0x40,aUStack_68);
			uVar19 = aUStack_68[0]._0_8_;
			if (pPVar24 == (PartSys_o *)0x0) goto LAB_18070f710;
			pIVar13 = (pPVar24->klass->vtable)._13_SetScale.methodPtr;
			(*pIVar13)(pPVar24,pIVar13,(pPVar24->klass->vtable)._13_SetScale.method);
			pAVar14 = AudioMgr_TypeInfo->static_fields->I;
			evName = "event:/enemy/spike_cannon_explode";
			goto joined_r0x00018070f58b;
		}
		pPVar16 = Player_TypeInfo->static_fields->I;
		uVar19 = aUStack_68[0]._0_8_;
		if ((pPVar16 != (Player_o *)0x0) && (pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar16),uVar19 = aUStack_68[0]._0_8_, pUVar23 != (UnityEngine_Transform_o *)0x0)) {
			pUVar25 = UnityEngine_Transform__get_position(aUStack_68,pUVar23);
			uVar3._0_4_ = this->tgtPos.x;
			uVar3._4_4_ = this->tgtPos.y;
			uVar4._0_4_ = pUVar25->x;
			uVar4._4_4_ = pUVar25->y;
			fVar26 = (float)uVar4 - (float)uVar3;
			fVar27 = pUVar25->y - (float)((ulonglong)uVar3 >> 0x20);
			fVar28 = pUVar25->z - this->tgtPos.z;
			if (fVar27 * fVar27 + fVar26 * fVar26 + fVar28 * fVar28 <= this->radius) {
				pPVar16 = Player_TypeInfo->static_fields->I;
				uVar19 = aUStack_68[0]._0_8_;
				if (pPVar16 == (Player_o *)0x0) goto LAB_18070f710;
				Player__Damage(pPVar16,(float)this->dmg,2);
			}
			pFVar12 = FXMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_68[0]._0_8_;
			if (pFVar12 != (FXMgr_o *)0x0) {
				if (DAT_1834434f7 == '\0') {
					FUN_1802b54c0(&Method_SerializedObjectPool<CannonballObj>_DisableObj__);
					DAT_1834434f7 = '\x01';
				}
				pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar12);
				uVar19 = aUStack_68[0]._0_8_;
				if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
					UnityEngine_Transform__SetParent__ICF2(pUVar23,p);
					pSVar17 = (SerializedObjectPool_T__o *)pFVar12->CannonballPool;
					uVar19 = aUStack_68[0]._0_8_;
					if (pSVar17 != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableObj(pSVar17,(Il2CppObject *)__this_00,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<CannonballObj>_DisableObj__);
						return false;
					}
				}
			}
		}
	LAB_18070f710:
		aUStack_68[0]._0_8_ = uVar19;
		FUN_1802b5710();
		pcVar18 = (code *)swi(3);
		uVar20 = (*pcVar18)();
		return (bool)uVar20;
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
	// RVA: 0x70F720 Offset: 0x70EB20 VA: 0x18070F720 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void CannonballObj_<_RunCannonball>d__8__System_Collections_IEnumerator_Reset(CannonballObj___RunCannonball_d__8_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_CannonballObj_<_RunCannonball>d__8_System_Collections_IEnumerator_Reset__);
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
