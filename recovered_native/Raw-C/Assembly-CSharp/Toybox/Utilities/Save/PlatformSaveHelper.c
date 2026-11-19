/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Utilities.Save.PlatformSaveHelper :: public static void PopulatePathsToSaveFiles(byte[] loadedData, Dictionary<string, PlatformSaveFile> pathsToSaveFiles) { } | RVA 0x656650 | VA 0x180656650 | Ghidra 函数: Toybox.Utilities.Save.PlatformSaveHelper$$PopulatePathsToSaveFiles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Utilities_Save_PlatformSaveHelper__PopulatePathsToSaveFiles
               (System_Byte_array *loadedData,
               System_Collections_Generic_Dictionary_string__PlatformSaveFile__o *pathsToSaveFiles,
               MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  System_IO_MemoryStream_o *__this;
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *__this_00;
  Il2CppObject *pIVar4;
  undefined auStack_38 [12];
  int32_t iStack_2c;
  Il2CppObject *pIStack_28;
  System_Collections_Generic_List_Enumerator_T__o SStack_20;
  
  if (DAT_18344301a == '\0') {
    FUN_1802b54c0(&System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_PlatformSaveFile>_set_Item__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlatformSaveFile>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlatformSaveFile>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlatformSaveFile>_get_Current__
                 );
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlatformSaveFile>_GetEnumerator__);
    FUN_1802b54c0(&System_IO_MemoryStream_TypeInfo);
    FUN_1802b54c0(&Toybox_Utilities_Save_PlatformSaveFileList_TypeInfo);
    DAT_18344301a = '\x01';
  }
  SStack_20.fields._0_16_ = ZEXT816(0);
  SStack_20.fields._current = (Il2CppObject *)0x0;
  __this = (System_IO_MemoryStream_o *)thunk_FUN_1802f0450(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this,loadedData,(MethodInfo *)0x0);
  __this_00 = (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)
              thunk_FUN_1802f0450(
                                 System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo
                                 );
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter___ctor(__this_00,(MethodInfo *)0x0)
  ;
  if (__this_00 != (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)0x0) {
    pIVar4 = System_Runtime_Serialization_Formatters_Binary_BinaryFormatter__Deserialize
                       (__this_00,(System_IO_Stream_o *)__this,(MethodInfo *)0x0);
    if (pIVar4 == (Il2CppObject *)0x0) {
LAB_18065687a:
      if (__this != (System_IO_MemoryStream_o *)0x0) {
        FUN_180001de0(0,System_IDisposable_TypeInfo,__this);
      }
      return;
    }
    bVar1 = (Toybox_Utilities_Save_PlatformSaveFileList_TypeInfo->_2).naturalAligment;
    if (((pIVar4->klass->_2).naturalAligment < bVar1) ||
       ((pIVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)Toybox_Utilities_Save_PlatformSaveFileList_TypeInfo)) goto LAB_18065687a;
    if (pIVar4[1].klass == (Il2CppClass *)0x0) goto LAB_1806568e1;
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
               (System_Collections_Generic_List_object__o *)pIVar4[1].klass,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<PlatformSaveFile>_GetEnumerator__);
    SStack_20.fields._index = auStack_38._8_4_;
    SStack_20.fields._list = (System_Collections_Generic_List_T__o *)auStack_38._0_8_;
    SStack_20.fields._version = iStack_2c;
    SStack_20.fields._current = pIStack_28;
    auStack_38._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    unique0x10000391 = (Il2CppObject *)&SStack_20;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        (&SStack_20,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<PlatformSaveFile>_MoveNext__
                        );
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&SStack_20,
                            Method_System_Collections_Generic_List_Enumerator<PlatformSaveFile>_Dispose__
                           );
        if (__this == (System_IO_MemoryStream_o *)0x0) {
          return;
        }
        FUN_180001de0(0,System_IDisposable_TypeInfo,__this);
        return;
      }
      if (SStack_20.fields._current == (Il2CppObject *)0x0) break;
      if (pathsToSaveFiles ==
          (System_Collections_Generic_Dictionary_string__PlatformSaveFile__o *)0x0) {
        FUN_1802b5710();
        break;
      }
      System_Collections_Generic_Dictionary<object,_object>__set_Item
                ((System_Collections_Generic_Dictionary_object__object__o *)pathsToSaveFiles,
                 (Il2CppObject *)SStack_20.fields._current[1].klass,SStack_20.fields._current,
                 (MethodInfo_10124A0 *)
                 Method_System_Collections_Generic_Dictionary<string,_PlatformSaveFile>_set_Item__);
    }
    FUN_1802b5710();
    FUN_1802b1490();
  }
  FUN_1802b5710();
LAB_1806568e1:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Utilities.Save.PlatformSaveHelper :: public static byte[] SerializeSaveData(Dictionary<string, PlatformSaveFile> pathsToSaveFiles) { } | RVA 0x6568F0 | VA 0x1806568F0 | Ghidra 函数: Toybox.Utilities.Save.PlatformSaveHelper$$SerializeSaveData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array *
Toybox_Utilities_Save_PlatformSaveHelper__SerializeSaveData
          (System_Collections_Generic_Dictionary_string__PlatformSaveFile__o *pathsToSaveFiles,
          MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *source;
  Il2CppClass *pIVar2;
  Il2CppObject *msg;
  System_IO_MemoryStream_o *__this;
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *__this_00;
  System_Byte_array *pSVar3;
  
  if (DAT_18344301b == '\0') {
    FUN_1802b54c0(&System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_PlatformSaveFile>_get_Values__
                 );
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToList<PlatformSaveFile>__);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_IO_MemoryStream_TypeInfo);
    FUN_1802b54c0(&Toybox_Utilities_Save_PlatformSaveFileList_TypeInfo);
    DAT_18344301b = '\x01';
  }
  if (pathsToSaveFiles == (System_Collections_Generic_Dictionary_string__PlatformSaveFile__o *)0x0)
  {
    FUN_1802b5710();
  }
  else {
    source = System_Collections_Generic_Dictionary<int,_int>__get_Values__ICF3
                       ((System_Collections_Generic_Dictionary_int__int__o *)pathsToSaveFiles,
                        (MethodInfo_F68290 *)
                        Method_System_Collections_Generic_Dictionary<string,_PlatformSaveFile>_get_Values__
                       );
    pIVar2 = (Il2CppClass *)
             System_Linq_Enumerable__ToList<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                        (MethodInfo_8F5CF0 *)
                        Method_System_Linq_Enumerable_ToList<PlatformSaveFile>__);
    msg = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Utilities_Save_PlatformSaveFileList_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    msg[1].klass = pIVar2;
    thunk_FUN_180331db0(msg + 1);
    __this = (System_IO_MemoryStream_o *)thunk_FUN_1802f0450(System_IO_MemoryStream_TypeInfo);
    System_IO_MemoryStream___ctor(__this,(MethodInfo *)0x0);
    __this_00 = (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)
                thunk_FUN_1802f0450(
                                   System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo
                                   );
    System_Runtime_Serialization_Formatters_Binary_BinaryFormatter___ctor
              (__this_00,(MethodInfo *)0x0);
    if (__this_00 == (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)0x0)
    goto LAB_180656a97;
    System_Runtime_Serialization_Formatters_Binary_BinaryFormatter__Serialize
              (__this_00,(System_IO_Stream_o *)__this,msg,(MethodInfo *)0x0);
    if (__this != (System_IO_MemoryStream_o *)0x0) {
      pSVar3 = (System_Byte_array *)
               (*(__this->klass->vtable)._37_GetBuffer.methodPtr)
                         (__this,(__this->klass->vtable)._37_GetBuffer.method);
      if (__this != (System_IO_MemoryStream_o *)0x0) {
        FUN_180001de0(0,System_IDisposable_TypeInfo);
      }
      return pSVar3;
    }
  }
  FUN_1802b5710();
LAB_180656a97:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Byte_array *)(*pcVar1)();
  return pSVar3;
}
