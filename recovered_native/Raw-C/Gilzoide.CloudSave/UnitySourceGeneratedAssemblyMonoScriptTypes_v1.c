/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get() { } | RVA 0x14F7880 | VA 0x1814F7880 | Ghidra 函数: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_18_o *
UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get
          (UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_18_o
           *__return_storage_ptr__,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (DAT_183447207 == '\0') {
    FUN_1802b54c0(&byte___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_62690878D311F0E2AA3A4769657E0AB7F65573A6E6C4C1924913B20B64C1D727
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_7193436E341EBE67C7273D5AA93DAD71C2B494899225B01C1AE4A93188438ECA
                 );
    DAT_183447207 = '\x01';
  }
  (__return_storage_ptr__->fields).FilePathsData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TypesData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TotalTypes = 0;
  (__return_storage_ptr__->fields).TotalFiles = 0;
  (__return_storage_ptr__->fields).IsEditorOnly = false;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x19 = 0;
  pSVar1 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,0x1c5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_62690878D311F0E2AA3A4769657E0AB7F65573A6E6C4C1924913B20B64C1D727
             ,(MethodInfo *)0x0);
  (__return_storage_ptr__->fields).FilePathsData = pSVar1;
  thunk_FUN_180331db0(__return_storage_ptr__,pSVar1);
  pSVar1 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,0x196);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_7193436E341EBE67C7273D5AA93DAD71C2B494899225B01C1AE4A93188438ECA
             ,(MethodInfo *)0x0);
  (__return_storage_ptr__->fields).TypesData = pSVar1;
  thunk_FUN_180331db0(&(__return_storage_ptr__->fields).TypesData,pSVar1);
  (__return_storage_ptr__->fields).TotalFiles = 7;
  (__return_storage_ptr__->fields).TotalTypes = 8;
  (__return_storage_ptr__->fields).IsEditorOnly = false;
  return __return_storage_ptr__;
}

/* ==================== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
