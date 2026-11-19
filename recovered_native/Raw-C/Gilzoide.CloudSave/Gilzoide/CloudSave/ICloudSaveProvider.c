/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Gilzoide.CloudSave.ICloudSaveProvider :: public virtual Task<string> LoadTextAsync(ICloudSaveGameMetadata metadata, CancellationToken cancellationToken) { } | RVA 0x14F66E0 | VA 0x1814F66E0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProvider$$LoadTextAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_string__o *
Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync
          (Gilzoide_CloudSave_ICloudSaveProvider_o *__this,
          Gilzoide_CloudSave_ICloudSaveGameMetadata_o *metadata,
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
  System_Text_Encoding_o *pSStack_20;
  System_Runtime_CompilerServices_TaskAwaiter_byte____o SStack_18;
  
  method_00 = cancellationToken.fields._source;
  if (DAT_18344720a == '\0') {
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Create__);
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<ICloudSaveProvider_<LoadTextAsync>d__5>__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__)
    ;
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
    DAT_18344720a = '\x01';
  }
  auStack_58._0_4_ = 0;
  auStack_58._4_4_ = 0;
  auStack_38 = ZEXT816(0);
  SStack_28._source = (System_Threading_CancellationTokenSource_o *)0x0;
  pSStack_20 = (System_Text_Encoding_o *)0x0;
  SStack_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_byte____Fields)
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
  auStack_38._0_8_ = __this;
  thunk_FUN_180331db0(auStack_38,__this);
  auStack_38._8_8_ = metadata;
  thunk_FUN_180331db0(auStack_38 + 8,metadata);
  SStack_28 = cancellationToken.fields._source;
  thunk_FUN_180331db0(&SStack_28,0);
  auStack_58._0_4_ = -1;
  System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__Start<ICloudSaveProvider_<LoadTextAsync>d__5>
            ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_50,
             (Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *)auStack_58,
             (MethodInfo_7DB520 *)
             Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<ICloudSaveProvider_<LoadTextAsync>d__5>__
            );
  pSVar1 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__get_Task
                     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_50
                      ,(MethodInfo_E339B0 *)
                       Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__
                     );
  return (System_Threading_Tasks_Task_string__o *)pSVar1;
}

/* ==================== Gilzoide.CloudSave.ICloudSaveProvider :: public virtual Task<ICloudSaveGameMetadata> SaveTextAsync(string name, string text, CloudSaveGameMetadataUpdate metadata, CancellationToken cancellationToken) { } | RVA 0x14F6820 | VA 0x1814F6820 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProvider$$SaveTextAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *
Gilzoide_CloudSave_ICloudSaveProvider__SaveTextAsync
          (Gilzoide_CloudSave_ICloudSaveProvider_o *__this,System_String_o *name,
          System_String_o *text,Gilzoide_CloudSave_CloudSaveGameMetadataUpdate_o *metadata,
          System_Threading_CancellationToken_o cancellationToken,MethodInfo *method)

{
  ushort uVar1;
  Gilzoide_CloudSave_ICloudSaveProvider_c *pGVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  System_Text_Encoding_o *pSVar5;
  undefined8 uVar6;
  VirtualInvokeData *pVVar7;
  System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *pSVar8;
  ushort uVar9;
  
  if (DAT_18344720b == '\0') {
    FUN_1802b54c0();
    DAT_18344720b = '\x01';
  }
  pSVar5 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar5 == (System_Text_Encoding_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    pSVar8 = (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)(*pcVar4)();
    return pSVar8;
  }
  uVar6 = (*(pSVar5->klass->vtable)._18_GetBytes.methodPtr)
                    (pSVar5,text,(pSVar5->klass->vtable)._18_GetBytes.method);
  pGVar2 = __this->klass;
  uVar9 = 0;
  uVar1._0_1_ = (pGVar2->_2).rank;
  uVar1._1_1_ = (pGVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pGVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar9].interfaceType ==
          (Il2CppClass *)Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo) {
        pVVar7 = pGVar2->vtable + (pIVar3[uVar9].offset + 5);
        goto LAB_1814f68d3;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)
           FUN_1802b2550(__this,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,5);
LAB_1814f68d3:
                    /* WARNING: Could not recover jumptable at 0x0001814f68ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar8 = (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)
           (*pVVar7->methodPtr)(__this,name,uVar6,metadata);
  return pSVar8;
}

/* ==================== ICloudSaveProvider.<LoadTextAsync>d__5 :: private void MoveNext() { } | RVA 0x14F75E0 | VA 0x1814F75E0 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProvider.<LoadTextAsync>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProvider_<LoadTextAsync>d__5__MoveNext
               (Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *__this,
               MethodInfo *method)

{
  Gilzoide_CloudSave_ICloudSaveProvider_o *pGVar1;
  code *pcVar2;
  bool bVar3;
  System_Text_Encoding_o *pSVar4;
  System_Threading_Tasks_Task_object__o *__this_00;
  int64_t iVar5;
  Il2CppObject *result;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o aSStackX_18 [2];
  
  if (DAT_18344720c == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<byte[]>,_ICloudSaveProvider_<LoadTextAsync>d__5>__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetResult__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
    FUN_1802b54c0(&Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_GetResult__);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_get_IsCompleted__);
    FUN_1802b54c0();
    DAT_18344720c = '\x01';
  }
  aSStackX_18[0].fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  pGVar1 = (__this->fields).__4__this;
  if ((__this->fields).__1__state == 0) {
    aSStackX_18[0].fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
LAB_1814f76f3:
    iVar5 = System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                      ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,
                       (MethodInfo_C16060 *)
                       Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_GetResult__);
    pSVar4 = (__this->fields).__7__wrap1;
    if (pSVar4 != (System_Text_Encoding_o *)0x0) {
      result = (Il2CppObject *)
               (*(pSVar4->klass->vtable)._34_GetString.methodPtr)
                         (pSVar4,iVar5,(pSVar4->klass->vtable)._34_GetString.method);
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
    FUN_1802b5710();
  }
  else {
    pSVar4 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    (__this->fields).__7__wrap1 = pSVar4;
    thunk_FUN_180331db0(&(__this->fields).__7__wrap1,pSVar4);
    if (pGVar1 == (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) goto LAB_1814f7809;
    __this_00 = (System_Threading_Tasks_Task_object__o *)
                FUN_180004ff0(3,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,pGVar1,
                              (__this->fields).metadata,
                              (__this->fields).cancellationToken.fields._source);
    if (__this_00 != (System_Threading_Tasks_Task_object__o *)0x0) {
      aSStackX_18[0] =
           System_Threading_Tasks_Task<object>__GetAwaiter
                     (__this_00,
                      (MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<byte[]>_GetAwaiter__);
      bVar3 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                        ((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,
                         Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_get_IsCompleted__
                        );
      if (!bVar3) {
        (__this->fields).__1__state = 0;
        (__this->fields).__u__1.fields.m_task =
             (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].fields.m_task;
        thunk_FUN_180331db0(&(__this->fields).__u__1,0);
        if (*(int *)&(System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo->_2).
                     field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_ICloudSaveProvider_<LoadTextAsync>d__5>
                  ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)
                   &(__this->fields).__t__builder,
                   (System_Runtime_CompilerServices_TaskAwaiter_object__o *)aSStackX_18,__this,
                   (MethodInfo_7D9780 *)
                   Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<byte[]>,_ICloudSaveProvider_<LoadTextAsync>d__5>__
                  );
        return;
      }
      goto LAB_1814f76f3;
    }
  }
  FUN_1802b5710();
LAB_1814f7809:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ICloudSaveProvider.<LoadTextAsync>d__5 :: private void SetStateMachine(IAsyncStateMachine stateMachine) { } | RVA 0x14F7810 | VA 0x1814F7810 | Ghidra 函数: Gilzoide.CloudSave.ICloudSaveProvider.<LoadTextAsync>d__5$$SetStateMachine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Gilzoide_CloudSave_ICloudSaveProvider_<LoadTextAsync>d__5__SetStateMachine
               (Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  if (DAT_18344720d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetStateMachine__
                 );
    FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
    DAT_18344720d = '\x01';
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
