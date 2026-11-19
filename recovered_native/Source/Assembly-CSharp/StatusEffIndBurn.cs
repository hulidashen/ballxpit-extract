// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffIndBurn（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffIndBurn : StatusEffInd // TypeDefIndex: 470
{
	// Fields
	public MeshRenderer FlameMesh; // 0x38
	public MeshRenderer FakeLight; // 0x40
	private float _defaultLightSize; // 0x48
	private Vector3 _defaultPos; // 0x4C
	private Vector3 _defaultScale; // 0x58

	// Methods

	// RVA: 0x3C9F90 Offset: 0x3C9390 VA: 0x1803C9F90 Slot: 4
	public override void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffIndBurn__Init(StatusEffIndBurn_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method)
		int iVar1;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Component_o *pUVar2;
		CamMgr_o *pCVar3;
		UnityEngine_Camera_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar4;
		SubGridPieceObj_array *pSVar5;
		code *pcVar6;
		undefined4 uVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Quaternion_o *pUVar9;
		undefined8 *puVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		UnityEngine_Quaternion_o aUStack_28 [2];

		if (DAT_183441e0d == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183441e0d = '\x01';
		}
		StatusEffInd__Init((StatusEffInd_o *)this,p,ef);
		__this_00 = (UnityEngine_Renderer_o *)this->FlameMesh;
		if (__this_00 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803ca3bc;
		UnityEngine_Renderer__set_enabled(__this_00,true);
		pUVar2 = (UnityEngine_Component_o *)this->FlameMesh;
		if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1803ca3bc;
		pUVar8 = UnityEngine_Component__get_transform(pUVar2);
		pCVar3 = CamMgr_TypeInfo->static_fields->I;
		if ((((pCVar3 == (CamMgr_o *)0x0) || (__this_01 = pCVar3->Cam, __this_01 == (UnityEngine_Camera_o *)0x0)) || (__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),__this_02 == (UnityEngine_Transform_o *)0x0)) || (pUVar9 = UnityEngine_Transform__get_rotation(aUStack_28,__this_02),pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803ca3bc;
		aUStack_28[0].x = pUVar9->x;
		aUStack_28[0].y = pUVar9->y;
		aUStack_28[0].z = pUVar9->z;
		aUStack_28[0].w = pUVar9->w;
		UnityEngine_Transform__set_rotation(pUVar8,aUStack_28);
		if (p == (GridPieceObj_o *)0x0) goto LAB_1803ca3bc;
		puVar10 = (undefined8 *)(*(p->klass->vtable)._81_GetStatusEffectIndPos.methodPtr)(aUStack_28,p,(ulonglong)(uint)this->super.Type,(p->klass->vtable)._81_GetStatusEffectIndPos.method);
		fVar11 = *(float *)(puVar10 + 1);
		uVar7 = *(undefined4 *)((longlong)puVar10 + 4);
		this->_defaultPos.x = (float)*(undefined4 *)puVar10;
		this->_defaultPos.y = (float)uVar7;
		this->_defaultPos.z = fVar11;
		pUVar2 = (UnityEngine_Component_o *)this->FlameMesh;
		if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_transform(pUVar2),pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803ca3bc;
		aUStack_28[0].z = this->_defaultPos.z;
		aUStack_28[0].x = this->_defaultPos.x;
		aUStack_28[0].y = this->_defaultPos.y;
		UnityEngine_Transform__set_localPosition(pUVar8,(UnityEngine_Vector3_o *)aUStack_28);
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
		aUStack_28[0].x = (pUVar4->oneVector).x;
		aUStack_28[0].y = (pUVar4->oneVector).y;
		fVar11 = SUB84(aUStack_28[0]._0_8_,4) * 0.95;
		fVar12 = (float)aUStack_28[0]._0_8_ * 0.95;
		fVar13 = (pUVar4->oneVector).z * 0.95;
		this->_defaultScale.x = (float)(int)CONCAT44(fVar11,fVar12);
		this->_defaultScale.y = (float)(int)(CONCAT44(fVar11,fVar12) >> 0x20);
		this->_defaultScale.z = fVar13;
		iVar1 = p->Type;
		if (iVar1 < 0x2a) {
			if (iVar1 < 0x12) {
				if (iVar1 < 5) {
					if (iVar1 == 2) {
						fVar12 = fVar12 * 0.5;
						fVar11 = fVar11 * 0.5;
						fVar13 = fVar13 * 0.5;
						goto LAB_1803ca2c6;
					}
					if (iVar1 == 4) goto LAB_1803ca2ba;
				}
				else if ((iVar1 == 0xb) || (iVar1 == 0x11)) goto LAB_1803ca2ba;
			}
			else if (iVar1 < 0x20) {
				if ((iVar1 - 0x1dU & 0xfffffffd) == 0) goto LAB_1803ca2ba;
			}
			else {
				if (iVar1 - 0x24U < 2) {
	LAB_1803ca2ba:
					fVar13 = fVar13 + fVar13;
					fVar11 = fVar11 + fVar11;
					fVar12 = fVar12 + fVar12;
					goto LAB_1803ca2c6;
				}
				if (iVar1 == 0x29) goto LAB_1803ca17e;
			}
		}
		else if (iVar1 < 0x48) {
			if (0x31 < iVar1) {
				if (iVar1 != 0x3b) {
					switch(iVar1) {
					case 0x40:
					case 0x41:
						fVar12 = fVar12 * 0.7;
						fVar11 = fVar11 * 0.7;
						fVar13 = fVar13 * 0.7;
						goto LAB_1803ca2c6;
					default:
						goto LAB_1803ca2d3;
					case 0x43:
					case 0x44:
					case 0x47:
						break;
					}
				}
				goto LAB_1803ca2ba;
			}
			if (iVar1 == 0x2d) {
				pSVar5 = p->Children;
				if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_1803ca3bc;
				if (pSVar5->max_length == 0) {
					fVar12 = fVar12 * 0.8;
					fVar11 = fVar11 * 0.8;
					fVar13 = fVar13 * 0.8;
					goto LAB_1803ca2c6;
				}
			}
			else if (iVar1 == 0x31) goto LAB_1803ca2ba;
		}
		else {
			if (iVar1 < 99) {
				if (iVar1 == 0x57) {
					fVar12 = fVar12 * 0.6;
					fVar11 = fVar11 * 0.6;
					fVar13 = fVar13 * 0.6;
				}
				else {
					if (iVar1 != 0x62) goto LAB_1803ca2d3;
					fVar12 = fVar12 * 0.6;
					fVar11 = fVar11 * 0.6;
					fVar13 = fVar13 * 0.6;
				}
			}
			else if (iVar1 == 0x6f) {
				fVar12 = fVar12 * 0.95;
				fVar11 = fVar11 * 0.95;
				fVar13 = fVar13 * 0.95;
			}
			else {
				if (iVar1 != 0x76) goto LAB_1803ca2d3;
	LAB_1803ca17e:
				fVar12 = fVar12 * 0.5;
				fVar11 = fVar11 * 0.5;
				fVar13 = fVar13 * 0.5;
			}
	LAB_1803ca2c6:
			this->_defaultScale.x = (float)(int)CONCAT44(fVar11,fVar12);
			this->_defaultScale.y = (float)(int)(CONCAT44(fVar11,fVar12) >> 0x20);
			this->_defaultScale.z = fVar13;
		}
	LAB_1803ca2d3:
		pUVar2 = (UnityEngine_Component_o *)this->FlameMesh;
		if ((pUVar2 != (UnityEngine_Component_o *)0x0) && (pUVar8 = UnityEngine_Component__get_transform(pUVar2),pUVar8 != (UnityEngine_Transform_o *)0x0)) {
			aUStack_28[0].z = this->_defaultScale.z;
			aUStack_28[0].x = this->_defaultScale.x;
			aUStack_28[0].y = this->_defaultScale.y;
			UnityEngine_Transform__set_localScale(pUVar8,(UnityEngine_Vector3_o *)aUStack_28);
			pUVar2 = (UnityEngine_Component_o *)this->FakeLight;
			if (pUVar2 != (UnityEngine_Component_o *)0x0) {
				pUVar8 = UnityEngine_Component__get_transform(pUVar2);
				fVar11 = this->_defaultLightSize;
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
				aUStack_28[0].x = (pUVar4->oneVector).x;
				aUStack_28[0].y = (pUVar4->oneVector).y;
				fVar12 = (float)aUStack_28[0]._0_8_;
				if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * fVar11;
					aUStack_28[0].x = fVar12 * fVar11;
					aUStack_28[0].z = (pUVar4->oneVector).z * fVar11;
					UnityEngine_Transform__set_localScale(pUVar8,(UnityEngine_Vector3_o *)aUStack_28);
					return;
				}
			}
		}
	LAB_1803ca3bc:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(StatusEffIndBurn.<_DetachAndRemove>d__6))]
	// RVA: 0x3CA3F0 Offset: 0x3C97F0 VA: 0x1803CA3F0 Slot: 8
	protected override IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffIndBurn___DetachAndRemove(StatusEffIndBurn_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e0e == '\0') {
			FUN_1802b54c0(&StatusEffIndBurn_<_DetachAndRemove>d__6_TypeInfo);
			DAT_183441e0e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndBurn_<_DetachAndRemove>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3CA460 Offset: 0x3C9860 VA: 0x1803CA460
	public void .ctor()
	{
		// Ghidra: void StatusEffIndBurn___ctor(StatusEffIndBurn_o *this, MethodInfo *method)
		this->_defaultLightSize = 3.5;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class StatusEffIndBurn.<_DetachAndRemove>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 469
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffIndBurn <>4__this; // 0x18
	private float <fadeLen>5__2; // 0x20
	private float <startTime>5__3; // 0x24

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

	// RVA: 0x3CD360 Offset: 0x3CC760 VA: 0x1803CD360 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffIndBurn_<_DetachAndRemove>d__6__MoveNext(StatusEffIndBurn___DetachAndRemove_d__6_o *this, MethodInfo *method)
		int iVar1;
		StatusEffIndBurn_o *ind;
		TimeMgr_o *pTVar2;
		UnityEngine_Component_o *pUVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		FXMgr_o *__this_00;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Transform_o *pUVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441e0f == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e0f = '\x01';
		}
		iVar1 = this->__1__state;
		ind = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((ind == (StatusEffIndBurn_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cd633;
			UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0);
			this->_fadeLen_5__2 = 0.125;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cd633;
			this->_startTime_5__3 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			fVar9 = this->_fadeLen_5__2;
			if (pTVar2->_gameTime - this->_startTime_5__3 < fVar9) {
				fVar9 = (pTVar2->_gameTime - this->_startTime_5__3) / fVar9;
				if ((ind != (StatusEffIndBurn_o *)0x0) && (pUVar3 = (UnityEngine_Component_o *)ind->FakeLight,pUVar3 != (UnityEngine_Component_o *)0x0)) {
					pUVar7 = UnityEngine_Component__get_transform(pUVar3);
					fVar8 = ind->_defaultLightSize;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_48[0].x = (pUVar4->oneVector).x;
					aUStack_48[0].y = (pUVar4->oneVector).y;
					fVar8 = (1.0 - fVar9) * fVar8;
					fVar10 = (float)aUStack_48[0]._0_8_;
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						aUStack_48[0].y = fVar8 * SUB84(aUStack_48[0]._0_8_,4);
						aUStack_48[0].x = fVar8 * fVar10;
						aUStack_48[0].z = fVar8 * (pUVar4->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar7,aUStack_48);
						pUVar3 = (UnityEngine_Component_o *)ind->FlameMesh;
						if (pUVar3 != (UnityEngine_Component_o *)0x0) {
							pUVar7 = UnityEngine_Component__get_transform(pUVar3);
							aUStack_48[0].x = ind->_defaultScale.x;
							aUStack_48[0].y = ind->_defaultScale.y;
							fVar10 = 1.0 - fVar9;
							fVar8 = (float)aUStack_48[0]._0_8_;
							if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
								aUStack_48[0].y = fVar10 * SUB84(aUStack_48[0]._0_8_,4);
								aUStack_48[0].x = fVar10 * fVar8;
								aUStack_48[0].z = fVar10 * ind->_defaultScale.z;
								UnityEngine_Transform__set_localScale(pUVar7,aUStack_48);
								pUVar3 = (UnityEngine_Component_o *)ind->FlameMesh;
								if (pUVar3 != (UnityEngine_Component_o *)0x0) {
									pUVar7 = UnityEngine_Component__get_transform(pUVar3);
									aUStack_48[0].x = ind->_defaultPos.x;
									aUStack_48[0].y = ind->_defaultPos.y;
									fVar8 = (float)aUStack_48[0]._0_8_;
									if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
										aUStack_48[0].y = (float)((uint)fVar9 ^ 0x80000000) * 0.5 + SUB84(aUStack_48[0]._0_8_,4);
										aUStack_48[0].x = fVar8 + 0.0;
										aUStack_48[0].z = ind->_defaultPos.z + 0.0;
										UnityEngine_Transform__set_localPosition(pUVar7,aUStack_48);
										this->__1__state = 1;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
			else {
				__this_00 = FXMgr_TypeInfo->static_fields->I;
				if (__this_00 != (FXMgr_o *)0x0) {
					FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind);
					return false;
				}
			}
		}
	LAB_1803cd633:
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
	// RVA: 0x3CD640 Offset: 0x3CCA40 VA: 0x1803CD640 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffIndBurn_<_DetachAndRemove>d__6__System_Collections_IEnumerator_Reset(StatusEffIndBurn___DetachAndRemove_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffIndBurn_<_DetachAndRemove>d__6_System_Collections_IEnumerator_Reset__);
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
