/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Gilzoide.CloudSave.ICloudSaveProviderExtensions :: public static Task<byte[]> LoadBytesAsync(ICloudSaveProvider cloudSaveProvider, string name, CancellationToken cancellationToken) { } | RVA 0x14F60F0 | VA 0x1814F60F0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions$$LoadBytesAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_byte____o *
Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadBytesAsync
          (Gilzoide_CloudSave_ICloudSaveProvider_o *cloudSaveProvider,System_String_o *name,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  System_Threading_Tasks_Task_TResult__o *pSVar1;
  System_Threading_CancellationToken_Fields method_00;
  undefined auStack_78 [32];
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  System_Threading_Tasks_Task_TResult__o *pSStack_40;
  undefined auStack_38 [16];
  System_Threading_CancellationToken_Fields SStack_28;
  System_Runtime_CompilerServices_TaskAwaiter_ICloudSaveGameMetadata__o SStack_20;
  System_Runtime_CompilerServices_TaskAwaiter_byte____o SStack_18;
  
  method_00 = cancellationToken.fields._source;
  if (DAT_18344720e == '\0') {
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_Create__);
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_Start<ICloudSaveProviderExtensions_<LoadBytesAsync>d__0>__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_get_Task__)
    ;
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_TypeInfo);
    DAT_18344720e = '\x01';
  }
  auStack_58._0_4_ = 0;
  auStack_58._4_4_ = 0;
  auStack_38 = ZEXT816(0);
  SStack_28._source = (System_Threading_CancellationTokenSource_o *)0x0;
  SStack_20.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_ICloudSaveGameMetadata__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  SStack_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_byte____Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_TypeInfo->_2).
               field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  TMPro_TMP_Text__GetCompoundBounds__ICF3
            ((UnityEngine_Bounds_o *)auStack_78,
             (TMPro_TMP_Text_o *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_Create__,
             (MethodInfo *)method_00._source);
  fStack_50 = (float)auStack_78._0_4_;
  fStack_4c = (float)auStack_78._4_4_;
  fStack_48 = (float)auStack_78._8_4_;
  fStack_44 = (float)auStack_78._12_4_;
  pSStack_40 = (System_Threading_Tasks_Task_TResult__o *)auStack_78._16_8_;
  thunk_FUN_180331db0(&fStack_50,0);
  auStack_38._0_8_ = cloudSaveProvider;
  thunk_FUN_180331db0(auStack_38,cloudSaveProvider);
  auStack_38._8_8_ = name;
  thunk_FUN_180331db0(auStack_38 + 8,name);
  SStack_28 = cancellationToken.fields._source;
  thunk_FUN_180331db0(&SStack_28,0);
  auStack_58._0_4_ = -1;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__Start<ICloudSaveProviderExtensions_<LoadBytesAsync>d__0>
            ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_50,
             (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadBytesAsync_d__0_o *)auStack_58,
             (MethodInfo_7DB3A0 *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_Start<ICloudSaveProviderExtensions_<LoadBytesAsync>d__0>__
            );
  pSVar1 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__get_Task
                     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_50
                      ,(MethodInfo_E339B0 *)
                       Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_get_Task__
                     );
  return (System_Threading_Tasks_Task_byte____o *)pSVar1;
}

/* ==================== Gilzoide.CloudSave.ICloudSaveProviderExtensions :: public static Task<string> LoadTextAsync(ICloudSaveProvider cloudSaveProvider, string name, CancellationToken cancellationToken) { } | RVA 0x14F64B0 | VA 0x1814F64B0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions$$LoadTextAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_string__o *
Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadTextAsync
          (Gilzoide_CloudSave_ICloudSaveProvider_o *cloudSaveProvider,System_String_o *name,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  System_Threading_Tasks_Task_TResult__o *pSVar1;
  System_Threading_CancellationToken_Fields method_00;
  undefined auStack_78 [32];
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  System_Threading_Tasks_Task_TResult__o *pSStack_40;
  undefined auStack_38 [16];
  System_Threading_CancellationToken_Fields SStack_28;
  System_Runtime_CompilerServices_TaskAwaiter_ICloudSaveGameMetadata__o SStack_20;
  System_Runtime_CompilerServices_TaskAwaiter_string__o SStack_18;
  
  method_00 = cancellationToken.fields._source;
  if (DAT_18344720f == '\0') {
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Create__);
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<ICloudSaveProviderExtensions_<LoadTextAsync>d__1>__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__)
    ;
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
    DAT_18344720f = '\x01';
  }
  auStack_58._0_4_ = 0;
  auStack_58._4_4_ = 0;
  auStack_38 = ZEXT816(0);
  SStack_28._source = (System_Threading_CancellationTokenSource_o *)0x0;
  SStack_20.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_ICloudSaveGameMetadata__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  SStack_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_string__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2).
               field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  TMPro_TMP_Text__GetCompoundBounds__ICF3
            ((UnityEngine_Bounds_o *)auStack_78,
             (TMPro_TMP_Text_o *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Create__,
             (MethodInfo *)method_00._source);
  fStack_50 = (float)auStack_78._0_4_;
  fStack_4c = (float)auStack_78._4_4_;
  fStack_48 = (float)auStack_78._8_4_;
  fStack_44 = (float)auStack_78._12_4_;
  pSStack_40 = (System_Threading_Tasks_Task_TResult__o *)auStack_78._16_8_;
  thunk_FUN_180331db0(&fStack_50,0);
  auStack_38._0_8_ = cloudSaveProvider;
  thunk_FUN_180331db0(auStack_38,cloudSaveProvider);
  auStack_38._8_8_ = name;
  thunk_FUN_180331db0(auStack_38 + 8,name);
  SStack_28 = cancellationToken.fields._source;
  thunk_FUN_180331db0(&SStack_28,0);
  auStack_58._0_4_ = -1;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__Start<ICloudSaveProviderExtensions_<LoadTextAsync>d__1>
            ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_50,
             (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadTextAsync_d__1_o *)auStack_58,
             (MethodInfo_7DB460 *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<ICloudSaveProviderExtensions_<LoadTextAsync>d__1>__
            );
  pSVar1 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__get_Task
                     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_50
                      ,(MethodInfo_E339B0 *)
                       Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__
                     );
  return (System_Threading_Tasks_Task_string__o *)pSVar1;
}

/* ==================== Gilzoide.CloudSave.ICloudSaveProviderExtensions :: public static Task<T> LoadJsonAsync<T>(ICloudSaveProvider cloudSaveProvider, ICloudSaveGameMetadata metadata, CancellationToken cancellationToken) { }  [泛型实例 ICloudSaveProviderExtensions.LoadJsonAsync<__Il2CppFullySharedGenericType>] | RVA 0x9079C0 | VA 0x1809079C0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions$$LoadJsonAsync<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_T__o *
Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync<__Il2CppFullySharedGenericType>
          (Gilzoide_CloudSave_ICloudSaveProvider_o *cloudSaveProvider,
          Gilzoide_CloudSave_ICloudSaveGameMetadata_o *metadata,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo_9079C0 *method)

{
  MethodInfo *pMVar1;
  Il2CppClass *pIVar2;
  undefined4 *puVar3;
  System_Threading_Tasks_Task_T__o *pSVar4;
  undefined auStack_68 [32];
  undefined auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined auStack_38 [16];
  undefined auStack_28 [16];
  undefined auStack_18 [16];
  
  if (method->rgctx_data == (MethodInfo_9079C0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  _auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  pIVar2 = method->rgctx_data->_1_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar2);
  }
  pMVar1 = method->rgctx_data->_0_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__Create;
  puVar3 = (undefined4 *)(*pMVar1->methodPointer)(auStack_68,pMVar1);
  uStack_40 = *puVar3;
  uStack_3c = puVar3[1];
  auStack_38 = *(undefined (*) [16])(puVar3 + 2);
  thunk_FUN_180331db0(&uStack_40,0);
  auStack_28._0_8_ = cloudSaveProvider;
  thunk_FUN_180331db0(auStack_28,cloudSaveProvider);
  auStack_28._8_8_ = metadata;
  thunk_FUN_180331db0(auStack_28 + 8,metadata);
  auStack_18._0_8_ = cancellationToken.fields._source;
  thunk_FUN_180331db0(auStack_18,0);
  auStack_48._0_4_ = 0xffffffff;
  (*method->rgctx_data->
    _4_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__Start_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__
    ->methodPointer)(&uStack_40,auStack_48);
  pMVar1 = method->rgctx_data->_6_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__get_Task
  ;
  pSVar4 = (System_Threading_Tasks_Task_T__o *)(*pMVar1->methodPointer)(&uStack_40,pMVar1);
  return pSVar4;
}

/* ==================== Gilzoide.CloudSave.ICloudSaveProviderExtensions :: public static Task LoadJsonOverwriteAsync(ICloudSaveProvider cloudSaveProvider, ICloudSaveGameMetadata metadata, object objectToOverwrite, CancellationToken cancellationToken) { } | RVA 0x14F6230 | VA 0x1814F6230 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions$$LoadJsonOverwriteAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_o *
Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync
          (Gilzoide_CloudSave_ICloudSaveProvider_o *cloudSaveProvider,
          Gilzoide_CloudSave_ICloudSaveGameMetadata_o *metadata,Il2CppObject *objectToOverwrite,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  System_Threading_Tasks_Task_o *pSVar2;
  MethodInfo *method_00;
  UnityEngine_Bounds_o UStack_78;
  undefined auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields SStack_48;
  undefined auStack_38 [16];
  undefined auStack_28 [16];
  System_Runtime_CompilerServices_TaskAwaiter_string__o SStack_18;
  
  method_00 = (MethodInfo *)objectToOverwrite;
  if (DAT_183447210 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4>__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    DAT_183447210 = '\x01';
  }
  _auStack_58 = ZEXT816(0);
  SStack_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_string__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  SStack_48 = (System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields)ZEXT816(0);
  auStack_38 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    il2cpp_runtime_class_init();
  }
  pUVar1 = TMPro_TMP_Text__GetCompoundBounds__ICF3(&UStack_78,(TMPro_TMP_Text_o *)0x0,method_00);
  uStack_50 = (pUVar1->fields).m_Center.fields.x;
  uStack_4c = (pUVar1->fields).m_Center.fields.y;
  SStack_48 = *(System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields *)
               &(pUVar1->fields).m_Center.fields.z;
  thunk_FUN_180331db0(&uStack_50,0);
  auStack_38._0_8_ = cloudSaveProvider;
  thunk_FUN_180331db0(auStack_38,cloudSaveProvider);
  auStack_38._8_8_ = metadata;
  thunk_FUN_180331db0(auStack_38 + 8,metadata);
  auStack_28._8_8_ = objectToOverwrite;
  thunk_FUN_180331db0(auStack_28 + 8,objectToOverwrite);
  auStack_28._0_8_ = cancellationToken.fields._source;
  thunk_FUN_180331db0(auStack_28,0);
  auStack_58._0_4_ = 0xffffffff;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start<ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4>
            ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_o *)&uStack_50,
             (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync_d__4_o *)
             auStack_58,
             (MethodInfo_878630 *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4>__
            );
  pSVar2 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task
                     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_o *)&uStack_50,
                      (MethodInfo *)0x0);
  return pSVar2;
}

/* ==================== Gilzoide.CloudSave.ICloudSaveProviderExtensions :: public static Task LoadJsonOverwriteAsync(ICloudSaveProvider cloudSaveProvider, string name, object objectToOverwrite, CancellationToken cancellationToken) { } | RVA 0x14F6370 | VA 0x1814F6370 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions$$LoadJsonOverwriteAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_o *
Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync
          (Gilzoide_CloudSave_ICloudSaveProvider_o *cloudSaveProvider,System_String_o *name,
          Il2CppObject *objectToOverwrite,System_Threading_CancellationToken_o cancellationToken,
          MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  System_Threading_Tasks_Task_o *pSVar2;
  MethodInfo *method_00;
  UnityEngine_Bounds_o UStack_78;
  undefined auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields SStack_48;
  undefined auStack_38 [16];
  undefined auStack_28 [16];
  System_Runtime_CompilerServices_TaskAwaiter_string__o SStack_18;
  
  method_00 = (MethodInfo *)objectToOverwrite;
  if (DAT_183447211 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__5>__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    DAT_183447211 = '\x01';
  }
  _auStack_58 = ZEXT816(0);
  SStack_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_string__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  SStack_48 = (System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields)ZEXT816(0);
  auStack_38 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    il2cpp_runtime_class_init();
  }
  pUVar1 = TMPro_TMP_Text__GetCompoundBounds__ICF3(&UStack_78,(TMPro_TMP_Text_o *)0x0,method_00);
  uStack_50 = (pUVar1->fields).m_Center.fields.x;
  uStack_4c = (pUVar1->fields).m_Center.fields.y;
  SStack_48 = *(System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields *)
               &(pUVar1->fields).m_Center.fields.z;
  thunk_FUN_180331db0(&uStack_50,0);
  auStack_38._0_8_ = cloudSaveProvider;
  thunk_FUN_180331db0(auStack_38,cloudSaveProvider);
  auStack_38._8_8_ = name;
  thunk_FUN_180331db0(auStack_38 + 8,name);
  auStack_28._8_8_ = objectToOverwrite;
  thunk_FUN_180331db0(auStack_28 + 8,objectToOverwrite);
  auStack_28._0_8_ = cancellationToken.fields._source;
  thunk_FUN_180331db0(auStack_28,0);
  auStack_58._0_4_ = 0xffffffff;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start<ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__5>
            ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_o *)&uStack_50,
             (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync_d__5_o *)
             auStack_58,
             (MethodInfo_8786F0 *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__5>__
            );
  pSVar2 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task
                     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_o *)&uStack_50,
                      (MethodInfo *)0x0);
  return pSVar2;
}

/* ==================== Gilzoide.CloudSave.ICloudSaveProviderExtensions :: public static Task<ICloudSaveGameMetadata> SaveJsonAsync(ICloudSaveProvider cloudSaveProvider, string name, object obj, CloudSaveGameMetadataUpdate metadata, CancellationToken cancellationToken) { } | RVA 0x14F65F0 | VA 0x1814F65F0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions$$SaveJsonAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *
Gilzoide_CloudSave_ICloudSaveProviderExtensions__SaveJsonAsync
          (Gilzoide_CloudSave_ICloudSaveProvider_o *cloudSaveProvider,System_String_o *name,
          Il2CppObject *obj,Gilzoide_CloudSave_CloudSaveGameMetadataUpdate_o *metadata,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  ushort uVar1;
  Gilzoide_CloudSave_ICloudSaveProvider_c *pGVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  VirtualInvokeData *pVVar6;
  System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *pSVar7;
  ushort uVar8;
  
  if (DAT_183447212 == '\0') {
    FUN_1802b54c0(&Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo);
    DAT_183447212 = '\x01';
  }
  pSVar5 = UnityEngine_JsonUtility__ToJson(obj,(MethodInfo *)0x0);
  if (cloudSaveProvider == (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    pSVar7 = (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)(*pcVar4)();
    return pSVar7;
  }
  pGVar2 = cloudSaveProvider->klass;
  uVar8 = 0;
  uVar1._0_1_ = (pGVar2->_2).rank;
  uVar1._1_1_ = (pGVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pGVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar8].interfaceType ==
          (Il2CppClass *)Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo) {
        pVVar6 = pGVar2->vtable + (pIVar3[uVar8].offset + 6);
        goto LAB_1814f6687;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_1802b2550(cloudSaveProvider,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,6);
LAB_1814f6687:
                    /* WARNING: Could not recover jumptable at 0x0001814f66b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar7 = (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)
           (*pVVar6->methodPtr)(cloudSaveProvider,name,pSVar5,metadata);
  return pSVar7;
}

/* ==================== ICloudSaveProviderExtensions.<LoadBytesAsync>d__0 :: private void MoveNext() { } | RVA 0x14F6930 | VA 0x1814F6930 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadBytesAsync>d__0$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadBytesAsync>d__0__MoveNext
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadBytesAsync_d__0_o *__this,
               MethodInfo *method)

{
  int iVar1;
  Gilzoide_CloudSave_ICloudSaveProvider_o *pGVar2;
  code *pcVar3;
  bool bVar4;
  int64_t iVar5;
  System_Threading_Tasks_Task_object__o *pSVar6;
  Il2CppObject *result;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStackX_18;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStackX_20;
  
  if (DAT_183447213 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_AwaitUnsafeOnCompleted<TaskAwaiter<byte[]>,_ICloudSaveProviderExtensions_<LoadBytesAsync>d__0>__
                 );
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_AwaitUnsafeOnCompleted<TaskAwaiter<ICloudSaveGameMetadata>,_ICloudSaveProviderExtensions_<LoadBytesAsync>d__0>__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_SetResult__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_TypeInfo);
    FUN_1802b54c0(&Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_GetResult__);
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_TaskAwaiter<ICloudSaveGameMetadata>_GetResult__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_get_IsCompleted__);
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_TaskAwaiter<ICloudSaveGameMetadata>_get_IsCompleted__
                 );
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<ICloudSaveGameMetadata>_GetAwaiter__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<byte[]>_GetAwaiter__);
    DAT_183447213 = '\x01';
  }
  result = (Il2CppObject *)0x0;
  SStackX_20.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  SStackX_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    SStackX_20.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
LAB_1814f6a86:
    iVar5 = System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                      ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStackX_20,
                       (MethodInfo_C16060 *)
                       Method_System_Runtime_CompilerServices_TaskAwaiter<ICloudSaveGameMetadata>_GetResult__
                      );
    if (iVar5 == 0) goto LAB_1814f6b0e;
    pGVar2 = (__this->fields).cloudSaveProvider;
    if (pGVar2 != (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) {
      pSVar6 = (System_Threading_Tasks_Task_object__o *)
               FUN_180004ff0(3,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,pGVar2,iVar5,
                             (__this->fields).cancellationToken.fields._source);
      if (pSVar6 != (System_Threading_Tasks_Task_object__o *)0x0) {
        SStackX_18 = System_Threading_Tasks_Task<object>__GetAwaiter
                               (pSVar6,(MethodInfo_C2E570 *)
                                       Method_System_Threading_Tasks_Task<byte[]>_GetAwaiter__);
        bVar4 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                          ((System_Runtime_CompilerServices_TaskAwaiter_o)&SStackX_18,
                           Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_get_IsCompleted__
                          );
        if (!bVar4) {
          (__this->fields).__1__state = 1;
          (__this->fields).__u__2.fields.m_task =
               (System_Threading_Tasks_Task_TResult__o *)SStackX_18.fields.m_task;
          thunk_FUN_180331db0(&(__this->fields).__u__2,0);
          if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_TypeInfo->_2)
                       .field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_ICloudSaveProvider_<LoadTextAsync>d__5>
                    ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
                     &(__this->fields).__t__builder,
                     (System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStackX_18,
                     (Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *)__this,
                     (MethodInfo_7D9780 *)
                     Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_AwaitUnsafeOnCompleted<TaskAwaiter<byte[]>,_ICloudSaveProviderExtensions_<LoadBytesAsync>d__0>__
                    );
          return;
        }
        goto LAB_1814f6afa;
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
  }
  else {
    if (iVar1 == 1) {
      SStackX_18.fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
           (__this->fields).__u__2.fields.m_task;
      (__this->fields).__u__2.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
      (__this->fields).__1__state = -1;
LAB_1814f6afa:
      result = (Il2CppObject *)
               System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                         ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStackX_18,
                          (MethodInfo_C16060 *)
                          Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_GetResult__);
LAB_1814f6b0e:
      (__this->fields).__1__state = -2;
      if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_TypeInfo->_2).
                   field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__SetResult
                ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
                 &(__this->fields).__t__builder,result,
                 (MethodInfo_E31D40 *)
                 Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_SetResult__);
      return;
    }
    pGVar2 = (__this->fields).cloudSaveProvider;
    if (pGVar2 == (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) goto LAB_1814f6c3a;
    pSVar6 = (System_Threading_Tasks_Task_object__o *)
             FUN_180004ff0(2,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,pGVar2,
                           (__this->fields).name,(__this->fields).cancellationToken.fields._source);
    if (pSVar6 != (System_Threading_Tasks_Task_object__o *)0x0) {
      SStackX_20 = System_Threading_Tasks_Task<object>__GetAwaiter
                             (pSVar6,(MethodInfo_C2E570 *)
                                     Method_System_Threading_Tasks_Task<ICloudSaveGameMetadata>_GetAwaiter__
                             );
      bVar4 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                        ((System_Runtime_CompilerServices_TaskAwaiter_o)&SStackX_20,
                         Method_System_Runtime_CompilerServices_TaskAwaiter<ICloudSaveGameMetadata>_get_IsCompleted__
                        );
      if (!bVar4) {
        (__this->fields).__1__state = 0;
        (__this->fields).__u__1.fields.m_task =
             (System_Threading_Tasks_Task_TResult__o *)SStackX_20.fields.m_task;
        thunk_FUN_180331db0(&(__this->fields).__u__1,0);
        if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_TypeInfo->_2).
                     field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_ICloudSaveProvider_<LoadTextAsync>d__5>
                  ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
                   &(__this->fields).__t__builder,
                   (System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStackX_20,
                   (Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *)__this,
                   (MethodInfo_7D9780 *)
                   Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_AwaitUnsafeOnCompleted<TaskAwaiter<ICloudSaveGameMetadata>,_ICloudSaveProviderExtensions_<LoadBytesAsync>d__0>__
                  );
        return;
      }
      goto LAB_1814f6a86;
    }
  }
  FUN_1802b5710();
LAB_1814f6c3a:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadBytesAsync>d__0 :: private void SetStateMachine(IAsyncStateMachine stateMachine) { } | RVA 0x14F6C50 | VA 0x1814F6C50 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadBytesAsync>d__0$$SetStateMachine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadBytesAsync>d__0__SetStateMachine
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadBytesAsync_d__0_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  if (DAT_183447214 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_SetStateMachine__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_TypeInfo);
    DAT_183447214 = '\x01';
  }
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_TypeInfo->_2).
               field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__SetStateMachine
            ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
             &(__this->fields).__t__builder,stateMachine,
             (MethodInfo_D616B0 *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<byte[]>_SetStateMachine__
            );
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadJsonAsync>d__2<T> :: private void MoveNext() { }  [泛型实例 ICloudSaveProviderExtensions.<LoadJsonAsync>d__2<__Il2CppFullySharedGenericType>.MoveNext] | RVA 0xA96F60 | VA 0x180A96F60 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadJsonAsync>d__2<__Il2CppFullySharedGenericType>$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadJsonAsync>d__2<__Il2CppFullySharedGenericType>__MoveNext
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o *__this,
               MethodInfo_A96F60 *method)

{
  ushort uVar1;
  uint32_t uVar2;
  Gilzoide_CloudSave_ICloudSaveProvider_o *pGVar3;
  Gilzoide_CloudSave_ICloudSaveGameMetadata_o *pGVar4;
  System_Threading_CancellationTokenSource_o *pSVar5;
  Gilzoide_CloudSave_ICloudSaveProvider_c *pGVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  MethodInfo *pMVar8;
  MethodInfo *pMVar9;
  InvokerMethod pIVar10;
  Il2CppMethodPointer pIVar11;
  code *pcVar12;
  bool bVar13;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *pGVar14;
  longlong lVar15;
  longlong lVar16;
  VirtualInvokeData *pVVar17;
  System_Threading_Tasks_Task_object__o *__this_00;
  int64_t iVar18;
  Il2CppClass *pIVar19;
  ushort uVar20;
  undefined *puVar21;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o *pGVar22;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o *pGStackX_8;
  MethodInfo_A96F60 *pMStackX_10;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStackX_18;
  undefined *puStackX_20;
  undefined8 auStack_a0 [5];
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o *apGStack_78 [2];
  undefined auStack_68 [16];
  void *pvStack_58;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o *pGStack_50;
  
  pGStackX_8 = __this;
  pMStackX_10 = method;
  if (DAT_183444e97 == '\0') {
    auStack_a0[0] = 0x180a96f9a;
    FUN_1802b54c0(&Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo);
    auStack_a0[0] = 0x180a96fa6;
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
    auStack_a0[0] = 0x180a96fb2;
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__);
    auStack_a0[0] = 0x180a96fbe;
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
    DAT_183444e97 = '\x01';
  }
  pGVar14 = method->klass;
  if (((pGVar14->_2).field_0x6d & 1) == 0) {
    auStack_a0[0] = 0x180a96fda;
    pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
              FUN_1802b2c50(pGVar14);
  }
  uVar2 = (pGVar14->rgctx_data->_6_T->_2).actualSize;
  auStack_a0[0] = 0x180a9700b;
  lVar15 = FUN_1803442c0(0xffffffffffffff0);
  lVar15 = -lVar15;
  pGVar22 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o *)
            (auStack_68 + lVar15);
  *(undefined8 *)((longlong)auStack_a0 + lVar15) = 0x180a97028;
  lVar16 = FUN_1803442c0();
  lVar16 = -lVar16;
  puVar21 = auStack_68 + lVar16 + lVar15;
  *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a97044;
  puStackX_20 = puVar21;
  FUN_1803771d0(puVar21,0);
  SStackX_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  if ((__this->fields).__1__state == 0) {
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
LAB_180a9712f:
    *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a97142;
    iVar18 = System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                       ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStackX_18,
                        (MethodInfo_C16060 *)
                        Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
    pGVar14 = method->klass;
    if (((pGVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9715a;
      pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                FUN_1802b2c50(pGVar14);
    }
    pMVar8 = pGVar14->rgctx_data->_5_UnityEngine_JsonUtility_FromJson_T_;
    pGVar14 = method->klass;
    if (((pGVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9717a;
      pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                FUN_1802b2c50(pGVar14);
    }
    pvStack_58 = (void *)iVar18;
    pGStack_50 = pGVar22;
    pMVar9 = pGVar14->rgctx_data->_5_UnityEngine_JsonUtility_FromJson_T_;
    pIVar10 = pMVar8->invoker_method;
    *(Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o **)
     ((longlong)apGStack_78 + lVar16 + lVar15) = pGVar22;
    pIVar11 = pMVar9->methodPointer;
    *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a971a5;
    (*pIVar10)(pIVar11,pMVar8,(void *)0x0,(void **)(auStack_68 + 0x10),
               *(void **)((longlong)apGStack_78 + lVar16 + lVar15));
    *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a971b3;
    FUN_180377590(puVar21,pGVar22,uVar2);
    (__this->fields).__1__state = -2;
    *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a971c8;
    FUN_180377590(pGVar22,puVar21,uVar2);
    pGVar14 = method->klass;
    if (((pGVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a971dd;
      pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                FUN_1802b2c50(pGVar14);
    }
    pIVar19 = pGVar14->rgctx_data->_3_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T_;
    if (((pIVar19->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a971f9;
      pIVar19 = (Il2CppClass *)FUN_1802b2c50(pIVar19);
    }
    if (*(int *)&(pIVar19->_2).field_0x1c == 0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9720a;
      il2cpp_runtime_class_init(pIVar19);
    }
    pGVar14 = method->klass;
    if (((pGVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9721f;
      pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                FUN_1802b2c50(pGVar14);
    }
    if (-1 < (int)(pGVar14->rgctx_data->_6_T->_1).byval_arg.bits) {
      pGVar22 = *(Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o **)
                 &pGVar22->fields;
    }
    pGVar14 = method->klass;
    if (((pGVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9724c;
      pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                FUN_1802b2c50(pGVar14);
    }
    pMVar8 = pGVar14->rgctx_data->
             _8_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__SetResult;
    pGVar14 = method->klass;
    if (((pGVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9726c;
      pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                FUN_1802b2c50(pGVar14);
    }
    pMVar9 = pGVar14->rgctx_data->
             _8_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__SetResult;
    pIVar10 = pMVar8->invoker_method;
    *(Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o **)
     ((longlong)apGStack_78 + lVar16 + lVar15) = pGVar22;
    pIVar11 = pMVar9->methodPointer;
    *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a97294;
    pGStackX_8 = pGVar22;
    (*pIVar10)(pIVar11,pMVar8,&(__this->fields).__t__builder,&pGStackX_8,
               *(void **)((longlong)apGStack_78 + lVar16 + lVar15));
    return;
  }
  pGVar3 = (__this->fields).cloudSaveProvider;
  pGVar4 = (__this->fields).metadata;
  pSVar5 = (__this->fields).cancellationToken.fields._source;
  if (pGVar3 != (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) {
    pGVar6 = pGVar3->klass;
    uVar20 = 0;
    uVar1._0_1_ = (pGVar6->_2).rank;
    uVar1._1_1_ = (pGVar6->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar7 = (pGVar6->_1).interfaceOffsets;
      do {
        if (pIVar7[uVar20].interfaceType ==
            (Il2CppClass *)Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo) {
          pVVar17 = pGVar6->vtable + (pIVar7[uVar20].offset + 4);
          goto LAB_180a970dc;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < uVar1);
    }
    *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a970d9;
    pVVar17 = (VirtualInvokeData *)
              FUN_1802b2550(pGVar3,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,4);
LAB_180a970dc:
    pIVar11 = pVVar17->methodPtr;
    pMVar8 = pVVar17->method;
    *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a970ee;
    __this_00 = (System_Threading_Tasks_Task_object__o *)(*pIVar11)(pGVar3,pGVar4,pSVar5,pMVar8);
    if (__this_00 != (System_Threading_Tasks_Task_object__o *)0x0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a97106;
      SStackX_18 = System_Threading_Tasks_Task<object>__GetAwaiter
                             (__this_00,
                              (MethodInfo_C2E570 *)
                              Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
      *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a97120;
      bVar13 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                         ((System_Runtime_CompilerServices_TaskAwaiter_o)&SStackX_18,
                          Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__
                         );
      puVar21 = puStackX_20;
      if (!bVar13) {
        (__this->fields).__1__state = 0;
        (__this->fields).__u__1.fields.m_task =
             (System_Threading_Tasks_Task_TResult__o *)SStackX_18.fields.m_task;
        *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a972e5;
        thunk_FUN_180331db0(&(__this->fields).__u__1,0);
        pGVar14 = method->klass;
        if (((pGVar14->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a972fa;
          pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                    FUN_1802b2c50(pGVar14);
        }
        pIVar19 = pGVar14->rgctx_data->_3_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T_;
        if (((pIVar19->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a97316;
          pIVar19 = (Il2CppClass *)FUN_1802b2c50(pIVar19);
        }
        if (*(int *)&(pIVar19->_2).field_0x1c == 0) {
          *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a97327;
          il2cpp_runtime_class_init(pIVar19);
        }
        pGVar14 = method->klass;
        if (((pGVar14->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9733c;
          pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                    FUN_1802b2c50(pGVar14);
        }
        pIVar11 = pGVar14->rgctx_data->
                  _2_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__AwaitUnsafeOnCompleted_TaskAwaiter_string___ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__
                  ->methodPointer;
        pGVar14 = method->klass;
        if (((pGVar14->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9735f;
          pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
                    FUN_1802b2c50(pGVar14);
        }
        pMVar8 = pGVar14->rgctx_data->
                 _2_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__AwaitUnsafeOnCompleted_TaskAwaiter_string___ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__
        ;
        *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9737a;
        (*pIVar11)(&(__this->fields).__t__builder,
                   (System_Runtime_CompilerServices_TaskAwaiter_string__o *)&SStackX_18,__this,
                   pMVar8);
        return;
      }
      goto LAB_180a9712f;
    }
    *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a9742d;
    FUN_1802b5710();
  }
  *(undefined8 *)((longlong)auStack_a0 + lVar16 + lVar15) = 0x180a97432;
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadJsonAsync>d__2<T> :: private void SetStateMachine(IAsyncStateMachine stateMachine) { }  [泛型实例 ICloudSaveProviderExtensions.<LoadJsonAsync>d__2<__Il2CppFullySharedGenericType>.SetStateMachine] | RVA 0xA97440 | VA 0x180A97440 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadJsonAsync>d__2<__Il2CppFullySharedGenericType>$$SetStateMachine__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadJsonAsync>d__2<__Il2CppFullySharedGenericType>__SetStateMachine__ICF2
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,
               MethodInfo_A97440 *method)

{
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *pGVar1;
  Il2CppClass *pIVar2;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *pGVar3;
  
  pGVar1 = method->klass;
  if (((pGVar1->_2).field_0x6d & 1) == 0) {
    pGVar1 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
             FUN_1802b2c50(pGVar1);
  }
  pIVar2 = pGVar1->rgctx_data->_3_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar2);
  }
  pGVar1 = method->klass;
  if (((pGVar1->_2).field_0x6d & 1) == 0) {
    pGVar1 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
             FUN_1802b2c50(pGVar1);
  }
  pGVar3 = method->klass;
  UNRECOVERED_JUMPTABLE =
       pGVar1->rgctx_data->
       _9_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__SetStateMachine->methodPointer;
  if (((pGVar3->_2).field_0x6d & 1) == 0) {
    pGVar3 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__2_T__c *)
             FUN_1802b2c50(pGVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x000180a97500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (&(__this->fields).__t__builder,stateMachine,
             pGVar3->rgctx_data->
             _9_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__SetStateMachine);
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadJsonAsync>d__3<T> :: private void MoveNext() { }  [泛型实例 ICloudSaveProviderExtensions.<LoadJsonAsync>d__3<__Il2CppFullySharedGenericType>.MoveNext] | RVA 0xA97510 | VA 0x180A97510 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadJsonAsync>d__3<__Il2CppFullySharedGenericType>$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadJsonAsync>d__3<__Il2CppFullySharedGenericType>__MoveNext
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o *__this,
               MethodInfo_A97510 *method)

{
  undefined *puVar1;
  uint32_t uVar2;
  System_Threading_CancellationToken_o cancellationToken;
  System_String_o *name;
  Gilzoide_CloudSave_ICloudSaveProvider_o *cloudSaveProvider;
  MethodInfo *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  bool bVar8;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *pGVar9;
  longlong lVar10;
  longlong lVar11;
  System_Threading_Tasks_Task_string__o *__this_00;
  int64_t iVar12;
  Il2CppClass *pIVar13;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o *pGVar14;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o *pGStackX_8;
  MethodInfo_A97510 *pMStackX_10;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o aSStackX_18 [2];
  undefined8 auStack_a0 [5];
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o *apGStack_78 [2];
  undefined auStack_68 [16];
  void *pvStack_58;
  Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o *pGStack_50;
  
  pGStackX_8 = __this;
  pMStackX_10 = method;
  if (DAT_183444e98 == '\0') {
    auStack_a0[0] = 0x180a9754a;
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
    auStack_a0[0] = 0x180a97556;
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__);
    auStack_a0[0] = 0x180a97562;
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
    DAT_183444e98 = '\x01';
  }
  pGVar9 = method->klass;
  if (((pGVar9->_2).field_0x6d & 1) == 0) {
    auStack_a0[0] = 0x180a9757e;
    pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
             FUN_1802b2c50(pGVar9);
  }
  uVar2 = (pGVar9->rgctx_data->_6_T->_2).actualSize;
  auStack_a0[0] = 0x180a975af;
  lVar10 = FUN_1803442c0(0xffffffffffffff0);
  lVar10 = -lVar10;
  pGVar14 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o *)
            (auStack_68 + lVar10);
  *(undefined8 *)((longlong)auStack_a0 + lVar10) = 0x180a975cc;
  lVar11 = FUN_1803442c0();
  lVar11 = -lVar11;
  puVar1 = auStack_68 + lVar11 + lVar10;
  *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a975e1;
  FUN_1803771d0(puVar1,0);
  aSStackX_18[0].fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  if ((__this->fields).__1__state == 0) {
    aSStackX_18[0].fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
  }
  else {
    cancellationToken.fields._source =
         (System_Threading_CancellationToken_Fields)
         (__this->fields).cancellationToken.fields._source;
    name = (__this->fields).name;
    cloudSaveProvider = (__this->fields).cloudSaveProvider;
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a9761e;
    __this_00 = Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadTextAsync
                          (cloudSaveProvider,name,cancellationToken,(MethodInfo *)0x0);
    if (__this_00 == (System_Threading_Tasks_Task_string__o *)0x0) {
      *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a9792c;
      FUN_1802b5710();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97636;
    aSStackX_18[0] =
         System_Threading_Tasks_Task<object>__GetAwaiter
                   ((System_Threading_Tasks_Task_object__o *)__this_00,
                    (MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97650;
    bVar8 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                      ((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,
                       Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__)
    ;
    if (!bVar8) {
      (__this->fields).__1__state = 0;
      (__this->fields).__u__1.fields.m_task =
           (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].fields.m_task;
      *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a977e7;
      thunk_FUN_180331db0(&(__this->fields).__u__1,0);
      pGVar9 = method->klass;
      if (((pGVar9->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a977fc;
        pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
                 FUN_1802b2c50(pGVar9);
      }
      pIVar13 = pGVar9->rgctx_data->_3_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T_;
      if (((pIVar13->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97818;
        pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
      }
      if (*(int *)&(pIVar13->_2).field_0x1c == 0) {
        *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97829;
        il2cpp_runtime_class_init(pIVar13);
      }
      pGVar9 = method->klass;
      if (((pGVar9->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a9783e;
        pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
                 FUN_1802b2c50(pGVar9);
      }
      pIVar6 = pGVar9->rgctx_data->
               _2_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__AwaitUnsafeOnCompleted_TaskAwaiter_string___ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__
               ->methodPointer;
      pGVar9 = method->klass;
      if (((pGVar9->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97861;
        pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
                 FUN_1802b2c50(pGVar9);
      }
      pMVar3 = pGVar9->rgctx_data->
               _2_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__AwaitUnsafeOnCompleted_TaskAwaiter_string___ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__
      ;
      *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a9787c;
      (*pIVar6)(&(__this->fields).__t__builder,
                (System_Runtime_CompilerServices_TaskAwaiter_string__o *)aSStackX_18,__this,pMVar3);
      return;
    }
  }
  *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a9766b;
  iVar12 = System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                     ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,
                      (MethodInfo_C16060 *)
                      Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
  pGVar9 = method->klass;
  if (((pGVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97683;
    pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
             FUN_1802b2c50(pGVar9);
  }
  pMVar3 = pGVar9->rgctx_data->_5_UnityEngine_JsonUtility_FromJson_T_;
  pGVar9 = method->klass;
  if (((pGVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a976a3;
    pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
             FUN_1802b2c50(pGVar9);
  }
  pvStack_58 = (void *)iVar12;
  pGStack_50 = pGVar14;
  pMVar4 = pGVar9->rgctx_data->_5_UnityEngine_JsonUtility_FromJson_T_;
  pIVar5 = pMVar3->invoker_method;
  *(Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o **)
   ((longlong)apGStack_78 + lVar11 + lVar10) = pGVar14;
  pIVar6 = pMVar4->methodPointer;
  *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a976ce;
  (*pIVar5)(pIVar6,pMVar3,(void *)0x0,(void **)(auStack_68 + 0x10),
            *(void **)((longlong)apGStack_78 + lVar11 + lVar10));
  *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a976dc;
  FUN_180377590(puVar1,pGVar14,uVar2);
  (__this->fields).__1__state = -2;
  *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a976f1;
  FUN_180377590(pGVar14,puVar1,uVar2);
  pGVar9 = method->klass;
  if (((pGVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97706;
    pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
             FUN_1802b2c50(pGVar9);
  }
  pIVar13 = pGVar9->rgctx_data->_3_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T_;
  if (((pIVar13->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97722;
    pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
  }
  if (*(int *)&(pIVar13->_2).field_0x1c == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97733;
    il2cpp_runtime_class_init(pIVar13);
  }
  pGVar9 = method->klass;
  if (((pGVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97748;
    pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
             FUN_1802b2c50(pGVar9);
  }
  if (-1 < (int)(pGVar9->rgctx_data->_6_T->_1).byval_arg.bits) {
    pGVar14 = *(Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o **)
               &pGVar14->fields;
  }
  pGVar9 = method->klass;
  if (((pGVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97775;
    pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
             FUN_1802b2c50(pGVar9);
  }
  pMVar3 = pGVar9->rgctx_data->
           _8_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__SetResult;
  pGVar9 = method->klass;
  if (((pGVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a97795;
    pGVar9 = (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__c *)
             FUN_1802b2c50(pGVar9);
  }
  pMVar4 = pGVar9->rgctx_data->
           _8_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_T__SetResult;
  pIVar5 = pMVar3->invoker_method;
  *(Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonAsync_d__3_T__o **)
   ((longlong)apGStack_78 + lVar11 + lVar10) = pGVar14;
  pIVar6 = pMVar4->methodPointer;
  *(undefined8 *)((longlong)auStack_a0 + lVar11 + lVar10) = 0x180a977bd;
  pGStackX_8 = pGVar14;
  (*pIVar5)(pIVar6,pMVar3,&(__this->fields).__t__builder,&pGStackX_8,
            *(void **)((longlong)apGStack_78 + lVar11 + lVar10));
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadJsonOverwriteAsync>d__4 :: private void MoveNext() { } | RVA 0x14F6CC0 | VA 0x1814F6CC0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadJsonOverwriteAsync>d__4$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4__MoveNext
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync_d__4_o
                *__this,MethodInfo *method)

{
  Gilzoide_CloudSave_ICloudSaveProvider_o *pGVar1;
  code *pcVar2;
  bool bVar3;
  System_Threading_Tasks_Task_object__o *__this_00;
  System_String_o *json;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o aSStackX_18 [2];
  
  if (DAT_183447215 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4>__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    FUN_1802b54c0(&Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
    DAT_183447215 = '\x01';
  }
  aSStackX_18[0].fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  if ((__this->fields).__1__state == 0) {
    aSStackX_18[0].fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
LAB_1814f6dab:
    json = (System_String_o *)
           System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                     ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,
                      (MethodInfo_C16060 *)
                      Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
    UnityEngine_JsonUtility__FromJsonOverwrite
              (json,(__this->fields).objectToOverwrite,(MethodInfo *)0x0);
    (__this->fields).__1__state = -2;
    if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c ==
        0) {
      il2cpp_runtime_class_init();
    }
    System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult
              (&(__this->fields).__t__builder,(MethodInfo *)0x0);
    return;
  }
  pGVar1 = (__this->fields).cloudSaveProvider;
  if (pGVar1 != (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) {
    __this_00 = (System_Threading_Tasks_Task_object__o *)
                FUN_180004ff0(4,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,pGVar1,
                              (__this->fields).metadata,
                              (__this->fields).cancellationToken.fields._source);
    if (__this_00 != (System_Threading_Tasks_Task_object__o *)0x0) {
      aSStackX_18[0] =
           System_Threading_Tasks_Task<object>__GetAwaiter
                     (__this_00,
                      (MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
      bVar3 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                        ((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,
                         Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__
                        );
      if (!bVar3) {
        (__this->fields).__1__state = 0;
        (__this->fields).__u__1.fields.m_task =
             (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].fields.m_task;
        thunk_FUN_180331db0(&(__this->fields).__u__1,0);
        if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).
                     field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4>
                  (&(__this->fields).__t__builder,
                   (System_Runtime_CompilerServices_TaskAwaiter_object__o *)aSStackX_18,__this,
                   (MethodInfo_877CD0 *)
                   Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4>__
                  );
        return;
      }
      goto LAB_1814f6dab;
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadJsonOverwriteAsync>d__4 :: private void SetStateMachine(IAsyncStateMachine stateMachine) { } | RVA 0x14F6EA0 | VA 0x1814F6EA0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadJsonOverwriteAsync>d__4$$SetStateMachine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4__SetStateMachine
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync_d__4_o
                *__this,System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,
               MethodInfo *method)

{
  if (DAT_183447216 == '\0') {
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    DAT_183447216 = '\x01';
  }
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    il2cpp_runtime_class_init();
  }
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetStateMachine
            (&(__this->fields).__t__builder,stateMachine,(MethodInfo *)0x0);
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadJsonOverwriteAsync>d__5 :: private void MoveNext() { } | RVA 0x14F6F00 | VA 0x1814F6F00 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadJsonOverwriteAsync>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__5__MoveNext
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync_d__5_o
                *__this,MethodInfo *method)

{
  Gilzoide_CloudSave_ICloudSaveProvider_o *pGVar1;
  System_Threading_CancellationTokenSource_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Threading_Tasks_Task_TResult__o *__this_00;
  System_String_o *pSVar5;
  MethodInfo *in_R8;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o aSStackX_18 [2];
  undefined auStack_98 [8];
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  System_Threading_Tasks_Task_TResult__o *pSStack_80;
  undefined auStack_78 [16];
  System_Threading_CancellationToken_Fields SStack_68;
  System_Runtime_CompilerServices_TaskAwaiter_ICloudSaveGameMetadata__o SStack_60;
  System_Runtime_CompilerServices_TaskAwaiter_string__o SStack_58;
  undefined auStack_40 [24];
  
  if (DAT_183447217 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__5>__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
    DAT_183447217 = '\x01';
  }
  aSStackX_18[0].fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  if ((__this->fields).__1__state == 0) {
    aSStackX_18[0].fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
  }
  else {
    pGVar1 = (__this->fields).cloudSaveProvider;
    pSVar5 = (__this->fields).name;
    pSVar2 = (__this->fields).cancellationToken.fields._source;
    if (DAT_18344720f == '\0') {
      FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Create__)
      ;
      FUN_1802b54c0(&
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<ICloudSaveProviderExtensions_<LoadTextAsync>d__1>__
                   );
      FUN_1802b54c0(&
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__
                   );
      FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
      DAT_18344720f = '\x01';
    }
    auStack_98._0_4_ = 0;
    auStack_98._4_4_ = 0;
    auStack_78 = ZEXT816(0);
    SStack_68._source = (System_Threading_CancellationTokenSource_o *)0x0;
    SStack_60.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_ICloudSaveGameMetadata__Fields)
         (System_Threading_Tasks_Task_TResult__o *)0x0;
    SStack_58.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_string__Fields)
         (System_Threading_Tasks_Task_TResult__o *)0x0;
    if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2).
                 field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    TMPro_TMP_Text__GetCompoundBounds__ICF3
              ((UnityEngine_Bounds_o *)auStack_40,
               (TMPro_TMP_Text_o *)
               Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Create__,in_R8)
    ;
    fStack_90 = (float)auStack_40._0_4_;
    fStack_8c = (float)auStack_40._4_4_;
    fStack_88 = (float)auStack_40._8_4_;
    fStack_84 = (float)auStack_40._12_4_;
    pSStack_80 = (System_Threading_Tasks_Task_TResult__o *)auStack_40._16_8_;
    thunk_FUN_180331db0(&fStack_90,0);
    auStack_78._0_8_ = pGVar1;
    thunk_FUN_180331db0(auStack_78,pGVar1);
    auStack_78._8_8_ = pSVar5;
    thunk_FUN_180331db0(auStack_78 + 8,pSVar5);
    SStack_68._source = pSVar2;
    thunk_FUN_180331db0(&SStack_68,0);
    auStack_98._0_4_ = -1;
    System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__Start<ICloudSaveProviderExtensions_<LoadTextAsync>d__1>
              ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_90,
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadTextAsync_d__1_o *)auStack_98,
               (MethodInfo_7DB460 *)
               Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<ICloudSaveProviderExtensions_<LoadTextAsync>d__1>__
              );
    __this_00 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__get_Task
                          ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
                           &fStack_90,
                           (MethodInfo_E339B0 *)
                           Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__
                          );
    if (__this_00 == (System_Threading_Tasks_Task_TResult__o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    aSStackX_18[0] =
         System_Threading_Tasks_Task<object>__GetAwaiter
                   ((System_Threading_Tasks_Task_object__o *)__this_00,
                    (MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
    bVar4 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                      ((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,
                       Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__)
    ;
    if (!bVar4) {
      (__this->fields).__1__state = 0;
      (__this->fields).__u__1.fields.m_task =
           (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].fields.m_task;
      thunk_FUN_180331db0(&(__this->fields).__u__1,0);
      if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c
          == 0) {
        il2cpp_runtime_class_init();
      }
      System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__4>
                (&(__this->fields).__t__builder,
                 (System_Runtime_CompilerServices_TaskAwaiter_object__o *)aSStackX_18,
                 (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync_d__4_o *)
                 __this,(MethodInfo_877CD0 *)
                        Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__5>__
                );
      return;
    }
  }
  pSVar5 = (System_String_o *)
           System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                     ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,
                      (MethodInfo_C16060 *)
                      Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
  UnityEngine_JsonUtility__FromJsonOverwrite
            (pSVar5,(__this->fields).objectToOverwrite,(MethodInfo *)0x0);
  (__this->fields).__1__state = -2;
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    il2cpp_runtime_class_init();
  }
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult
            (&(__this->fields).__t__builder,(MethodInfo *)0x0);
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadJsonOverwriteAsync>d__5 :: private void SetStateMachine(IAsyncStateMachine stateMachine) { } | RVA 0x14F71F0 | VA 0x1814F71F0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadJsonOverwriteAsync>d__5$$SetStateMachine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadJsonOverwriteAsync>d__5__SetStateMachine
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadJsonOverwriteAsync_d__5_o
                *__this,System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,
               MethodInfo *method)

{
  if (DAT_183447218 == '\0') {
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    DAT_183447218 = '\x01';
  }
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).field_0x1c == 0
     ) {
    il2cpp_runtime_class_init();
  }
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetStateMachine
            (&(__this->fields).__t__builder,stateMachine,(MethodInfo *)0x0);
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadTextAsync>d__1 :: private void MoveNext() { } | RVA 0x14F7250 | VA 0x1814F7250 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadTextAsync>d__1$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadTextAsync>d__1__MoveNext
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadTextAsync_d__1_o *__this,
               MethodInfo *method)

{
  int iVar1;
  Gilzoide_CloudSave_ICloudSaveProvider_o *pGVar2;
  code *pcVar3;
  bool bVar4;
  int64_t iVar5;
  System_Threading_Tasks_Task_object__o *pSVar6;
  Il2CppObject *result;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStackX_18;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStackX_20;
  
  if (DAT_183447219 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_ICloudSaveProviderExtensions_<LoadTextAsync>d__1>__
                 );
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<ICloudSaveGameMetadata>,_ICloudSaveProviderExtensions_<LoadTextAsync>d__1>__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetResult__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
    FUN_1802b54c0(&Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_TaskAwaiter<ICloudSaveGameMetadata>_GetResult__
                 );
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_TaskAwaiter<ICloudSaveGameMetadata>_get_IsCompleted__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<ICloudSaveGameMetadata>_GetAwaiter__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
    DAT_183447219 = '\x01';
  }
  result = (Il2CppObject *)0x0;
  SStackX_20.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  SStackX_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    SStackX_20.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
LAB_1814f73a6:
    iVar5 = System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                      ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStackX_20,
                       (MethodInfo_C16060 *)
                       Method_System_Runtime_CompilerServices_TaskAwaiter<ICloudSaveGameMetadata>_GetResult__
                      );
    if (iVar5 == 0) goto LAB_1814f742e;
    pGVar2 = (__this->fields).cloudSaveProvider;
    if (pGVar2 != (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) {
      pSVar6 = (System_Threading_Tasks_Task_object__o *)
               FUN_180004ff0(4,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,pGVar2,iVar5,
                             (__this->fields).cancellationToken.fields._source);
      if (pSVar6 != (System_Threading_Tasks_Task_object__o *)0x0) {
        SStackX_18 = System_Threading_Tasks_Task<object>__GetAwaiter
                               (pSVar6,(MethodInfo_C2E570 *)
                                       Method_System_Threading_Tasks_Task<string>_GetAwaiter__);
        bVar4 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                          ((System_Runtime_CompilerServices_TaskAwaiter_o)&SStackX_18,
                           Method_System_Runtime_CompilerServices_TaskAwaiter<string>_get_IsCompleted__
                          );
        if (!bVar4) {
          (__this->fields).__1__state = 1;
          (__this->fields).__u__2.fields.m_task =
               (System_Threading_Tasks_Task_TResult__o *)SStackX_18.fields.m_task;
          thunk_FUN_180331db0(&(__this->fields).__u__2,0);
          if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2)
                       .field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_ICloudSaveProvider_<LoadTextAsync>d__5>
                    ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
                     &(__this->fields).__t__builder,
                     (System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStackX_18,
                     (Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *)__this,
                     (MethodInfo_7D9780 *)
                     Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_ICloudSaveProviderExtensions_<LoadTextAsync>d__1>__
                    );
          return;
        }
        goto LAB_1814f741a;
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
  }
  else {
    if (iVar1 == 1) {
      SStackX_18.fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
           (__this->fields).__u__2.fields.m_task;
      (__this->fields).__u__2.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
      (__this->fields).__1__state = -1;
LAB_1814f741a:
      result = (Il2CppObject *)
               System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                         ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStackX_18,
                          (MethodInfo_C16060 *)
                          Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__);
LAB_1814f742e:
      (__this->fields).__1__state = -2;
      if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2).
                   field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__SetResult
                ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
                 &(__this->fields).__t__builder,result,
                 (MethodInfo_E31D40 *)
                 Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetResult__);
      return;
    }
    pGVar2 = (__this->fields).cloudSaveProvider;
    if (pGVar2 == (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) goto LAB_1814f755a;
    pSVar6 = (System_Threading_Tasks_Task_object__o *)
             FUN_180004ff0(2,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,pGVar2,
                           (__this->fields).name,(__this->fields).cancellationToken.fields._source);
    if (pSVar6 != (System_Threading_Tasks_Task_object__o *)0x0) {
      SStackX_20 = System_Threading_Tasks_Task<object>__GetAwaiter
                             (pSVar6,(MethodInfo_C2E570 *)
                                     Method_System_Threading_Tasks_Task<ICloudSaveGameMetadata>_GetAwaiter__
                             );
      bVar4 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                        ((System_Runtime_CompilerServices_TaskAwaiter_o)&SStackX_20,
                         Method_System_Runtime_CompilerServices_TaskAwaiter<ICloudSaveGameMetadata>_get_IsCompleted__
                        );
      if (!bVar4) {
        (__this->fields).__1__state = 0;
        (__this->fields).__u__1.fields.m_task =
             (System_Threading_Tasks_Task_TResult__o *)SStackX_20.fields.m_task;
        thunk_FUN_180331db0(&(__this->fields).__u__1,0);
        if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2).
                     field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_ICloudSaveProvider_<LoadTextAsync>d__5>
                  ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
                   &(__this->fields).__t__builder,
                   (System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStackX_20,
                   (Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *)__this,
                   (MethodInfo_7D9780 *)
                   Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<ICloudSaveGameMetadata>,_ICloudSaveProviderExtensions_<LoadTextAsync>d__1>__
                  );
        return;
      }
      goto LAB_1814f73a6;
    }
  }
  FUN_1802b5710();
LAB_1814f755a:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ICloudSaveProviderExtensions.<LoadTextAsync>d__1 :: private void SetStateMachine(IAsyncStateMachine stateMachine) { } | RVA 0x14F7570 | VA 0x1814F7570 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProviderExtensions.<LoadTextAsync>d__1$$SetStateMachine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProviderExtensions_<LoadTextAsync>d__1__SetStateMachine
               (Gilzoide_CloudSave_ICloudSaveProviderExtensions__LoadTextAsync_d__1_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  if (DAT_18344721a == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetStateMachine__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
    DAT_18344721a = '\x01';
  }
  if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2).
               field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__SetStateMachine
            ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
             &(__this->fields).__t__builder,stateMachine,
             (MethodInfo_D616B0 *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetStateMachine__
            );
  return;
}
