/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Microsoft.Xbox.GameSaveLoadedArgs :: public byte[] get_Data() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== Microsoft.Xbox.GameSaveLoadedArgs :: private void set_Data(byte[] value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Data_ConstNode__Bind__ICF276
               (System_Data_ConstNode_o *__this,System_Data_DataTable_o *table,
               System_Collections_Generic_List_DataColumn__o *list,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).super._table = table;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Microsoft.Xbox.GameSaveLoadedArgs :: public void .ctor(byte[] data) { } | RVA 0x6ECAB0 | VA 0x1806ECAB0 | Ghidra 函数: Microsoft.Xbox.GameSaveLoadedArgs$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_GameSaveLoadedArgs___ctor
               (Microsoft_Xbox_GameSaveLoadedArgs_o *__this,System_Byte_array *data,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_18344340b == '\0') {
    FUN_1802b54c0(&System_EventArgs_TypeInfo);
    DAT_18344340b = '\x01';
  }
  if (*(int *)&(System_EventArgs_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Mathd___ctor__ICF1881((Mathd_o *)__this,(MethodInfo *)0x0);
  (__this->fields)._Data_k__BackingField = data;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
