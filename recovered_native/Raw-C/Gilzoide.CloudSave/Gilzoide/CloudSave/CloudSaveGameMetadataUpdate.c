/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Gilzoide.CloudSave.CloudSaveGameMetadataUpdate :: public string get_Description() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== Gilzoide.CloudSave.CloudSaveGameMetadataUpdate :: public void set_Description(string value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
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

/* ==================== Gilzoide.CloudSave.CloudSaveGameMetadataUpdate :: public Nullable<TimeSpan> get_TotalPlayTime() { } | RVA 0x61EE20 | VA 0x18061EE20 | Ghidra 函数: TMPro.ColorTween$$get_targetColor__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
TMPro_ColorTween__get_targetColor__ICF25
          (UnityEngine_Color_o *__return_storage_ptr__,TMPro_ColorTween_o *__this,MethodInfo *method
          )

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields).m_TargetColor.fields.g;
  fVar2 = (__this->fields).m_TargetColor.fields.b;
  fVar3 = (__this->fields).m_TargetColor.fields.a;
  (__return_storage_ptr__->fields).r = (__this->fields).m_TargetColor.fields.r;
  (__return_storage_ptr__->fields).g = fVar1;
  (__return_storage_ptr__->fields).b = fVar2;
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}

/* ==================== Gilzoide.CloudSave.CloudSaveGameMetadataUpdate :: public void set_TotalPlayTime(Nullable<TimeSpan> value) { } | RVA 0x61F010 | VA 0x18061F010 | Ghidra 函数: TMPro.ColorTween$$set_targetColor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_ColorTween__set_targetColor__ICF6
               (TMPro_ColorTween_o *__this,UnityEngine_Color_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (value->fields).g;
  fVar2 = (value->fields).b;
  fVar3 = (value->fields).a;
  (__this->fields).m_TargetColor.fields.r = (value->fields).r;
  (__this->fields).m_TargetColor.fields.g = fVar1;
  (__this->fields).m_TargetColor.fields.b = fVar2;
  (__this->fields).m_TargetColor.fields.a = fVar3;
  return;
}

/* ==================== Gilzoide.CloudSave.CloudSaveGameMetadataUpdate :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
