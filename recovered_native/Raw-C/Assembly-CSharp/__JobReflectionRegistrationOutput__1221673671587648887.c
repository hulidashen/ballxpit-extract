/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== __JobReflectionRegistrationOutput__1221673671587648887 :: public static void CreateJobReflectionData() { } | RVA 0x6FBB20 | VA 0x1806FBB20 | Ghidra 函数: __JobReflectionRegistrationOutput__1221673671587648887$$CreateJobReflectionData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __JobReflectionRegistrationOutput__1221673671587648887__CreateJobReflectionData
               (MethodInfo *method)

{
  if (DAT_183443457 == '\0') {
    FUN_1802b54c0(&
                  Method_Unity_Jobs_IJobExtensions_EarlyJobInit<SnapshotMeshAnimator_CalculateBoundsJob>__
                 );
    FUN_1802b54c0(&
                  Method_Unity_Jobs_IJobParallelForExtensions_EarlyJobInit<ExposedTransformCrossfade_LerpMatrix4x4Job>__
                 );
    FUN_1802b54c0(&
                  Method_Unity_Jobs_IJobParallelForExtensions_EarlyJobInit<SnapshotMeshAnimator_LerpVector3Job>__
                 );
    DAT_183443457 = '\x01';
  }
  Unity_Jobs_IJobParallelForExtensions__EarlyJobInit<ExposedTransformCrossfade_LerpMatrix4x4Job>
            ((MethodInfo_908B60 *)
             Method_Unity_Jobs_IJobParallelForExtensions_EarlyJobInit<ExposedTransformCrossfade_LerpMatrix4x4Job>__
            );
  Unity_Jobs_IJobParallelForExtensions__EarlyJobInit<SnapshotMeshAnimator_LerpVector3Job>
            ((MethodInfo_908BB0 *)
             Method_Unity_Jobs_IJobParallelForExtensions_EarlyJobInit<SnapshotMeshAnimator_LerpVector3Job>__
            );
  Unity_Jobs_IJobExtensions__EarlyJobInit<SnapshotMeshAnimator_CalculateBoundsJob>
            ((MethodInfo_907B50 *)
             Method_Unity_Jobs_IJobExtensions_EarlyJobInit<SnapshotMeshAnimator_CalculateBoundsJob>__
            );
  return;
}

/* ==================== __JobReflectionRegistrationOutput__1221673671587648887 :: public static void EarlyInit() { } | RVA 0x6FBBC0 | VA 0x1806FBBC0 | Ghidra 函数: __JobReflectionRegistrationOutput__1221673671587648887$$EarlyInit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __JobReflectionRegistrationOutput__1221673671587648887__EarlyInit(MethodInfo *method)

{
  __JobReflectionRegistrationOutput__1221673671587648887__CreateJobReflectionData((MethodInfo *)0x0)
  ;
  return;
}
