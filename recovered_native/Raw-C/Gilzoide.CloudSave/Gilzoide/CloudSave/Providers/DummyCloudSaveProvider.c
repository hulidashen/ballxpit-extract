/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Gilzoide.CloudSave.Providers.DummyCloudSaveProvider :: public bool get_IsCloudSaveEnabled() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== Gilzoide.CloudSave.Providers.DummyCloudSaveProvider :: public Task<List<ICloudSaveGameMetadata>> FetchAllAsync(CancellationToken cancellationToken) { } | RVA 0x14F5D70 | VA 0x1814F5D70 | Ghidra 函数: Gilzoide.CloudSave.Providers.DummyCloudSaveProvider$$FetchAllAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_List_ICloudSaveGameMetadata___o *
Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__FetchAllAsync
          (Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *__this,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  System_Threading_CancellationToken_o cancellationToken_00;
  bool bVar1;
  System_Collections_Generic_List_int__o *__this_00;
  System_Threading_Tasks_Task_TResult__o *pSVar2;
  System_Threading_CancellationToken_Fields SStackX_10;
  
  SStackX_10 = cancellationToken.fields._source;
  if (DAT_18344721b == '\0') {
    FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ICloudSaveGameMetadata>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<ICloudSaveGameMetadata>_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<List<ICloudSaveGameMetadata>>__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<List<ICloudSaveGameMetadata>>__);
    FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
    DAT_18344721b = '\x01';
  }
  if (*(int *)&(System_Threading_CancellationToken_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested
                    ((System_Threading_CancellationToken_o)&SStackX_10,(MethodInfo *)0x0);
  cancellationToken_00.fields._source =
       (System_Threading_CancellationToken_Fields)
       (System_Threading_CancellationToken_Fields)SStackX_10._source;
  if (!bVar1) {
    __this_00 = (System_Collections_Generic_List_int__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<ICloudSaveGameMetadata>_TypeInfo
                                   );
    System_Collections_Generic_List<int>___ctor__ICF2
              (__this_00,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<ICloudSaveGameMetadata>__ctor__);
    if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = System_Threading_Tasks_Task__FromResult<object>
                       ((Il2CppObject *)__this_00,
                        (MethodInfo_9E6DF0 *)
                        Method_System_Threading_Tasks_Task_FromResult<List<ICloudSaveGameMetadata>>__
                       );
    return (System_Threading_Tasks_Task_List_ICloudSaveGameMetadata___o *)pSVar2;
  }
  if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Threading_Tasks_Task__FromCanceled<object>
                     (cancellationToken_00,
                      (MethodInfo_9E6220 *)
                      Method_System_Threading_Tasks_Task_FromCanceled<List<ICloudSaveGameMetadata>>__
                     );
  return (System_Threading_Tasks_Task_List_ICloudSaveGameMetadata___o *)pSVar2;
}

/* ==================== Gilzoide.CloudSave.Providers.DummyCloudSaveProvider :: public Task<ICloudSaveGameMetadata> FindAsync(string name, CancellationToken cancellationToken) { } | RVA 0x14F5E80 | VA 0x1814F5E80 | Ghidra 函数: Gilzoide.CloudSave.Providers.DummyCloudSaveProvider$$FindAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *
Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__FindAsync
          (Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *__this,System_String_o *name,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  System_Threading_CancellationToken_o cancellationToken_00;
  bool bVar1;
  System_Threading_Tasks_Task_TResult__o *pSVar2;
  System_Threading_CancellationToken_Fields SStackX_18;
  
  SStackX_18 = cancellationToken.fields._source;
  if (DAT_18344721c == '\0') {
    FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<ICloudSaveGameMetadata>__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<ICloudSaveGameMetadata>__);
    FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
    DAT_18344721c = '\x01';
  }
  if (*(int *)&(System_Threading_CancellationToken_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested
                    ((System_Threading_CancellationToken_o)&SStackX_18,(MethodInfo *)0x0);
  cancellationToken_00.fields._source =
       (System_Threading_CancellationToken_Fields)
       (System_Threading_CancellationToken_Fields)SStackX_18._source;
  if (!bVar1) {
    if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = System_Threading_Tasks_Task__FromResult<object>
                       ((Il2CppObject *)0x0,
                        (MethodInfo_9E6DF0 *)
                        Method_System_Threading_Tasks_Task_FromResult<ICloudSaveGameMetadata>__);
    return (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)pSVar2;
  }
  if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Threading_Tasks_Task__FromCanceled<object>
                     (cancellationToken_00,
                      (MethodInfo_9E6220 *)
                      Method_System_Threading_Tasks_Task_FromCanceled<ICloudSaveGameMetadata>__);
  return (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)pSVar2;
}

/* ==================== Gilzoide.CloudSave.Providers.DummyCloudSaveProvider :: public Task<byte[]> LoadBytesAsync(ICloudSaveGameMetadata metadata, CancellationToken cancellationToken) { } | RVA 0x14F5F50 | VA 0x1814F5F50 | Ghidra 函数: Gilzoide.CloudSave.Providers.DummyCloudSaveProvider$$LoadBytesAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_byte____o *
Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__LoadBytesAsync
          (Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *__this,
          Gilzoide_CloudSave_ICloudSaveGameMetadata_o *metadata,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  System_Threading_CancellationToken_o cancellationToken_00;
  bool bVar1;
  System_Threading_Tasks_Task_TResult__o *pSVar2;
  System_Threading_CancellationToken_Fields SStackX_18;
  
  SStackX_18 = cancellationToken.fields._source;
  if (DAT_18344721d == '\0') {
    FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<byte[]>__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<byte[]>__);
    FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
    DAT_18344721d = '\x01';
  }
  if (*(int *)&(System_Threading_CancellationToken_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested
                    ((System_Threading_CancellationToken_o)&SStackX_18,(MethodInfo *)0x0);
  cancellationToken_00.fields._source =
       (System_Threading_CancellationToken_Fields)
       (System_Threading_CancellationToken_Fields)SStackX_18._source;
  if (!bVar1) {
    if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = System_Threading_Tasks_Task__FromResult<object>
                       ((Il2CppObject *)0x0,
                        (MethodInfo_9E6DF0 *)Method_System_Threading_Tasks_Task_FromResult<byte[]>__
                       );
    return (System_Threading_Tasks_Task_byte____o *)pSVar2;
  }
  if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Threading_Tasks_Task__FromCanceled<object>
                     (cancellationToken_00,
                      (MethodInfo_9E6220 *)Method_System_Threading_Tasks_Task_FromCanceled<byte[]>__
                     );
  return (System_Threading_Tasks_Task_byte____o *)pSVar2;
}

/* ==================== Gilzoide.CloudSave.Providers.DummyCloudSaveProvider :: public Task<ICloudSaveGameMetadata> SaveBytesAsync(string name, byte[] bytes, CloudSaveGameMetadataUpdate metadata, CancellationToken cancellationToken) { } | RVA 0x14F6020 | VA 0x1814F6020 | Ghidra 函数: Gilzoide.CloudSave.Providers.DummyCloudSaveProvider$$SaveBytesAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *
Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__SaveBytesAsync
          (Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *__this,System_String_o *name,
          System_Byte_array *bytes,Gilzoide_CloudSave_CloudSaveGameMetadataUpdate_o *metadata,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  System_Threading_CancellationToken_o cancellationToken_00;
  bool bVar1;
  System_Threading_Tasks_Task_TResult__o *pSVar2;
  
  if (DAT_18344721e == '\0') {
    FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<ICloudSaveGameMetadata>__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<ICloudSaveGameMetadata>__);
    FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
    DAT_18344721e = '\x01';
  }
  if (*(int *)&(System_Threading_CancellationToken_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested
                    ((System_Threading_CancellationToken_o)&cancellationToken,(MethodInfo *)0x0);
  cancellationToken_00 = cancellationToken;
  if (!bVar1) {
    if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = System_Threading_Tasks_Task__FromResult<object>
                       ((Il2CppObject *)0x0,
                        (MethodInfo_9E6DF0 *)
                        Method_System_Threading_Tasks_Task_FromResult<ICloudSaveGameMetadata>__);
    return (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)pSVar2;
  }
  if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Threading_Tasks_Task__FromCanceled<object>
                     (cancellationToken_00,
                      (MethodInfo_9E6220 *)
                      Method_System_Threading_Tasks_Task_FromCanceled<ICloudSaveGameMetadata>__);
  return (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)pSVar2;
}

/* ==================== Gilzoide.CloudSave.Providers.DummyCloudSaveProvider :: public Task<bool> DeleteAsync(string name, CancellationToken cancellationToken) { } | RVA 0x14F5CA0 | VA 0x1814F5CA0 | Ghidra 函数: Gilzoide.CloudSave.Providers.DummyCloudSaveProvider$$DeleteAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_bool__o *
Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__DeleteAsync
          (Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *__this,System_String_o *name,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  System_Threading_CancellationToken_o cancellationToken_00;
  bool bVar1;
  System_Threading_Tasks_Task_TResult__o *pSVar2;
  System_Threading_CancellationToken_Fields SStackX_18;
  
  SStackX_18 = cancellationToken.fields._source;
  if (DAT_18344721f == '\0') {
    FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<bool>__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<bool>__);
    FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
    DAT_18344721f = '\x01';
  }
  if (*(int *)&(System_Threading_CancellationToken_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested
                    ((System_Threading_CancellationToken_o)&SStackX_18,(MethodInfo *)0x0);
  cancellationToken_00.fields._source =
       (System_Threading_CancellationToken_Fields)
       (System_Threading_CancellationToken_Fields)SStackX_18._source;
  if (!bVar1) {
    if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = System_Threading_Tasks_Task__FromResult<bool>
                       (false,(MethodInfo_9E6C20 *)
                              Method_System_Threading_Tasks_Task_FromResult<bool>__);
    return (System_Threading_Tasks_Task_bool__o *)pSVar2;
  }
  if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Threading_Tasks_Task__FromCanceled<bool>
                     (cancellationToken_00,
                      (MethodInfo_9E5F30 *)Method_System_Threading_Tasks_Task_FromCanceled<bool>__);
  return (System_Threading_Tasks_Task_bool__o *)pSVar2;
}

/* ==================== Gilzoide.CloudSave.Providers.DummyCloudSaveProvider :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
