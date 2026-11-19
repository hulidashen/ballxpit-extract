/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UnityEngine.UI.CoolNav :: public CoolNav.Mode get_mode() { } | RVA 0x380AF0 | VA 0x180380AF0 | Ghidra 函数: PetId$$GetHashCode__ICF81 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetId__GetHashCode__ICF81(PetId_o __this,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  return *(int32_t *)CONCAT44(in_register_0000000c,__this.fields.Id);
}

/* ==================== UnityEngine.UI.CoolNav :: public void set_mode(CoolNav.Mode value) { } | RVA 0x685CC0 | VA 0x180685CC0 | Ghidra 函数: PetId$$.ctor__ICF64 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetId___ctor__ICF64(PetId_o __this,int32_t id,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  *(int32_t *)CONCAT44(in_register_0000000c,__this.fields.Id) = id;
  return;
}

/* ==================== UnityEngine.UI.CoolNav :: public CoolSelectable get_SelectOnUp() { } | RVA 0x6202C0 | VA 0x1806202C0 | Ghidra 函数: Unity.Properties.FieldMember$$get_Name__ICF45 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Unity_Properties_FieldMember__get_Name__ICF45
          (Unity_Properties_FieldMember_o *__this,MethodInfo *method)

{
  return (__this->fields)._Name_k__BackingField;
}

/* ==================== UnityEngine.UI.CoolNav :: public void set_SelectOnUp(CoolSelectable value) { } | RVA 0x620350 | VA 0x180620350 | Ghidra 函数: UnityEngine.UI.CoolNav$$set_SelectOnUp__ICF14 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_CoolNav__set_SelectOnUp__ICF14
               (UnityEngine_UI_CoolNav_o *__this,CoolSelectable_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._selectOnUp = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._selectOnUp >> 0xc);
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

/* ==================== UnityEngine.UI.CoolNav :: public CoolSelectable get_SelectOnDown() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== UnityEngine.UI.CoolNav :: public void set_SelectOnDown(CoolSelectable value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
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

/* ==================== UnityEngine.UI.CoolNav :: public CoolSelectable get_SelectOnLeft() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== UnityEngine.UI.CoolNav :: public void set_SelectOnLeft(CoolSelectable value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== UnityEngine.UI.CoolNav :: public CoolSelectable get_SelectOnRight() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== UnityEngine.UI.CoolNav :: public void set_SelectOnRight(CoolSelectable value) { } | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputMapper__set_options__ICF190
               (Rewired_InputMapper_o *__this,Rewired_InputMapper_Options_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

/* ==================== UnityEngine.UI.CoolNav :: public static CoolNav get_defaultNavigation() { } | RVA 0x685CA0 | VA 0x180685CA0 | Ghidra 函数: UnityEngine.UI.CoolNav$$get_defaultNavigation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_CoolNav_o *
UnityEngine_UI_CoolNav__get_defaultNavigation
          (UnityEngine_UI_CoolNav_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields)._mode = 0;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = 0;
  (__return_storage_ptr__->fields)._selectOnUp = (CoolSelectable_o *)0x0;
  (__return_storage_ptr__->fields)._selectOnDown = (CoolSelectable_o *)0x0;
  (__return_storage_ptr__->fields)._selectOnLeft = (CoolSelectable_o *)0x0;
  (__return_storage_ptr__->fields)._selectOnRight = (CoolSelectable_o *)0x0;
  (__return_storage_ptr__->fields)._mode = 1;
  return __return_storage_ptr__;
}

/* ==================== UnityEngine.UI.CoolNav :: public bool Equals(CoolNav other) { } | RVA 0x685B60 | VA 0x180685B60 | Ghidra 函数: UnityEngine.UI.CoolNav$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_UI_CoolNav__Equals
               (UnityEngine_UI_CoolNav_o *__this,UnityEngine_UI_CoolNav_o *other,MethodInfo *method)

{
  CoolSelectable_o *pCVar1;
  bool bVar2;
  
  if (DAT_18344318f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344318f = '\x01';
  }
  if ((__this->fields)._mode == (other->fields)._mode) {
    pCVar1 = (__this->fields)._selectOnUp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pCVar1,
                       (UnityEngine_Object_o *)(other->fields)._selectOnUp,(MethodInfo *)0x0);
    if (bVar2) {
      pCVar1 = (__this->fields)._selectOnDown;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pCVar1,
                         (UnityEngine_Object_o *)(other->fields)._selectOnDown,(MethodInfo *)0x0);
      if (bVar2) {
        pCVar1 = (__this->fields)._selectOnLeft;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pCVar1,
                           (UnityEngine_Object_o *)(other->fields)._selectOnLeft,(MethodInfo *)0x0);
        if (bVar2) {
          pCVar1 = (__this->fields)._selectOnRight;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar2 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pCVar1,
                             (UnityEngine_Object_o *)(other->fields)._selectOnRight,
                             (MethodInfo *)0x0);
          return bVar2;
        }
      }
    }
  }
  return false;
}

/* ==================== UnityEngine.UI.CoolNav :: public CoolSelectable GetSelectInDir(MoveDirection dir) { } | RVA 0x685C70 | VA 0x180685C70 | Ghidra 函数: UnityEngine.UI.CoolNav$$GetSelectInDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CoolSelectable_o *
UnityEngine_UI_CoolNav__GetSelectInDir
          (UnityEngine_UI_CoolNav_o *__this,int32_t dir,MethodInfo *method)

{
  if (dir == 0) {
    return (__this->fields)._selectOnLeft;
  }
  if (dir == 1) {
    return (__this->fields)._selectOnUp;
  }
  if (dir == 2) {
    return (__this->fields)._selectOnRight;
  }
  if (dir != 3) {
    return (CoolSelectable_o *)0x0;
  }
  return (__this->fields)._selectOnDown;
}
