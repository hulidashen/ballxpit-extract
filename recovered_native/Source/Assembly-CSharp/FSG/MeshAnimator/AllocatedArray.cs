// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.AllocatedArray
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
public static class AllocatedArray // TypeDefIndex: 1832
{
	// Methods

	// RVA: -1 Offset: -1
	public static T[] Get<T>(int size) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x7EE7C0 Offset: 0x7EDBC0 VA: 0x1807EE7C0
	|-AllocatedArray.Get<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: AllocatedArray.Get<__Il2CppFullySharedGenericType>   (RVA: 0x7EE7C0  VA: 0x1807EE7C0)
	public static T[] Get<T>(int size)
	{
		// Ghidra: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array * FSG_MeshAnimator_AllocatedArray__Get<__Il2CppFullySharedGenericType>(int32_t size, MethodInfo_7EE7C0 *method)
		MethodInfo *pMVar1;
		Il2CppClass *pIVar2;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar3;

		if (method->rgctx_data == (MethodInfo_7EE7C0_RGCTXs *)0x0) {
			FUN_1802b2cd0(method);
		}
		pIVar2 = method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar2->_2).field_0x6d & 1) == 0) {
			pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
		}
		pMVar1 = method->rgctx_data->_0_FSG_MeshAnimator_AllocatedArray_T__Get;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pUVar3 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(*pMVar1->methodPointer)((ulonglong)(uint)size,pMVar1);
		return pUVar3;
	}

	// RVA: -1 Offset: -1
	public static void Return<T>(T[] array, bool resetValues = True) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x7EE930 Offset: 0x7EDD30 VA: 0x1807EE930
	|-AllocatedArray.Return<NativeArray<Matrix4x4>>
	|-AllocatedArray.Return<NativeArray<Vector3>>
	|-AllocatedArray.Return<JobHandle>
	|
	|-RVA: 0x7EEA30 Offset: 0x7EDE30 VA: 0x1807EEA30
	|-AllocatedArray.Return<Vector3>
	|
	|-RVA: 0x7EE8B0 Offset: 0x7EDCB0 VA: 0x1807EE8B0
	|-AllocatedArray.Return<__Il2CppFullySharedGenericType>
	|
	|-RVA: 0x7EE9B0 Offset: 0x7EDDB0 VA: 0x1807EE9B0
	|-AllocatedArray.Return<ExposedTransformCrossfade.LerpMatrix4x4Job>
	|-AllocatedArray.Return<SnapshotMeshAnimator.LerpVector3Job>
	|
	|-RVA: 0x7EE830 Offset: 0x7EDC30 VA: 0x1807EE830
	|-AllocatedArray.Return<SnapshotMeshAnimator.CalculateBoundsJob>
	*/

	// ▼ 泛型实例: AllocatedArray.Return<NativeArray<Matrix4x4>> / AllocatedArray.Return<NativeArray<Vector3>> / AllocatedArray.Return<JobHandle>   (RVA: 0x7EE930  VA: 0x1807EE930)
	public static void Return<T>(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray__Return<JobHandle>(Unity_Jobs_JobHandle_array *array, bool resetValues, MethodInfo_7EE930 *method)
		Il2CppClass *pIVar1;

		if (method->rgctx_data == (MethodInfo_7EE930_RGCTXs *)0x0) {
			FUN_1802b2cd0(method);
		}
		pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar1->_2).field_0x6d & 1) == 0) {
			pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
		}
		FSG_MeshAnimator_AllocatedArray<JobHandle>__Return(array,resetValues,(MethodInfo_10F6880 *)method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return);
		return;
	}

	// ▼ 泛型实例: AllocatedArray.Return<Vector3>   (RVA: 0x7EEA30  VA: 0x1807EEA30)
	public static void Return<T>(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray__Return<Vector3>(UnityEngine_Vector3_array *array, bool resetValues, MethodInfo_7EEA30 *method)
		Il2CppClass *pIVar1;

		if (method->rgctx_data == (MethodInfo_7EEA30_RGCTXs *)0x0) {
			FUN_1802b2cd0(method);
		}
		pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar1->_2).field_0x6d & 1) == 0) {
			pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
		}
		FSG_MeshAnimator_AllocatedArray<Vector3>__Return(array,resetValues,(MethodInfo_10F6580 *)method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return);
		return;
	}

	// ▼ 泛型实例: AllocatedArray.Return<__Il2CppFullySharedGenericType>   (RVA: 0x7EE8B0  VA: 0x1807EE8B0)
	public static void Return<T>(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray__Return<__Il2CppFullySharedGenericType>(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *array, bool resetValues, MethodInfo_7EE8B0 *method)
		Il2CppClass *pIVar1;
		undefined7 in_register_00000011;

		if (method->rgctx_data == (MethodInfo_7EE8B0_RGCTXs *)0x0) {
			FUN_1802b2cd0(method,CONCAT71(in_register_00000011,resetValues));
		}
		pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar1->_2).field_0x6d & 1) == 0) {
			pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return->methodPointer)(array,(ulonglong)resetValues);
		return;
	}

	// ▼ 泛型实例: AllocatedArray.Return<ExposedTransformCrossfade.LerpMatrix4x4Job> / AllocatedArray.Return<SnapshotMeshAnimator.LerpVector3Job>   (RVA: 0x7EE9B0  VA: 0x1807EE9B0)
	public static void Return<T>(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray__Return<SnapshotMeshAnimator_LerpVector3Job>(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *array, bool resetValues, MethodInfo_7EE9B0 *method)
		Il2CppClass *pIVar1;

		if (method->rgctx_data == (MethodInfo_7EE9B0_RGCTXs *)0x0) {
			FUN_1802b2cd0(method);
		}
		pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar1->_2).field_0x6d & 1) == 0) {
			pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
		}
		FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>__Return(array,resetValues,(MethodInfo_10F6B80 *)method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return);
		return;
	}

	// ▼ 泛型实例: AllocatedArray.Return<SnapshotMeshAnimator.CalculateBoundsJob>   (RVA: 0x7EE830  VA: 0x1807EE830)
	public static void Return<T>(T[] array, bool resetValues = True)
	{
		// Ghidra: void FSG_MeshAnimator_AllocatedArray__Return<SnapshotMeshAnimator_CalculateBoundsJob>(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *array, bool resetValues, MethodInfo_7EE830 *method)
		Il2CppClass *pIVar1;

		if (method->rgctx_data == (MethodInfo_7EE830_RGCTXs *)0x0) {
			FUN_1802b2cd0(method);
		}
		pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
		if (((pIVar1->_2).field_0x6d & 1) == 0) {
			pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
		}
		FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>__Return(array,resetValues,(MethodInfo_10F71A0 *)method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return);
		return;
	}
}
