// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: MEC.Threading（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: MEC
public class Threading : MonoBehaviour // TypeDefIndex: 15161
{
	// Fields
	public const float SwitchBackToGUIThread = 0;
	public const float YieldToOtherTasksOnThisThread = -42;
	private readonly CoroutineHandle _coroutineKey; // 0x20
	private readonly Queue<Exception> _exceptions; // 0x28
	private readonly Queue<Threading.Process> _returningProcesses; // 0x30
	private readonly List<Threading.ThreadData>[] _threadSpindles; // 0x38
	private readonly List<Threading.ThreadData> _looseThreads; // 0x40
	private readonly Queue<Threading.ThreadData> _abandonedThreads; // 0x48
	private readonly object _returnLock; // 0x50
	private static Threading.ThreadData _chosenThread; // 0x0
	private const int ProcessesBlockSize = 32;
	private bool initialized; // 0x58
	private static Threading _instance; // 0x8

	// Properties
	private static Threading Instance { get; }

	// Methods

	// RVA: 0x3871F0 Offset: 0x3865F0 VA: 0x1803871F0
	private static Threading get_Instance()
	{
		// Ghidra: MEC_Threading_o * MEC_Threading__get_Instance(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *x;
		MEC_Threading_o *pMVar3;

		if (DAT_183441baa == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Threading>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Threading>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Threading_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2385/*"Timing Controller"*/);
			DAT_183441baa = '\x01';
		}
		pMVar3 = MEC_Threading_TypeInfo->static_fields->_instance;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			x = (UnityEngine_Object_o *)UnityEngine_GameObject__Find("Timing Controller");
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				x = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
				UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)x);
				if (x == (UnityEngine_Object_o *)0x0) goto LAB_1803873a4;
				UnityEngine_Object__set_name(x,"Timing Controller");
				UnityEngine_Object__DontDestroyOnLoad(x);
			}
			else if (x == (UnityEngine_Object_o *)0x0) goto LAB_1803873a4;
			pMVar3 = (MEC_Threading_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Threading>__);
			if (pMVar3 == (MEC_Threading_o *)0x0) {
				pMVar3 = (MEC_Threading_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Threading>__);
			}
			MEC_Threading_TypeInfo->static_fields->_instance = pMVar3;
			thunk_FUN_180331db0(&MEC_Threading_TypeInfo->static_fields->_instance);
			pMVar3 = MEC_Threading_TypeInfo->static_fields->_instance;
			if (pMVar3 == (MEC_Threading_o *)0x0) {
	LAB_1803873a4:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pMVar3 = (MEC_Threading_o *)(*pcVar1)();
				return pMVar3;
			}
			MEC_Threading__Initialize(pMVar3);
		}
		return MEC_Threading_TypeInfo->static_fields->_instance;
	}

	// RVA: 0x3847C0 Offset: 0x383BC0 VA: 0x1803847C0
	private void Awake()
	{
		// Ghidra: void MEC_Threading__Awake(MEC_Threading_o *this, MethodInfo *method)
		MEC_Threading_o *x;
		bool bVar1;

		if (DAT_183441bab == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Threading_TypeInfo);
			DAT_183441bab = '\x01';
		}
		x = MEC_Threading_TypeInfo->static_fields->_instance;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			MEC_Threading_TypeInfo->static_fields->_instance = this;
			thunk_FUN_180331db0(&MEC_Threading_TypeInfo->static_fields->_instance);
		}
		MEC_Threading__Initialize(this);
		return;
	}

	// RVA: 0x384870 Offset: 0x383C70 VA: 0x180384870
	private void Initialize()
	{
		// Ghidra: void MEC_Threading__Initialize(MEC_Threading_o *this, MethodInfo *method)
		System_Collections_Generic_List_Threading_ThreadData__array *pSVar1;
		code *pcVar2;
		int32_t capacity;
		System_Collections_Generic_List_object__o *__this_00;
		longlong lVar3;
		System_Action_o *__this_01;
		System_Delegate_o *pSVar4;
		System_Action_o *pSVar5;
		undefined8 uVar6;
		System_Delegate_o *pSVar7;
		uint uVar8;
		System_Action_o *a;
		longlong lVar9;
		bool bVar10;

		if (DAT_183441bac == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Threading_ThreadData>_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Threading_ReturnAllProcesses__);
			FUN_1802b54c0();
			DAT_183441bac = '\x01';
		}
		if (this->initialized == false) {
			uVar8 = 0;
			lVar9 = 0x20;
			do {
				pSVar1 = this->_threadSpindles;
				capacity = UnityEngine_SystemInfo__GetProcessorCount__ICF2();
				__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Threading_ThreadData>_TypeInfo);
				System_Collections_Generic_List<object>___ctor(__this_00,capacity,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<Threading_ThreadData>__ctor__);
				if (pSVar1 == (System_Collections_Generic_List_Threading_ThreadData__array *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
					lVar3 = thunk_FUN_1802ef2d0(__this_00,(((pSVar1->obj).klass)->_1).element_class);
					if (lVar3 == 0) {
						uVar6 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar6,0);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
				}
				if (*(uint *)&pSVar1->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				*(System_Collections_Generic_List_object__o **)((longlong)pSVar1->m_Items + lVar9 + -0x20) = __this_00;
				thunk_FUN_180331db0(pSVar1->m_Items + (int)uVar8,__this_00);
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 8;
			} while ((int)uVar8 < 5);
			__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_MEC_Threading_ReturnAllProcesses__);
			if (DAT_183441bc1 == '\0') {
				FUN_1802b54c0(&System_Action_TypeInfo);
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183441bc1 = '\x01';
			}
			a = MEC_Timing_TypeInfo->static_fields->OnPreExecute;
			do {
				pSVar4 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_01);
				pSVar7 = (System_Delegate_o *)0x0;
				if (pSVar4 != (System_Delegate_o *)0x0) {
					if ((System_Action_c *)pSVar4->klass == System_Action_TypeInfo) {
						pSVar7 = pSVar4;
					}
					if (pSVar7 == (System_Delegate_o *)0x0) {
						FUN_1802b4830(pSVar4);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
				}
				pSVar5 = (System_Action_o *)FUN_1802ba6a0(&MEC_Timing_TypeInfo->static_fields->OnPreExecute,pSVar7);
				bVar10 = pSVar5 != a;
				a = pSVar5;
			} while (bVar10);
			this->initialized = true;
		}
		return;
	}

	// RVA: 0x384AB0 Offset: 0x383EB0 VA: 0x180384AB0
	private void OnDestroy()
	{
		// Ghidra: void MEC_Threading__OnDestroy(MEC_Threading_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Collections_Generic_List_Threading_ThreadData__array *pSVar3;
		System_Collections_Generic_List_Threading_ThreadData__array *pSVar4;
		System_Collections_Generic_List_Threading_ThreadData__o *pSVar5;
		System_Collections_Generic_List_Threading_ThreadData__o *__this_00;
		code *pcVar6;
		int64_t iVar7;
		System_Action_o *__this_01;
		System_Delegate_o *pSVar8;
		System_Action_o *pSVar9;
		MEC_Threading_o *pMVar10;
		int iVar11;
		System_Delegate_o *pSVar12;
		uint uVar13;
		System_Action_o *source;
		System_Delegate_o *pSVar14;
		bool bVar15;
		bool abStackX_18 [8];
		uint uStackX_20;
		Il2CppObject *pIStack_88;
		uint uStack_80;
		MEC_Threading_o *pMStack_78;
		uint uStack_70;
		uint uStack_64;
		undefined8 uStack_60;
		bool *pbStack_58;
		Il2CppObject **ppIStack_50;

		pMStack_78 = this;
		if (DAT_183441bad == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
			FUN_1802b54c0(&Method_MEC_Threading_ReturnAllProcesses__);
			FUN_1802b54c0(&MEC_Threading_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bad = '\x01';
		}
		pSVar14 = (System_Delegate_o *)0x0;
		pIStack_88 = (Il2CppObject *)0x0;
		abStackX_18[0] = false;
		uVar13 = 4;
		pMVar10 = this;
		while( true ) {
			uStackX_20 = 0;
			pSVar12 = pSVar14;
			uStack_80 = uVar13;
			uStack_70 = uVar13;
			uStack_64 = uVar13;
			if ((int)uVar13 < 0) break;
			while( true ) {
				pSVar3 = this->_threadSpindles;
				if (pSVar3 == (System_Collections_Generic_List_Threading_ThreadData__array *)0x0) goto LAB_180384fc7;
				if (*(uint *)&pSVar3->max_length <= uVar13) goto LAB_180384fe9;
				if (pSVar3->m_Items[(int)uVar13] == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) goto LAB_180384fc7;
				pSVar4 = pMVar10->_threadSpindles;
				iVar11 = (int)pSVar12;
				if ((pSVar3->m_Items[(int)uVar13]->fields)._size <= iVar11) break;
				iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4->m_Items[(int)uVar13],iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
				if (iVar7 == 0) goto LAB_180384fc7;
				*(undefined *)(iVar7 + 0x10) = 0;
				pSVar3 = this->_threadSpindles;
				if (pSVar3 == (System_Collections_Generic_List_Threading_ThreadData__array *)0x0) goto LAB_180384fc7;
				if (*(uint *)&pSVar3->max_length <= uVar13) goto LAB_180384fe9;
				if (pSVar3->m_Items[(int)uVar13] == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) goto LAB_180384fc7;
				iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3->m_Items[(int)uVar13],iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
				if (iVar7 == 0) goto LAB_180384fc7;
				pIStack_88 = *(Il2CppObject **)(iVar7 + 0x20);
				abStackX_18[0] = false;
				uStack_60 = 0;
				pbStack_58 = abStackX_18;
				ppIStack_50 = &pIStack_88;
				System_Threading_Monitor__Enter(pIStack_88,abStackX_18);
				pSVar3 = this->_threadSpindles;
				if (pSVar3 == (System_Collections_Generic_List_Threading_ThreadData__array *)0x0) goto LAB_180384fdd;
				if (*(uint *)&pSVar3->max_length <= uVar13) goto LAB_180384fcd;
				if (pSVar3->m_Items[(int)uVar13] == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) goto LAB_180384fd8;
				iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3->m_Items[(int)uVar13],iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
				if (iVar7 == 0) goto LAB_180384fd3;
				System_Threading_Monitor__Pulse(*(Il2CppObject **)(iVar7 + 0x20));
				if (abStackX_18[0] != false) {
					System_Threading_Monitor__Exit(pIStack_88);
				}
				uStackX_20 = iVar11 + 1;
				pSVar12 = (System_Delegate_o *)(ulonglong)uStackX_20;
				pMVar10 = pMStack_78;
			}
			if (*(uint *)&pSVar4->max_length <= uStack_64) {
	LAB_180384fe9:
				FUN_1802b5700();
				goto LAB_180384fef;
			}
			pSVar5 = pSVar4->m_Items[(int)uVar13];
			if (pSVar5 == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) goto LAB_180384fc7;
			piVar1 = &pSVar5->_version;
			*piVar1 = *piVar1 + 1;
			iVar2 = pSVar5->_size;
			pSVar5->_size = 0;
			if (0 < iVar2) {
				System_Array__Clear((System_Array_o *)pSVar5->_items,0,iVar2);
			}
			uVar13 = uVar13 - 1;
			pMVar10 = pMStack_78;
		}
		while (pSVar5 = this->_looseThreads,pSVar5 != (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) {
			__this_00 = pMVar10->_looseThreads;
			iVar11 = (int)pSVar12;
			if (pSVar5->_size <= iVar11) {
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				iVar2 = __this_00->_size;
				__this_00->_size = 0;
				if (0 < iVar2) {
					System_Array__Clear((System_Array_o *)__this_00->_items,0,iVar2);
				}
				__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
				System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_MEC_Threading_ReturnAllProcesses__);
				if (DAT_183441bc2 == '\0') {
					FUN_1802b54c0(&System_Action_TypeInfo);
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183441bc2 = '\x01';
				}
				source = MEC_Timing_TypeInfo->static_fields->OnPreExecute;
				do {
					pSVar8 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)__this_01);
					pSVar12 = pSVar14;
					if (pSVar8 != (System_Delegate_o *)0x0) {
						if ((System_Action_c *)pSVar8->klass == System_Action_TypeInfo) {
							pSVar12 = pSVar8;
						}
						if (pSVar12 == (System_Delegate_o *)0x0) {
							FUN_1802b4830(pSVar8);
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
					}
					pSVar9 = (System_Action_o *)FUN_1802ba6a0(&MEC_Timing_TypeInfo->static_fields->OnPreExecute,pSVar12);
					bVar15 = pSVar9 != source;
					source = pSVar9;
				} while (bVar15);
				MEC_Threading_TypeInfo->static_fields->_instance = (MEC_Threading_o *)0x0;
				thunk_FUN_180331db0(&MEC_Threading_TypeInfo->static_fields->_instance,0);
				return;
			}
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
			if (iVar7 == 0) break;
			*(undefined *)(iVar7 + 0x10) = 0;
			pSVar5 = this->_looseThreads;
			if (pSVar5 == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) break;
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
			if (iVar7 == 0) break;
			pIStack_88 = *(Il2CppObject **)(iVar7 + 0x20);
			abStackX_18[0] = false;
			uStack_60 = 0;
			pbStack_58 = abStackX_18;
			ppIStack_50 = &pIStack_88;
			System_Threading_Monitor__Enter(pIStack_88,abStackX_18);
			pSVar5 = this->_looseThreads;
			if (pSVar5 == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) goto LAB_180384ff4;
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
			if (iVar7 == 0) goto LAB_180384fef;
			System_Threading_Monitor__Pulse(*(Il2CppObject **)(iVar7 + 0x20));
			if (abStackX_18[0] != false) {
				System_Threading_Monitor__Exit(pIStack_88);
			}
			uStackX_20 = iVar11 + 1;
			pSVar12 = (System_Delegate_o *)(ulonglong)uStackX_20;
			pMVar10 = pMStack_78;
		}
	LAB_180384fc7:
		FUN_1802b5710();
	LAB_180384fcd:
		FUN_1802b5700();
	LAB_180384fd3:
		FUN_1802b5710();
	LAB_180384fd8:
		FUN_1802b5710();
	LAB_180384fdd:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	LAB_180384fef:
		FUN_1802b5710();
	LAB_180384ff4:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x386D40 Offset: 0x386140 VA: 0x180386D40
	private void Update()
	{
		// Ghidra: void MEC_Threading__Update(MEC_Threading_o *this, MethodInfo *method)
		System_Collections_Generic_Queue_T__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		System_Collections_Generic_Queue_Exception__o *pSVar4;
		Il2CppObject *pIVar5;
		System_String_o *pSVar6;
		System_String_o *str2;
		System_Collections_Generic_Queue_Threading_ThreadData__o *pSVar7;
		MEC_Threading_ThreadData_o *pMVar8;
		MEC_Threading_o *pMVar9;

		if (DAT_183441bae == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_ThreadData>_Dequeue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Exception>_Dequeue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_ThreadData>_Enqueue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Exception>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_ThreadData>_get_Count__);
			FUN_1802b54c0(&MEC_Threading_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			DAT_183441bae = '\x01';
		}
		pSVar4 = this->_exceptions;
		if (pSVar4 != (System_Collections_Generic_Queue_Exception__o *)0x0) {
			while (0 < pSVar4->_size) {
				pSVar1 = (System_Collections_Generic_Queue_T__o *)this->_exceptions;
				if ((pSVar1 == (System_Collections_Generic_Queue_T__o *)0x0) || (pIVar5 = System_Collections_Generic_Queue<object>__Dequeue(pSVar1,(MethodInfo_B37420 *)Method_System_Collections_Generic_Queue<Exception>_Dequeue__),pIVar5 == (Il2CppObject *)0x0)) goto LAB_180386fb8;
				pSVar6 = (System_String_o *)(*pIVar5->klass->vtable[5].methodPtr)(pIVar5,pIVar5->klass->vtable[5].method);
				str2 = (System_String_o *)(*pIVar5->klass->vtable[9].methodPtr)(pIVar5,pIVar5->klass->vtable[9].method);
				pSVar6 = System_String__Concat(pSVar6,"\n",str2);
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
				pSVar4 = this->_exceptions;
				if (pSVar4 == (System_Collections_Generic_Queue_Exception__o *)0x0) goto LAB_180386fb8;
			}
			pSVar7 = this->_abandonedThreads;
			if (pSVar7 != (System_Collections_Generic_Queue_Threading_ThreadData__o *)0x0) goto LAB_180386e86;
		}
		goto LAB_180386fb8;
		while( true ) {
			pMVar8 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
			thunk_FUN_1802bd500();
			if (pMVar8 == (MEC_Threading_ThreadData_o *)0x0) break;
			System_Threading_Monitor__PulseAll(pMVar8->RunLock);
			pMVar8 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
			thunk_FUN_1802bd500();
			if (pMVar8 == (MEC_Threading_ThreadData_o *)0x0) break;
			System_Threading_Monitor__Exit(pMVar8->RunLock);
			pSVar7 = this->_abandonedThreads;
			if (pSVar7 == (System_Collections_Generic_Queue_Threading_ThreadData__o *)0x0) break;
	LAB_180386e86:
			if (pSVar7->_size < 1) {
				return;
			}
			pSVar1 = (System_Collections_Generic_Queue_T__o *)this->_abandonedThreads;
			if (pSVar1 == (System_Collections_Generic_Queue_T__o *)0x0) break;
			pMVar8 = (MEC_Threading_ThreadData_o *)System_Collections_Generic_Queue<object>__Dequeue(pSVar1,(MethodInfo_B37420 *)Method_System_Collections_Generic_Queue<Threading_ThreadData>_Dequeue__);
			thunk_FUN_1802bd500();
			MEC_Threading_TypeInfo->static_fields->_chosenThread = pMVar8;
			thunk_FUN_180331db0(MEC_Threading_TypeInfo->static_fields,pMVar8);
			pMVar8 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
			thunk_FUN_1802bd500();
			if (pMVar8 == (MEC_Threading_ThreadData_o *)0x0) break;
			bVar3 = System_Threading_Monitor__TryEnter(pMVar8->RunLock,10);
			if (!bVar3) {
				pMVar9 = MEC_Threading__get_Instance();
				if (pMVar9 != (MEC_Threading_o *)0x0) {
					pSVar1 = (System_Collections_Generic_Queue_T__o *)pMVar9->_abandonedThreads;
					pMVar8 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
					thunk_FUN_1802bd500();
					if (pSVar1 != (System_Collections_Generic_Queue_T__o *)0x0) {
						System_Collections_Generic_Queue<object>__Enqueue(pSVar1,(Il2CppObject *)pMVar8,(MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<Threading_ThreadData>_Enqueue__);
						return;
					}
				}
				break;
			}
		}
	LAB_180386fb8:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3862D0 Offset: 0x3856D0 VA: 0x1803862D0
	public static float SwitchToExternalThread(ThreadPriority priority)
	{
		// Ghidra: float MEC_Threading__SwitchToExternalThread(int32_t priority, MethodInfo *method)
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar1;

		if (DAT_183441baf == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Threading_RetrieveCoroutine__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2127/*"Thread priority out of range."*/);
			DAT_183441baf = '\x01';
		}
		if ((uint)priority < 5) {
			MEC_Threading__SelectThreadFromSpindle(priority);
			pSVar1 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			System_Func<object,_CoroutineHandle,_object>___ctor();
			MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar1;
			thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar1);
			return NAN;
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"Thread priority out of range.");
		return 0.0;
	}

	// RVA: 0x3863D0 Offset: 0x3857D0 VA: 0x1803863D0
	public static float SwitchToExternalThread(ThreadPriority priority = 2)
	{
		// Ghidra: float MEC_Threading__SwitchToExternalThread(int32_t priority, MethodInfo *method)
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar1;

		if (DAT_183441bb0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Threading_RetrieveCoroutine__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2127/*"Thread priority out of range."*/);
			DAT_183441bb0 = '\x01';
		}
		if ((uint)priority < 5) {
			MEC_Threading__SelectThreadFromSpindle(priority);
			pSVar1 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			System_Func<object,_CoroutineHandle,_object>___ctor();
			MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar1;
			thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar1);
			return NAN;
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"Thread priority out of range.");
		return 0.0;
	}

	// RVA: 0x3861D0 Offset: 0x3855D0 VA: 0x1803861D0
	public static float SwitchToDedicatedExternalThread(ThreadPriority priority)
	{
		// Ghidra: float MEC_Threading__SwitchToDedicatedExternalThread(int32_t priority, MethodInfo *method)
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar1;

		if (DAT_183441bb1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Threading_RetrieveCoroutine__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2127/*"Thread priority out of range."*/);
			DAT_183441bb1 = '\x01';
		}
		if ((uint)priority < 5) {
			MEC_Threading__SelectLooseThread(priority);
			pSVar1 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			System_Func<object,_CoroutineHandle,_object>___ctor();
			MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar1;
			thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar1);
			return NAN;
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"Thread priority out of range.");
		return 0.0;
	}

	// RVA: 0x3860D0 Offset: 0x3854D0 VA: 0x1803860D0
	public static float SwitchToDedicatedExternalThread(ThreadPriority priority = 2)
	{
		// Ghidra: float MEC_Threading__SwitchToDedicatedExternalThread(int32_t priority, MethodInfo *method)
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar1;

		if (DAT_183441bb2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Threading_RetrieveCoroutine__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2127/*"Thread priority out of range."*/);
			DAT_183441bb2 = '\x01';
		}
		if ((uint)priority < 5) {
			MEC_Threading__SelectLooseThread(priority);
			pSVar1 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			System_Func<object,_CoroutineHandle,_object>___ctor();
			MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar1;
			thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar1);
			return NAN;
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"Thread priority out of range.");
		return 0.0;
	}

	// RVA: 0x385010 Offset: 0x384410 VA: 0x180385010
	private static IEnumerator<float> RetrieveCoroutine(IEnumerator<float> coptr, CoroutineHandle handle)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Threading__RetrieveCoroutine(System_Collections_Generic_IEnumerator_float__o *coptr, MEC_CoroutineHandle_o handle, MethodInfo *method)
		MEC_Threading_ThreadData_o *pMVar1;
		System_Collections_Generic_Queue_T__o *this;
		code *pcVar2;
		bool bVar3;
		MEC_Threading_o *pMVar4;
		MEC_Timing_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar5;
		bool abStackX_20 [8];
		Il2CppObject *apIStack_78 [2];
		undefined auStack_68 [4];
		undefined auStack_64 [4];
		undefined8 uStack_60;
		System_Exception_o *pSStack_58;
		undefined8 uStack_50;
		bool *pbStack_48;
		Il2CppObject **ppIStack_40;
		undefined auStack_38 [8];
		undefined4 uStack_30;
		undefined4 uStack_2c;
		System_Exception_o *pSStack_28;

		if (DAT_183441bb3 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_ThreadData>_Enqueue__);
			FUN_1802b54c0(&MEC_Threading_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bb3 = '\x01';
		}
		_auStack_68 = ZEXT816(0);
		pSStack_58 = (System_Exception_o *)0x0;
		pMVar1 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
		thunk_FUN_1802bd500();
		if (pMVar1 != (MEC_Threading_ThreadData_o *)0x0) {
			apIStack_78[0] = pMVar1->ProcessLock;
			abStackX_20[0] = false;
			uStack_50 = 0;
			pbStack_48 = abStackX_20;
			ppIStack_40 = apIStack_78;
			System_Threading_Monitor__Enter(apIStack_78[0],abStackX_20);
			pMVar1 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
			thunk_FUN_1802bd500();
			auStack_68 = (undefined  [4])handle._id;
			uStack_60 = coptr;
			thunk_FUN_180331db0(&uStack_60,coptr);
			auStack_38._0_4_ = auStack_68;
			auStack_38._4_4_ = auStack_64;
			uStack_30 = (undefined4)uStack_60;
			uStack_2c = uStack_60._4_4_;
			pSStack_28 = pSStack_58;
			MEC_Threading__AddItemToProcessQueue(pMVar1,(MEC_Threading_Process_o *)auStack_38);
			if (abStackX_20[0] != false) {
				System_Threading_Monitor__Exit(apIStack_78[0]);
			}
			pMVar1 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
			thunk_FUN_1802bd500();
			if (pMVar1 != (MEC_Threading_ThreadData_o *)0x0) {
				bVar3 = System_Threading_Monitor__TryEnter(pMVar1->RunLock,8);
				if (bVar3) {
					pMVar1 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
					thunk_FUN_1802bd500();
					if (pMVar1 == (MEC_Threading_ThreadData_o *)0x0) goto LAB_1803852c7;
					System_Threading_Monitor__PulseAll(pMVar1->RunLock);
					pMVar1 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
					thunk_FUN_1802bd500();
					if (pMVar1 == (MEC_Threading_ThreadData_o *)0x0) goto LAB_1803852c7;
					System_Threading_Monitor__Exit(pMVar1->RunLock);
				}
				else {
					pMVar4 = MEC_Threading__get_Instance();
					if (pMVar4 == (MEC_Threading_o *)0x0) goto LAB_1803852c7;
					this = (System_Collections_Generic_Queue_T__o *)pMVar4->_abandonedThreads;
					pMVar1 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
					thunk_FUN_1802bd500();
					if (this == (System_Collections_Generic_Queue_T__o *)0x0) goto LAB_1803852c7;
					System_Collections_Generic_Queue<object>__Enqueue(this,(Il2CppObject *)pMVar1,(MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<Threading_ThreadData>_Enqueue__);
				}
				__this_00 = MEC_Timing__GetInstance(handle._id._id & 0xf);
				pMVar4 = MEC_Threading__get_Instance();
				if ((pMVar4 != (MEC_Threading_o *)0x0) && (__this_00 != (MEC_Timing_o *)0x0)) {
					MEC_Timing__LockCoroutine(__this_00,handle,(MEC_CoroutineHandle_o)pMVar4->_coroutineKey._id);
					return coptr;
				}
			}
		}
	LAB_1803852c7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar5 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
		return pSVar5;
	}

	// RVA: 0x384590 Offset: 0x383990 VA: 0x180384590
	private static void AddItemToProcessQueue(Threading.ThreadData chosenThread, Threading.Process process)
	{
		// Ghidra: void MEC_Threading__AddItemToProcessQueue(MEC_Threading_ThreadData_o *chosenThread, MEC_Threading_Process_o *process, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MEC_Threading_Process_o *pMVar1;
		MEC_Threading_Process_o *pMVar2;
		System_Exception_o *pSVar3;
		MEC_Threading_Process_array *pMVar4;
		code *pcVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		MEC_Threading_Process_array *pMVar9;
		uint uVar10;
		uint uVar11;
		longlong lVar12;

		if (DAT_183441bb4 == '\0') {
			FUN_1802b54c0(&MEC_Threading_Process___TypeInfo);
			DAT_183441bb4 = '\x01';
		}
		if ((chosenThread != (MEC_Threading_ThreadData_o *)0x0) && (pMVar9 = chosenThread->Processes, pMVar9 != (MEC_Threading_Process_array *)0x0)) {
			if ((chosenThread->Head + 1) % *(int *)&pMVar9->max_length == chosenThread->Tail) {
				pMVar9 = (MEC_Threading_Process_array *)FUN_1802b4870(MEC_Threading_Process___TypeInfo,*(int *)&pMVar9->max_length + 0x20);
				uVar10 = chosenThread->Tail;
				lVar12 = 0;
				uVar11 = 0;
				while( true ) {
					pMVar4 = chosenThread->Processes;
					if (uVar10 == chosenThread->Head) break;
					if (pMVar4 == (MEC_Threading_Process_array *)0x0) goto LAB_1803847af;
					if (*(uint *)&pMVar4->max_length <= uVar10) goto LAB_1803847b5;
					if (pMVar9 == (MEC_Threading_Process_array *)0x0) goto LAB_1803847af;
					if (*(uint *)&pMVar9->max_length <= uVar11) goto LAB_1803847b5;
					pMVar1 = pMVar4->m_Items + (int)uVar10;
					uVar6 = *(undefined4 *)&pMVar1->field_0x4;
					uVar7 = *(undefined4 *)&pMVar1->Enumerator;
					uVar8 = *(undefined4 *)((longlong)&pMVar1->Enumerator + 4);
					pMVar2 = pMVar9->m_Items + lVar12;
					pMVar2->Handle._id = pMVar1->Handle._id;
					*(undefined4 *)&pMVar2->field_0x4 = uVar6;
					*(undefined4 *)&pMVar2->Enumerator = uVar7;
					*(undefined4 *)((longlong)&pMVar2->Enumerator + 4) = uVar8;
					pMVar9->m_Items[lVar12].Exception = pMVar4->m_Items[(int)uVar10].Exception;
					thunk_FUN_180331db0(&pMVar9->m_Items[(int)uVar11].Enumerator,0);
					pMVar4 = chosenThread->Processes;
					if (pMVar4 == (MEC_Threading_Process_array *)0x0) goto LAB_1803847af;
					uVar10 = (int)(uVar10 + 1) % *(int *)&pMVar4->max_length;
					lVar12 = lVar12 + 1;
					uVar11 = uVar11 + 1;
				}
				if (pMVar4 == (MEC_Threading_Process_array *)0x0) goto LAB_1803847af;
				if (*(uint *)&pMVar4->max_length <= uVar10) goto LAB_1803847b5;
				if (pMVar9 == (MEC_Threading_Process_array *)0x0) goto LAB_1803847af;
				if (*(uint *)&pMVar9->max_length <= uVar11) goto LAB_1803847b5;
				uVar6 = *(undefined4 *)&pMVar4->m_Items[(int)uVar10].field_0x4;
				uVar7 = *(undefined4 *)&pMVar4->m_Items[(int)uVar10].Enumerator;
				uVar8 = *(undefined4 *)((longlong)&pMVar4->m_Items[(int)uVar10].Enumerator + 4);
				pMVar1 = pMVar9->m_Items + (int)uVar11;
				pMVar1->Handle._id = pMVar4->m_Items[(int)uVar10].Handle._id;
				*(undefined4 *)&pMVar1->field_0x4 = uVar6;
				*(undefined4 *)&pMVar1->Enumerator = uVar7;
				*(undefined4 *)((longlong)&pMVar1->Enumerator + 4) = uVar8;
				pMVar9->m_Items[(int)uVar11].Exception = pMVar4->m_Items[(int)uVar10].Exception;
				thunk_FUN_180331db0(&pMVar9->m_Items[(int)uVar11].Enumerator,0);
				chosenThread->Head = uVar11;
				chosenThread->Tail = 0;
				chosenThread->Processes = pMVar9;
				thunk_FUN_180331db0(&chosenThread->Processes,pMVar9);
			}
			pMVar9 = chosenThread->Processes;
			if (pMVar9 != (MEC_Threading_Process_array *)0x0) {
				uVar10 = chosenThread->Head;
				if (*(uint *)&pMVar9->max_length <= uVar10) {
	LAB_1803847b5:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				uVar6 = *(undefined4 *)&process->field_0x4;
				uVar7 = *(undefined4 *)&process->Enumerator;
				uVar8 = *(undefined4 *)((longlong)&process->Enumerator + 4);
				pSVar3 = process->Exception;
				pMVar1 = pMVar9->m_Items + (int)uVar10;
				pMVar1->Handle._id = process->Handle._id;
				*(undefined4 *)&pMVar1->field_0x4 = uVar6;
				*(undefined4 *)&pMVar1->Enumerator = uVar7;
				*(undefined4 *)((longlong)&pMVar1->Enumerator + 4) = uVar8;
				pMVar9->m_Items[(int)uVar10].Exception = pSVar3;
				thunk_FUN_180331db0(&pMVar9->m_Items[(int)uVar10].Enumerator,0);
				pMVar9 = chosenThread->Processes;
				if (pMVar9 != (MEC_Threading_Process_array *)0x0) {
					chosenThread->Head = (chosenThread->Head + 1) % *(int *)&pMVar9->max_length;
					return;
				}
			}
		}
	LAB_1803847af:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x385B90 Offset: 0x384F90 VA: 0x180385B90
	private static void SelectThreadFromSpindle(ThreadPriority priority)
	{
		// Ghidra: void MEC_Threading__SelectThreadFromSpindle(int32_t priority, MethodInfo *method)
		System_Collections_Generic_List_Threading_ThreadData__array *pSVar1;
		System_Collections_Generic_List_Threading_ThreadData__o *this;
		code *pcVar2;
		int32_t iVar3;
		MEC_Threading_o *pMVar4;
		int64_t iVar5;
		MEC_Threading_ThreadData_o *pMVar6;
		System_Threading_ParameterizedThreadStart_o *start;
		System_Threading_Thread_o *pSVar7;
		int iVar8;
		int iVar9;
		int iVar10;

		if (DAT_183441bb5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
			FUN_1802b54c0(&System_Threading_ParameterizedThreadStart_TypeInfo);
			FUN_1802b54c0(&MEC_Threading_ThreadData_TypeInfo);
			FUN_1802b54c0(&System_Threading_Thread_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Threading_ThreadProcess__);
			FUN_1802b54c0();
			DAT_183441bb5 = '\x01';
		}
		pMVar4 = MEC_Threading__get_Instance();
		if ((pMVar4 != (MEC_Threading_o *)0x0) && (pSVar1 = pMVar4->_threadSpindles,pSVar1 != (System_Collections_Generic_List_Threading_ThreadData__array *)0x0)) {
			if (*(uint *)&pSVar1->max_length <= (uint)priority) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			this = pSVar1->m_Items[priority];
			if (this != (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) {
				iVar10 = this->_size;
				iVar3 = UnityEngine_SystemInfo__GetProcessorCount__ICF2();
				if (iVar3 <= iVar10) {
	LAB_180385e8d:
					thunk_FUN_1802bd500();
					MEC_Threading_TypeInfo->static_fields->_chosenThread = (MEC_Threading_ThreadData_o *)0x0;
					thunk_FUN_180331db0(MEC_Threading_TypeInfo->static_fields,0);
					iVar9 = 0;
					iVar10 = 0x7fffffff;
					do {
						while( true ) {
							if (this->_size <= iVar9) {
								return;
							}
							iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
							if (iVar5 == 0) goto LAB_180385fb6;
							if (*(char *)(iVar5 + 0x10) != '\0') break;
							System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)this,iVar9,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Threading_ThreadData>_RemoveAt__);
							iVar9 = 0;
	LAB_180385fad:
							iVar9 = iVar9 + 1;
						}
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
						if (iVar5 == 0) goto LAB_180385fb6;
						iVar8 = *(int *)(iVar5 + 0x38);
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
						if (iVar5 == 0) goto LAB_180385fb6;
						iVar8 = iVar8 - *(int *)(iVar5 + 0x3c);
						if (iVar8 < 0) {
							iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
							if ((iVar5 == 0) || (*(longlong *)(iVar5 + 0x30) == 0)) goto LAB_180385fb6;
							iVar8 = iVar8 + *(int *)(*(longlong *)(iVar5 + 0x30) + 0x18);
						}
						if (iVar10 <= iVar8) goto LAB_180385fad;
						pMVar6 = (MEC_Threading_ThreadData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
						thunk_FUN_1802bd500();
						MEC_Threading_TypeInfo->static_fields->_chosenThread = pMVar6;
						thunk_FUN_180331db0(MEC_Threading_TypeInfo->static_fields,pMVar6);
						iVar9 = iVar9 + 1;
						iVar10 = iVar8;
					} while( true );
				}
				for (iVar10 = 0; iVar10 < this->_size; iVar10 = iVar10 + 1) {
					iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
					if (iVar5 == 0) goto LAB_180385fb6;
					if (*(char *)(iVar5 + 0x10) == '\0') {
						System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)this,iVar10,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Threading_ThreadData>_RemoveAt__);
						iVar10 = 0;
					}
					else {
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
						if (iVar5 == 0) goto LAB_180385fb6;
						iVar9 = *(int *)(iVar5 + 0x38);
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
						if (iVar5 == 0) goto LAB_180385fb6;
						if (iVar9 == *(int *)(iVar5 + 0x3c)) {
							pMVar6 = (MEC_Threading_ThreadData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
							thunk_FUN_1802bd500();
							MEC_Threading_TypeInfo->static_fields->_chosenThread = pMVar6;
							thunk_FUN_180331db0(MEC_Threading_TypeInfo->static_fields,pMVar6);
							return;
						}
					}
				}
				pMVar6 = (MEC_Threading_ThreadData_o *)thunk_FUN_1802f0450(MEC_Threading_ThreadData_TypeInfo);
				MEC_Threading_ThreadData___ctor(pMVar6);
				if (pMVar6 != (MEC_Threading_ThreadData_o *)0x0) {
					pMVar6->Running = true;
					start = (System_Threading_ParameterizedThreadStart_o *)thunk_FUN_1802f0450(System_Threading_ParameterizedThreadStart_TypeInfo);
					FastPool_ObjPoolEvent<object>___ctor__ICF22();
					pSVar7 = (System_Threading_Thread_o *)thunk_FUN_1802f0450(System_Threading_Thread_TypeInfo);
					System_Threading_Thread___ctor(pSVar7,start);
					if (pSVar7 != (System_Threading_Thread_o *)0x0) {
						System_Threading_Thread__set_IsBackground(pSVar7,true);
						System_Threading_Thread__set_Priority__ICF2(pSVar7,priority);
						pMVar6->Thread = pSVar7;
						thunk_FUN_180331db0(&pMVar6->Thread,pSVar7);
						thunk_FUN_1802bd500();
						MEC_Threading_TypeInfo->static_fields->_chosenThread = pMVar6;
						thunk_FUN_180331db0(MEC_Threading_TypeInfo->static_fields,pMVar6);
						pMVar6 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
						thunk_FUN_1802bd500();
						FUN_180001f30(this,pMVar6);
						pMVar6 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
						thunk_FUN_1802bd500();
						if (pMVar6 != (MEC_Threading_ThreadData_o *)0x0) {
							pSVar7 = pMVar6->Thread;
							pMVar6 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
							thunk_FUN_1802bd500();
							if (pSVar7 != (System_Threading_Thread_o *)0x0) {
								System_Threading_Thread__Start(pSVar7,(Il2CppObject *)pMVar6);
								goto LAB_180385e8d;
							}
						}
					}
				}
			}
		}
	LAB_180385fb6:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3857C0 Offset: 0x384BC0 VA: 0x1803857C0
	private static void SelectLooseThread(ThreadPriority priority)
	{
		// Ghidra: void MEC_Threading__SelectLooseThread(int32_t priority, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_Threading_ThreadData__o *pSVar2;
		code *pcVar3;
		MEC_Threading_o *pMVar4;
		int64_t iVar5;
		MEC_Threading_ThreadData_o *pMVar6;
		System_Threading_ParameterizedThreadStart_o *start;
		System_Threading_Thread_o *pSVar7;
		int index;

		if (DAT_183441bb6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
			FUN_1802b54c0(&System_Threading_ParameterizedThreadStart_TypeInfo);
			FUN_1802b54c0(&MEC_Threading_ThreadData_TypeInfo);
			FUN_1802b54c0(&System_Threading_Thread_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Threading_ThreadProcess__);
			FUN_1802b54c0();
			DAT_183441bb6 = '\x01';
		}
		index = 0;
		pMVar4 = MEC_Threading__get_Instance();
		if (pMVar4 != (MEC_Threading_o *)0x0) {
			while (pSVar2 = pMVar4->_looseThreads,pSVar2 != (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) {
				if (pSVar2->_size <= index) {
					pMVar6 = (MEC_Threading_ThreadData_o *)thunk_FUN_1802f0450(MEC_Threading_ThreadData_TypeInfo);
					MEC_Threading_ThreadData___ctor(pMVar6);
					if (pMVar6 != (MEC_Threading_ThreadData_o *)0x0) {
						pMVar6->Running = true;
						start = (System_Threading_ParameterizedThreadStart_o *)thunk_FUN_1802f0450(System_Threading_ParameterizedThreadStart_TypeInfo);
						FastPool_ObjPoolEvent<object>___ctor__ICF22();
						pSVar7 = (System_Threading_Thread_o *)thunk_FUN_1802f0450(System_Threading_Thread_TypeInfo);
						System_Threading_Thread___ctor(pSVar7,start);
						if (pSVar7 != (System_Threading_Thread_o *)0x0) {
							System_Threading_Thread__set_IsBackground(pSVar7,true);
							System_Threading_Thread__set_Priority__ICF2(pSVar7,priority);
							pMVar6->Thread = pSVar7;
							thunk_FUN_180331db0(&pMVar6->Thread,pSVar7);
							thunk_FUN_1802bd500();
							MEC_Threading_TypeInfo->static_fields->_chosenThread = pMVar6;
							thunk_FUN_180331db0(MEC_Threading_TypeInfo->static_fields,pMVar6);
							pMVar4 = MEC_Threading__get_Instance();
							if (pMVar4 != (MEC_Threading_o *)0x0) {
								pSVar2 = pMVar4->_looseThreads;
								pMVar6 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
								thunk_FUN_1802bd500();
								if (pSVar2 != (System_Collections_Generic_List_Threading_ThreadData__o *)0x0) {
									FUN_180001f30(pSVar2,pMVar6);
									pMVar6 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
									thunk_FUN_1802bd500();
									if (pMVar6 != (MEC_Threading_ThreadData_o *)0x0) {
										pSVar7 = pMVar6->Thread;
										pMVar6 = MEC_Threading_TypeInfo->static_fields->_chosenThread;
										thunk_FUN_1802bd500();
										if (pSVar7 != (System_Threading_Thread_o *)0x0) {
											System_Threading_Thread__Start(pSVar7,(Il2CppObject *)pMVar6);
											return;
										}
									}
								}
							}
						}
					}
					break;
				}
				pMVar4 = MEC_Threading__get_Instance();
				if (((pMVar4 == (MEC_Threading_o *)0x0) || (pSVar2 = pMVar4->_looseThreads,pSVar2 == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0)) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__), iVar5 == 0)) break;
				if (*(char *)(iVar5 + 0x10) == '\0') {
					pMVar4 = MEC_Threading__get_Instance();
					if ((pMVar4 == (MEC_Threading_o *)0x0) || (pSVar2 = pMVar4->_looseThreads,pSVar2 == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0)) break;
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar2,index,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Threading_ThreadData>_RemoveAt__);
					index = 0;
				}
				else {
					pMVar4 = MEC_Threading__get_Instance();
					if (((pMVar4 == (MEC_Threading_o *)0x0) || (pSVar2 = pMVar4->_looseThreads,pSVar2 == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0)) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__), iVar5 == 0)) break;
					iVar1 = *(int *)(iVar5 + 0x38);
					pMVar4 = MEC_Threading__get_Instance();
					if (((pMVar4 == (MEC_Threading_o *)0x0) || (pSVar2 = pMVar4->_looseThreads,pSVar2 == (System_Collections_Generic_List_Threading_ThreadData__o *)0x0)) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__), iVar5 == 0)) break;
					if (iVar1 == *(int *)(iVar5 + 0x3c)) {
						pMVar4 = MEC_Threading__get_Instance();
						if (((pMVar4 != (MEC_Threading_o *)0x0) && (pSVar2 = pMVar4->_looseThreads,pSVar2 != (System_Collections_Generic_List_Threading_ThreadData__o *)0x0)) && ((iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__), iVar5 != 0 && (*(System_Threading_Thread_o **)(iVar5 + 0x18) != (System_Threading_Thread_o *)0x0)))) {
							System_Threading_Thread__set_Priority__ICF2(*(System_Threading_Thread_o **)(iVar5 + 0x18),priority);
							pMVar4 = MEC_Threading__get_Instance();
							if ((pMVar4 != (MEC_Threading_o *)0x0) && (pSVar2 = pMVar4->_looseThreads,pSVar2 != (System_Collections_Generic_List_Threading_ThreadData__o *)0x0)) {
								pMVar6 = (MEC_Threading_ThreadData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Threading_ThreadData>_get_Item__);
								thunk_FUN_1802bd500();
								MEC_Threading_TypeInfo->static_fields->_chosenThread = pMVar6;
								thunk_FUN_180331db0(MEC_Threading_TypeInfo->static_fields,pMVar6);
								return;
							}
						}
						break;
					}
				}
				index = index + 1;
				pMVar4 = MEC_Threading__get_Instance();
				if (pMVar4 == (MEC_Threading_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3864D0 Offset: 0x3858D0 VA: 0x1803864D0
	private static void ThreadProcess(object input)
	{
		// Ghidra: void MEC_Threading__ThreadProcess(Il2CppObject *input, MethodInfo *method)
		uint uVar1;
		Il2CppClass *pIVar2;
		System_Collections_Generic_Queue_Threading_Process__o *pSVar3;
		code *pcVar4;
		byte bVar5;
		MEC_Threading_o *pMVar6;
		float fVar7;
		bool abStackX_8 [16];
		bool abStackX_18 [8];
		Il2CppClass *pIStackX_20;
		MEC_CoroutineHandle_Fields MStack_128;
		undefined4 uStack_124;
		undefined4 uStack_120;
		undefined4 uStack_11c;
		undefined auStack_100 [16];
		System_Exception_o *pSStack_f0;
		undefined8 uStack_e8;
		bool *pbStack_e0;
		Il2CppClass **ppIStack_d8;
		Il2CppClass *pIStack_d0;
		undefined auStack_c8 [8];
		undefined4 uStack_c0;
		undefined4 uStack_bc;
		System_Exception_o *pSStack_b8;
		undefined4 uStack_98;

		if (DAT_183441bb7 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_Process>_Enqueue__);
			FUN_1802b54c0(&MEC_Threading_ThreadData_TypeInfo);
			DAT_183441bb7 = '\x01';
		}
		pIStackX_20 = (Il2CppClass *)0x0;
		abStackX_8[0] = false;
		pIStack_d0 = (Il2CppClass *)0x0;
		abStackX_18[0] = false;
		uStack_98 = 0;
		if (input != (Il2CppObject *)0x0) {
			pIVar2 = input->klass;
			bVar5 = (MEC_Threading_ThreadData_TypeInfo->_2).naturalAligment;
			if ((bVar5 <= (pIVar2->_2).naturalAligment) && ((pIVar2->_2).typeHierarchy[(ulonglong)bVar5 - 1] == (Il2CppClass *)MEC_Threading_ThreadData_TypeInfo)) {
				bVar5 = (MEC_Threading_ThreadData_TypeInfo->_2).naturalAligment;
				if (((pIVar2->_2).naturalAligment < bVar5) || ((pIVar2->_2).typeHierarchy[(ulonglong)bVar5 - 1] != (Il2CppClass *)MEC_Threading_ThreadData_TypeInfo)) {
					FUN_1802b4830(input);
	LAB_180386cc2:
					FUN_1802b5700();
	LAB_180386cc8:
					FUN_1802b5710();
	LAB_180386ccd:
					FUN_1802b5710();
					FUN_1802b1490();
					FUN_1802b1490();
	LAB_180386cdf:
					FUN_1802b5710();
	LAB_180386ce4:
					FUN_1802b5710();
					FUN_1802b1490();
	LAB_180386cef:
					FUN_1802b5710();
					FUN_1802b1490();
	LAB_180386cfa:
					FUN_1802b5710();
	LAB_180386cff:
					FUN_1802b5710();
					FUN_1802b1490();
	LAB_180386d0a:
					FUN_1802b5710();
	LAB_180386d0f:
					FUN_1802b5710();
	LAB_180386d15:
					FUN_1802b5710();
	LAB_180386d1a:
					FUN_1802b5710();
					FUN_1802b5710();
					FUN_1802b5710();
					FUN_1802b1490();
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				auStack_100 = ZEXT816(0);
				pSStack_f0 = (System_Exception_o *)0x0;
				while (*(char *)&input[1].klass != '\0') {
					auStack_100._8_8_ = 0;
					thunk_FUN_180331db0(auStack_100 + 8,0);
					pIStackX_20 = input[2].klass;
					abStackX_8[0] = false;
					System_Threading_Monitor__Enter((Il2CppObject *)pIStackX_20,abStackX_8);
					if (*(int *)&input[3].monitor == *(int *)((longlong)&input[3].monitor + 4)) {
						System_Threading_Monitor__Wait((Il2CppObject *)input[2].klass);
					}
					pIStack_d0 = (Il2CppClass *)input[2].monitor;
					abStackX_18[0] = false;
					uStack_e8 = 0;
					pbStack_e0 = abStackX_18;
					ppIStack_d8 = &pIStack_d0;
					System_Threading_Monitor__Enter((Il2CppObject *)pIStack_d0,abStackX_18);
					uVar1 = *(uint *)((longlong)&input[3].monitor + 4);
					if (*(uint *)&input[3].monitor != uVar1) {
						pIVar2 = input[3].klass;
						if (pIVar2 == (Il2CppClass *)0x0) goto LAB_180386ccd;
						if (*(uint *)&(pIVar2->_1).namespaze <= uVar1) goto LAB_180386cc2;
						auStack_100 = *(undefined (*) [16])((longlong)&(pIVar2->_1).byval_arg + (longlong)(int)uVar1 * 0x18);
						pSStack_f0 = *(System_Exception_o **)((longlong)&(pIVar2->_1).this_arg + (longlong)(int)uVar1 * 0x18);
						if (pIVar2 == (Il2CppClass *)0x0) goto LAB_180386cc8;
						*(int *)((longlong)&input[3].monitor + 4) = (*(int *)((longlong)&input[3].monitor + 4) + 1) % *(int *)&(pIVar2->_1).namespaze;
					}
					if (abStackX_18[0] != false) {
						System_Threading_Monitor__Exit((Il2CppObject *)pIStack_d0);
					}
					if (auStack_100._8_8_ == 0) {
						if (abStackX_8[0] != false) {
							System_Threading_Monitor__Exit((Il2CppObject *)pIStackX_20);
						}
					}
					else {
						if (abStackX_8[0] != false) {
							System_Threading_Monitor__Exit((Il2CppObject *)pIStackX_20);
						}
						if (auStack_100._8_8_ == 0) goto LAB_180386d1a;
						bVar5 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
						bVar5 = bVar5 ^ 1;
						if (auStack_100._8_8_ == 0) goto LAB_180386d15;
						fVar7 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
						if (fVar7 == 0.0) {
							bVar5 = 1;
						}
						MStack_128._id = auStack_100._0_4_;
						uStack_124 = auStack_100._4_4_;
						uStack_120 = auStack_100._8_4_;
						uStack_11c = auStack_100._12_4_;
						if (bVar5 == 0) {
							if (auStack_100._8_8_ == 0) goto LAB_180386d0f;
							fVar7 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
							if (fVar7 == -42.0) {
								pIStackX_20 = (Il2CppClass *)input[2].monitor;
								abStackX_8[0] = false;
								System_Threading_Monitor__Enter((Il2CppObject *)pIStackX_20,abStackX_8);
								auStack_c8._0_4_ = MStack_128._id;
								auStack_c8._4_4_ = uStack_124;
								uStack_c0 = uStack_120;
								uStack_bc = uStack_11c;
								pSStack_b8 = pSStack_f0;
								MEC_Threading__AddItemToProcessQueue((MEC_Threading_ThreadData_o *)input,(MEC_Threading_Process_o *)auStack_c8);
								if (abStackX_8[0] != false) {
									System_Threading_Monitor__Exit((Il2CppObject *)pIStackX_20);
								}
							}
							else {
								pMVar6 = MEC_Threading__get_Instance();
								if (pMVar6 == (MEC_Threading_o *)0x0) goto LAB_180386d0a;
								pIStackX_20 = (Il2CppClass *)pMVar6->_returnLock;
								abStackX_8[0] = false;
								uStack_e8 = 0;
								pbStack_e0 = abStackX_8;
								ppIStack_d8 = &pIStackX_20;
								System_Threading_Monitor__Enter((Il2CppObject *)pIStackX_20,abStackX_8);
								pMVar6 = MEC_Threading__get_Instance();
								if (pMVar6 == (MEC_Threading_o *)0x0) goto LAB_180386cff;
								pSVar3 = pMVar6->_returningProcesses;
								if (pSVar3 == (System_Collections_Generic_Queue_Threading_Process__o *)0x0) goto LAB_180386cfa;
								auStack_c8._0_4_ = MStack_128._id;
								auStack_c8._4_4_ = uStack_124;
								uStack_c0 = uStack_120;
								uStack_bc = uStack_11c;
								pSStack_b8 = pSStack_f0;
								System_Collections_Generic_Queue<Threading_Process>__Enqueue(pSVar3,(MEC_Threading_Process_o *)auStack_c8,(MethodInfo_B3A2F0 *)Method_System_Collections_Generic_Queue<Threading_Process>_Enqueue__);
								if (abStackX_8[0] != false) {
									System_Threading_Monitor__Exit((Il2CppObject *)pIStackX_20);
								}
							}
						}
						else {
							pMVar6 = MEC_Threading__get_Instance();
							if (pMVar6 == (MEC_Threading_o *)0x0) goto LAB_180386cef;
							pIStackX_20 = (Il2CppClass *)pMVar6->_returnLock;
							abStackX_8[0] = false;
							uStack_e8 = 0;
							pbStack_e0 = abStackX_8;
							ppIStack_d8 = &pIStackX_20;
							System_Threading_Monitor__Enter((Il2CppObject *)pIStackX_20,abStackX_8);
							pMVar6 = MEC_Threading__get_Instance();
							if (pMVar6 == (MEC_Threading_o *)0x0) goto LAB_180386ce4;
							pSVar3 = pMVar6->_returningProcesses;
							if (pSVar3 == (System_Collections_Generic_Queue_Threading_Process__o *)0x0) goto LAB_180386cdf;
							auStack_c8._0_4_ = MStack_128._id;
							auStack_c8._4_4_ = uStack_124;
							uStack_c0 = uStack_120;
							uStack_bc = uStack_11c;
							pSStack_b8 = pSStack_f0;
							System_Collections_Generic_Queue<Threading_Process>__Enqueue(pSVar3,(MEC_Threading_Process_o *)auStack_c8,(MethodInfo_B3A2F0 *)Method_System_Collections_Generic_Queue<Threading_Process>_Enqueue__);
							if (abStackX_8[0] != false) {
								System_Threading_Monitor__Exit((Il2CppObject *)pIStackX_20);
							}
						}
					}
				}
			}
		}
		return;
	}

	// RVA: 0x3852E0 Offset: 0x3846E0 VA: 0x1803852E0
	private void ReturnAllProcesses()
	{
		// Ghidra: void MEC_Threading__ReturnAllProcesses(MEC_Threading_o *this, MethodInfo *method)
		System_Collections_Generic_Queue_Threading_Process__o *pSVar1;
		MEC_Timing_array *pMVar2;
		System_Collections_Generic_Queue_T__o *__this_00;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		System_Exception_o *item;
		bool bVar5;
		MEC_Timing_o *pMVar6;
		byte bVar7;
		MEC_Threading_Process_o MStack_28;

		if (DAT_183441bb8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_Process>_Dequeue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_Process>_get_Count__);
			DAT_183441bb8 = '\x01';
		}
		bVar5 = System_Threading_Monitor__TryEnter(this->_returnLock,8);
		if (!bVar5) {
			return;
		}
		pSVar1 = this->_returningProcesses;
		while (pSVar1 != (System_Collections_Generic_Queue_Threading_Process__o *)0x0) {
			if (pSVar1->_size < 1) {
				System_Threading_Monitor__Exit(this->_returnLock);
				return;
			}
			pSVar1 = this->_returningProcesses;
			if (pSVar1 == (System_Collections_Generic_Queue_Threading_Process__o *)0x0) break;
			System_Collections_Generic_Queue<Threading_Process>__Dequeue(&MStack_28,pSVar1,(MethodInfo_B39B20 *)Method_System_Collections_Generic_Queue<Threading_Process>_Dequeue__);
			if (DAT_183441bb9 == '\0') {
				FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
				FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Exception>_Enqueue__);
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183441bb9 = '\x01';
			}
			item = MStack_28.Exception;
			if (MStack_28.Exception == (System_Exception_o *)0x0) {
				MVar4._id = MStack_28.Handle._id;
				bVar7 = MStack_28.Handle._id._id;
				pMVar6 = MEC_Timing__GetInstance(bVar7 & 0xf);
				if (pMVar6 == (MEC_Timing_o *)0x0) break;
				MEC_Timing__UnlockCoroutine(pMVar6,MVar4,(MEC_CoroutineHandle_o)this->_coroutineKey._id);
			}
			else {
				if (DAT_183441bd6 == '\0') {
					FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183441bd6 = '\x01';
				}
				pMVar2 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
				MVar4._id = MStack_28.Handle._id;
				if (pMVar2 == (MEC_Timing_array *)0x0) break;
				if (*(uint *)&pMVar2->max_length <= ((uint)MStack_28.Handle._id & 0xf)) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pMVar6 = pMVar2->m_Items[(uint)MStack_28.Handle._id & 0xf];
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pMVar6 = MEC_Timing__GetInstance(MVar4._id._id & 0xf);
					if (pMVar6 == (MEC_Timing_o *)0x0) break;
					MEC_Timing__KillCoroutinesOnInstance(pMVar6,MVar4);
				}
				__this_00 = (System_Collections_Generic_Queue_T__o *)this->_exceptions;
				if (__this_00 == (System_Collections_Generic_Queue_T__o *)0x0) break;
				System_Collections_Generic_Queue<object>__Enqueue(__this_00,(Il2CppObject *)item,(MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<Exception>_Enqueue__);
			}
			pSVar1 = this->_returningProcesses;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x385580 Offset: 0x384980 VA: 0x180385580
	private void ReturnProcess(Threading.Process process)
	{
		// Ghidra: void MEC_Threading__ReturnProcess(MEC_Threading_o *this, MEC_Threading_Process_o *process, MethodInfo *method)
		byte bVar1;
		uint uVar2;
		MEC_Timing_array *pMVar3;
		System_Collections_Generic_Queue_T__o *__this_00;
		code *pcVar4;
		MEC_CoroutineHandle_o handle;
		bool bVar5;
		uint uVar6;
		MEC_Timing_o *pMVar7;

		if (DAT_183441bb9 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Exception>_Enqueue__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bb9 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)process->Handle._id;
		if (process->Exception == (System_Exception_o *)0x0) {
			bVar1 = *(byte *)&process->Handle._id;
			pMVar7 = MEC_Timing__GetInstance(bVar1 & 0xf);
			if (pMVar7 != (MEC_Timing_o *)0x0) {
				MEC_Timing__UnlockCoroutine(pMVar7,(MEC_CoroutineHandle_o)process->Handle._id,(MEC_CoroutineHandle_o)this->_coroutineKey._id);
				return;
			}
		}
		else {
			if (DAT_183441bd6 == '\0') {
				FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183441bd6 = '\x01';
			}
			pMVar3 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
			if (pMVar3 != (MEC_Timing_array *)0x0) {
				uVar2 = process->Handle._id;
				uVar6 = uVar2 & 0xf;
				if (*(uint *)&pMVar3->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				pMVar7 = pMVar3->m_Items[uVar6];
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pMVar7 = MEC_Timing__GetInstance((byte)uVar2 & 0xf);
					if (pMVar7 == (MEC_Timing_o *)0x0) goto LAB_1803857ab;
					MEC_Timing__KillCoroutinesOnInstance(pMVar7,handle);
				}
				__this_00 = (System_Collections_Generic_Queue_T__o *)this->_exceptions;
				if (__this_00 != (System_Collections_Generic_Queue_T__o *)0x0) {
					System_Collections_Generic_Queue<object>__Enqueue(__this_00,(Il2CppObject *)process->Exception,(MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<Exception>_Enqueue__);
					return;
				}
			}
		}
	LAB_1803857ab:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x385FD0 Offset: 0x3853D0 VA: 0x180385FD0
	public static void Sleep(float seconds)
	{
		// Ghidra: void MEC_Threading__Sleep(float seconds, MethodInfo *method)
		code *pcVar1;
		System_Threading_Thread_o *pSVar2;
		undefined8 uVar3;
		System_InvalidOperationException_o *this;
		System_String_o *message;

		if (DAT_183441bba == '\0') {
			FUN_1802b54c0();
			DAT_183441bba = '\x01';
		}
		pSVar2 = System_Threading_Thread__get_CurrentThread();
		if (DAT_183441c0d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c0d = '\x01';
		}
		if (pSVar2 != MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField) {
			System_Threading_Thread__Sleep((int)(seconds * 1000.0));
			return;
		}
		uVar3 = thunk_FUN_1802c04e0(&System_InvalidOperationException_TypeInfo);
		this = (System_InvalidOperationException_o *)thunk_FUN_1802f0450(uVar3);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_10965/*"Sleep was called while on the GUI thread."*/);
		System_InvalidOperationException___ctor(this,message);
		uVar3 = thunk_FUN_1802c04e0(&Method_MEC_Threading_Sleep__);
		FUN_1802b56d0(this,uVar3);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x386FC0 Offset: 0x3863C0 VA: 0x180386FC0
	public void .ctor()
	{
		// Ghidra: void MEC_Threading___ctor(MEC_Threading_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Int32_array *pSVar3;
		code *pcVar4;
		System_Collections_Generic_Queue_Exception__o *__this_00;
		System_Collections_Generic_Queue_Threading_Process__o *__this_01;
		System_Collections_Generic_List_Threading_ThreadData__array *pSVar5;
		System_Collections_Generic_List_Threading_ThreadData__o *__this_02;
		System_Collections_Generic_Queue_Threading_ThreadData__o *__this_03;
		Il2CppObject *msg;

		if (DAT_183441bbb == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_List<Threading_ThreadData>___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Threading_ThreadData>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Threading_ThreadData>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Exception>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_ThreadData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Threading_Process>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Queue<Threading_ThreadData>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Queue<Exception>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Queue<Threading_Process>_TypeInfo);
			FUN_1802b54c0(&object_TypeInfo);
			DAT_183441bbb = '\x01';
		}
		if (DAT_183441c09 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			DAT_183441c09 = '\x01';
		}
		pSVar3 = MEC_CoroutineHandle_TypeInfo->static_fields->NextIndex;
		if (pSVar3 != (System_Int32_array *)0x0) {
			if (*(int *)&pSVar3->max_length != 0) {
				iVar2 = pSVar3->m_Items[0];
				piVar1 = MEC_CoroutineHandle_TypeInfo->static_fields->NextIndex->m_Items;
				*piVar1 = *piVar1 + 0x10;
				this->_coroutineKey._id = iVar2;
				__this_00 = (System_Collections_Generic_Queue_Exception__o *)thunk_FUN_1802f0450(System_Collections_Generic_Queue<Exception>_TypeInfo);
				System_Collections_Generic_Queue<int>___ctor__ICF2((System_Collections_Generic_Queue_int__o *)__this_00,(MethodInfo_B38DB0 *)Method_System_Collections_Generic_Queue<Exception>__ctor__);
				this->_exceptions = __this_00;
				thunk_FUN_180331db0(&this->_exceptions,__this_00);
				__this_01 = (System_Collections_Generic_Queue_Threading_Process__o *)thunk_FUN_1802f0450(System_Collections_Generic_Queue<Threading_Process>_TypeInfo);
				System_Collections_Generic_Queue<int>___ctor__ICF2((System_Collections_Generic_Queue_int__o *)__this_01,(MethodInfo_B38DB0 *)Method_System_Collections_Generic_Queue<Threading_Process>__ctor__);
				this->_returningProcesses = __this_01;
				thunk_FUN_180331db0(&this->_returningProcesses,__this_01);
				pSVar5 = (System_Collections_Generic_List_Threading_ThreadData__array *)FUN_1802b4870(System_Collections_Generic_List<Threading_ThreadData>___TypeInfo,5);
				this->_threadSpindles = pSVar5;
				thunk_FUN_180331db0(&this->_threadSpindles,pSVar5);
				__this_02 = (System_Collections_Generic_List_Threading_ThreadData__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Threading_ThreadData>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Threading_ThreadData>__ctor__);
				this->_looseThreads = __this_02;
				thunk_FUN_180331db0(&this->_looseThreads,__this_02);
				__this_03 = (System_Collections_Generic_Queue_Threading_ThreadData__o *)thunk_FUN_1802f0450(System_Collections_Generic_Queue<Threading_ThreadData>_TypeInfo);
				System_Collections_Generic_Queue<int>___ctor__ICF2((System_Collections_Generic_Queue_int__o *)__this_03,(MethodInfo_B38DB0 *)Method_System_Collections_Generic_Queue<Threading_ThreadData>__ctor__);
				this->_abandonedThreads = __this_03;
				thunk_FUN_180331db0(&this->_abandonedThreads);
				msg = (Il2CppObject *)thunk_FUN_1802f0450(object_TypeInfo);
				Mathk__Log__ICF1633(msg);
				this->_returnLock = msg;
				thunk_FUN_180331db0(&this->_returnLock);
				UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
				return;
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}

// Namespace: 
private struct Threading.Process // TypeDefIndex: 15159
{
	// Fields
	public CoroutineHandle Handle; // 0x0
	public IEnumerator<float> Enumerator; // 0x8
	public Exception Exception; // 0x10
}

// Namespace: 
private class Threading.ThreadData // TypeDefIndex: 15160
{
	// Fields
	public bool Running; // 0x10
	public Thread Thread; // 0x18
	public readonly object RunLock; // 0x20
	public readonly object ProcessLock; // 0x28
	public Threading.Process[] Processes; // 0x30
	public int Head; // 0x38
	public int Tail; // 0x3C

	// Methods

	// RVA: 0x3844D0 Offset: 0x3838D0 VA: 0x1803844D0
	public void .ctor()
	{
		// Ghidra: void MEC_Threading_ThreadData___ctor(MEC_Threading_ThreadData_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;
		MEC_Threading_Process_array *pMVar2;

		if (DAT_183441bbe == '\0') {
			FUN_1802b54c0(&MEC_Threading_Process___TypeInfo);
			FUN_1802b54c0(&object_TypeInfo);
			DAT_183441bbe = '\x01';
		}
		pIVar1 = (Il2CppObject *)thunk_FUN_1802f0450(object_TypeInfo);
		Mathk__Log__ICF1633(pIVar1);
		this->RunLock = pIVar1;
		thunk_FUN_180331db0(&this->RunLock);
		pIVar1 = (Il2CppObject *)thunk_FUN_1802f0450(object_TypeInfo);
		Mathk__Log__ICF1633(pIVar1);
		this->ProcessLock = pIVar1;
		thunk_FUN_180331db0(&this->ProcessLock,pIVar1);
		pMVar2 = (MEC_Threading_Process_array *)FUN_1802b4870(MEC_Threading_Process___TypeInfo,0x20);
		this->Processes = pMVar2;
		thunk_FUN_180331db0(&this->Processes);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
