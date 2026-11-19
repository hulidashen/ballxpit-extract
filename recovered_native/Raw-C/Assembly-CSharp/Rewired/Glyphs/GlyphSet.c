/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.GlyphSet :: public string[] get_baseKeys() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Rewired.Glyphs.GlyphSet :: public void set_baseKeys(string[] value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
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

/* ==================== Rewired.Glyphs.GlyphSet :: protected void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GlyphSet.EntryBase :: public string get_key() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== GlyphSet.EntryBase :: public void set_key(string value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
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

/* ==================== GlyphSet.EntryBase :: protected void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GlyphSet.EntryBase<TValue> :: public TValue get_value() { }  [泛型实例 GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.get_value] | RVA 0xA84F20 | VA 0x180A84F20 | Ghidra 函数: <>f__AnonymousType0<__Il2CppFullySharedGenericType>$$get_id__ICF16 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
<>f__AnonymousType0<__Il2CppFullySharedGenericType>__get_id__ICF16
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          __f__AnonymousType0__id_j__TPar__o *__this,MethodInfo_A84F20 *method)

{
  uint32_t uVar1;
  void *pvVar2;
  longlong lVar3;
  undefined8 uVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar5;
  undefined8 auStack_30 [5];
  
  uVar1 = (method->klass->rgctx_data->_1_TValue->_2).actualSize;
  auStack_30[0] = 0x180a84f72;
  lVar3 = FUN_1803442c0();
  lVar3 = -lVar3;
  pvVar2 = (method->klass->rgctx_data->_0_Rewired_Glyphs_GlyphSet_EntryBase_TValue_->_1).fields;
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84f97;
  uVar4 = thunk_FUN_1802b65f0(__return_storage_ptr__,pvVar2);
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84fa5;
  FUN_180377590(&stack0xfffffffffffffff8 + lVar3,uVar4,uVar1);
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84fb3;
  pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
           FUN_180377590(__this,&stack0xfffffffffffffff8 + lVar3,uVar1);
  return pUVar5;
}

/* ==================== GlyphSet.EntryBase<TValue> :: public void set_value(TValue value) { }  [泛型实例 GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.set_value] | RVA 0xBEA360 | VA 0x180BEA360 | Ghidra 函数: Rewired.Glyphs.GlyphSet.EntryBase<__Il2CppFullySharedGenericType>$$set_value__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphSet_EntryBase<__Il2CppFullySharedGenericType>__set_value__ICF5
               (Rewired_Glyphs_GlyphSet_EntryBase_TValue__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_BEA360 *method)

{
  uint32_t uVar1;
  void *pvVar2;
  longlong lVar3;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
  undefined8 auStack_40 [5];
  
  uVar1 = (method->klass->rgctx_data->_1_TValue->_2).actualSize;
  auStack_40[0] = 0x180bea3b4;
  pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
  lVar3 = FUN_1803442c0(__this,value,value);
  lVar3 = -lVar3;
  pUVar4 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
  if ((int)(method->klass->rgctx_data->_1_TValue->_1).byval_arg.bits < 0) {
    pUVar4 = value;
  }
  *(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180bea3e2;
  FUN_180377590(&stack0xffffffffffffffe8 + lVar3,pUVar4,uVar1);
  pvVar2 = (method->klass->rgctx_data->_0_Rewired_Glyphs_GlyphSet_EntryBase_TValue_->_1).fields;
  *(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180bea405;
  FUN_1802b58f0(__this,pvVar2,&stack0xffffffffffffffe8 + lVar3,uVar1);
  return;
}

/* ==================== GlyphSet.EntryBase<TValue> :: public override object GetValue() { }  [泛型实例 GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.GetValue] | RVA 0xBED370 | VA 0x180BED370 | Ghidra 函数: Rewired.Glyphs.GlyphSet.EntryBase<__Il2CppFullySharedGenericType>$$GetValue__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
Rewired_Glyphs_GlyphSet_EntryBase<__Il2CppFullySharedGenericType>__GetValue__ICF2
          (Rewired_Glyphs_GlyphSet_EntryBase_TValue__o *__this,MethodInfo_BED370 *method)

{
  uint32_t uVar1;
  void *pvVar2;
  Il2CppClass *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  Il2CppObject *pIVar6;
  MethodInfo_BED370 *pMVar7;
  undefined8 auStack_30 [5];
  
  uVar1 = (method->klass->rgctx_data->_1_TValue->_2).actualSize;
  auStack_30[0] = 0x180bed3be;
  pMVar7 = method;
  lVar4 = FUN_1803442c0();
  lVar4 = -lVar4;
  pvVar2 = (pMVar7->klass->rgctx_data->_0_Rewired_Glyphs_GlyphSet_EntryBase_TValue_->_1).fields;
  *(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180bed3e3;
  uVar5 = thunk_FUN_1802b65f0(__this,pvVar2);
  *(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180bed3f1;
  FUN_180377590(&stack0xfffffffffffffff8 + lVar4,uVar5,uVar1);
  pIVar3 = method->klass->rgctx_data->_1_TValue;
  *(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180bed408;
  pIVar6 = (Il2CppObject *)il2cpp_value_box(pIVar3,&stack0xfffffffffffffff8 + lVar4);
  return pIVar6;
}

/* ==================== GlyphSet.EntryBase<TValue> :: protected void .ctor() { }  [泛型实例 GlyphSet.EntryBase<object>..ctor / GlyphSet.EntryBase<__Il2CppFullySharedGenericType>..ctor] | RVA 0xAF55D0 | VA 0x180AF55D0 | Ghidra 函数: System.Enum$$.ctor__ICF547 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Enum___ctor__ICF547(System_Enum_o *__this,MethodInfo *method)

{
  Mathd___ctor__ICF1881((Mathd_o *)__this,(MethodInfo *)0x0);
  return;
}
