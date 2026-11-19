/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UpgradeTier :: public void .ctor() { } | RVA 0x4DBD80 | VA 0x1804DBD80 | Ghidra 函数: UpgradeTier$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeTier___ctor(UpgradeTier_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar4;
  uint uVar5;
  
  if (DAT_1834423ff == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_TypeInfo);
    DAT_1834423ff = '\x01';
  }
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor
            (pSVar4,(MethodInfo_FC3710 *)
                    Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>__ctor__
            );
  (__this->fields).NewProperties =
       (System_Collections_Generic_Dictionary_PropertyType__UpgradeChange__o *)pSVar4;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor
            (pSVar4,(MethodInfo_FC3710 *)
                    Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>__ctor__
            );
  (__this->fields).NewProperties =
       (System_Collections_Generic_Dictionary_PropertyType__UpgradeChange__o *)pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UpgradeTier :: public void AddProperty(PropertyType pt, int val, UpgradeChangeType t = 0) { } | RVA 0x4DBD00 | VA 0x1804DBD00 | Ghidra 函数: UpgradeTier$$AddProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeTier__AddProperty
               (UpgradeTier_o *__this,int32_t pt,int32_t val,int32_t t,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  UpgradeChange_o value;
  
  if (DAT_183442400 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_Add__);
    DAT_183442400 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              (__this->fields).NewProperties;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    value.fields.Type = t;
    value.fields.Value = val;
    System_Collections_Generic_Dictionary<Int32Enum,_UpgradeChange>__Add
              (__this_00,pt,value,
               (MethodInfo_FB5ED0 *)
               Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_Add__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
