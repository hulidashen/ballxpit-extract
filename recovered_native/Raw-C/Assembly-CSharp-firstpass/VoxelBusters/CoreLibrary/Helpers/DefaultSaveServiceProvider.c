/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: private static void OnLoad() { } | RVA 0x3811A0 | VA 0x1803811A0 | Ghidra 函数: VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider$$OnLoad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_CoreLibrary_Helpers_DefaultSaveServiceProvider__OnLoad(MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ba7 == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_Helpers_DefaultSaveServiceProvider_TypeInfo);
    DAT_183441ba7 = '\x01';
  }
  if (DAT_183441c10 == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo);
    DAT_183441c10 = '\x01';
  }
  if (VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo->static_fields->
      s_saveServiceProvider == (VoxelBusters_CoreLibrary_ISaveServiceProvider_o *)0x0) {
    msg = (Il2CppObject *)
          thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_Helpers_DefaultSaveServiceProvider_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    VoxelBusters_CoreLibrary_ExternalServiceProvider__set_SaveServiceProvider
              ((VoxelBusters_CoreLibrary_ISaveServiceProvider_o *)msg,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public int GetInt(string key, int defaultValue = 0) { } | RVA 0x380E40 | VA 0x180380E40 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$GetInt__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_IPlatformPlayerPrefs__GetInt__ICF2
                  (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,
                  int32_t defaultValue,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_PlayerPrefs__GetInt(key,defaultValue,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public float GetFloat(string key, float defaultValue = 0) { } | RVA 0x380E30 | VA 0x180380E30 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$GetFloat__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Toybox_Port_IPlatformPlayerPrefs__GetFloat__ICF2
                (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,float defaultValue,
                MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_PlayerPrefs__GetFloat(key,defaultValue,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public string GetString(string key, string defaultValue) { } | RVA 0x381180 | VA 0x180381180 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$GetString__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Toybox_Port_IPlatformPlayerPrefs__GetString__ICF2
          (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,
          System_String_o *defaultValue,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = UnityEngine_PlayerPrefs__GetString(key,defaultValue,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public string[] GetStringArray(string key, string[] defaultValue) { } | RVA 0x380E50 | VA 0x180380E50 | Ghidra 函数: VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider$$GetStringArray ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
VoxelBusters_CoreLibrary_Helpers_DefaultSaveServiceProvider__GetStringArray
          (VoxelBusters_CoreLibrary_Helpers_DefaultSaveServiceProvider_o *__this,
          System_String_o *key,System_String_array *defaultValue,MethodInfo *method)

{
  VoxelBusters_CoreLibrary_IJsonServiceProvider_o *pVVar1;
  VoxelBusters_CoreLibrary_IJsonServiceProvider_c *pVVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  longlong lVar4;
  code *pcVar5;
  System_Collections_IList_c *pSVar6;
  ushort uVar16;
  ushort uVar17;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  System_String_o *value;
  VirtualInvokeData *pVVar10;
  longlong lVar11;
  longlong *plVar12;
  System_String_array *pSVar13;
  code **ppcVar14;
  longlong *plVar15;
  longlong *plVar18;
  ushort uVar19;
  longlong *plVar20;
  uint uVar21;
  
  if (DAT_183441ba8 == '\0') {
    FUN_1802b54c0(&System_Collections_ICollection_TypeInfo);
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_IJsonServiceProvider_TypeInfo);
    FUN_1802b54c0(&System_Collections_IList_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    DAT_183441ba8 = '\x01';
  }
  value = UnityEngine_PlayerPrefs__GetString(key,(System_String_o *)0x0,(MethodInfo *)0x0);
  bVar7 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
  if (bVar7) {
    return (System_String_array *)0x0;
  }
  if (DAT_183441c0e == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo);
    DAT_183441c0e = '\x01';
  }
  pVVar1 = VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo->static_fields->
           s_jsonServiceProvider;
  if (pVVar1 != (VoxelBusters_CoreLibrary_IJsonServiceProvider_o *)0x0) {
    pVVar2 = pVVar1->klass;
    plVar20 = (longlong *)0x0;
    uVar19 = 0;
    uVar17._0_1_ = (pVVar2->_2).rank;
    uVar17._1_1_ = (pVVar2->_2).minimumAlignment;
    if (uVar17 != 0) {
      pIVar3 = (pVVar2->_1).interfaceOffsets;
      uVar16 = uVar19;
      do {
        if (pIVar3[uVar16].interfaceType ==
            (Il2CppClass *)VoxelBusters_CoreLibrary_IJsonServiceProvider_TypeInfo) {
          pVVar10 = pVVar2->vtable + (pIVar3[uVar16].offset + 1);
          goto LAB_180380f59;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar17);
    }
    pVVar10 = (VirtualInvokeData *)
              FUN_1802b2550(pVVar1,VoxelBusters_CoreLibrary_IJsonServiceProvider_TypeInfo,1);
LAB_180380f59:
    lVar11 = (*pVVar10->methodPtr)(pVVar1,value,pVVar10->method);
    pSVar6 = System_Collections_IList_TypeInfo;
    if (lVar11 != 0) {
      plVar12 = (longlong *)thunk_FUN_1802ef2d0(lVar11,System_Collections_IList_TypeInfo);
      if (plVar12 == (longlong *)0x0) {
        FUN_1802b4830(lVar11,pSVar6);
        pcVar5 = (code *)swi(3);
        pSVar13 = (System_String_array *)(*pcVar5)();
        return pSVar13;
      }
      uVar8 = FUN_180001de0(1,System_Collections_ICollection_TypeInfo,plVar12);
      pSVar13 = (System_String_array *)FUN_1802b4870(string___TypeInfo,uVar8);
      lVar11 = 0x20;
      plVar15 = plVar20;
      do {
        lVar4 = *plVar12;
        if (*(ushort *)(lVar4 + 0x12e) != 0) {
          uVar17 = uVar19;
          do {
            if (*(System_Collections_ICollection_c **)
                 (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
                System_Collections_ICollection_TypeInfo) {
              ppcVar14 = (code **)((longlong)
                                   (*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 +
                                            (ulonglong)uVar17 * 0x10) + 1) * 0x10 + 0x138 + lVar4);
              goto LAB_180381019;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(lVar4 + 0x12e));
        }
        ppcVar14 = (code **)FUN_1802b2550(plVar12,System_Collections_ICollection_TypeInfo,1);
LAB_180381019:
        iVar9 = (**ppcVar14)(plVar12,ppcVar14[1]);
        uVar21 = (uint)plVar15;
        if (iVar9 <= (int)uVar21) {
          return pSVar13;
        }
        lVar4 = *plVar12;
        if (*(ushort *)(lVar4 + 0x12e) != 0) {
          uVar17 = uVar19;
          do {
            if (*(System_Collections_IList_c **)
                 (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
                System_Collections_IList_TypeInfo) {
              ppcVar14 = (code **)((longlong)
                                   *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 +
                                           (ulonglong)uVar17 * 0x10) * 0x10 + 0x138 + lVar4);
              goto LAB_180381076;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ushort *)(lVar4 + 0x12e));
        }
        ppcVar14 = (code **)FUN_1802b2550(plVar12,System_Collections_IList_TypeInfo,0);
LAB_180381076:
        plVar15 = (longlong *)(**ppcVar14)(plVar12,plVar15,ppcVar14[1]);
        if (pSVar13 == (System_String_array *)0x0) break;
        plVar18 = plVar20;
        if (plVar15 != (longlong *)0x0) {
          if (*plVar15 == _DAT_183458110) {
            plVar18 = plVar15;
          }
          if (plVar18 == (longlong *)0x0) {
            FUN_1802b4830(plVar15,_DAT_183458110);
            pcVar5 = (code *)swi(3);
            pSVar13 = (System_String_array *)(*pcVar5)();
            return pSVar13;
          }
        }
        if (*(uint *)&pSVar13->max_length <= uVar21) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          pSVar13 = (System_String_array *)(*pcVar5)();
          return pSVar13;
        }
        *(longlong **)((longlong)pSVar13->m_Items + lVar11 + -0x20) = plVar18;
        thunk_FUN_180331db0((longlong)pSVar13->m_Items + lVar11 + -0x20);
        lVar11 = lVar11 + 8;
        plVar15 = (longlong *)(ulonglong)(uVar21 + 1);
      } while( true );
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar13 = (System_String_array *)(*pcVar5)();
  return pSVar13;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public void SetInt(string key, int value) { } | RVA 0x381260 | VA 0x180381260 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$SetInt__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__SetInt__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,int32_t value,
               MethodInfo *method)

{
  UnityEngine_PlayerPrefs__SetInt(key,value,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public void SetFloat(string key, float value) { } | RVA 0x381250 | VA 0x180381250 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$SetFloat__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__SetFloat__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,float value,
               MethodInfo *method)

{
  UnityEngine_PlayerPrefs__SetFloat(key,value,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public void SetString(string key, string value) { } | RVA 0x381380 | VA 0x180381380 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$SetString__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__SetString__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,
               System_String_o *value,MethodInfo *method)

{
  UnityEngine_PlayerPrefs__SetString(key,value,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public void SetStringArray(string key, string[] value) { } | RVA 0x381270 | VA 0x180381270 | Ghidra 函数: VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider$$SetStringArray ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_CoreLibrary_Helpers_DefaultSaveServiceProvider__SetStringArray
               (VoxelBusters_CoreLibrary_Helpers_DefaultSaveServiceProvider_o *__this,
               System_String_o *key,System_String_array *value,MethodInfo *method)

{
  ushort uVar1;
  VoxelBusters_CoreLibrary_IJsonServiceProvider_o *pVVar2;
  VoxelBusters_CoreLibrary_IJsonServiceProvider_c *pVVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  System_String_o *value_00;
  ushort uVar7;
  
  if (DAT_183441ba9 == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_IJsonServiceProvider_TypeInfo);
    DAT_183441ba9 = '\x01';
  }
  if (value == (System_String_array *)0x0) {
    value_00 = (System_String_o *)0x0;
  }
  else {
    if (DAT_183441c0e == '\0') {
      FUN_1802b54c0(&VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo);
      DAT_183441c0e = '\x01';
    }
    pVVar2 = VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo->static_fields->
             s_jsonServiceProvider;
    if (pVVar2 == (VoxelBusters_CoreLibrary_IJsonServiceProvider_o *)0x0) {
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pVVar3 = pVVar2->klass;
    uVar7 = 0;
    uVar1._0_1_ = (pVVar3->_2).rank;
    uVar1._1_1_ = (pVVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pVVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar7].interfaceType ==
            (Il2CppClass *)VoxelBusters_CoreLibrary_IJsonServiceProvider_TypeInfo) {
          pVVar6 = pVVar3->vtable + pIVar4[uVar7].offset;
          goto LAB_180381328;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar1);
    }
    pVVar6 = (VirtualInvokeData *)
             FUN_1802b2550(pVVar2,VoxelBusters_CoreLibrary_IJsonServiceProvider_TypeInfo,0);
LAB_180381328:
    value_00 = (System_String_o *)(*pVVar6->methodPtr)(pVVar2,value);
  }
  UnityEngine_PlayerPrefs__SetString(key,value_00,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public void RemoveKey(string key) { } | RVA 0x381230 | VA 0x180381230 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$DeleteKey__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__DeleteKey__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,MethodInfo *method)

{
  UnityEngine_PlayerPrefs__DeleteKey(key,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public void Save() { } | RVA 0x381240 | VA 0x180381240 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$Save__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__Save__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,MethodInfo *method)

{
  UnityEngine_PlayerPrefs__Save((MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.CoreLibrary.Helpers.DefaultSaveServiceProvider :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
