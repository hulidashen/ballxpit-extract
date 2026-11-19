/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.PCSave :: public string PathPrefix() { } | RVA 0x652EC0 | VA 0x180652EC0 | Ghidra 函数: Toybox.Port.PCSave$$PathPrefix ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Toybox_Port_PCSave__PathPrefix(Toybox_Port_PCSave_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183443059 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    DAT_183443059 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Toybox.Port.PCSave :: public void DeleteFile(string path) { } | RVA 0x652E00 | VA 0x180652E00 | Ghidra 函数: Toybox.Port.PCSave$$DeleteFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PCSave__DeleteFile
               (Toybox_Port_PCSave_o *__this,System_String_o *path,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_IO_File__Exists(path,(MethodInfo *)0x0);
  if (bVar1) {
    System_IO_File__Delete(path,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Toybox.Port.PCSave :: public bool HaveFilePath(string path) { } | RVA 0x652E30 | VA 0x180652E30 | Ghidra 函数: Toybox.Port.PCSave$$HaveFilePath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PCSave__HaveFilePath
               (Toybox_Port_PCSave_o *__this,System_String_o *path,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_IO_File__Exists(path,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Toybox.Port.PCSave :: public bool IsInitialized() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== Toybox.Port.PCSave :: public byte[] LoadFilePath(string path) { } | RVA 0x652E40 | VA 0x180652E40 | Ghidra 函数: Toybox.Port.PCSave$$LoadFilePath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array *
Toybox_Port_PCSave__LoadFilePath
          (Toybox_Port_PCSave_o *__this,System_String_o *path,MethodInfo *method)

{
  bool bVar1;
  System_Byte_array *pSVar2;
  
  bVar1 = System_IO_File__Exists(path,(MethodInfo *)0x0);
  if (bVar1) {
    pSVar2 = System_IO_File__ReadAllBytes(path,(MethodInfo *)0x0);
  }
  else {
    pSVar2 = (System_Byte_array *)0x0;
  }
  return pSVar2;
}

/* ==================== Toybox.Port.PCSave :: public void SaveToStorage(string path, byte[] bytes) { } | RVA 0x652F00 | VA 0x180652F00 | Ghidra 函数: Toybox.Port.PCSave$$SaveToStorage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PCSave__SaveToStorage
               (Toybox_Port_PCSave_o *__this,System_String_o *path,System_Byte_array *bytes,
               MethodInfo *method)

{
  System_IO_File__WriteAllBytes(path,bytes,(MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.PCSave :: public void AddFilePath(string path) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Toybox.Port.PCSave :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
