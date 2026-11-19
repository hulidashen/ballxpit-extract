/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UnitySourceGeneratedAssemblyMonoScriptTypes_v1 :: private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get() { } | RVA 0x5CAEE0 | VA 0x1805CAEE0 | Ghidra 函数: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_o *
UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get
          (UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_o *__return_storage_ptr__,
          MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (DAT_183442a94 == '\0') {
    FUN_1802b54c0(&byte___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_237965B14B9213C86FBDFF4D5D9C2ECCB19C7CFB9C82C30E4BBB083302E7A823
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_2CFE3171B14E61E1E5F4EBB4BBC4DAC6D61EA559BA8E62591FA6FE560A40D341
                 );
    DAT_183442a94 = '\x01';
  }
  (__return_storage_ptr__->fields).FilePathsData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TypesData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TotalTypes = 0;
  (__return_storage_ptr__->fields).TotalFiles = 0;
  (__return_storage_ptr__->fields).IsEditorOnly = false;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x19 = 0;
  pSVar1 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,0xc0d5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_237965B14B9213C86FBDFF4D5D9C2ECCB19C7CFB9C82C30E4BBB083302E7A823
             ,(MethodInfo *)0x0);
  (__return_storage_ptr__->fields).FilePathsData = pSVar1;
  thunk_FUN_180331db0(__return_storage_ptr__,pSVar1);
  pSVar1 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,0x7e32);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_2CFE3171B14E61E1E5F4EBB4BBC4DAC6D61EA559BA8E62591FA6FE560A40D341
             ,(MethodInfo *)0x0);
  (__return_storage_ptr__->fields).TypesData = pSVar1;
  thunk_FUN_180331db0(&(__return_storage_ptr__->fields).TypesData,pSVar1);
  (__return_storage_ptr__->fields).TotalFiles = 0x31c;
  (__return_storage_ptr__->fields).TotalTypes = 0x413;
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
