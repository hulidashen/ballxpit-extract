// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.AllocatedArray<T>
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
public static class AllocatedArray<T> // TypeDefIndex: 1831
{
	// Fields
	private static T defaultValue; // 0x0
	private static List<T[]> allocatedArrays; // 0x0

	// Methods

	// RVA: -1 Offset: -1
	private static T[] AllocateArray(int size) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x10F48A0 Offset: 0x10F3CA0 VA: 0x1810F48A0
	|-AllocatedArray<NativeArray<Matrix4x4>>.AllocateArray
	|-AllocatedArray<NativeArray<Vector3>>.AllocateArray
	|-AllocatedArray<int>.AllocateArray
	|-AllocatedArray<JobHandle>.AllocateArray
	|-AllocatedArray<Matrix4x4>.AllocateArray
	|-AllocatedArray<object>.AllocateArray
	|-AllocatedArray<Vector3>.AllocateArray
	|-AllocatedArray<__Il2CppFullySharedGenericType>.AllocateArray
	|-AllocatedArray<ExposedTransformCrossfade.LerpMatrix4x4Job>.AllocateArray
	|-AllocatedArray<SnapshotMeshAnimator.CalculateBoundsJob>.AllocateArray
	|-AllocatedArray<SnapshotMeshAnimator.LerpVector3Job>.AllocateArray
	*/

	// ▼ 泛型实例: AllocatedArray<NativeArray<Matrix4x4>>.AllocateArray / AllocatedArray<NativeArray<Vector3>>.AllocateArray / AllocatedArray<int>.AllocateArray / AllocatedArray<JobHandle>.AllocateArray / AllocatedArray<Matrix4x4>.AllocateArray / AllocatedArray<object>.AllocateArray / AllocatedArray<Vector3>.AllocateArray / AllocatedArray<__Il2CppFullySharedGenericType>.AllocateArray / AllocatedArray<ExposedTransformCrossfade.LerpMatrix4x4Job>.AllocateArray / AllocatedArray<SnapshotMeshAnimator.CalculateBoundsJob>.AllocateArray / AllocatedArray<SnapshotMeshAnimator.LerpVector3Job>.AllocateArray   (RVA: 0x10F48A0  VA: 0x1810F48A0)
	private static T[] AllocateArray(int size)
	{
		// Ghidra: System_Object_array * FSG_MeshAnimator_AllocatedArray<object>__AllocateArray(int32_t size, MethodInfo_10F48A0 *method)
		Il2CppClass *pIVar1;
		code *pcVar2;
		uint uVar3;
		System_Object_array *pSVar4;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar5;
		Il2CppClass *pIVar6;
		ulonglong uVar7;
		longlong lVar8;

		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_0_T__;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		uVar7 = (ulonglong)(uint)size;
		func_0x0001802fdb60();
		if (0x7fffffff < uVar7) {
			func_0x0001802f0950();
			pcVar2 = (code *)swi(3);
			pSVar4 = (System_Object_array *)(*pcVar2)();
			return pSVar4;
		}
		uVar3 = func_0x00018030de20(pIVar6);
		lVar8 = uVar3 * uVar7 + 0x20;
		if (((pIVar6->_2).field_0x6d & 0x20) == 0) {
			pSVar4 = (System_Object_array *)func_0x000180337140(lVar8);
			(pSVar4->obj).klass = pIVar6;
			(pSVar4->obj).monitor = (void *)0x0;
			LOCK();
			_DAT_183459188 = _DAT_183459188 + 1;
			UNLOCK();
			pSVar4->bounds = (Il2CppArrayBounds *)0x0;
			FUN_1803771d0(&pSVar4->bounds,0,uVar3 * uVar7 + 0x10);
		}
		else {
			pIVar1 = (pIVar6->_1).element_class;
			if (((int)(pIVar1->_1).byval_arg.bits < 0) && ((*(byte *)&(pIVar1->_1).gc_desc & 3) == 1)) {
				pSVar4 = (System_Object_array *)func_0x000180334640(lVar8,pIVar6);
			}
			else {
				if ((pIVar6->_1).gc_desc == (void *)0x0) {
					pSVar4 = (System_Object_array *)func_0x000180337130(lVar8);
					(pSVar4->obj).klass = pIVar6;
				}
				else {
					pSVar4 = (System_Object_array *)func_0x0001803344d0(lVar8,pIVar6);
				}
				LOCK();
				_DAT_183459188 = _DAT_183459188 + 1;
				UNLOCK();
			}
		}
		pSVar4->max_length = uVar7;
		if ((DAT_183458630 & 0x80) != 0) {
			func_0x0001802c8510(pSVar4,pIVar6);
		}
		return pSVar4;
	}

	// RVA: -1 Offset: -1
	public static T[] Get(int size) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x10F5150 Offset: 0x10F4550 VA: 0x1810F5150
	|-AllocatedArray<NativeArray<Matrix4x4>>.Get
	|-AllocatedArray<NativeArray<Vector3>>.Get
	|-AllocatedArray<JobHandle>.Get
	|-AllocatedArray<Vector3>.Get
	|
	|-RVA: 0x10F48F0 Offset: 0x10F3CF0 VA: 0x1810F48F0
	|-AllocatedArray<int>.Get
	|-AllocatedArray<object>.Get
	|
	|-RVA: 0x10F4D20 Offset: 0x10F4120 VA: 0x1810F4D20
	|-AllocatedArray<Matrix4x4>.Get
	|
	|-RVA: 0x10F59B0 Offset: 0x10F4DB0 VA: 0x1810F59B0
	|-AllocatedArray<__Il2CppFullySharedGenericType>.Get
	|
	|-RVA: 0x10F5580 Offset: 0x10F4980 VA: 0x1810F5580
	|-AllocatedArray<ExposedTransformCrossfade.LerpMatrix4x4Job>.Get
	|-AllocatedArray<SnapshotMeshAnimator.LerpVector3Job>.Get
	|
	|-RVA: 0x10F5E60 Offset: 0x10F5260 VA: 0x1810F5E60
	|-AllocatedArray<SnapshotMeshAnimator.CalculateBoundsJob>.Get
	*/

	// ▼ 泛型实例: AllocatedArray<NativeArray<Matrix4x4>>.Get / AllocatedArray<NativeArray<Vector3>>.Get / AllocatedArray<JobHandle>.Get / AllocatedArray<Vector3>.Get   (RVA: 0x10F5150  VA: 0x1810F5150)
	public static T[] Get(int size)
	{
		// Ghidra: UnityEngine_Vector3_array * FSG_MeshAnimator_AllocatedArray<Vector3>__Get(int32_t size, MethodInfo_10F5150 *method)
		byte bVar1;
		longlong lVar2;
		System_Collections_Generic_List_long__o *this;
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		UnityEngine_Vector3_array *pUVar6;
		int index;
		bool abStackX_10 [8];
		UnityEngine_Vector3_array *pUStackX_18;
		Il2CppObject *pIStackX_20;

		index = 0;
		pUStackX_18 = (UnityEngine_Vector3_array *)0x0;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pIStackX_20 = *(Il2CppObject **)((longlong)pIVar5->static_fields + 0x10);
		abStackX_10[0] = false;
		System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
		while( true ) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			lVar2 = *(longlong *)((longlong)pIVar5->static_fields + 0x10);
			if (lVar2 == 0) goto LAB_1810f5573;
			if (((method->klass->_2).field_0x6d & 1) == 0) {
				FUN_1802b2c50();
			}
			pFVar4 = method->klass;
			bVar1 = (pFVar4->_2).field_0x6d;
			if (*(int *)(lVar2 + 0x18) <= index) {
				if ((bVar1 & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pFVar4 = method->klass;
				if (((pFVar4->_2).field_0x6d & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_8_FSG_MeshAnimator_AllocatedArray_T__AllocateArray->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pIVar5 = pIVar5->rgctx_data->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pUVar6 = (UnityEngine_Vector3_array *)FUN_1802b4870(pIVar5);
				if (abStackX_10[0] == false) {
					return pUVar6;
				}
				pUStackX_18 = pUVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
				return pUVar6;
			}
			if ((bVar1 & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			this = *(System_Collections_Generic_List_long__o **)((longlong)pIVar5->static_fields + 0x10);
			if (this == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1810f556e;
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pUVar6 = (UnityEngine_Vector3_array *)System_Collections_Generic_List<long>__get_Item__ICF2(this,index,(MethodInfo_1370710 *)pFVar4->rgctx_data->_5_System_Collections_Generic_List_T____get_Item);
			if (pUVar6 == (UnityEngine_Vector3_array *)0x0) goto LAB_1810f5569;
			if (*(int *)&pUVar6->max_length == size) break;
			index = index + 1;
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		__this_00 = *(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 0x10);
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			System_Collections_Generic_List<object>__RemoveAt(__this_00,index,(MethodInfo_13D6940 *)pFVar4->rgctx_data->_6_System_Collections_Generic_List_T____RemoveAt);
			if (abStackX_10[0] != false) {
				pUStackX_18 = pUVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
			}
			return pUVar6;
		}
		FUN_1802b5710();
	LAB_1810f5569:
		FUN_1802b5710();
	LAB_1810f556e:
		FUN_1802b5710();
	LAB_1810f5573:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		pUVar6 = (UnityEngine_Vector3_array *)(*pcVar3)();
		return pUVar6;
	}

	// ▼ 泛型实例: AllocatedArray<int>.Get / AllocatedArray<object>.Get   (RVA: 0x10F48F0  VA: 0x1810F48F0)
	public static T[] Get(int size)
	{
		// Ghidra: System_Object_array * FSG_MeshAnimator_AllocatedArray<object>__Get(int32_t size, MethodInfo_10F48F0 *method)
		byte bVar1;
		longlong lVar2;
		System_Collections_Generic_List_long__o *this;
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		System_Object_array *pSVar6;
		int index;
		bool abStackX_10 [8];
		System_Object_array *pSStackX_18;
		Il2CppObject *pIStackX_20;

		index = 0;
		pSStackX_18 = (System_Object_array *)0x0;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pIStackX_20 = *(Il2CppObject **)((longlong)pIVar5->static_fields + 8);
		abStackX_10[0] = false;
		System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
		while( true ) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			lVar2 = *(longlong *)((longlong)pIVar5->static_fields + 8);
			if (lVar2 == 0) goto LAB_1810f4d13;
			if (((method->klass->_2).field_0x6d & 1) == 0) {
				FUN_1802b2c50();
			}
			pFVar4 = method->klass;
			bVar1 = (pFVar4->_2).field_0x6d;
			if (*(int *)(lVar2 + 0x18) <= index) {
				if ((bVar1 & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pFVar4 = method->klass;
				if (((pFVar4->_2).field_0x6d & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_8_FSG_MeshAnimator_AllocatedArray_T__AllocateArray->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pIVar5 = pIVar5->rgctx_data->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pSVar6 = (System_Object_array *)FUN_1802b4870(pIVar5);
				if (abStackX_10[0] == false) {
					return pSVar6;
				}
				pSStackX_18 = pSVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
				return pSVar6;
			}
			if ((bVar1 & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			this = *(System_Collections_Generic_List_long__o **)((longlong)pIVar5->static_fields + 8);
			if (this == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1810f4d0e;
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pSVar6 = (System_Object_array *)System_Collections_Generic_List<long>__get_Item__ICF2(this,index,(MethodInfo_1370710 *)pFVar4->rgctx_data->_5_System_Collections_Generic_List_T____get_Item);
			if (pSVar6 == (System_Object_array *)0x0) goto LAB_1810f4d09;
			if (*(int *)&pSVar6->max_length == size) break;
			index = index + 1;
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		__this_00 = *(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 8);
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			System_Collections_Generic_List<object>__RemoveAt(__this_00,index,(MethodInfo_13D6940 *)pFVar4->rgctx_data->_6_System_Collections_Generic_List_T____RemoveAt);
			if (abStackX_10[0] != false) {
				pSStackX_18 = pSVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
			}
			return pSVar6;
		}
		FUN_1802b5710();
	LAB_1810f4d09:
		FUN_1802b5710();
	LAB_1810f4d0e:
		FUN_1802b5710();
	LAB_1810f4d13:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		pSVar6 = (System_Object_array *)(*pcVar3)();
		return pSVar6;
	}

	// ▼ 泛型实例: AllocatedArray<Matrix4x4>.Get   (RVA: 0x10F4D20  VA: 0x1810F4D20)
	public static T[] Get(int size)
	{
		// Ghidra: UnityEngine_Matrix4x4_array * FSG_MeshAnimator_AllocatedArray<Matrix4x4>__Get(int32_t size, MethodInfo_10F4D20 *method)
		byte bVar1;
		longlong lVar2;
		System_Collections_Generic_List_long__o *this;
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		UnityEngine_Matrix4x4_array *pUVar6;
		int index;
		bool abStackX_10 [8];
		UnityEngine_Matrix4x4_array *pUStackX_18;
		Il2CppObject *pIStackX_20;

		index = 0;
		pUStackX_18 = (UnityEngine_Matrix4x4_array *)0x0;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pIStackX_20 = *(Il2CppObject **)((longlong)pIVar5->static_fields + 0x40);
		abStackX_10[0] = false;
		System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
		while( true ) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			lVar2 = *(longlong *)((longlong)pIVar5->static_fields + 0x40);
			if (lVar2 == 0) goto LAB_1810f5143;
			if (((method->klass->_2).field_0x6d & 1) == 0) {
				FUN_1802b2c50();
			}
			pFVar4 = method->klass;
			bVar1 = (pFVar4->_2).field_0x6d;
			if (*(int *)(lVar2 + 0x18) <= index) {
				if ((bVar1 & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pFVar4 = method->klass;
				if (((pFVar4->_2).field_0x6d & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_8_FSG_MeshAnimator_AllocatedArray_T__AllocateArray->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pIVar5 = pIVar5->rgctx_data->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pUVar6 = (UnityEngine_Matrix4x4_array *)FUN_1802b4870(pIVar5);
				if (abStackX_10[0] == false) {
					return pUVar6;
				}
				pUStackX_18 = pUVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
				return pUVar6;
			}
			if ((bVar1 & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			this = *(System_Collections_Generic_List_long__o **)((longlong)pIVar5->static_fields + 0x40);
			if (this == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1810f513e;
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pUVar6 = (UnityEngine_Matrix4x4_array *)System_Collections_Generic_List<long>__get_Item__ICF2(this,index,(MethodInfo_1370710 *)pFVar4->rgctx_data->_5_System_Collections_Generic_List_T____get_Item);
			if (pUVar6 == (UnityEngine_Matrix4x4_array *)0x0) goto LAB_1810f5139;
			if (*(int *)&pUVar6->max_length == size) break;
			index = index + 1;
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		__this_00 = *(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 0x40);
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			System_Collections_Generic_List<object>__RemoveAt(__this_00,index,(MethodInfo_13D6940 *)pFVar4->rgctx_data->_6_System_Collections_Generic_List_T____RemoveAt);
			if (abStackX_10[0] != false) {
				pUStackX_18 = pUVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
			}
			return pUVar6;
		}
		FUN_1802b5710();
	LAB_1810f5139:
		FUN_1802b5710();
	LAB_1810f513e:
		FUN_1802b5710();
	LAB_1810f5143:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		pUVar6 = (UnityEngine_Matrix4x4_array *)(*pcVar3)();
		return pUVar6;
	}

	// ▼ 泛型实例: AllocatedArray<__Il2CppFullySharedGenericType>.Get   (RVA: 0x10F59B0  VA: 0x1810F59B0)
	public static T[] Get(int size)
	{
		// Ghidra: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array * FSG_MeshAnimator_AllocatedArray<__Il2CppFullySharedGenericType>__Get(int32_t size, MethodInfo_10F59B0 *method)
		byte bVar1;
		longlong lVar2;
		Il2CppMethodPointer pIVar3;
		void *pvVar4;
		MethodInfo *pMVar5;
		code *pcVar6;
		int iVar7;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar8;
		Il2CppClass *pIVar9;
		Il2CppObject **ppIVar10;
		longlong *plVar11;
		void **ppvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar13;
		int iVar14;
		ulonglong uVar15;
		bool abStackX_10 [8];
		int aiStackX_18 [2];
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUStackX_20;
		Il2CppObject *pIStack_78;
		int *piStack_70;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *apUStack_68 [2];
		undefined8 uStack_58;
		bool *pbStack_50;
		Il2CppObject **ppIStack_48;

		uVar15 = 0;
		pUStackX_20 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0;
		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		pIVar9 = pFVar8->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar9->_2).field_0x6d & 1) == 0) {
			pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
		}
		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		ppIVar10 = (Il2CppObject **)FUN_1802b52b0((longlong)(pFVar8->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields + 0x20);
		pIStack_78 = *ppIVar10;
		abStackX_10[0] = false;
		uStack_58 = 0;
		pbStack_50 = abStackX_10;
		ppIStack_48 = &pIStack_78;
		System_Threading_Monitor__Enter(pIStack_78,abStackX_10);
		while( true ) {
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			pIVar9 = pFVar8->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar9->_2).field_0x6d & 1) == 0) {
				pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
			}
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			plVar11 = (longlong *)FUN_1802b52b0((longlong)(pFVar8->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields + 0x20);
			lVar2 = *plVar11;
			if (lVar2 == 0) goto LAB_1810f5e49;
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			pIVar3 = pFVar8->rgctx_data->_7_System_Collections_Generic_List_T____get_Count->methodPointer;
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			iVar7 = (*pIVar3)(lVar2,pFVar8->rgctx_data->_7_System_Collections_Generic_List_T____get_Count);
			pFVar8 = method->klass;
			bVar1 = (pFVar8->_2).field_0x6d;
			iVar14 = (int)uVar15;
			if (iVar7 <= iVar14) {
				if ((bVar1 & 1) == 0) {
					pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
				}
				pIVar9 = pFVar8->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
				if (((pIVar9->_2).field_0x6d & 1) == 0) {
					pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
				}
				pFVar8 = method->klass;
				if (((pFVar8->_2).field_0x6d & 1) == 0) {
					pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
				}
				pIVar3 = pFVar8->rgctx_data->_8_FSG_MeshAnimator_AllocatedArray_T__AllocateArray->methodPointer;
				if (((method->klass->_2).field_0x6d & 1) == 0) {
					FUN_1802b2c50(method->klass);
				}
				pUVar13 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(*pIVar3)((ulonglong)(uint)size);
				if (abStackX_10[0] == false) {
					return pUVar13;
				}
				pUStackX_20 = pUVar13;
				System_Threading_Monitor__Exit(pIStack_78);
				return pUVar13;
			}
			if ((bVar1 & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			pIVar9 = pFVar8->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar9->_2).field_0x6d & 1) == 0) {
				pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
			}
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			ppvVar12 = (void **)FUN_1802b52b0((longlong)(pFVar8->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields + 0x20);
			pvVar4 = *ppvVar12;
			if (pvVar4 == (void *)0x0) goto LAB_1810f5e44;
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			pMVar5 = pFVar8->rgctx_data->_5_System_Collections_Generic_List_T____get_Item;
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			piStack_70 = aiStackX_18;
			aiStackX_18[0] = iVar14;
			(*pMVar5->invoker_method)(pFVar8->rgctx_data->_5_System_Collections_Generic_List_T____get_Item->methodPointer,pMVar5,pvVar4,&piStack_70,apUStack_68);
			if (apUStack_68[0] == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) goto LAB_1810f5e3f;
			if (*(int *)&apUStack_68[0]->max_length == size) break;
			uVar15 = (ulonglong)(iVar14 + 1);
		}
		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		pIVar9 = pFVar8->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar9->_2).field_0x6d & 1) == 0) {
			pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
		}
		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		plVar11 = (longlong *)FUN_1802b52b0((longlong)(pFVar8->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields + 0x20);
		lVar2 = *plVar11;
		if (lVar2 != 0) {
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			pIVar3 = pFVar8->rgctx_data->_6_System_Collections_Generic_List_T____RemoveAt->methodPointer;
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			(*pIVar3)(lVar2,uVar15,pFVar8->rgctx_data->_6_System_Collections_Generic_List_T____RemoveAt);
			pUStackX_20 = apUStack_68[0];
			if (abStackX_10[0] != false) {
				System_Threading_Monitor__Exit(pIStack_78);
			}
			return apUStack_68[0];
		}
		FUN_1802b5710();
	LAB_1810f5e3f:
		FUN_1802b5710();
	LAB_1810f5e44:
		FUN_1802b5710();
	LAB_1810f5e49:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar6 = (code *)swi(3);
		pUVar13 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(*pcVar6)();
		return pUVar13;
	}

	// ▼ 泛型实例: AllocatedArray<ExposedTransformCrossfade.LerpMatrix4x4Job>.Get / AllocatedArray<SnapshotMeshAnimator.LerpVector3Job>.Get   (RVA: 0x10F5580  VA: 0x1810F5580)
	public static T[] Get(int size)
	{
		// Ghidra: FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array * FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>__Get(int32_t size, MethodInfo_10F5580 *method)
		byte bVar1;
		longlong lVar2;
		System_Collections_Generic_List_long__o *this;
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *pFVar6;
		int index;
		bool abStackX_10 [8];
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *pFStackX_18;
		Il2CppObject *pIStackX_20;

		index = 0;
		pFStackX_18 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pIStackX_20 = *(Il2CppObject **)((longlong)pIVar5->static_fields + 0x38);
		abStackX_10[0] = false;
		System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
		while( true ) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			lVar2 = *(longlong *)((longlong)pIVar5->static_fields + 0x38);
			if (lVar2 == 0) goto LAB_1810f59a3;
			if (((method->klass->_2).field_0x6d & 1) == 0) {
				FUN_1802b2c50();
			}
			pFVar4 = method->klass;
			bVar1 = (pFVar4->_2).field_0x6d;
			if (*(int *)(lVar2 + 0x18) <= index) {
				if ((bVar1 & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pFVar4 = method->klass;
				if (((pFVar4->_2).field_0x6d & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_8_FSG_MeshAnimator_AllocatedArray_T__AllocateArray->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pIVar5 = pIVar5->rgctx_data->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pFVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)FUN_1802b4870(pIVar5);
				if (abStackX_10[0] == false) {
					return pFVar6;
				}
				pFStackX_18 = pFVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
				return pFVar6;
			}
			if ((bVar1 & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			this = *(System_Collections_Generic_List_long__o **)((longlong)pIVar5->static_fields + 0x38);
			if (this == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1810f599e;
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pFVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)System_Collections_Generic_List<long>__get_Item__ICF2(this,index,(MethodInfo_1370710 *)pFVar4->rgctx_data->_5_System_Collections_Generic_List_T____get_Item);
			if (pFVar6 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0) goto LAB_1810f5999;
			if (*(int *)&pFVar6->max_length == size) break;
			index = index + 1;
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		__this_00 = *(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 0x38);
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			System_Collections_Generic_List<object>__RemoveAt(__this_00,index,(MethodInfo_13D6940 *)pFVar4->rgctx_data->_6_System_Collections_Generic_List_T____RemoveAt);
			if (abStackX_10[0] != false) {
				pFStackX_18 = pFVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
			}
			return pFVar6;
		}
		FUN_1802b5710();
	LAB_1810f5999:
		FUN_1802b5710();
	LAB_1810f599e:
		FUN_1802b5710();
	LAB_1810f59a3:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		pFVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)(*pcVar3)();
		return pFVar6;
	}

	// ▼ 泛型实例: AllocatedArray<SnapshotMeshAnimator.CalculateBoundsJob>.Get   (RVA: 0x10F5E60  VA: 0x1810F5E60)
	public static T[] Get(int size)
	{
		// Ghidra: FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array * FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>__Get(int32_t size, MethodInfo_10F5E60 *method)
		byte bVar1;
		longlong lVar2;
		System_Collections_Generic_List_long__o *this;
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *pFVar6;
		int index;
		bool abStackX_10 [8];
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *pFStackX_18;
		Il2CppObject *pIStackX_20;

		index = 0;
		pFStackX_18 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pIStackX_20 = *(Il2CppObject **)((longlong)pIVar5->static_fields + 0x28);
		abStackX_10[0] = false;
		System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
		while( true ) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			lVar2 = *(longlong *)((longlong)pIVar5->static_fields + 0x28);
			if (lVar2 == 0) goto LAB_1810f6283;
			if (((method->klass->_2).field_0x6d & 1) == 0) {
				FUN_1802b2c50();
			}
			pFVar4 = method->klass;
			bVar1 = (pFVar4->_2).field_0x6d;
			if (*(int *)(lVar2 + 0x18) <= index) {
				if ((bVar1 & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pFVar4 = method->klass;
				if (((pFVar4->_2).field_0x6d & 1) == 0) {
					pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
				}
				pIVar5 = pFVar4->rgctx_data->_8_FSG_MeshAnimator_AllocatedArray_T__AllocateArray->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pIVar5 = pIVar5->rgctx_data->klass;
				if (((pIVar5->_2).field_0x6d & 1) == 0) {
					pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
				}
				pFVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)FUN_1802b4870(pIVar5);
				if (abStackX_10[0] == false) {
					return pFVar6;
				}
				pFStackX_18 = pFVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
				return pFVar6;
			}
			if ((bVar1 & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			this = *(System_Collections_Generic_List_long__o **)((longlong)pIVar5->static_fields + 0x28);
			if (this == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1810f627e;
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pFVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)System_Collections_Generic_List<long>__get_Item__ICF2(this,index,(MethodInfo_1370710 *)pFVar4->rgctx_data->_5_System_Collections_Generic_List_T____get_Item);
			if (pFVar6 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0) goto LAB_1810f6279;
			if (*(int *)&pFVar6->max_length == size) break;
			index = index + 1;
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		__this_00 = *(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 0x28);
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			System_Collections_Generic_List<object>__RemoveAt(__this_00,index,(MethodInfo_13D6940 *)pFVar4->rgctx_data->_6_System_Collections_Generic_List_T____RemoveAt);
			if (abStackX_10[0] != false) {
				pFStackX_18 = pFVar6;
				System_Threading_Monitor__Exit(pIStackX_20);
			}
			return pFVar6;
		}
		FUN_1802b5710();
	LAB_1810f6279:
		FUN_1802b5710();
	LAB_1810f627e:
		FUN_1802b5710();
	LAB_1810f6283:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		pFVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)(*pcVar3)();
		return pFVar6;
	}

	// RVA: -1 Offset: -1
	public static void Return(T[] array, bool resetValues = True) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x10F6880 Offset: 0x10F5C80 VA: 0x1810F6880
	|-AllocatedArray<NativeArray<Matrix4x4>>.Return
	|-AllocatedArray<NativeArray<Vector3>>.Return
	|-AllocatedArray<JobHandle>.Return
	|
	|-RVA: 0x10F6290 Offset: 0x10F5690 VA: 0x1810F6290
	|-AllocatedArray<int>.Return
	|
	|-RVA: 0x10F74B0 Offset: 0x10F68B0 VA: 0x1810F74B0
	|-AllocatedArray<Matrix4x4>.Return
	|
	|-RVA: 0x10F6E90 Offset: 0x10F6290 VA: 0x1810F6E90
	|-AllocatedArray<object>.Return
	|
	|-RVA: 0x10F6580 Offset: 0x10F5980 VA: 0x1810F6580
	|-AllocatedArray<Vector3>.Return
	|
	|-RVA: 0x10F77C0 Offset: 0x10F6BC0 VA: 0x1810F77C0
	|-AllocatedArray<__Il2CppFullySharedGenericType>.Return
	|
	|-RVA: 0x10F6B80 Offset: 0x10F5F80 VA: 0x1810F6B80
	|-AllocatedArray<ExposedTransformCrossfade.LerpMatrix4x4Job>.Return
	|-AllocatedArray<SnapshotMeshAnimator.LerpVector3Job>.Return
	|
	|-RVA: 0x10F71A0 Offset: 0x10F65A0 VA: 0x1810F71A0
	|-AllocatedArray<SnapshotMeshAnimator.CalculateBoundsJob>.Return
	*/

	// ▼ 泛型实例: AllocatedArray<NativeArray<Matrix4x4>>.Return / AllocatedArray<NativeArray<Vector3>>.Return / AllocatedArray<JobHandle>.Return   (RVA: 0x10F6880  VA: 0x1810F6880)
	public static void Return(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<JobHandle>__Return(Unity_Jobs_JobHandle_array *array, bool resetValues, MethodInfo_10F6880 *method)
		int32_t *piVar1;
		undefined4 *puVar2;
		System_Collections_Generic_List_object__o *this;
		MethodInfo *pMVar3;
		System_Object_array *pSVar4;
		code *pcVar5;
		undefined4 uVar6;
		int32_t iVar7;
		undefined4 uVar8;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar9;
		Il2CppClass *pIVar10;
		uint uVar11;
		Unity_Jobs_JobHandle_o *pUVar12;
		bool abStackX_10 [16];
		Il2CppObject *pIStackX_20;

		pIStackX_20 = (Il2CppObject *)0x0;
		abStackX_10[0] = false;
		if (resetValues) {
			uVar11 = 0;
			if (array != (Unity_Jobs_JobHandle_array *)0x0) {
				pUVar12 = array->m_Items;
				for (; (int)uVar11 < *(int *)&array->max_length; uVar11 = uVar11 + 1) {
					pFVar9 = method->klass;
					if (((pFVar9->_2).field_0x6d & 1) == 0) {
						pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
					}
					pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar10->_2).field_0x6d & 1) == 0) {
						pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
					}
					pFVar9 = method->klass;
					if (((pFVar9->_2).field_0x6d & 1) == 0) {
						pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
					}
					pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar10->_2).field_0x6d & 1) == 0) {
						pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
					}
					puVar2 = (undefined4 *)pIVar10->static_fields;
					if (*(uint *)&array->max_length <= uVar11) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					uVar6 = puVar2[1];
					iVar7 = puVar2[2];
					uVar8 = puVar2[3];
					*(undefined4 *)&pUVar12->jobGroup = *puVar2;
					*(undefined4 *)((longlong)&pUVar12->jobGroup + 4) = uVar6;
					pUVar12->version = iVar7;
					*(undefined4 *)&pUVar12->field_0xc = uVar8;
					pUVar12 = pUVar12 + 1;
				}
				goto LAB_1810f6960;
			}
			FUN_1802b5710();
	LAB_1810f6b5b:
			FUN_1802b5700();
		}
		else {
	LAB_1810f6960:
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar10->_2).field_0x6d & 1) == 0) {
				pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
			}
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar10->_2).field_0x6d & 1) == 0) {
				pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
			}
			pIStackX_20 = *(Il2CppObject **)((longlong)pIVar10->static_fields + 0x10);
			System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar10->_2).field_0x6d & 1) == 0) {
				pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
			}
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar10->_2).field_0x6d & 1) == 0) {
				pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
			}
			this = *(System_Collections_Generic_List_object__o **)((longlong)pIVar10->static_fields + 0x10);
			if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1810f6b66;
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pMVar3 = pFVar9->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			piVar1 = &this->_version;
			*piVar1 = *piVar1 + 1;
			pSVar4 = this->_items;
			uVar11 = this->_size;
			if (pSVar4 != (System_Object_array *)0x0) {
				if (*(uint *)&pSVar4->max_length <= uVar11) {
					System_Collections_Generic_List<object>__AddWithResize(this,&array->obj,(MethodInfo_13CF940 *)pMVar3->klass->rgctx_data[0xe].method);
	LAB_1810f6b0f:
					if (abStackX_10[0] != false) {
						System_Threading_Monitor__Exit(pIStackX_20);
					}
					return;
				}
				this->_size = uVar11 + 1;
				if (uVar11 < *(uint *)&pSVar4->max_length) {
					pSVar4->m_Items[(int)uVar11] = &array->obj;
					thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar11);
					goto LAB_1810f6b0f;
				}
				goto LAB_1810f6b5b;
			}
		}
		FUN_1802b5710();
	LAB_1810f6b66:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// ▼ 泛型实例: AllocatedArray<int>.Return   (RVA: 0x10F6290  VA: 0x1810F6290)
	public static void Return(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<int>__Return(System_Int32_array *array, bool resetValues, MethodInfo_10F6290 *method)
		System_Collections_Generic_List_object__o *this;
		MethodInfo *pMVar1;
		System_Object_array *pSVar2;
		code *pcVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		uint uVar6;
		int32_t *piVar7;
		bool abStackX_10 [16];
		Il2CppObject *pIStackX_20;

		pIStackX_20 = (Il2CppObject *)0x0;
		abStackX_10[0] = false;
		if (resetValues) {
			uVar6 = 0;
			if (array != (System_Int32_array *)0x0) {
				piVar7 = array->m_Items;
				for (; (int)uVar6 < *(int *)&array->max_length; uVar6 = uVar6 + 1) {
					pFVar4 = method->klass;
					if (((pFVar4->_2).field_0x6d & 1) == 0) {
						pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
					}
					pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar5->_2).field_0x6d & 1) == 0) {
						pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
					}
					pFVar4 = method->klass;
					if (((pFVar4->_2).field_0x6d & 1) == 0) {
						pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
					}
					pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar5->_2).field_0x6d & 1) == 0) {
						pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
					}
					if (*(uint *)&array->max_length <= uVar6) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					/* WARNING: Load size is inaccurate */
					*piVar7 = *pIVar5->static_fields;
					piVar7 = piVar7 + 1;
				}
				goto LAB_1810f636e;
			}
			FUN_1802b5710();
	LAB_1810f6569:
			FUN_1802b5700();
		}
		else {
	LAB_1810f636e:
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pIStackX_20 = *(Il2CppObject **)((longlong)pIVar5->static_fields + 8);
			System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar5->_2).field_0x6d & 1) == 0) {
				pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
			}
			this = *(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 8);
			if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1810f6574;
			pFVar4 = method->klass;
			if (((pFVar4->_2).field_0x6d & 1) == 0) {
				pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
			}
			pMVar1 = pFVar4->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			piVar7 = &this->_version;
			*piVar7 = *piVar7 + 1;
			pSVar2 = this->_items;
			uVar6 = this->_size;
			if (pSVar2 != (System_Object_array *)0x0) {
				if (*(uint *)&pSVar2->max_length <= uVar6) {
					System_Collections_Generic_List<object>__AddWithResize(this,&array->obj,(MethodInfo_13CF940 *)pMVar1->klass->rgctx_data[0xe].method);
	LAB_1810f651d:
					if (abStackX_10[0] != false) {
						System_Threading_Monitor__Exit(pIStackX_20);
					}
					return;
				}
				this->_size = uVar6 + 1;
				if (uVar6 < *(uint *)&pSVar2->max_length) {
					pSVar2->m_Items[(int)uVar6] = &array->obj;
					thunk_FUN_180331db0(pSVar2->m_Items + (int)uVar6);
					goto LAB_1810f651d;
				}
				goto LAB_1810f6569;
			}
		}
		FUN_1802b5710();
	LAB_1810f6574:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// ▼ 泛型实例: AllocatedArray<Matrix4x4>.Return   (RVA: 0x10F74B0  VA: 0x1810F74B0)
	public static void Return(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<Matrix4x4>__Return(UnityEngine_Matrix4x4_array *array, bool resetValues, MethodInfo_10F74B0 *method)
		int32_t *piVar1;
		float *pfVar2;
		System_Collections_Generic_List_object__o *this;
		MethodInfo *pMVar3;
		System_Object_array *pSVar4;
		code *pcVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar9;
		Il2CppClass *pIVar10;
		UnityEngine_Matrix4x4_o *pUVar11;
		uint uVar12;
		bool abStackX_10 [16];
		Il2CppObject *pIStackX_20;

		pIStackX_20 = (Il2CppObject *)0x0;
		abStackX_10[0] = false;
		if (resetValues) {
			uVar12 = 0;
			if (array != (UnityEngine_Matrix4x4_array *)0x0) {
				pUVar11 = array->m_Items;
				for (; (int)uVar12 < *(int *)&array->max_length; uVar12 = uVar12 + 1) {
					pFVar9 = method->klass;
					if (((pFVar9->_2).field_0x6d & 1) == 0) {
						pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
					}
					pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar10->_2).field_0x6d & 1) == 0) {
						pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
					}
					pFVar9 = method->klass;
					if (((pFVar9->_2).field_0x6d & 1) == 0) {
						pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
					}
					pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar10->_2).field_0x6d & 1) == 0) {
						pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
					}
					pfVar2 = (float *)pIVar10->static_fields;
					if (*(uint *)&array->max_length <= uVar12) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					fVar6 = pfVar2[1];
					fVar7 = pfVar2[2];
					fVar8 = pfVar2[3];
					pUVar11->m00 = *pfVar2;
					pUVar11->m10 = fVar6;
					pUVar11->m20 = fVar7;
					pUVar11->m30 = fVar8;
					fVar6 = pfVar2[5];
					fVar7 = pfVar2[6];
					fVar8 = pfVar2[7];
					pUVar11->m01 = pfVar2[4];
					pUVar11->m11 = fVar6;
					pUVar11->m21 = fVar7;
					pUVar11->m31 = fVar8;
					fVar6 = pfVar2[9];
					fVar7 = pfVar2[10];
					fVar8 = pfVar2[0xb];
					pUVar11->m02 = pfVar2[8];
					pUVar11->m12 = fVar6;
					pUVar11->m22 = fVar7;
					pUVar11->m32 = fVar8;
					fVar6 = pfVar2[0xd];
					fVar7 = pfVar2[0xe];
					fVar8 = pfVar2[0xf];
					pUVar11->m03 = pfVar2[0xc];
					pUVar11->m13 = fVar6;
					pUVar11->m23 = fVar7;
					pUVar11->m33 = fVar8;
					pUVar11 = pUVar11 + 1;
				}
				goto LAB_1810f75aa;
			}
			FUN_1802b5710();
	LAB_1810f77a5:
			FUN_1802b5700();
		}
		else {
	LAB_1810f75aa:
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar10->_2).field_0x6d & 1) == 0) {
				pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
			}
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar10->_2).field_0x6d & 1) == 0) {
				pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
			}
			pIStackX_20 = *(Il2CppObject **)((longlong)pIVar10->static_fields + 0x40);
			System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar10->_2).field_0x6d & 1) == 0) {
				pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
			}
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pIVar10 = pFVar9->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar10->_2).field_0x6d & 1) == 0) {
				pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
			}
			this = *(System_Collections_Generic_List_object__o **)((longlong)pIVar10->static_fields + 0x40);
			if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1810f77b0;
			pFVar9 = method->klass;
			if (((pFVar9->_2).field_0x6d & 1) == 0) {
				pFVar9 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar9);
			}
			pMVar3 = pFVar9->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			piVar1 = &this->_version;
			*piVar1 = *piVar1 + 1;
			pSVar4 = this->_items;
			uVar12 = this->_size;
			if (pSVar4 != (System_Object_array *)0x0) {
				if (*(uint *)&pSVar4->max_length <= uVar12) {
					System_Collections_Generic_List<object>__AddWithResize(this,&array->obj,(MethodInfo_13CF940 *)pMVar3->klass->rgctx_data[0xe].method);
	LAB_1810f7759:
					if (abStackX_10[0] != false) {
						System_Threading_Monitor__Exit(pIStackX_20);
					}
					return;
				}
				this->_size = uVar12 + 1;
				if (uVar12 < *(uint *)&pSVar4->max_length) {
					pSVar4->m_Items[(int)uVar12] = &array->obj;
					thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar12);
					goto LAB_1810f7759;
				}
				goto LAB_1810f77a5;
			}
		}
		FUN_1802b5710();
	LAB_1810f77b0:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// ▼ 泛型实例: AllocatedArray<object>.Return   (RVA: 0x10F6E90  VA: 0x1810F6E90)
	public static void Return(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<object>__Return(System_Object_array *array, bool resetValues, MethodInfo_10F6E90 *method)
		int32_t *piVar1;
		System_Collections_Generic_List_object__o *this;
		MethodInfo *pMVar2;
		System_Object_array *pSVar3;
		code *pcVar4;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar5;
		Il2CppClass *pIVar6;
		uint uVar7;
		Il2CppObject **ppIVar8;
		bool abStackX_10 [16];
		Il2CppObject *pIStackX_20;

		pIStackX_20 = (Il2CppObject *)0x0;
		abStackX_10[0] = false;
		if (resetValues) {
			uVar7 = 0;
			if (array != (System_Object_array *)0x0) {
				ppIVar8 = array->m_Items;
				for (; (int)uVar7 < *(int *)&array->max_length; uVar7 = uVar7 + 1) {
					pFVar5 = method->klass;
					if (((pFVar5->_2).field_0x6d & 1) == 0) {
						pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
					}
					pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar6->_2).field_0x6d & 1) == 0) {
						pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
					}
					pFVar5 = method->klass;
					if (((pFVar5->_2).field_0x6d & 1) == 0) {
						pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
					}
					pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar6->_2).field_0x6d & 1) == 0) {
						pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
					}
					/* WARNING: Load size is inaccurate */
					if (*(uint *)&array->max_length <= uVar7) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					*ppIVar8 = *pIVar6->static_fields;
					thunk_FUN_180331db0(array->m_Items + (int)uVar7);
					ppIVar8 = ppIVar8 + 1;
				}
				goto LAB_1810f6f7f;
			}
			FUN_1802b5710();
	LAB_1810f717a:
			FUN_1802b5700();
		}
		else {
	LAB_1810f6f7f:
			pFVar5 = method->klass;
			if (((pFVar5->_2).field_0x6d & 1) == 0) {
				pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
			}
			pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar6->_2).field_0x6d & 1) == 0) {
				pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
			}
			pFVar5 = method->klass;
			if (((pFVar5->_2).field_0x6d & 1) == 0) {
				pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
			}
			pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar6->_2).field_0x6d & 1) == 0) {
				pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
			}
			pIStackX_20 = *(Il2CppObject **)((longlong)pIVar6->static_fields + 8);
			System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
			pFVar5 = method->klass;
			if (((pFVar5->_2).field_0x6d & 1) == 0) {
				pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
			}
			pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar6->_2).field_0x6d & 1) == 0) {
				pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
			}
			pFVar5 = method->klass;
			if (((pFVar5->_2).field_0x6d & 1) == 0) {
				pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
			}
			pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar6->_2).field_0x6d & 1) == 0) {
				pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
			}
			this = *(System_Collections_Generic_List_object__o **)((longlong)pIVar6->static_fields + 8);
			if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1810f7185;
			pFVar5 = method->klass;
			if (((pFVar5->_2).field_0x6d & 1) == 0) {
				pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
			}
			pMVar2 = pFVar5->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			piVar1 = &this->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3 = this->_items;
			uVar7 = this->_size;
			if (pSVar3 != (System_Object_array *)0x0) {
				if (*(uint *)&pSVar3->max_length <= uVar7) {
					System_Collections_Generic_List<object>__AddWithResize(this,&array->obj,(MethodInfo_13CF940 *)pMVar2->klass->rgctx_data[0xe].method);
	LAB_1810f712e:
					if (abStackX_10[0] != false) {
						System_Threading_Monitor__Exit(pIStackX_20);
					}
					return;
				}
				this->_size = uVar7 + 1;
				if (uVar7 < *(uint *)&pSVar3->max_length) {
					pSVar3->m_Items[(int)uVar7] = &array->obj;
					thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar7);
					goto LAB_1810f712e;
				}
				goto LAB_1810f717a;
			}
		}
		FUN_1802b5710();
	LAB_1810f7185:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// ▼ 泛型实例: AllocatedArray<Vector3>.Return   (RVA: 0x10F6580  VA: 0x1810F6580)
	public static void Return(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<Vector3>__Return(UnityEngine_Vector3_array *array, bool resetValues, MethodInfo_10F6580 *method)
		int32_t *piVar1;
		undefined8 *puVar2;
		System_Collections_Generic_List_object__o *this;
		MethodInfo *pMVar3;
		System_Object_array *pSVar4;
		code *pcVar5;
		undefined4 uVar6;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar7;
		Il2CppClass *pIVar8;
		uint uVar9;
		UnityEngine_Vector3_o *pUVar10;
		bool abStackX_10 [16];
		Il2CppObject *pIStackX_20;

		pIStackX_20 = (Il2CppObject *)0x0;
		abStackX_10[0] = false;
		if (resetValues) {
			uVar9 = 0;
			if (array != (UnityEngine_Vector3_array *)0x0) {
				pUVar10 = array->m_Items;
				for (; (int)uVar9 < *(int *)&array->max_length; uVar9 = uVar9 + 1) {
					pFVar7 = method->klass;
					if (((pFVar7->_2).field_0x6d & 1) == 0) {
						pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
					}
					pIVar8 = pFVar7->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar8->_2).field_0x6d & 1) == 0) {
						pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
					}
					pFVar7 = method->klass;
					if (((pFVar7->_2).field_0x6d & 1) == 0) {
						pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
					}
					pIVar8 = pFVar7->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar8->_2).field_0x6d & 1) == 0) {
						pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
					}
					puVar2 = (undefined8 *)pIVar8->static_fields;
					if (*(uint *)&array->max_length <= uVar9) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					uVar6 = *(undefined4 *)((longlong)puVar2 + 4);
					pUVar10->x = (float)*(undefined4 *)puVar2;
					pUVar10->y = (float)uVar6;
					pUVar10->z = *(float *)(puVar2 + 1);
					pUVar10 = pUVar10 + 1;
				}
				goto LAB_1810f6669;
			}
			FUN_1802b5710();
	LAB_1810f6864:
			FUN_1802b5700();
		}
		else {
	LAB_1810f6669:
			pFVar7 = method->klass;
			if (((pFVar7->_2).field_0x6d & 1) == 0) {
				pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
			}
			pIVar8 = pFVar7->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar8->_2).field_0x6d & 1) == 0) {
				pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
			}
			pFVar7 = method->klass;
			if (((pFVar7->_2).field_0x6d & 1) == 0) {
				pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
			}
			pIVar8 = pFVar7->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar8->_2).field_0x6d & 1) == 0) {
				pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
			}
			pIStackX_20 = *(Il2CppObject **)((longlong)pIVar8->static_fields + 0x10);
			System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
			pFVar7 = method->klass;
			if (((pFVar7->_2).field_0x6d & 1) == 0) {
				pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
			}
			pIVar8 = pFVar7->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar8->_2).field_0x6d & 1) == 0) {
				pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
			}
			pFVar7 = method->klass;
			if (((pFVar7->_2).field_0x6d & 1) == 0) {
				pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
			}
			pIVar8 = pFVar7->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar8->_2).field_0x6d & 1) == 0) {
				pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
			}
			this = *(System_Collections_Generic_List_object__o **)((longlong)pIVar8->static_fields + 0x10);
			if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1810f686f;
			pFVar7 = method->klass;
			if (((pFVar7->_2).field_0x6d & 1) == 0) {
				pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
			}
			pMVar3 = pFVar7->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			piVar1 = &this->_version;
			*piVar1 = *piVar1 + 1;
			pSVar4 = this->_items;
			uVar9 = this->_size;
			if (pSVar4 != (System_Object_array *)0x0) {
				if (*(uint *)&pSVar4->max_length <= uVar9) {
					System_Collections_Generic_List<object>__AddWithResize(this,&array->obj,(MethodInfo_13CF940 *)pMVar3->klass->rgctx_data[0xe].method);
	LAB_1810f6818:
					if (abStackX_10[0] != false) {
						System_Threading_Monitor__Exit(pIStackX_20);
					}
					return;
				}
				this->_size = uVar9 + 1;
				if (uVar9 < *(uint *)&pSVar4->max_length) {
					pSVar4->m_Items[(int)uVar9] = &array->obj;
					thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar9);
					goto LAB_1810f6818;
				}
				goto LAB_1810f6864;
			}
		}
		FUN_1802b5710();
	LAB_1810f686f:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// ▼ 泛型实例: AllocatedArray<__Il2CppFullySharedGenericType>.Return   (RVA: 0x10F77C0  VA: 0x1810F77C0)
	public static void Return(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<__Il2CppFullySharedGenericType>__Return(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *array, bool resetValues, MethodInfo_10F77C0 *method)
		uint uVar1;
		void *pvVar2;
		MethodInfo *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar8;
		longlong lVar9;
		Il2CppClass *pIVar10;
		undefined8 uVar11;
		Il2CppObject **ppIVar12;
		void **ppvVar13;
		ulonglong uVar14;
		uint uVar15;
		bool abStackX_10 [8];
		Il2CppObject *pIStackX_18;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUStackX_20;
		undefined8 auStack_90 [5];
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *apUStack_68 [2];
		undefined auStack_58 [8];
		undefined8 uStack_50;
		bool *pbStack_48;
		Il2CppObject **ppIStack_40;

		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			auStack_90[0] = 0x1810f77f2;
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		uVar14 = (ulonglong)(pFVar8->rgctx_data->_9_T->_2).actualSize;
		auStack_90[0] = 0x1810f781f;
		lVar9 = FUN_1803442c0();
		lVar9 = -lVar9;
		pIStackX_18 = (Il2CppObject *)0x0;
		abStackX_10[0] = false;
		if (resetValues) {
			uVar15 = 0;
			if (array == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
				*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7b29;
				FUN_1802b5710();
				goto LAB_1810f7b2a;
			}
			for (; (int)uVar15 < *(int *)&array->max_length; uVar15 = uVar15 + 1) {
				pFVar8 = method->klass;
				if (((pFVar8->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f786e;
					pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
				}
				pIVar10 = pFVar8->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
				if (((pIVar10->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f788a;
					pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
				}
				if (*(int *)&(pIVar10->_2).field_0x1c == 0) {
					*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f789b;
					il2cpp_runtime_class_init(pIVar10);
				}
				pFVar8 = method->klass;
				if (((pFVar8->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f78b0;
					pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
				}
				pvVar2 = (pFVar8->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields;
				*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f78c7;
				uVar11 = FUN_1802b52b0(pvVar2);
				*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f78d5;
				FUN_180377590(auStack_58 + lVar9,uVar11,uVar14);
				if (*(uint *)&array->max_length <= uVar15) {
	LAB_1810f7b1e:
					*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7b23;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				uVar1 = (((array->obj).klass)->_2).native_size;
				*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7900;
				FUN_180377590((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((longlong)&array->m_Items[0].klass + (ulonglong)uVar1 * (longlong)(int)uVar15),auStack_58 + lVar9,uVar14);
				if (*(uint *)&array->max_length <= uVar15) goto LAB_1810f7b1e;
				uVar1 = (((array->obj).klass)->_2).native_size;
				pFVar8 = method->klass;
				if (((pFVar8->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f792f;
					pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
				}
				pIVar10 = pFVar8->rgctx_data->_9_T;
				if (((pIVar10->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f794b;
					pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
				}
				*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f795d;
				FUN_1802b4800(pIVar10,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((longlong)&array->m_Items[0].klass + (ulonglong)uVar1 * (longlong)(int)uVar15));
			}
		}
		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f797b;
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		pIVar10 = pFVar8->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar10->_2).field_0x6d & 1) == 0) {
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7997;
			pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
		}
		if (*(int *)&(pIVar10->_2).field_0x1c == 0) {
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f79a8;
			il2cpp_runtime_class_init(pIVar10);
		}
		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f79bd;
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		pvVar2 = (pFVar8->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields;
		*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f79d8;
		ppIVar12 = (Il2CppObject **)FUN_1802b52b0((longlong)pvVar2 + 0x20);
		pIStackX_18 = *ppIVar12;
		uStack_50 = 0;
		pbStack_48 = abStackX_10;
		ppIStack_40 = &pIStackX_18;
		*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7a07;
		System_Threading_Monitor__Enter(pIStackX_18,abStackX_10);
		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7a1c;
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		pIVar10 = pFVar8->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar10->_2).field_0x6d & 1) == 0) {
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7a38;
			pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
		}
		if (*(int *)&(pIVar10->_2).field_0x1c == 0) {
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7a49;
			il2cpp_runtime_class_init(pIVar10);
		}
		pFVar8 = method->klass;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7a5e;
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		pvVar2 = (pFVar8->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields;
		*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7a79;
		ppvVar13 = (void **)FUN_1802b52b0((longlong)pvVar2 + 0x20);
		pvVar2 = *ppvVar13;
		if (pvVar2 != (void *)0x0) {
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7a9a;
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			pMVar3 = pFVar8->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			pFVar8 = method->klass;
			if (((pFVar8->_2).field_0x6d & 1) == 0) {
				*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7aba;
				pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
			}
			pMVar4 = pFVar8->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			pIVar5 = pMVar3->invoker_method;
			*(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array **)((longlong)apUStack_68 + lVar9) = array;
			pIVar6 = pMVar4->methodPointer;
			*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7ae1;
			pUStackX_20 = array;
			(*pIVar5)(pIVar6,pMVar3,pvVar2,&pUStackX_20,*(void **)((longlong)apUStack_68 + lVar9));
			if (abStackX_10[0] != false) {
				*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7af3;
				System_Threading_Monitor__Exit(pIStackX_18);
			}
			return;
		}
	LAB_1810f7b2a:
		*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7b2f;
		FUN_1802b5710();
		*(undefined8 *)((longlong)auStack_90 + lVar9) = 0x1810f7b35;
		FUN_1802b1490();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// ▼ 泛型实例: AllocatedArray<ExposedTransformCrossfade.LerpMatrix4x4Job>.Return / AllocatedArray<SnapshotMeshAnimator.LerpVector3Job>.Return   (RVA: 0x10F6B80  VA: 0x1810F6B80)
	public static void Return(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>__Return(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *array, bool resetValues, MethodInfo_10F6B80 *method)
		int32_t *piVar1;
		undefined4 *puVar2;
		System_Collections_Generic_List_object__o *this;
		MethodInfo *pMVar3;
		System_Object_array *pSVar4;
		code *pcVar5;
		undefined4 uVar6;
		int32_t iVar7;
		int32_t iVar8;
		undefined4 uVar9;
		undefined4 uVar10;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar11;
		Il2CppClass *pIVar12;
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_o *pFVar13;
		uint uVar14;
		bool abStackX_10 [16];
		Il2CppObject *pIStackX_20;

		pIStackX_20 = (Il2CppObject *)0x0;
		abStackX_10[0] = false;
		if (resetValues) {
			uVar14 = 0;
			if (array != (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0) {
				pFVar13 = array->m_Items;
				for (; (int)uVar14 < *(int *)&array->max_length; uVar14 = uVar14 + 1) {
					pFVar11 = method->klass;
					if (((pFVar11->_2).field_0x6d & 1) == 0) {
						pFVar11 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar11);
					}
					pIVar12 = pFVar11->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar12->_2).field_0x6d & 1) == 0) {
						pIVar12 = (Il2CppClass *)FUN_1802b2c50(pIVar12);
					}
					pFVar11 = method->klass;
					if (((pFVar11->_2).field_0x6d & 1) == 0) {
						pFVar11 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar11);
					}
					pIVar12 = pFVar11->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar12->_2).field_0x6d & 1) == 0) {
						pIVar12 = (Il2CppClass *)FUN_1802b2c50(pIVar12);
					}
					puVar2 = (undefined4 *)pIVar12->static_fields;
					if (*(uint *)&array->max_length <= uVar14) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					uVar6 = puVar2[1];
					iVar7 = puVar2[2];
					iVar8 = puVar2[3];
					*(undefined4 *)&pFVar13->from.m_Buffer = *puVar2;
					*(undefined4 *)((longlong)&pFVar13->from.m_Buffer + 4) = uVar6;
					pFVar13->from.m_Length = iVar7;
					pFVar13->from.m_AllocatorLabel = iVar8;
					uVar6 = puVar2[5];
					iVar7 = puVar2[6];
					iVar8 = puVar2[7];
					*(undefined4 *)&pFVar13->to.m_Buffer = puVar2[4];
					*(undefined4 *)((longlong)&pFVar13->to.m_Buffer + 4) = uVar6;
					pFVar13->to.m_Length = iVar7;
					pFVar13->to.m_AllocatorLabel = iVar8;
					uVar6 = puVar2[9];
					uVar9 = puVar2[10];
					uVar10 = puVar2[0xb];
					pFVar13->delta = (float)puVar2[8];
					*(undefined4 *)&pFVar13->field_0x24 = uVar6;
					*(undefined4 *)&pFVar13->output.m_Buffer = uVar9;
					*(undefined4 *)((longlong)&pFVar13->output.m_Buffer + 4) = uVar10;
					uVar6 = *(undefined4 *)((longlong)(puVar2 + 0xc) + 4);
					pFVar13->output.m_Length = *(puVar2 + 0xc);
					pFVar13->output.m_AllocatorLabel = uVar6;
					pFVar13 = pFVar13 + 1;
				}
				goto LAB_1810f6c7c;
			}
			FUN_1802b5710();
	LAB_1810f6e77:
			FUN_1802b5700();
		}
		else {
	LAB_1810f6c7c:
			pFVar11 = method->klass;
			if (((pFVar11->_2).field_0x6d & 1) == 0) {
				pFVar11 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar11);
			}
			pIVar12 = pFVar11->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar12->_2).field_0x6d & 1) == 0) {
				pIVar12 = (Il2CppClass *)FUN_1802b2c50(pIVar12);
			}
			pFVar11 = method->klass;
			if (((pFVar11->_2).field_0x6d & 1) == 0) {
				pFVar11 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar11);
			}
			pIVar12 = pFVar11->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar12->_2).field_0x6d & 1) == 0) {
				pIVar12 = (Il2CppClass *)FUN_1802b2c50(pIVar12);
			}
			pIStackX_20 = *(Il2CppObject **)((longlong)pIVar12->static_fields + 0x38);
			System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
			pFVar11 = method->klass;
			if (((pFVar11->_2).field_0x6d & 1) == 0) {
				pFVar11 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar11);
			}
			pIVar12 = pFVar11->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar12->_2).field_0x6d & 1) == 0) {
				pIVar12 = (Il2CppClass *)FUN_1802b2c50(pIVar12);
			}
			pFVar11 = method->klass;
			if (((pFVar11->_2).field_0x6d & 1) == 0) {
				pFVar11 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar11);
			}
			pIVar12 = pFVar11->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar12->_2).field_0x6d & 1) == 0) {
				pIVar12 = (Il2CppClass *)FUN_1802b2c50(pIVar12);
			}
			this = *(System_Collections_Generic_List_object__o **)((longlong)pIVar12->static_fields + 0x38);
			if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1810f6e82;
			pFVar11 = method->klass;
			if (((pFVar11->_2).field_0x6d & 1) == 0) {
				pFVar11 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar11);
			}
			pMVar3 = pFVar11->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			piVar1 = &this->_version;
			*piVar1 = *piVar1 + 1;
			pSVar4 = this->_items;
			uVar14 = this->_size;
			if (pSVar4 != (System_Object_array *)0x0) {
				if (*(uint *)&pSVar4->max_length <= uVar14) {
					System_Collections_Generic_List<object>__AddWithResize(this,&array->obj,(MethodInfo_13CF940 *)pMVar3->klass->rgctx_data[0xe].method);
	LAB_1810f6e2b:
					if (abStackX_10[0] != false) {
						System_Threading_Monitor__Exit(pIStackX_20);
					}
					return;
				}
				this->_size = uVar14 + 1;
				if (uVar14 < *(uint *)&pSVar4->max_length) {
					pSVar4->m_Items[(int)uVar14] = &array->obj;
					thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar14);
					goto LAB_1810f6e2b;
				}
				goto LAB_1810f6e77;
			}
		}
		FUN_1802b5710();
	LAB_1810f6e82:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// ▼ 泛型实例: AllocatedArray<SnapshotMeshAnimator.CalculateBoundsJob>.Return   (RVA: 0x10F71A0  VA: 0x1810F71A0)
	public static void Return(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>__Return(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *array, bool resetValues, MethodInfo_10F71A0 *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined4 *puVar2;
		System_Collections_Generic_List_object__o *this;
		MethodInfo *pMVar3;
		System_Object_array *pSVar4;
		code *pcVar5;
		undefined4 uVar6;
		int32_t iVar7;
		int32_t iVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Bounds_Fields *pUVar12;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar13;
		Il2CppClass *pIVar14;
		uint uVar15;
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_o *pFVar16;
		bool abStackX_10 [16];
		Il2CppObject *pIStackX_20;

		pIStackX_20 = (Il2CppObject *)0x0;
		abStackX_10[0] = false;
		if (resetValues) {
			uVar15 = 0;
			if (array != (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0) {
				pFVar16 = array->m_Items;
				for (; (int)uVar15 < *(int *)&array->max_length; uVar15 = uVar15 + 1) {
					pFVar13 = method->klass;
					if (((pFVar13->_2).field_0x6d & 1) == 0) {
						pFVar13 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar13);
					}
					pIVar14 = pFVar13->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar14->_2).field_0x6d & 1) == 0) {
						pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
					}
					pFVar13 = method->klass;
					if (((pFVar13->_2).field_0x6d & 1) == 0) {
						pFVar13 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar13);
					}
					pIVar14 = pFVar13->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
					if (((pIVar14->_2).field_0x6d & 1) == 0) {
						pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
					}
					puVar2 = (undefined4 *)pIVar14->static_fields;
					if (*(uint *)&array->max_length <= uVar15) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					uVar6 = puVar2[1];
					iVar7 = puVar2[2];
					iVar8 = puVar2[3];
					*(undefined4 *)&pFVar16->positions.m_Buffer = *puVar2;
					*(undefined4 *)((longlong)&pFVar16->positions.m_Buffer + 4) = uVar6;
					pFVar16->positions.m_Length = iVar7;
					pFVar16->positions.m_AllocatorLabel = iVar8;
					fVar9 = (float)puVar2[5];
					fVar10 = (float)puVar2[6];
					fVar11 = (float)puVar2[7];
					pFVar16->bounds.m_Center.x = (float)puVar2[4];
					pFVar16->bounds.m_Center.y = fVar9;
					pFVar16->bounds.m_Center.z = fVar10;
					pFVar16->bounds.m_Extents.x = fVar11;
					uVar6 = *(undefined4 *)((longlong)(puVar2 + 8) + 4);
					pUVar12 = &pFVar16->bounds.fields;
					(pUVar12->m_Extents).y = (float)*(puVar2 + 8);
					(pUVar12->m_Extents).z = (float)uVar6;
					pFVar16 = pFVar16 + 1;
				}
				goto LAB_1810f7294;
			}
			FUN_1802b5710();
	LAB_1810f748f:
			FUN_1802b5700();
		}
		else {
	LAB_1810f7294:
			pFVar13 = method->klass;
			if (((pFVar13->_2).field_0x6d & 1) == 0) {
				pFVar13 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar13);
			}
			pIVar14 = pFVar13->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar14->_2).field_0x6d & 1) == 0) {
				pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
			}
			pFVar13 = method->klass;
			if (((pFVar13->_2).field_0x6d & 1) == 0) {
				pFVar13 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar13);
			}
			pIVar14 = pFVar13->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar14->_2).field_0x6d & 1) == 0) {
				pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
			}
			pIStackX_20 = *(Il2CppObject **)((longlong)pIVar14->static_fields + 0x28);
			System_Threading_Monitor__Enter(pIStackX_20,abStackX_10);
			pFVar13 = method->klass;
			if (((pFVar13->_2).field_0x6d & 1) == 0) {
				pFVar13 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar13);
			}
			pIVar14 = pFVar13->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar14->_2).field_0x6d & 1) == 0) {
				pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
			}
			pFVar13 = method->klass;
			if (((pFVar13->_2).field_0x6d & 1) == 0) {
				pFVar13 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar13);
			}
			pIVar14 = pFVar13->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
			if (((pIVar14->_2).field_0x6d & 1) == 0) {
				pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
			}
			this = *(System_Collections_Generic_List_object__o **)((longlong)pIVar14->static_fields + 0x28);
			if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1810f749a;
			pFVar13 = method->klass;
			if (((pFVar13->_2).field_0x6d & 1) == 0) {
				pFVar13 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar13);
			}
			pMVar3 = pFVar13->rgctx_data->_10_System_Collections_Generic_List_T____Add;
			piVar1 = &this->_version;
			*piVar1 = *piVar1 + 1;
			pSVar4 = this->_items;
			uVar15 = this->_size;
			if (pSVar4 != (System_Object_array *)0x0) {
				if (*(uint *)&pSVar4->max_length <= uVar15) {
					System_Collections_Generic_List<object>__AddWithResize(this,&array->obj,(MethodInfo_13CF940 *)pMVar3->klass->rgctx_data[0xe].method);
	LAB_1810f7443:
					if (abStackX_10[0] != false) {
						System_Threading_Monitor__Exit(pIStackX_20);
					}
					return;
				}
				this->_size = uVar15 + 1;
				if (uVar15 < *(uint *)&pSVar4->max_length) {
					pSVar4->m_Items[(int)uVar15] = &array->obj;
					thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar15);
					goto LAB_1810f7443;
				}
				goto LAB_1810f748f;
			}
		}
		FUN_1802b5710();
	LAB_1810f749a:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: -1 Offset: -1
	private static void .cctor() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x10F7C80 Offset: 0x10F7080 VA: 0x1810F7C80
	|-AllocatedArray<NativeArray<Matrix4x4>>..cctor
	|-AllocatedArray<NativeArray<Vector3>>..cctor
	|-AllocatedArray<JobHandle>..cctor
	|
	|-RVA: 0x10F82F0 Offset: 0x10F76F0 VA: 0x1810F82F0
	|-AllocatedArray<int>..cctor
	|
	|-RVA: 0x10F81A0 Offset: 0x10F75A0 VA: 0x1810F81A0
	|-AllocatedArray<Matrix4x4>..cctor
	|
	|-RVA: 0x10F7B40 Offset: 0x10F6F40 VA: 0x1810F7B40
	|-AllocatedArray<object>..cctor
	|
	|-RVA: 0x10F7F10 Offset: 0x10F7310 VA: 0x1810F7F10
	|-AllocatedArray<Vector3>..cctor
	|
	|-RVA: 0x10F8430 Offset: 0x10F7830 VA: 0x1810F8430
	|-AllocatedArray<__Il2CppFullySharedGenericType>..cctor
	|
	|-RVA: 0x10F8050 Offset: 0x10F7450 VA: 0x1810F8050
	|-AllocatedArray<ExposedTransformCrossfade.LerpMatrix4x4Job>..cctor
	|-AllocatedArray<SnapshotMeshAnimator.LerpVector3Job>..cctor
	|
	|-RVA: 0x10F7DC0 Offset: 0x10F71C0 VA: 0x1810F7DC0
	|-AllocatedArray<SnapshotMeshAnimator.CalculateBoundsJob>..cctor
	*/

	// ▼ 泛型实例: AllocatedArray<NativeArray<Matrix4x4>>..cctor / AllocatedArray<NativeArray<Vector3>>..cctor / AllocatedArray<JobHandle>..cctor   (RVA: 0x10F7C80  VA: 0x1810F7C80)
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<JobHandle>___cctor(MethodInfo_10F7C80 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		System_Collections_Generic_List_object__o *this;
		uint uVar6;

		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		*(undefined (*) [16])pIVar5->static_fields = ZEXT816(0);
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_3_System_Collections_Generic_List_T___;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(pIVar5);
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		System_Collections_Generic_List<object>___ctor(this,100,(MethodInfo_13511F0 *)pFVar4->rgctx_data->_11_System_Collections_Generic_List_T_____ctor);
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		*(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 0x10) = this;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((longlong)pIVar5->static_fields + 0x10U >> 0xc);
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

	// ▼ 泛型实例: AllocatedArray<int>..cctor   (RVA: 0x10F82F0  VA: 0x1810F82F0)
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<int>___cctor(MethodInfo_10F82F0 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		System_Collections_Generic_List_object__o *this;
		uint uVar6;

		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50();
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50();
		}
		*(undefined4 *)pIVar5->static_fields = 0;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_3_System_Collections_Generic_List_T___;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(pIVar5);
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		System_Collections_Generic_List<object>___ctor(this,100,(MethodInfo_13511F0 *)pFVar4->rgctx_data->_11_System_Collections_Generic_List_T_____ctor);
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		*(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 8) = this;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((longlong)pIVar5->static_fields + 8U >> 0xc);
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

	// ▼ 泛型实例: AllocatedArray<Matrix4x4>..cctor   (RVA: 0x10F81A0  VA: 0x1810F81A0)
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<Matrix4x4>___cctor(MethodInfo_10F81A0 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		undefined (*pauVar4) [16];
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar5;
		Il2CppClass *pIVar6;
		System_Collections_Generic_List_object__o *this;
		uint uVar7;

		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		pauVar4 = (undefined (*) [16])pIVar6->static_fields;
		*pauVar4 = ZEXT816(0);
		pauVar4[1] = ZEXT816(0);
		pauVar4[2] = ZEXT816(0);
		pauVar4[3] = ZEXT816(0);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_3_System_Collections_Generic_List_T___;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(pIVar6);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		System_Collections_Generic_List<object>___ctor(this,100,(MethodInfo_13511F0 *)pFVar5->rgctx_data->_11_System_Collections_Generic_List_T_____ctor);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		*(System_Collections_Generic_List_object__o **)((longlong)pIVar6->static_fields + 0x40) = this;
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((longlong)pIVar6->static_fields + 0x40U >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// ▼ 泛型实例: AllocatedArray<object>..cctor   (RVA: 0x10F7B40  VA: 0x1810F7B40)
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<object>___cctor(MethodInfo_10F7B40 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar4;
		Il2CppClass *pIVar5;
		System_Collections_Generic_List_object__o *this;
		uint uVar6;

		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50();
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50();
		}
		*(undefined8 *)pIVar5->static_fields = 0;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_3_System_Collections_Generic_List_T___;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(pIVar5);
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		System_Collections_Generic_List<object>___ctor(this,100,(MethodInfo_13511F0 *)pFVar4->rgctx_data->_11_System_Collections_Generic_List_T_____ctor);
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		*(System_Collections_Generic_List_object__o **)((longlong)pIVar5->static_fields + 8) = this;
		pFVar4 = method->klass;
		if (((pFVar4->_2).field_0x6d & 1) == 0) {
			pFVar4 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar4);
		}
		pIVar5 = pFVar4->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar5->_2).field_0x6d & 1) == 0) {
			pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
		}
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((longlong)pIVar5->static_fields + 8U >> 0xc);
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

	// ▼ 泛型实例: AllocatedArray<Vector3>..cctor   (RVA: 0x10F7F10  VA: 0x1810F7F10)
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<Vector3>___cctor(MethodInfo_10F7F10 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		undefined8 *puVar4;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar5;
		Il2CppClass *pIVar6;
		System_Collections_Generic_List_object__o *this;
		uint uVar7;

		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50();
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50();
		}
		puVar4 = (undefined8 *)pIVar6->static_fields;
		*puVar4 = 0;
		*(undefined4 *)(puVar4 + 1) = 0;
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_3_System_Collections_Generic_List_T___;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(pIVar6);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		System_Collections_Generic_List<object>___ctor(this,100,(MethodInfo_13511F0 *)pFVar5->rgctx_data->_11_System_Collections_Generic_List_T_____ctor);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		*(System_Collections_Generic_List_object__o **)((longlong)pIVar6->static_fields + 0x10) = this;
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((longlong)pIVar6->static_fields + 0x10U >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// ▼ 泛型实例: AllocatedArray<__Il2CppFullySharedGenericType>..cctor   (RVA: 0x10F8430  VA: 0x1810F8430)
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<__Il2CppFullySharedGenericType>___cctor(MethodInfo_10F8430 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		uint32_t uVar3;
		ulonglong uVar4;
		Il2CppMethodPointer pIVar5;
		void *pvVar6;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar7;
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar8;
		undefined8 uVar9;
		Il2CppClass *pIVar10;
		undefined8 *puVar11;
		uint uVar12;

		pFVar7 = method->klass;
		if (((pFVar7->_2).field_0x6d & 1) == 0) {
			pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
		}
		pFVar8 = method->klass;
		uVar3 = (pFVar7->rgctx_data->_9_T->_2).actualSize;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		uVar9 = FUN_1802b52b0((pFVar8->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields);
		FUN_1803771d0(uVar9,0,uVar3);
		pFVar7 = method->klass;
		if (((pFVar7->_2).field_0x6d & 1) == 0) {
			pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
		}
		pIVar10 = pFVar7->rgctx_data->_3_System_Collections_Generic_List_T___;
		if (((pIVar10->_2).field_0x6d & 1) == 0) {
			pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
		}
		uVar9 = thunk_FUN_1802f0450(pIVar10);
		pFVar7 = method->klass;
		if (((pFVar7->_2).field_0x6d & 1) == 0) {
			pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
		}
		pFVar8 = method->klass;
		pIVar5 = pFVar7->rgctx_data->_11_System_Collections_Generic_List_T_____ctor->methodPointer;
		if (((pFVar8->_2).field_0x6d & 1) == 0) {
			pFVar8 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar8);
		}
		(*pIVar5)(uVar9,100,pFVar8->rgctx_data->_11_System_Collections_Generic_List_T_____ctor);
		pFVar7 = method->klass;
		if (((pFVar7->_2).field_0x6d & 1) == 0) {
			pFVar7 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar7);
		}
		pvVar6 = (pFVar7->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_->_1).fields;
		_guard_check_icall((MethodInfo *)((longlong)pvVar6 + 0x20));
		puVar11 = (undefined8 *)FUN_1802b52b0((longlong)pvVar6 + 0x20);
		*puVar11 = uVar9;
		if (_DAT_183459b48 != 0) {
			uVar12 = (uint)((ulonglong)puVar11 >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar4 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar4 == uVar2) {
					*puVar1 = uVar4 | 1L << (uVar12 & 0x3f);
				}
				UNLOCK();
			} while (uVar4 != uVar2);
		}
		return;
	}

	// ▼ 泛型实例: AllocatedArray<ExposedTransformCrossfade.LerpMatrix4x4Job>..cctor / AllocatedArray<SnapshotMeshAnimator.LerpVector3Job>..cctor   (RVA: 0x10F8050  VA: 0x1810F8050)
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>___cctor(MethodInfo_10F8050 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		undefined (*pauVar4) [16];
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar5;
		Il2CppClass *pIVar6;
		System_Collections_Generic_List_object__o *this;
		uint uVar7;

		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50();
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50();
		}
		pauVar4 = (undefined (*) [16])pIVar6->static_fields;
		*pauVar4 = ZEXT816(0);
		pauVar4[1] = ZEXT816(0);
		pauVar4[2] = ZEXT816(0);
		*(undefined8 *)pauVar4[3] = 0;
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_3_System_Collections_Generic_List_T___;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(pIVar6);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		System_Collections_Generic_List<object>___ctor(this,100,(MethodInfo_13511F0 *)pFVar5->rgctx_data->_11_System_Collections_Generic_List_T_____ctor);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		*(System_Collections_Generic_List_object__o **)((longlong)pIVar6->static_fields + 0x38) = this;
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((longlong)pIVar6->static_fields + 0x38U >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// ▼ 泛型实例: AllocatedArray<SnapshotMeshAnimator.CalculateBoundsJob>..cctor   (RVA: 0x10F7DC0  VA: 0x1810F7DC0)
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>___cctor(MethodInfo_10F7DC0 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		undefined (*pauVar4) [16];
		FSG_MeshAnimator_AllocatedArray_T__c *pFVar5;
		Il2CppClass *pIVar6;
		System_Collections_Generic_List_object__o *this;
		uint uVar7;

		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50();
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50();
		}
		pauVar4 = (undefined (*) [16])pIVar6->static_fields;
		*pauVar4 = ZEXT816(0);
		pauVar4[1] = ZEXT816(0);
		*(undefined8 *)pauVar4[2] = 0;
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_3_System_Collections_Generic_List_T___;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(pIVar6);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		System_Collections_Generic_List<object>___ctor(this,100,(MethodInfo_13511F0 *)pFVar5->rgctx_data->_11_System_Collections_Generic_List_T_____ctor);
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		*(System_Collections_Generic_List_object__o **)((longlong)pIVar6->static_fields + 0x28) = this;
		pFVar5 = method->klass;
		if (((pFVar5->_2).field_0x6d & 1) == 0) {
			pFVar5 = (FSG_MeshAnimator_AllocatedArray_T__c *)FUN_1802b2c50(pFVar5);
		}
		pIVar6 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((longlong)pIVar6->static_fields + 0x28U >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
