// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Solo.MOST_IN_ONE.HapticsExample
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Solo.MOST_IN_ONE
public class HapticsExample : MonoBehaviour // TypeDefIndex: 1512
{
	// Fields
	public Most_HapticFeedback.CustomHapticPattern CustomHapticPatternA; // 0x20
	public Most_HapticFeedback.CustomHapticPattern CustomHapticPatternB; // 0x30

	// Methods

	// RVA: 0x643280 Offset: 0x642680 VA: 0x180643280
	public void GenerateBasicHaptic(Most_HapticFeedback.HapticTypes type)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__GenerateBasicHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, int32_t type, MethodInfo *method)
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
		undefined4 in_register_00000014;
		bool bVar15;
		longlong lStackX_8;
		undefined8 *******apppppppuStack_48 [3];
		ulonglong uStack_30;
		undefined uStack_28;
		undefined7 uStack_27;
		undefined8 uStack_18;
		ulonglong uStack_10;

		if (DAT_183442ed3 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo,CONCAT44(in_register_00000014,type));
			DAT_183442ed3 = '\x01';
		}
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

	// RVA: 0x643220 Offset: 0x642620 VA: 0x180643220
	public void GenerateBasicHapticWithCoolDown(Most_HapticFeedback.HapticTypes type, float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__GenerateBasicHapticWithCoolDown(Solo_MOST_IN_ONE_HapticsExample_o *this, int32_t type, float cooldown, MethodInfo *method)
		if (DAT_183442ed4 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ed4 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(type,cooldown);
		return;
	}

	// RVA: 0x643320 Offset: 0x642720 VA: 0x180643320
	public void GenerateCustomHapticA()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__GenerateCustomHapticA(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442ed5 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ed5 = '\x01';
		}
		if (DAT_183442eed == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_TypeInfo);
			DAT_183442eed = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
		return;
	}

	// RVA: 0x6433C0 Offset: 0x6427C0 VA: 0x1806433C0
	public void GenerateCustomHapticB()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__GenerateCustomHapticB(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442ed6 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ed6 = '\x01';
		}
		if (DAT_183442eed == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_TypeInfo);
			DAT_183442eed = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
		return;
	}

	// RVA: 0x643920 Offset: 0x642D20 VA: 0x180643920
	public void SelectionHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__SelectionHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442ed7 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ed7 = '\x01';
		}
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

	// RVA: 0x643B20 Offset: 0x642F20 VA: 0x180643B20
	public void SuccessHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__SuccessHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442ed8 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ed8 = '\x01';
		}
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

	// RVA: 0x643CB0 Offset: 0x6430B0 VA: 0x180643CB0
	public void WarningHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__WarningHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442ed9 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ed9 = '\x01';
		}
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

	// RVA: 0x643180 Offset: 0x642580 VA: 0x180643180
	public void FailureHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__FailureHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442eda == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442eda = '\x01';
		}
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

	// RVA: 0x6435C0 Offset: 0x6429C0 VA: 0x1806435C0
	public void LightImpactHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__LightImpactHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442edb == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442edb = '\x01';
		}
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

	// RVA: 0x6436C0 Offset: 0x642AC0 VA: 0x1806436C0
	public void MediumImpactHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__MediumImpactHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442edc == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442edc = '\x01';
		}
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

	// RVA: 0x6434C0 Offset: 0x6428C0 VA: 0x1806434C0
	public void HeavyImpactHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__HeavyImpactHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442edd == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442edd = '\x01';
		}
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

	// RVA: 0x643820 Offset: 0x642C20 VA: 0x180643820
	public void RigidImpactHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__RigidImpactHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442ede == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ede = '\x01';
		}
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

	// RVA: 0x643A20 Offset: 0x642E20 VA: 0x180643A20
	public void SoftImpactHaptic()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__SoftImpactHaptic(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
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

		if (DAT_183442edf == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442edf = '\x01';
		}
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

	// RVA: 0x6438C0 Offset: 0x642CC0 VA: 0x1806438C0
	public void SelectionHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__SelectionHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee0 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee0 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(0,cooldown);
		return;
	}

	// RVA: 0x643AC0 Offset: 0x642EC0 VA: 0x180643AC0
	public void SuccessHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__SuccessHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee1 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee1 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(1,cooldown);
		return;
	}

	// RVA: 0x643C50 Offset: 0x643050 VA: 0x180643C50
	public void WarningHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__WarningHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee2 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee2 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(2,cooldown);
		return;
	}

	// RVA: 0x643120 Offset: 0x642520 VA: 0x180643120
	public void FailureHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__FailureHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee3 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee3 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(3,cooldown);
		return;
	}

	// RVA: 0x643560 Offset: 0x642960 VA: 0x180643560
	public void LightImpactHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__LightImpactHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee4 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee4 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(4,cooldown);
		return;
	}

	// RVA: 0x643660 Offset: 0x642A60 VA: 0x180643660
	public void MediumImpactHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__MediumImpactHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee5 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee5 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(5,cooldown);
		return;
	}

	// RVA: 0x643460 Offset: 0x642860 VA: 0x180643460
	public void HeavyImpactHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__HeavyImpactHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee6 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee6 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(6,cooldown);
		return;
	}

	// RVA: 0x6437C0 Offset: 0x642BC0 VA: 0x1806437C0
	public void RigidImpactHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__RigidImpactHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee7 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee7 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(7,cooldown);
		return;
	}

	// RVA: 0x6439C0 Offset: 0x642DC0 VA: 0x1806439C0
	public void SoftImpactHapticWithCooldown(float cooldown)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__SoftImpactHapticWithCooldown(Solo_MOST_IN_ONE_HapticsExample_o *this, float cooldown, MethodInfo *method)
		if (DAT_183442ee8 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee8 = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown(8,cooldown);
		return;
	}

	// RVA: 0x643BC0 Offset: 0x642FC0 VA: 0x180643BC0
	public void ToggleHaptics(bool enabled)
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__ToggleHaptics(Solo_MOST_IN_ONE_HapticsExample_o *this, bool enabled, MethodInfo *method)
		if (DAT_183442ee9 == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442ee9 = '\x01';
		}
		if (DAT_183442fcb == '\0') {
			FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
			DAT_183442fcb = '\x01';
		}
		Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled = enabled;
		return;
	}

	// RVA: 0x643760 Offset: 0x642B60 VA: 0x180643760
	public void OpenURL()
	{
		// Ghidra: void Solo_MOST_IN_ONE_HapticsExample__OpenURL(Solo_MOST_IN_ONE_HapticsExample_o *this, MethodInfo *method)
		if (DAT_183442eea == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14307/*"https://assetstore.unity.com/packages/slug/295013"*/);
			DAT_183442eea = '\x01';
		}
		UnityEngine_Application__OpenURL("https://assetstore.unity.com/packages/slug/295013");
		return;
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
