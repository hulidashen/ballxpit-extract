/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.AllocatedArray :: public static T[] Get<T>(int size) { }  [泛型实例 AllocatedArray.Get<__Il2CppFullySharedGenericType>] | RVA 0x7EE7C0 | VA 0x1807EE7C0 | Ghidra 函数: FSG.MeshAnimator.AllocatedArray$$Get<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
FSG_MeshAnimator_AllocatedArray__Get<__Il2CppFullySharedGenericType>
          (int32_t size,MethodInfo_7EE7C0 *method)

{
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
  if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar2);
  }
  pMVar1 = method->rgctx_data->_0_FSG_MeshAnimator_AllocatedArray_T__Get;
                    /* WARNING: Could not recover jumptable at 0x0001807ee821. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar3 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
           (*pMVar1->methodPointer)((ulonglong)(uint)size,pMVar1);
  return pUVar3;
}

/* ==================== FSG.MeshAnimator.AllocatedArray :: public static void Return<T>(T[] array, bool resetValues = True) { }  [泛型实例 AllocatedArray.Return<NativeArray<Matrix4x4>> / AllocatedArray.Return<NativeArray<Vector3>> / AllocatedArray.Return<JobHandle>] | RVA 0x7EE930 | VA 0x1807EE930 | Ghidra 函数: FSG.MeshAnimator.AllocatedArray$$Return<JobHandle> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_AllocatedArray__Return<JobHandle>
               (Unity_Jobs_JobHandle_array *array,bool resetValues,MethodInfo_7EE930 *method)

{
  Il2CppClass *pIVar1;
  
  if (method->rgctx_data == (MethodInfo_7EE930_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
  if (((pIVar1->_2).field_0x6d & 1) == 0) {
    pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
  }
  if (*(int *)&(pIVar1->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar1);
  }
  FSG_MeshAnimator_AllocatedArray<JobHandle>__Return
            (array,resetValues,
             (MethodInfo_10F6880 *)method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return)
  ;
  return;
}

/* ==================== FSG.MeshAnimator.AllocatedArray :: public static void Return<T>(T[] array, bool resetValues = True) { }  [泛型实例 AllocatedArray.Return<Vector3>] | RVA 0x7EEA30 | VA 0x1807EEA30 | Ghidra 函数: FSG.MeshAnimator.AllocatedArray$$Return<Vector3> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_AllocatedArray__Return<Vector3>
               (UnityEngine_Vector3_array *array,bool resetValues,MethodInfo_7EEA30 *method)

{
  Il2CppClass *pIVar1;
  
  if (method->rgctx_data == (MethodInfo_7EEA30_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
  if (((pIVar1->_2).field_0x6d & 1) == 0) {
    pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
  }
  if (*(int *)&(pIVar1->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar1);
  }
  FSG_MeshAnimator_AllocatedArray<Vector3>__Return
            (array,resetValues,
             (MethodInfo_10F6580 *)method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return)
  ;
  return;
}

/* ==================== FSG.MeshAnimator.AllocatedArray :: public static void Return<T>(T[] array, bool resetValues = True) { }  [泛型实例 AllocatedArray.Return<__Il2CppFullySharedGenericType>] | RVA 0x7EE8B0 | VA 0x1807EE8B0 | Ghidra 函数: FSG.MeshAnimator.AllocatedArray$$Return<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_AllocatedArray__Return<__Il2CppFullySharedGenericType>
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *array,bool resetValues,
               MethodInfo_7EE8B0 *method)

{
  Il2CppClass *pIVar1;
  undefined7 in_register_00000011;
  
  if (method->rgctx_data == (MethodInfo_7EE8B0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method,CONCAT71(in_register_00000011,resetValues));
  }
  pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
  if (((pIVar1->_2).field_0x6d & 1) == 0) {
    pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
  }
  if (*(int *)&(pIVar1->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001807ee922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return->methodPointer)
            (array,(ulonglong)resetValues);
  return;
}

/* ==================== FSG.MeshAnimator.AllocatedArray :: public static void Return<T>(T[] array, bool resetValues = True) { }  [泛型实例 AllocatedArray.Return<ExposedTransformCrossfade.LerpMatrix4x4Job> / AllocatedArray.Return<SnapshotMeshAnimator.LerpVector3Job>] | RVA 0x7EE9B0 | VA 0x1807EE9B0 | Ghidra 函数: FSG.MeshAnimator.AllocatedArray$$Return<SnapshotMeshAnimator.LerpVector3Job> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_AllocatedArray__Return<SnapshotMeshAnimator_LerpVector3Job>
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *array,
               bool resetValues,MethodInfo_7EE9B0 *method)

{
  Il2CppClass *pIVar1;
  
  if (method->rgctx_data == (MethodInfo_7EE9B0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
  if (((pIVar1->_2).field_0x6d & 1) == 0) {
    pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
  }
  if (*(int *)&(pIVar1->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar1);
  }
  FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>__Return
            (array,resetValues,
             (MethodInfo_10F6B80 *)method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return)
  ;
  return;
}

/* ==================== FSG.MeshAnimator.AllocatedArray :: public static void Return<T>(T[] array, bool resetValues = True) { }  [泛型实例 AllocatedArray.Return<SnapshotMeshAnimator.CalculateBoundsJob>] | RVA 0x7EE830 | VA 0x1807EE830 | Ghidra 函数: FSG.MeshAnimator.AllocatedArray$$Return<SnapshotMeshAnimator.CalculateBoundsJob> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_AllocatedArray__Return<SnapshotMeshAnimator_CalculateBoundsJob>
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *array,
               bool resetValues,MethodInfo_7EE830 *method)

{
  Il2CppClass *pIVar1;
  
  if (method->rgctx_data == (MethodInfo_7EE830_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  pIVar1 = method->rgctx_data->_2_FSG_MeshAnimator_AllocatedArray_T_;
  if (((pIVar1->_2).field_0x6d & 1) == 0) {
    pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
  }
  if (*(int *)&(pIVar1->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar1);
  }
  FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>__Return
            (array,resetValues,
             (MethodInfo_10F71A0 *)method->rgctx_data->_1_FSG_MeshAnimator_AllocatedArray_T__Return)
  ;
  return;
}
