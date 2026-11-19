// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Solo.MOST_IN_ONE.Most_HapticFeedback（另含 5 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Solo.MOST_IN_ONE
public static class Most_HapticFeedback // TypeDefIndex: 1518
{
	// Fields
	private static bool _hapticsEnabled; // 0x0
	private static bool _initialized; // 0x1
	private static AndroidJavaObject _androidVibrator; // 0x8
	private static AndroidJavaClass _vibrationEffectClass; // 0x10
	private static int _androidApiLevel; // 0x18
	private static float _lastHapticTime; // 0x1C
	private static float _hapticCooldown; // 0x20

	// Properties
	public static bool HapticsEnabled { get; set; }

	// Methods

	[RuntimeInitializeOnLoadMethod]
	// RVA: 0x643F40 Offset: 0x643340 VA: 0x180643F40
	private static void Initialize()
	{
		// Ghidra: void Solo_MOST_IN_ONE_Most_HapticFeedback__Initialize(MethodInfo *method)
		if (DAT_183442eeb == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442eeb = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_initialized = true;
		return;
	}

	// RVA: 0x643DB0 Offset: 0x6431B0 VA: 0x180643DB0
	public static void GenerateWithCooldown(Most_HapticFeedback.HapticTypes type, float cooldown = -1)
	{
		// Ghidra: void Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(int32_t type, float cooldown, MethodInfo *method)
		float fVar1;
		float fVar2;

		if (DAT_183442eec == '\0') {
			FUN_1802b54c0();
			DAT_183442eec = '\x01';
		}
		fVar2 = UnityEngine_Time__get_unscaledTime();
		fVar1 = Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_lastHapticTime;
		if (cooldown <= 0.0) {
			cooldown = Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticCooldown;
		}
		if (cooldown <= fVar2 - fVar1) {
			if (DAT_183442eee == '\0') {
				FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
				DAT_183442eee = '\x01';
			}
			if ((Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled != false) && (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0)) {
				il2cpp_runtime_class_init();
			}
			fVar2 = UnityEngine_Time__get_unscaledTime();
			Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_lastHapticTime = fVar2;
		}
		return;
	}

	[IteratorStateMachine(typeof(Most_HapticFeedback.<GeneratePattern>d__13))]
	// RVA: 0x643D60 Offset: 0x643160 VA: 0x180643D60
	public static IEnumerator GeneratePattern(Most_HapticFeedback.CustomHapticPattern hapticPattern)
	{
		// Ghidra: System_Collections_IEnumerator_o * Solo_MOST_IN_ONE_Most_HapticFeedback__GeneratePattern(Solo_MOST_IN_ONE_Most_HapticFeedback_CustomHapticPattern_o *hapticPattern, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442eed == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_TypeInfo);
			DAT_183442eed = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x643EE0 Offset: 0x6432E0 VA: 0x180643EE0
	public static void Generate(Most_HapticFeedback.HapticTypes type)
	{
		// Ghidra: void Solo_MOST_IN_ONE_Most_HapticFeedback__Generate(int32_t type, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined *puVar1;
		uint32_t *puVar2;
		size_t *psVar3;
		code *pcVar4;
		longlong lVar5;
		Solo_MOST_IN_ONE_Most_HapticFeedback_c *pSVar6;
		int iVar7;
		int iVar8;
		longlong lVar9;
		size_t sVar10;
		undefined8 *puVar11;
		undefined8 uVar12;
		undefined8 *******pppppppuVar13;
		int iVar14;
		bool bVar15;
		longlong lStackX_8;
		undefined8 *******apppppppuStack_48 [3];
		ulonglong uStack_30;
		undefined uStack_28;
		undefined7 uStack_27;
		undefined8 uStack_18;
		ulonglong uStack_10;

		if (DAT_183442eee == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442eee = '\x01';
		}
		pSVar6 = Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo;
		if ((Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled == false) || (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c != 0)) {
			return;
		}
		if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c != 0) {
			return;
		}
		lVar9 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
		iVar14 = 0;
		if (lVar9 == _DAT_183458420) {
			_DAT_183458428 = _DAT_183458428 + 1;
			lVar9 = _DAT_183458420;
		}
		else {
			do {
				LOCK();
				bVar15 = iVar14 != _DAT_1834583e0;
				iVar8 = iVar14;
				iVar7 = iVar14 + 1;
				if (bVar15) {
					iVar8 = _DAT_1834583e0;
					iVar7 = _DAT_1834583e0;
				}
				_DAT_1834583e0 = iVar7;
				UNLOCK();
			} while ((bVar15) && (iVar14 = iVar8, iVar8 != 2));
			while (iVar14 != 0) {
				_Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_1834583e0,2,0xffffffff);
				iVar14 = _DAT_1834583e0;
				LOCK();
				_DAT_1834583e0 = 2;
				UNLOCK();
			}
		}
		_DAT_183458420 = lVar9;
		puVar1 = &(pSVar6->_2).field_0x1c;
		LOCK();
		bVar15 = *(int *)puVar1 == 1;
		if (bVar15) {
			*(undefined4 *)puVar1 = 1;
		}
		iVar14 = _DAT_1834583e0;
		UNLOCK();
		if (bVar15) {
			if (_DAT_183458428 != 0) {
				_DAT_183458428 = _DAT_183458428 + -1;
				return;
			}
			_DAT_183458420 = 0;
			LOCK();
			_DAT_1834583e0 = 0;
			UNLOCK();
			if (iVar14 != 2) {
				_DAT_1834583e0 = 0;
				_DAT_183458420 = 0;
				return;
			}
			_Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z(&DAT_1834583e0,1,0);
			return;
		}
		puVar2 = &(pSVar6->_2).cctor_finished;
		LOCK();
		bVar15 = *puVar2 == 1;
		if (bVar15) {
			*puVar2 = 1;
		}
		iVar14 = _DAT_1834583e0;
		UNLOCK();
		if (bVar15) {
			if (_DAT_183458428 == 0) {
				_DAT_183458420 = 0;
				LOCK();
				_DAT_1834583e0 = 0;
				UNLOCK();
				if (iVar14 == 2) {
					_Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z(&DAT_1834583e0,1,0);
				}
			}
			else {
				_DAT_183458428 = _DAT_183458428 + -1;
			}
			sVar10 = func_0x000180318580();
			psVar3 = &(pSVar6->_2).cctor_thread;
			LOCK();
			bVar15 = sVar10 == *psVar3;
			if (bVar15) {
				*psVar3 = sVar10;
			}
			UNLOCK();
			if (bVar15) {
				return;
			}
			while( true ) {
				puVar1 = &(pSVar6->_2).field_0x1c;
				LOCK();
				bVar15 = *(int *)puVar1 == 1;
				if (bVar15) {
					*(undefined4 *)puVar1 = 1;
				}
				UNLOCK();
				if (bVar15) break;
				LOCK();
				lVar9._0_4_ = (pSVar6->_2).initializationExceptionGCHandle;
				lVar9._4_4_ = (pSVar6->_2).cctor_started;
				if (lVar9 == 0) {
					(pSVar6->_2).initializationExceptionGCHandle = 0;
					(pSVar6->_2).cctor_started = 0;
				}
				UNLOCK();
				if (lVar9 != 0) break;
				func_0x000180319b90(1);
			}
	LAB_1802b6029:
			lVar5._0_4_ = (pSVar6->_2).initializationExceptionGCHandle;
			lVar5._4_4_ = (pSVar6->_2).cctor_started;
			if (lVar5 == 0) {
				return;
			}
		}
		else {
			sVar10 = func_0x000180318580();
			LOCK();
			(pSVar6->_2).cctor_thread = sVar10;
			UNLOCK();
			LOCK();
			(pSVar6->_2).cctor_finished = 1;
			iVar14 = _DAT_1834583e0;
			UNLOCK();
			if (_DAT_183458428 == 0) {
				_DAT_183458420 = 0;
				LOCK();
				_DAT_1834583e0 = 0;
				UNLOCK();
				if (iVar14 == 2) {
					_Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z(&DAT_1834583e0,1,0);
				}
			}
			else {
				_DAT_183458428 = _DAT_183458428 + -1;
			}
			lStackX_8 = 0;
			lVar9 = func_0x0001802fab40(pSVar6);
			if (lVar9 != 0) {
				func_0x0001802b81a0(lVar9,0,0,&lStackX_8);
			}
			LOCK();
			(pSVar6->_2).cctor_thread = 0;
			UNLOCK();
			if (lStackX_8 == 0) {
				LOCK();
				*(undefined4 *)&(pSVar6->_2).field_0x1c = 1;
				UNLOCK();
				goto LAB_1802b6029;
			}
			puVar11 = (undefined8 *)func_0x000180313280(&uStack_28,&(pSVar6->_1).byval_arg,0);
			if (0xf < (ulonglong)puVar11[3]) {
				puVar11 = (undefined8 *)*puVar11;
			}
			func_0x0001802f4b70(apppppppuStack_48,&UNK_182f5a590,puVar11);
			if (uStack_10 < 0x10) {
	LAB_1802b5fb2:
				uStack_18 = 0;
				uStack_10 = 0xf;
				uStack_28 = 0;
				pppppppuVar13 = apppppppuStack_48;
				if (0xf < uStack_30) {
					pppppppuVar13 = apppppppuStack_48[0];
				}
				uVar12 = func_0x0001802cabb0(pppppppuVar13,lStackX_8);
				func_0x000180300130(pSVar6,uVar12);
				if (0xf < uStack_30) {
					pppppppuVar13 = apppppppuStack_48[0];
					if ((0xfff < uStack_30 + 1) && (pppppppuVar13 = (undefined8 *******)apppppppuStack_48[0][-1],0x1f < (ulonglong)((longlong)apppppppuStack_48[0] + (-8 - (longlong)pppppppuVar13)))) goto LAB_1802b6064;
					func_0x0001803446a0(pppppppuVar13);
				}
				goto LAB_1802b6029;
			}
			lVar5 = CONCAT71(uStack_27,uStack_28);
			lVar9 = lVar5;
			if ((uStack_10 + 1 < 0x1000) || (lVar9 = *(longlong *)(lVar5 + -8), (lVar5 - lVar9) - 8U < 0x20)) {
				func_0x0001803446a0(lVar9);
				goto LAB_1802b5fb2;
			}
			func_0x000180351548(0,0,0,0,0);
		}
		uVar12._0_4_ = (pSVar6->_2).initializationExceptionGCHandle;
		uVar12._4_4_ = (pSVar6->_2).cctor_started;
		uVar12 = func_0x0001802e9030(uVar12);
		func_0x0001802cc8e0(uVar12,0);
	LAB_1802b6064:
		func_0x000180351548(0,0,0,0,0);
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0
	public static bool IsSupported()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x643FF0 Offset: 0x6433F0 VA: 0x180643FF0
	public static bool get_HapticsEnabled()
	{
		// Ghidra: bool Solo_MOST_IN_ONE_Most_HapticFeedback__get_HapticsEnabled(MethodInfo *method)
		if (DAT_183442eef == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442eef = '\x01';
		}
		return Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled;
	}

	// RVA: 0x644040 Offset: 0x643440 VA: 0x180644040
	public static void set_HapticsEnabled(bool value)
	{
		// Ghidra: void Solo_MOST_IN_ONE_Most_HapticFeedback__set_HapticsEnabled(bool value, MethodInfo *method)
		if (DAT_183442ef0 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ef0 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled = value;
		return;
	}

	// RVA: 0x643F90 Offset: 0x643390 VA: 0x180643F90
	private static void .cctor()
	{
		// Ghidra: void Solo_MOST_IN_ONE_Most_HapticFeedback___cctor(MethodInfo *method)
		if (DAT_183442ef1 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ef1 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled = true;
		Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_initialized = false;
		Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticCooldown = 0.1;
		return;
	}
}

// Namespace: 
[Tooltip("Each element = one pulse")]
[Serializable]
public struct Most_HapticFeedback.CustomHapticPattern // TypeDefIndex: 1513
{
	// Fields
	[Tooltip("IOS Pulse data")]
	public Most_HapticFeedback.IOS_Haptic[] IOS_HapticPattern; // 0x0
	[Tooltip("Android Pulse data")]
	public Most_HapticFeedback.Android_Haptic[] Android_HapticPattern; // 0x8

	// Methods

	// RVA: 0x63B130 Offset: 0x63A530 VA: 0x18063B130
	public void .ctor(Most_HapticFeedback.IOS_Haptic[] iosHaptic, Most_HapticFeedback.Android_Haptic[] androidHaptic)
	{
		// Ghidra: void System_ValueTuple<object, _object>___ctor__ICF18(System_ValueTuple_object__object__o *this, Il2CppObject *item1, Il2CppObject *item2, MethodInfo_63B130 *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->Item1 = item1;
		thunk_FUN_180331db0();
		this->Item2 = item2;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->Item2 >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}

// Namespace: 
[Serializable]
public struct Most_HapticFeedback.IOS_Haptic // TypeDefIndex: 1514
{
	// Fields
	[Tooltip("Delay before starting this pulse in milliseconds")]
	public float Delay; // 0x0
	[Tooltip("Haptic type of this pulse")]
	public Most_HapticFeedback.HapticTypes PulseType; // 0x4

	// Methods

	// RVA: 0x643D50 Offset: 0x643150 VA: 0x180643D50
	public void .ctor(Most_HapticFeedback.HapticTypes type, float delay)
	{
		// Ghidra: void Solo_MOST_IN_ONE_Most_HapticFeedback_IOS_Haptic___ctor(Solo_MOST_IN_ONE_Most_HapticFeedback_IOS_Haptic_o this, int32_t type, float delay, MethodInfo *method)
		*(float *)this.fields = delay;
		*(int32_t *)((longlong)this.fields + 4) = type;
		return;
	}
}

// Namespace: 
[Serializable]
public struct Most_HapticFeedback.Android_Haptic // TypeDefIndex: 1515
{
	// Fields
	[Tooltip("Delay before starting this pulse in milliseconds")]
	public long Delay; // 0x0
	[Tooltip("Pulse time in milliseconds")]
	public long PulseTime; // 0x8
	[Tooltip("vibration Strength of the pulse
integer (0-255)")]
	public int PulseStrength; // 0x10

	// Methods

	// RVA: 0x636570 Offset: 0x635970 VA: 0x180636570
	public void .ctor(long delay, long pattern, int amplitudes)
	{
		// Ghidra: void Solo_MOST_IN_ONE_Most_HapticFeedback_Android_Haptic___ctor(Solo_MOST_IN_ONE_Most_HapticFeedback_Android_Haptic_o *this, int64_t delay, int64_t pattern, int32_t amplitudes, MethodInfo *method)
		this->Delay = delay;
		this->PulseTime = pattern;
		this->PulseStrength = amplitudes;
		return;
	}
}

// Namespace: 
public enum Most_HapticFeedback.HapticTypes // TypeDefIndex: 1516
{
	// Fields
	public int value__; // 0x0
	public const Most_HapticFeedback.HapticTypes Selection = 0;
	public const Most_HapticFeedback.HapticTypes Success = 1;
	public const Most_HapticFeedback.HapticTypes Warning = 2;
	public const Most_HapticFeedback.HapticTypes Failure = 3;
	public const Most_HapticFeedback.HapticTypes LightImpact = 4;
	public const Most_HapticFeedback.HapticTypes MediumImpact = 5;
	public const Most_HapticFeedback.HapticTypes HeavyImpact = 6;
	public const Most_HapticFeedback.HapticTypes RigidImpact = 7;
	public const Most_HapticFeedback.HapticTypes SoftImpact = 8;
}

// Namespace: 
[CompilerGenerated]
private sealed class Most_HapticFeedback.<GeneratePattern>d__13 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1517
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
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

	// RVA: 0x416D00 Offset: 0x416100 VA: 0x180416D00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9(GridPieceObjMoon___RunHitTilt_d__32_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->__1__state == 0) {
			this->__1__state = -1;
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x650F70 Offset: 0x650370 VA: 0x180650F70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13__System_Collections_IEnumerator_Reset(Solo_MOST_IN_ONE_Most_HapticFeedback__GeneratePattern_d__13_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
