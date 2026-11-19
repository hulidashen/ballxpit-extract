// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EnemyLaserObj（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EnemyLaserObj : MonoBehaviour // TypeDefIndex: 281
{
	// Fields
	public LaserWarnFX DangerViz; // 0x20
	public PartSys LoadParticles; // 0x28
	public LineFXType LaserType; // 0x30
	public float Length; // 0x34
	public float Width; // 0x38
	public Vector3 AimDir; // 0x3C
	private GridPieceObj _shooter; // 0x48
	private Transform _shootXfm; // 0x50
	public int Dmg; // 0x58
	private CoroutineHandle _curAnim; // 0x5C

	// Methods

	// RVA: 0x704120 Offset: 0x703520 VA: 0x180704120
	public void RefreshPlacement()
	{
		// Ghidra: void EnemyLaserObj__RefreshPlacement(EnemyLaserObj_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		float fVar6;
		LaserWarnFX_o *pLVar7;
		PartSys_o *pPVar8;
		code *pcVar9;
		bool bVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Transform_o *__this_00;
		float fVar13;
		float fVar15;
		undefined8 uVar14;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_1834434ad == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434ad = '\x01';
		}
		pUVar12 = this->_shootXfm;
		if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
			pUVar11 = UnityEngine_Transform__get_position(&UStack_68,pUVar12);
			uVar4._0_4_ = this->AimDir.x;
			uVar4._4_4_ = this->AimDir.y;
			fVar1 = this->Length;
			aUStack_58[0].x = pUVar11->x;
			aUStack_58[0].y = pUVar11->y;
			fVar2 = this->AimDir.z;
			fVar13 = (float)aUStack_58[0]._0_8_;
			fVar15 = SUB84(aUStack_58[0]._0_8_,4);
			fVar3 = pUVar11->z;
			pUVar12 = this->_shootXfm;
			if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
				pUVar11 = UnityEngine_Transform__get_position(aUStack_58,pUVar12);
				uVar5._0_4_ = pUVar11->x;
				uVar5._4_4_ = pUVar11->y;
				fVar6 = pUVar11->z;
				pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				uVar14._0_4_ = ((float)uVar5 + fVar1 * (float)uVar4 + fVar13) * 0.5;
				aUStack_58[0]._0_8_ = uVar5;
				if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
					uVar14._4_4_ = (SUB84(uVar5,4) + fVar1 * (float)((ulonglong)uVar4 >> 0x20) + fVar15) * 0.5;
					UStack_68._0_8_ = uVar14;
					UStack_68.z = (fVar6 + fVar1 * fVar2 + fVar3) * 0.5;
					UnityEngine_Transform__set_position(pUVar12,&UStack_68);
					pLVar7 = this->DangerViz;
					bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar7,(UnityEngine_Object_o *)0x0);
					if (bVar10) {
						pLVar7 = this->DangerViz;
						if (pLVar7 == (LaserWarnFX_o *)0x0) goto LAB_180704339;
						LaserWarnFX__RefreshPlacement(pLVar7,this);
					}
					pPVar8 = this->LoadParticles;
					bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar8,(UnityEngine_Object_o *)0x0);
					if (!bVar10) {
						return;
					}
					pPVar8 = this->LoadParticles;
					if (pPVar8 != (PartSys_o *)0x0) {
						__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8);
						pUVar12 = this->_shootXfm;
						if ((pUVar12 != (UnityEngine_Transform_o *)0x0) && (pUVar11 = UnityEngine_Transform__get_position(aUStack_58,pUVar12),__this_00 != (UnityEngine_Transform_o *)0x0)) {
							UStack_68.x = pUVar11->x;
							UStack_68.y = pUVar11->y;
							UStack_68.z = pUVar11->z;
							UnityEngine_Transform__set_position(__this_00,&UStack_68);
							return;
						}
					}
				}
			}
		}
	LAB_180704339:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x704340 Offset: 0x703740 VA: 0x180704340
	public void SetAimDir(Vector3 aimDir)
	{
		// Ghidra: void EnemyLaserObj__SetAimDir(EnemyLaserObj_o *this, UnityEngine_Vector3_o *aimDir, MethodInfo *method)
		UnityEngine_Vector2_Fields from;
		code *pcVar1;
		float fVar2;
		UnityEngine_Transform_o *__this_00;
		float fVar3;
		UnityEngine_Vector2_Fields UStack_48;
		float fStack_40;

		fVar2 = aimDir->y;
		fVar3 = aimDir->z;
		this->AimDir.x = aimDir->x;
		this->AimDir.y = fVar2;
		this->AimDir.z = fVar3;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		from.x = this->AimDir.x;
		from.y = this->AimDir.y;
		fStack_40 = this->AimDir.z;
		UStack_48 = from;
		if (DAT_183441d84 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d84 = '\x01';
		}
		fVar3 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)from,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_48.x = 0.0;
			UStack_48.y = 0.0;
			fStack_40 = (float)((uint)fVar3 ^ 0x80000000);
			UnityEngine_Transform__set_localEulerAngles(__this_00,(UnityEngine_Vector3_o *)&UStack_48);
			EnemyLaserObj__RefreshPlacement(this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x703EB0 Offset: 0x7032B0 VA: 0x180703EB0
	public void Init(LineFXType laserType, GridPieceObj shooter, Transform startXfm, Vector3 aimDir, float previewLen, float width, int dmg)
	{
		// Ghidra: void EnemyLaserObj__Init(EnemyLaserObj_o *this, int32_t laserType, GridPieceObj_o *shooter, UnityEngine_Transform_o *startXfm, UnityEngine_Vector3_o *aimDir, float previewLen, float width, int32_t dmg, MethodInfo *method)
		UnityEngine_Vector2_Fields from;
		float fVar1;
		CamMgr_o *pCVar2;
		code *pcVar3;
		float fVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_Transform_o *__this_00;
		Il2CppObject *msg;
		float fVar6;
		float fVar7;
		UnityEngine_Vector2_Fields UStack_48;
		float fStack_40;

		if (DAT_1834434ae == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434ae = '\x01';
		}
		this->_shooter = shooter;
		thunk_FUN_180331db0(&this->_shooter,shooter);
		this->_shootXfm = startXfm;
		thunk_FUN_180331db0(&this->_shootXfm);
		this->LaserType = laserType;
		pCVar2 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar2 != (CamMgr_o *)0x0) {
			fVar6 = CamMgr__GetMaxY(pCVar2);
			pCVar2 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar2 != (CamMgr_o *)0x0) {
				fVar7 = CamMgr__GetMinY(pCVar2);
				this->Width = width;
				fVar4 = aimDir->y;
				fVar1 = aimDir->z;
				this->AimDir.x = aimDir->x;
				this->AimDir.y = fVar4;
				this->AimDir.z = fVar1;
				this->Length = fVar6 - fVar7;
				__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				from.x = this->AimDir.x;
				from.y = this->AimDir.y;
				fStack_40 = this->AimDir.z;
				UStack_48 = from;
				if (DAT_183441d84 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d84 = '\x01';
				}
				fVar6 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)from,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
				if (__this_00 != (UnityEngine_Transform_o *)0x0) {
					UStack_48.x = 0.0;
					UStack_48.y = 0.0;
					fStack_40 = (float)((uint)fVar6 ^ 0x80000000);
					UnityEngine_Transform__set_localEulerAngles(__this_00,(UnityEngine_Vector3_o *)&UStack_48);
					EnemyLaserObj__RefreshPlacement(this);
					if (DAT_1834434af == '\0') {
						FUN_1802b54c0(&EnemyLaserObj_<_Run>d__13_TypeInfo);
						DAT_1834434af = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(EnemyLaserObj_<_Run>d__13_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor,this);
					*(float *)((longlong)&msg[2].klass + 4) = previewLen;
					msg[2].monitor = startXfm;
					thunk_FUN_180331db0(&msg[2].monitor);
					*(int32_t *)&msg[2].klass = dmg;
					MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					this->_curAnim._id = (int32_t)MVar5._id;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(EnemyLaserObj.<_Run>d__13))]
	// RVA: 0x704440 Offset: 0x703840 VA: 0x180704440
	private IEnumerator<float> _Run(float previewLen, Transform startXfm, int dmg)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * EnemyLaserObj___Run(EnemyLaserObj_o *this, float previewLen, UnityEngine_Transform_o *startXfm, int32_t dmg, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434af == '\0') {
			FUN_1802b54c0(&EnemyLaserObj_<_Run>d__13_TypeInfo);
			DAT_1834434af = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(EnemyLaserObj_<_Run>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)((longlong)&msg[2].klass + 4) = previewLen;
		msg[2].monitor = startXfm;
		thunk_FUN_180331db0(&msg[2].monitor,startXfm);
		*(int32_t *)&msg[2].klass = dmg;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x703D00 Offset: 0x703100 VA: 0x180703D00
	public void CancelAndRemove()
	{
		// Ghidra: void EnemyLaserObj__CancelAndRemove(EnemyLaserObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		uint uVar1;
		PartSys_o *x;
		FXMgr_o *pFVar2;
		LaserWarnFX_o *pLVar3;
		SerializedObjectPool_LineFX__array *pSVar4;
		code *pcVar5;
		bool bVar6;

		if (DAT_1834434b0 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434b0 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		x = this->LoadParticles;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pFVar2 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar2 == (FXMgr_o *)0x0) goto LAB_180703ea1;
			FXMgr__RemovePartSys(pFVar2,this->LoadParticles);
			this->LoadParticles = (PartSys_o *)0x0;
			thunk_FUN_180331db0(&this->LoadParticles);
		}
		pLVar3 = this->DangerViz;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar3,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pLVar3 = this->DangerViz;
			pFVar2 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar2 == (FXMgr_o *)0x0) goto LAB_180703ea1;
			if (DAT_1834434d8 == '\0') {
				FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
				DAT_1834434d8 = '\x01';
			}
			if ((pLVar3 == (LaserWarnFX_o *)0x0) || (pSVar4 = pFVar2->LineFXPool, pSVar4 == (SerializedObjectPool_LineFX__array *)0x0)) goto LAB_180703ea1;
			uVar1 = pLVar3->super.super.Type;
			if (*(uint *)&pSVar4->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			if ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar1] == (SerializedObjectPool_T__o *)0x0) goto LAB_180703ea1;
			SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar1],(Il2CppObject *)pLVar3,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
			this->DangerViz = (LaserWarnFX_o *)0x0;
			thunk_FUN_180331db0(&this->DangerViz,0);
		}
		pFVar2 = FXMgr_TypeInfo->static_fields->I;
		if (pFVar2 != (FXMgr_o *)0x0) {
			FXMgr__RemoveEnemyLaser(pFVar2,this);
			return;
		}
	LAB_180703ea1:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	public Transform GetShootXfm()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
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
private sealed class EnemyLaserObj.<_Run>d__13 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 280
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public EnemyLaserObj <>4__this; // 0x18
	public int dmg; // 0x20
	public float previewLen; // 0x24
	public Transform startXfm; // 0x28
	private float <hitTime>5__2; // 0x30
	private TurnBasedState <startingState>5__3; // 0x34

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

	// RVA: 0x710CC0 Offset: 0x7100C0 VA: 0x180710CC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool EnemyLaserObj_<_Run>d__13__MoveNext(EnemyLaserObj___Run_d__13_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		undefined8 uVar6;
		undefined8 uVar7;
		byte bVar8;
		int iVar9;
		uint uVar10;
		float fVar11;
		EnemyLaserObj_o *b;
		FXMgr_o *pFVar12;
		SerializedObjectPool_PartSys__array *pSVar13;
		SerializedObjectPool_LineFX__array *pSVar14;
		BattleSaveData_o *pBVar15;
		GridMgr_o *pGVar16;
		AudioMgr_o *pAVar17;
		UnityEngine_Vector3_StaticFields *pUVar18;
		GridPieceObj_o *pGVar19;
		GridPieceInst_o *__this_00;
		GameMgr_o *pGVar20;
		code *pcVar21;
		System_String_o *pSVar22;
		bool bVar23;
		undefined uVar24;
		int32_t iVar25;
		UnityEngine_GameObject_o *pUVar26;
		UnityEngine_Transform_o *pUVar27;
		UnityEngine_Transform_o *p;
		LaserWarnFX_o *pLVar28;
		LaserWarnFX_o *pLVar29;
		PartSys_o *pPVar30;
		UnityEngine_Vector3_o *pUVar31;
		UnityEngine_Component_o *pUVar32;
		ulonglong uVar33;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o aUStack_78 [8];

		if (DAT_1834434b1 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LaserWarnFX_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9962/*"event:/enemy/laser_shoot_big"*/);
			FUN_1802b54c0(&StringLiteral_9955/*"event:/enemy/laser_shoot"*/);
			FUN_1802b54c0(&StringLiteral_9934/*"event:/enemy/laser_charge"*/);
			FUN_1802b54c0(&StringLiteral_9941/*"event:/enemy/laser_charge_big"*/);
			DAT_1834434b1 = '\x01';
		}
		iVar9 = this->__1__state;
		b = this->__4__this;
		if (iVar9 == 0) {
			this->__1__state = -1;
			if (b == (EnemyLaserObj_o *)0x0) goto LAB_180711909;
			b->Dmg = this->dmg;
			if (BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) goto LAB_180711909;
			this->_hitTime_5__2 = (BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime + this->previewLen;
			pFVar12 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar12 == (FXMgr_o *)0x0) goto LAB_180711909;
			if (DAT_1834434d7 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
				DAT_1834434d7 = '\x01';
			}
			PlayerPrefsMgr__IsSuperSpeed();
			pSVar14 = pFVar12->LineFXPool;
			if (pSVar14 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180711909;
			if (*(uint *)&pSVar14->max_length < 10) goto LAB_18071190f;
			if (((SerializedObjectPool_T__o *)pSVar14->m_Items[9] == (SerializedObjectPool_T__o *)0x0) || (pLVar28 = (LaserWarnFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar14->m_Items[9],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__),pLVar28 == (LaserWarnFX_o *)0x0)) goto LAB_180711909;
			pLVar28->Run(b) /*virtual slot 8*/;
			bVar8 = (LaserWarnFX_TypeInfo->_2).naturalAligment;
			if (((pLVar28->klass->_2).naturalAligment < bVar8) || (bVar23 = true,(pLVar28->klass->_2).typeHierarchy[(ulonglong)bVar8 - 1] != (Il2CppClass *)LaserWarnFX_TypeInfo)) {
				bVar23 = false;
			}
			pLVar29 = (LaserWarnFX_o *)0x0;
			if (bVar23) {
				pLVar29 = pLVar28;
			}
			b->DangerViz = pLVar29;
			bVar8 = (LaserWarnFX_TypeInfo->_2).naturalAligment;
			if (((pLVar28->klass->_2).naturalAligment < bVar8) || (bVar23 = true,(pLVar28->klass->_2).typeHierarchy[(ulonglong)bVar8 - 1] != (Il2CppClass *)LaserWarnFX_TypeInfo)) {
				bVar23 = false;
			}
			pLVar29 = (LaserWarnFX_o *)0x0;
			if (bVar23) {
				pLVar29 = pLVar28;
			}
			thunk_FUN_180331db0(&b->DangerViz,pLVar29);
			pUVar27 = this->startXfm;
			pFVar12 = FXMgr_TypeInfo->static_fields->I;
			if ((pUVar27 == (UnityEngine_Transform_o *)0x0) || (pUVar31 = UnityEngine_Transform__get_position(aUStack_78,pUVar27),pFVar12 == (FXMgr_o *)0x0)) goto LAB_180711909;
			UStack_88.x = pUVar31->x;
			UStack_88.y = pUVar31->y;
			UStack_88.z = pUVar31->z;
			pPVar30 = FXMgr__CreatePartSys(pFVar12,0xe,&UStack_88);
			b->LoadParticles = pPVar30;
			thunk_FUN_180331db0(&b->LoadParticles);
			pPVar30 = b->LoadParticles;
			if ((pPVar30 == (PartSys_o *)0x0) || (pUVar27 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar30),pUVar27 == (UnityEngine_Transform_o *)0x0)) goto LAB_180711909;
			UStack_88.x = 200.0;
			UStack_88.y = 0.0;
			UStack_88.z = 0.0;
			UnityEngine_Transform__set_localEulerAngles(pUVar27,&UStack_88);
			if (b->LaserType == 4) {
				pAVar17 = AudioMgr_TypeInfo->static_fields->I;
				pSVar22 = "event:/enemy/laser_charge_big";
			}
			else {
				pAVar17 = AudioMgr_TypeInfo->static_fields->I;
				pSVar22 = "event:/enemy/laser_charge";
			}
			if (pAVar17 == (AudioMgr_o *)0x0) goto LAB_180711909;
			AudioMgr__PlayEvent(pAVar17,pSVar22,this->startXfm,1.0);
			pGVar16 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar16 == (GridMgr_o *)0x0) goto LAB_180711909;
			iVar25 = GridMgr__GetTacticsState(pGVar16);
			this->_startingState_5__3 = iVar25;
		}
		else {
			if ((iVar9 != 1) && (iVar9 != 2)) {
				if (iVar9 == 3) {
					this->__1__state = 4;
					this->__2__current = 0.0;
					return true;
				}
				if (iVar9 != 4) {
					return (bool)0;
				}
				this->__1__state = -1;
				if (((b == (EnemyLaserObj_o *)0x0) || (pLVar28 = b->DangerViz, pLVar28 == (LaserWarnFX_o *)0x0)) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pLVar28),pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180711909;
				UnityEngine_GameObject__SetActive(pUVar26,false);
				pPVar30 = b->LoadParticles;
				pFVar12 = FXMgr_TypeInfo->static_fields->I;
				if (pFVar12 == (FXMgr_o *)0x0) goto LAB_180711909;
				if (DAT_1834434d2 == '\0') {
					FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_DisableObj__);
					DAT_1834434d2 = '\x01';
				}
				if (pPVar30 == (PartSys_o *)0x0) goto LAB_180711909;
				pUVar27 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar30);
				p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar12);
				if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180711909;
				UnityEngine_Transform__SetParent__ICF2(pUVar27,p);
				pSVar13 = pFVar12->PartSysPool;
				if (pSVar13 == (SerializedObjectPool_PartSys__array *)0x0) goto LAB_180711909;
				uVar10 = pPVar30->Type;
				if (uVar10 < *(uint *)&pSVar13->max_length) {
					if ((SerializedObjectPool_T__o *)pSVar13->m_Items[(int)uVar10] != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar13->m_Items[(int)uVar10],(Il2CppObject *)pPVar30,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<PartSys>_DisableObj__);
						b->LoadParticles = (PartSys_o *)0x0;
						thunk_FUN_180331db0(&b->LoadParticles,0);
						pLVar28 = b->DangerViz;
						pFVar12 = FXMgr_TypeInfo->static_fields->I;
						if (pFVar12 != (FXMgr_o *)0x0) {
							if (DAT_1834434d8 == '\0') {
								FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
								DAT_1834434d8 = '\x01';
							}
							if ((pLVar28 != (LaserWarnFX_o *)0x0) && (pSVar14 = pFVar12->LineFXPool,pSVar14 != (SerializedObjectPool_LineFX__array *)0x0)) {
								uVar10 = pLVar28->super.super.Type;
								if (*(uint *)&pSVar14->max_length <= uVar10) goto LAB_18071190f;
								if ((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10] != (SerializedObjectPool_T__o *)0x0) {
									SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10],(Il2CppObject *)pLVar28,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
									b->DangerViz = (LaserWarnFX_o *)0x0;
									thunk_FUN_180331db0(&b->DangerViz,0);
									pFVar12 = FXMgr_TypeInfo->static_fields->I;
									if (pFVar12 != (FXMgr_o *)0x0) {
										FXMgr__RemoveEnemyLaser(pFVar12,b);
										return (bool)0;
									}
								}
							}
						}
					}
					goto LAB_180711909;
				}
				goto LAB_18071190f;
			}
			this->__1__state = -1;
		}
		pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_180711909;
		fVar2 = this->_hitTime_5__2;
		pfVar1 = &pBVar15->ElapsedTime;
		if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
			if (this->_startingState_5__3 == 1) {
				pGVar16 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar16 == (GridMgr_o *)0x0) goto LAB_180711909;
				iVar25 = GridMgr__GetTacticsState(pGVar16);
				if (iVar25 == 1) goto LAB_180711681;
			}
			pGVar16 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar16 == (GridMgr_o *)0x0) goto LAB_180711909;
			iVar25 = GridMgr__GetTacticsState(pGVar16);
			if (iVar25 != 0) {
				if (b != (EnemyLaserObj_o *)0x0) {
					if (b->LaserType == 4) {
						pAVar17 = AudioMgr_TypeInfo->static_fields->I;
						pSVar22 = "event:/enemy/laser_shoot_big";
					}
					else {
						pAVar17 = AudioMgr_TypeInfo->static_fields->I;
						pSVar22 = "event:/enemy/laser_shoot";
					}
					if (pAVar17 == (AudioMgr_o *)0x0) goto LAB_180711909;
					uVar33 = 0;
					AudioMgr__PlayEvent(pAVar17,pSVar22,this->startXfm,1.0);
					pUVar27 = this->startXfm;
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180711909;
					pUVar31 = UnityEngine_Transform__get_position(aUStack_78,pUVar27);
					uVar10 = b->LaserType;
					fVar2 = b->Length;
					uVar6._0_4_ = b->AimDir.x;
					uVar6._4_4_ = b->AimDir.y;
					pFVar12 = FXMgr_TypeInfo->static_fields->I;
					uVar7._0_4_ = pUVar31->x;
					uVar7._4_4_ = pUVar31->y;
					fVar3 = b->AimDir.z;
					fVar4 = pUVar31->z;
					UStack_88._0_8_ = uVar7;
					if (pFVar12 == (FXMgr_o *)0x0) goto LAB_180711909;
					fVar5 = b->Width;
					fVar11 = pUVar31->z;
					if (DAT_1834434d5 == '\0') {
						FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
						FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
						FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_get_Count__);
						DAT_1834434d5 = '\x01';
					}
					bVar23 = PlayerPrefsMgr__IsSuperSpeed();
					if ((!bVar23) || (uVar10 == 9)) {
						pSVar14 = pFVar12->LineFXPool;
						if (pSVar14 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180711909;
						if (*(uint *)&pSVar14->max_length <= uVar10) goto LAB_18071190f;
						if (pSVar14->m_Items[(int)uVar10] == (SerializedObjectPool_LineFX__o *)0x0) goto LAB_180711909;
						iVar25 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar14->m_Items[(int)uVar10],(MethodInfo_AEC120 *)Method_SerializedObjectPool<LineFX>_get_Count__);
						if (iVar25 < 0x1a) {
							pSVar14 = pFVar12->LineFXPool;
							if (pSVar14 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180711909;
							if (*(uint *)&pSVar14->max_length <= uVar10) goto LAB_18071190f;
							if (((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10] == (SerializedObjectPool_T__o *)0x0) || (pUVar32 = (UnityEngine_Component_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__), pUVar32 == (UnityEngine_Component_o *)0x0)) goto LAB_180711909;
							pUVar27 = UnityEngine_Component__get_transform(pUVar32);
							if (DAT_183441b81 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441b81 = '\x01';
							}
							pUVar18 = UnityEngine_Vector3_TypeInfo->static_fields;
							if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180711909;
							UStack_88.x = (pUVar18->zeroVector).x;
							UStack_88.y = (pUVar18->zeroVector).y;
							UStack_88.z = (pUVar18->zeroVector).z;
							UnityEngine_Transform__set_position(pUVar27,&UStack_88);
							UStack_88.y = fVar2 * (float)((ulonglong)uVar6 >> 0x20) + SUB84(uVar7,4);
							UStack_88.x = fVar2 * (float)uVar6 + (float)uVar7;
							UStack_88.z = fVar2 * fVar3 + fVar4;
							aUStack_78[0]._0_8_ = uVar7;
							aUStack_78[0].z = fVar11;
							(*(code *)pUVar32->klass[1]._1.image)(pUVar32,3,aUStack_78,&UStack_88,uVar33 & 0xffffffffffffff00,fVar5 * 0.5,pUVar32->klass[1]._1.gc_desc);
						}
					}
					pLVar28 = b->DangerViz;
					if (((pLVar28 != (LaserWarnFX_o *)0x0) && (pUVar32 = (UnityEngine_Component_o *)pLVar28->PlayerCol,pUVar32 != (UnityEngine_Component_o *)0x0)) && (pUVar26 = UnityEngine_Component__get_gameObject(pUVar32),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar26,true);
						this->__1__state = 3;
						this->__2__current = 0.0;
						return true;
					}
				}
				goto LAB_180711909;
			}
		}
	LAB_180711681:
		if (((b == (EnemyLaserObj_o *)0x0) || (pGVar19 = b->_shooter, pGVar19 == (GridPieceObj_o *)0x0)) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar19),pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180711909;
		bVar23 = UnityEngine_GameObject__get_activeSelf(pUVar26);
		if (bVar23) {
			pGVar19 = b->_shooter;
			if (pGVar19 == (GridPieceObj_o *)0x0) goto LAB_180711909;
			if ((pGVar19->Inst != (GridPieceInst_o *)0x0) && (((pGVar19->Inst)->fields).CurState != 1)) {
				EnemyLaserObj__RefreshPlacement(b);
				pLVar28 = b->DangerViz;
				bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar28,(UnityEngine_Object_o *)0x0);
				if (bVar23) {
					pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar15 == (BattleSaveData_o *)0x0) || (pLVar28 = b->DangerViz, pLVar28 == (LaserWarnFX_o *)0x0)) goto LAB_180711909;
					LaserWarnFX__SetDangerPct(pLVar28,1.0 - (this->_hitTime_5__2 - pBVar15->ElapsedTime) / this->previewLen);
				}
				pGVar19 = b->_shooter;
				if ((pGVar19 != (GridPieceObj_o *)0x0) && (__this_00 = pGVar19->Inst, __this_00 != (GridPieceInst_o *)0x0)) {
					bVar23 = GridPieceInst__IsFrozen(__this_00);
					if (bVar23) {
						pGVar20 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar20 != (GameMgr_o *)0x0) {
							fVar2 = pGVar20->_battleDeltaTime;
							this->__1__state = 1;
							this->__2__current = 0.0;
							this->_hitTime_5__2 = fVar2 + this->_hitTime_5__2;
							return true;
						}
					}
					else {
						pGVar16 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar16 != (GridMgr_o *)0x0) {
							iVar25 = GridMgr__GetTacticsState(pGVar16);
							if (iVar25 == 0) {
								this->_startingState_5__3 = 0;
							}
							this->__1__state = 2;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
				goto LAB_180711909;
			}
		}
		pFVar12 = FXMgr_TypeInfo->static_fields->I;
		if (pFVar12 != (FXMgr_o *)0x0) {
			FXMgr__RemoveEnemyLaser(pFVar12,b);
			pFVar12 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar12 != (FXMgr_o *)0x0) {
				FXMgr__RemovePartSys(pFVar12,b->LoadParticles);
				b->LoadParticles = (PartSys_o *)0x0;
				thunk_FUN_180331db0(&b->LoadParticles);
				pLVar28 = b->DangerViz;
				bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar28,(UnityEngine_Object_o *)0x0);
				if (!bVar23) {
					return false;
				}
				pLVar28 = b->DangerViz;
				pFVar12 = FXMgr_TypeInfo->static_fields->I;
				if (pFVar12 != (FXMgr_o *)0x0) {
					if (DAT_1834434d8 == '\0') {
						FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
						DAT_1834434d8 = '\x01';
					}
					if ((pLVar28 != (LaserWarnFX_o *)0x0) && (pSVar14 = pFVar12->LineFXPool,pSVar14 != (SerializedObjectPool_LineFX__array *)0x0)) {
						uVar10 = pLVar28->super.super.Type;
						if (*(uint *)&pSVar14->max_length <= uVar10) {
	LAB_18071190f:
							FUN_1802b5700();
							pcVar21 = (code *)swi(3);
							uVar24 = (*pcVar21)();
							return (bool)uVar24;
						}
						if ((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10] != (SerializedObjectPool_T__o *)0x0) {
							SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10],(Il2CppObject *)pLVar28,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
							b->DangerViz = (LaserWarnFX_o *)0x0;
							thunk_FUN_180331db0(&b->DangerViz,0);
							return (bool)0;
						}
					}
				}
			}
		}
	LAB_180711909:
		FUN_1802b5710();
		pcVar21 = (code *)swi(3);
		uVar24 = (*pcVar21)();
		return (bool)uVar24;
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
	// RVA: 0x711920 Offset: 0x710D20 VA: 0x180711920 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void EnemyLaserObj_<_Run>d__13__System_Collections_IEnumerator_Reset(EnemyLaserObj___Run_d__13_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_EnemyLaserObj_<_Run>d__13_System_Collections_IEnumerator_Reset__);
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
