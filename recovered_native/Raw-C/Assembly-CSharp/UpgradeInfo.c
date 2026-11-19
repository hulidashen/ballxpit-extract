/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UpgradeInfo :: public bool HasProperty(PropertyType pt) { } | RVA 0x4E51C0 | VA 0x1804E51C0 | Ghidra 函数: UpgradeInfo$$HasProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__HasProperty(UpgradeInfo_o *__this,int32_t pt,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442497 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__);
    DAT_183442497 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).Properties;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum,_int>__ContainsKey
                      (__this_00,pt,
                       (MethodInfo_FB6060 *)
                       Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__
                      );
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== UpgradeInfo :: public int GetProperty(PropertyType pt) { } | RVA 0x4E4BE0 | VA 0x1804E4BE0 | Ghidra 函数: UpgradeInfo$$GetProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetProperty(UpgradeInfo_o *__this,int32_t pt,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  System_String_o *str2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183442498 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_get_Item__);
    FUN_1802b54c0(&PropertyType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4855);
    DAT_183442498 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).Properties;
  if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum,_int>__ContainsKey
                      (pSVar1,pt,
                       (MethodInfo_FB6060 *)
                       Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__
                      );
    if (!bVar3) {
      pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
      SStack_28.klass = (System_Enum_c *)PropertyType_TypeInfo;
      SStack_28.monitor = (void *)0xffffffffffffffff;
      iStack_18 = pt;
      str2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
      pSVar5 = System_String__Concat(pSVar5,StringLiteral_4855,str2,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
      return 0;
    }
    pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).Properties;
    if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      iVar4 = System_Collections_Generic_Dictionary<Int32Enum,_int>__get_Item
                        (pSVar1,pt,
                         (MethodInfo_FC5740 *)
                         Method_System_Collections_Generic_Dictionary<PropertyType,_int>_get_Item__)
      ;
      return iVar4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== UpgradeInfo :: public bool DoesPropertyChange(PropertyType pt, int lvl1, int lvl2) { } | RVA 0x4E4210 | VA 0x1804E4210 | Ghidra 函数: UpgradeInfo$$DoesPropertyChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__DoesPropertyChange
               (UpgradeInfo_o *__this,int32_t pt,int32_t lvl1,int32_t lvl2,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  
  iVar1 = (*(__this->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                    (__this,CONCAT44(in_register_00000014,pt),CONCAT44(in_register_00000084,lvl1),0,
                     (__this->klass->vtable)._8_GetPropertyByLvl.method);
  iVar2 = (*(__this->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                    (__this,(ulonglong)(uint)pt,lvl2,0,
                     (__this->klass->vtable)._8_GetPropertyByLvl.method);
  return iVar1 != iVar2;
}

/* ==================== UpgradeInfo :: public virtual int GetPropertyByLvl(PropertyType pt, int lvl, int defaultVal = 0) { } | RVA 0x4E4890 | VA 0x1804E4890 | Ghidra 函数: UpgradeInfo$$GetPropertyByLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetPropertyByLvl
                  (UpgradeInfo_o *__this,int32_t pt,int32_t lvl,int32_t defaultVal,
                  MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PropertyType__int__array *pSVar1;
  UpgradeMgr_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int iVar6;
  int32_t passive;
  
  if (DAT_183442499 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442499 = '\x01';
  }
  pSVar1 = (__this->fields).PropertiesByLvl;
  if (pSVar1 != (System_Collections_Generic_Dictionary_PropertyType__int__array *)0x0) {
    if (*(int *)&pSVar1->max_length <= lvl) {
      lvl = *(int *)&pSVar1->max_length - 1;
    }
    if (*(uint *)&pSVar1->max_length <= (uint)lvl) {
LAB_1804e4bda:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      iVar5 = (*pcVar3)();
      return iVar5;
    }
    if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1->m_Items[lvl] !=
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary<Int32Enum,_int>__ContainsKey
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         pSVar1->m_Items[lvl],pt,
                         (MethodInfo_FB6060 *)
                         Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__
                        );
      if (!bVar4) {
        return defaultVal;
      }
      pSVar1 = (__this->fields).PropertiesByLvl;
      if (pSVar1 != (System_Collections_Generic_Dictionary_PropertyType__int__array *)0x0) {
        if (*(uint *)&pSVar1->max_length <= (uint)lvl) goto LAB_1804e4bda;
        if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1->m_Items[lvl] !=
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
          iVar5 = System_Collections_Generic_Dictionary<Int32Enum,_int>__get_Item
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                             pSVar1->m_Items[lvl],pt,
                             (MethodInfo_FC5740 *)
                             Method_System_Collections_Generic_Dictionary<PropertyType,_int>_get_Item__
                            );
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = StatUtl__IsHeroDamageProp(pt,(MethodInfo *)0x0);
          if ((bVar4) &&
             (iVar6 = (*(__this->klass->vtable)._9_GetUpgradeType.methodPtr)(__this), iVar6 == 0)) {
            pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_1804e4bd4;
            iVar5 = FUN_1803925a0((float)iVar5 * (pUVar2->fields).HeroDamageMult);
          }
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = StatUtl__IsDefenseProp(pt,(MethodInfo *)0x0);
          if (bVar4) {
            pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_1804e4bd4;
            iVar5 = FUN_1803925a0((float)iVar5 * (pUVar2->fields).DefenseMult);
          }
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = StatUtl__IsAOEDamageProp(pt,(MethodInfo *)0x0);
          if (bVar4) {
            pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_1804e4bd4;
            iVar5 = FUN_1803925a0((float)iVar5 * (pUVar2->fields).AOEDamageMult);
          }
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = StatUtl__IsStatusEffectDamageProp(pt,(MethodInfo *)0x0);
          if (bVar4) {
            pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_1804e4bd4;
            iVar5 = FUN_1803925a0((float)iVar5 * (pUVar2->fields).StatusEffectDamageMult);
          }
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = StatUtl__IsStatusEffectLenProp(pt,(MethodInfo *)0x0);
          if (bVar4) {
            pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_1804e4bd4;
            iVar5 = FUN_1803925a0((float)iVar5 * (pUVar2->fields).StatusEffectLengthMult,0);
          }
          iVar6 = (*(__this->klass->vtable)._9_GetUpgradeType.methodPtr)
                            (__this,(__this->klass->vtable)._9_GetUpgradeType.method);
          if (iVar6 == 1) {
            passive = (*(__this->klass->vtable)._10_GetIdx.methodPtr)
                                (__this,(__this->klass->vtable)._10_GetIdx.method);
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar4 = StatUtl__IsPassivePowerProp(pt,passive,(MethodInfo *)0x0);
            if (bVar4) {
              pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_1804e4bd4;
              iVar5 = FUN_1803925a0((float)iVar5 * (pUVar2->fields).PassivePowerMult,0);
            }
          }
          return iVar5;
        }
      }
    }
  }
LAB_1804e4bd4:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== UpgradeInfo :: public void OnValidate() { } | RVA 0x4E55C0 | VA 0x1804E55C0 | Ghidra 函数: UpgradeInfo$$OnValidate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInfo__OnValidate(UpgradeInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PropertyType__int__o *dictionary;
  UpgradeTier_array *pUVar1;
  code *pcVar2;
  int32_t key;
  int iVar3;
  bool bVar4;
  int32_t iVar5;
  System_Collections_Generic_Dictionary_PropertyType__int__array *pSVar6;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined auStack_70 [8];
  int32_t iStack_68;
  int32_t iStack_64;
  undefined auStack_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (DAT_18344249a == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<PropertyType,_int>___TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_GetEnumerator__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_set_Item__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<PropertyType,_int>_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_UpgradeChange>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_UpgradeChange>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_UpgradeChange>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<PropertyType,_UpgradeChange>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<PropertyType,_UpgradeChange>_get_Value__
                 );
    DAT_18344249a = '\x01';
  }
  _auStack_70 = (Il2CppObject)ZEXT816(0);
  _auStack_60 = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)ZEXT816(0);
  if ((__this->fields).Tiers == (UpgradeTier_array *)0x0) {
    return;
  }
  pSVar6 = (System_Collections_Generic_Dictionary_PropertyType__int__array *)
           FUN_1802b4870(System_Collections_Generic_Dictionary<PropertyType,_int>___TypeInfo,
                         *(int *)&((__this->fields).Tiers)->max_length + 1);
  (__this->fields).PropertiesByLvl = pSVar6;
  thunk_FUN_180331db0(&(__this->fields).PropertiesByLvl,pSVar6);
  dictionary = (__this->fields).Properties;
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<PropertyType,_int>_TypeInfo)
  ;
  System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor
            (__this_00,(System_Collections_Generic_IDictionary_TKey__TValue__o *)dictionary,
             (MethodInfo_FC3C00 *)
             Method_System_Collections_Generic_Dictionary<PropertyType,_int>__ctor__);
  uVar10 = 0;
  while (pSVar6 = (__this->fields).PropertiesByLvl,
        pSVar6 != (System_Collections_Generic_Dictionary_PropertyType__int__array *)0x0) {
    if (*(int *)&pSVar6->max_length <= (int)uVar10) {
      return;
    }
    pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<PropertyType,_int>_TypeInfo);
    System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor
              (pSVar7,(System_Collections_Generic_IDictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_FC3C00 *)
               Method_System_Collections_Generic_Dictionary<PropertyType,_int>__ctor__);
    if ((pSVar7 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) &&
       (lVar8 = thunk_FUN_1802ef2d0(pSVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0))
    {
      uVar9 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar9,0);
LAB_1804e5905:
      FUN_1802b5710();
LAB_1804e590b:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (*(uint *)&pSVar6->max_length <= uVar10) {
LAB_1804e5917:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pSVar6->m_Items[(int)uVar10] =
         (System_Collections_Generic_Dictionary_PropertyType__int__o *)pSVar7;
    thunk_FUN_180331db0(pSVar6->m_Items + (int)uVar10,pSVar7);
    pUVar1 = (__this->fields).Tiers;
    if (pUVar1 == (UpgradeTier_array *)0x0) break;
    if ((int)uVar10 < (int)*(uint *)&pUVar1->max_length) {
      if (*(uint *)&pUVar1->max_length <= uVar10) goto LAB_1804e5917;
      if ((pUVar1->m_Items[(int)uVar10] == (UpgradeTier_o *)0x0) ||
         (pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                   (pUVar1->m_Items[(int)uVar10]->fields).NewProperties,
         pSVar7 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) break;
      System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&iStack_50,
                 pSVar7,(MethodInfo_F629A0 *)
                        Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_GetEnumerator__
                );
      auStack_70._4_4_ = uStack_4c;
      auStack_70._0_4_ = iStack_50;
      iStack_68 = iStack_48;
      iStack_64 = iStack_44;
      auStack_60._4_4_ = uStack_3c;
      auStack_60._0_4_ = uStack_40;
      uStack_58 = uStack_38;
      uStack_54 = uStack_34;
      while (bVar4 = System_Collections_Generic_Dictionary_Enumerator<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>__MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                auStack_70,
                                (MethodInfo_10D5CA0 *)
                                Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_UpgradeChange>_MoveNext__
                               ), bVar4) {
        key = auStack_60._0_4_;
        iVar3 = auStack_60._4_4_;
        if (_auStack_60.value == 0) {
          if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
          goto LAB_1804e590b;
          iVar5 = System_Collections_Generic_Dictionary<Int32Enum,_int>__get_Item
                            (__this_00,auStack_60._0_4_,
                             (MethodInfo_FC5740 *)
                             Method_System_Collections_Generic_Dictionary<PropertyType,_int>_get_Item__
                            );
          System_Collections_Generic_Dictionary<Int32Enum,_int>__set_Item
                    (__this_00,key,iVar3 + iVar5,
                     (MethodInfo_FC5C00 *)
                     Method_System_Collections_Generic_Dictionary<PropertyType,_int>_set_Item__);
        }
        else if (_auStack_60.value == 1) {
          if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
          goto LAB_1804e5905;
          System_Collections_Generic_Dictionary<Int32Enum,_int>__set_Item
                    (__this_00,auStack_60._0_4_,auStack_60._4_4_,
                     (MethodInfo_FC5C00 *)
                     Method_System_Collections_Generic_Dictionary<PropertyType,_int>_set_Item__);
        }
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_70,
                          Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_UpgradeChange>_Dispose__
                         );
    }
    uVar10 = uVar10 + 1;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UpgradeInfo :: public virtual UpgradeType GetUpgradeType() { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== UpgradeInfo :: public virtual void ApplyIcon(Image img) { } | RVA 0x4E3AC0 | VA 0x1804E3AC0 | Ghidra 函数: UpgradeInfo$$ApplyIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInfo__ApplyIcon(UpgradeInfo_o *__this,UnityEngine_UI_Image_o *img,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (img != (UnityEngine_UI_Image_o *)0x0) {
    uStack_18 = 0x3f8000003f800000;
    uStack_10 = 0x3f8000003f800000;
    (*(img->klass->vtable)._23_set_color.methodPtr)(img,&uStack_18);
    UnityEngine_UI_Image__set_sprite(img,(__this->fields).Icon,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UpgradeInfo :: public bool IsMerged() { } | RVA 0x4E5590 | VA 0x1804E5590 | Ghidra 函数: UpgradeInfo$$IsMerged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__IsMerged(UpgradeInfo_o *__this,MethodInfo *method)

{
  UpgradeInfo_array_array *pUVar1;
  code *pcVar2;
  undefined uVar3;
  
  pUVar1 = (__this->fields).MergeComponents;
  if (pUVar1 != (UpgradeInfo_array_array *)0x0) {
    return *(int *)&pUVar1->max_length != 0;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== UpgradeInfo :: public bool HasMergeComponent(UpgradeInfo upgInf) { } | RVA 0x4E50B0 | VA 0x1804E50B0 | Ghidra 函数: UpgradeInfo$$HasMergeComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__HasMergeComponent(UpgradeInfo_o *__this,UpgradeInfo_o *upgInf,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  UpgradeInfo_array_array *pUVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  
  if (DAT_18344249b == '\0') {
    FUN_1802b54c0();
    DAT_18344249b = '\x01';
  }
  pUVar5 = (__this->fields).MergeComponents;
  uVar9 = 0;
  if (pUVar5 == (UpgradeInfo_array_array *)0x0) {
LAB_1804e51a5:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  lVar8 = 0x20;
LAB_1804e5110:
  if (*(int *)&pUVar5->max_length <= (int)uVar9) {
    return false;
  }
  uVar6 = 0;
  lVar7 = 0x20;
  do {
    pUVar5 = (__this->fields).MergeComponents;
    if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e51a5;
    if (*(uint *)&pUVar5->max_length <= uVar9) {
LAB_1804e51ab:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    lVar1 = *(longlong *)((longlong)pUVar5->m_Items + lVar8 + -0x20);
    if (lVar1 == 0) goto LAB_1804e51a5;
    if ((int)*(uint *)(lVar1 + 0x18) <= (int)uVar6) break;
    if (*(uint *)(lVar1 + 0x18) <= uVar6) goto LAB_1804e51ab;
    x = *(UnityEngine_Object_o **)(lVar7 + lVar1);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)upgInf,(MethodInfo *)0x0);
    if (bVar3) {
      return true;
    }
    uVar6 = uVar6 + 1;
    lVar7 = lVar7 + 8;
  } while( true );
  uVar9 = uVar9 + 1;
  lVar8 = lVar8 + 8;
  goto LAB_1804e5110;
}

/* ==================== UpgradeInfo :: public bool HasMergeComponentRecursive(UpgradeInfo upgInf) { } | RVA 0x4E4F30 | VA 0x1804E4F30 | Ghidra 函数: UpgradeInfo$$HasMergeComponentRecursive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__HasMergeComponentRecursive
               (UpgradeInfo_o *__this,UpgradeInfo_o *upgInf,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  UpgradeInfo_array_array *pUVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  
  if (DAT_18344249c == '\0') {
    FUN_1802b54c0();
    DAT_18344249c = '\x01';
  }
  pUVar5 = (__this->fields).MergeComponents;
  uVar9 = 0;
  if (pUVar5 == (UpgradeInfo_array_array *)0x0) {
LAB_1804e50a0:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  lVar7 = 0x20;
LAB_1804e4f90:
  if (*(int *)&pUVar5->max_length <= (int)uVar9) {
    return false;
  }
  uVar6 = 0;
  lVar8 = 0x20;
  do {
    pUVar5 = (__this->fields).MergeComponents;
    if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e50a0;
    if (*(uint *)&pUVar5->max_length <= uVar9) {
LAB_1804e50a6:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    lVar1 = *(longlong *)((longlong)pUVar5->m_Items + lVar7 + -0x20);
    if (lVar1 == 0) goto LAB_1804e50a0;
    if ((int)*(uint *)(lVar1 + 0x18) <= (int)uVar6) break;
    if (*(uint *)(lVar1 + 0x18) <= uVar6) goto LAB_1804e50a6;
    x = *(UnityEngine_Object_o **)(lVar8 + lVar1);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)upgInf,(MethodInfo *)0x0);
    if (bVar3) {
      return true;
    }
    pUVar5 = (__this->fields).MergeComponents;
    if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e50a0;
    if (*(uint *)&pUVar5->max_length <= uVar9) goto LAB_1804e50a6;
    lVar1 = *(longlong *)((longlong)pUVar5->m_Items + lVar7 + -0x20);
    if (lVar1 == 0) goto LAB_1804e50a0;
    if (*(uint *)(lVar1 + 0x18) <= uVar6) goto LAB_1804e50a6;
    if ((*(longlong *)(lVar8 + lVar1) == 0) ||
       (lVar1 = *(longlong *)(*(longlong *)(lVar8 + lVar1) + 0x80), lVar1 == 0)) goto LAB_1804e50a0;
    if ((*(int *)(lVar1 + 0x18) != 0) &&
       (bVar3 = UpgradeInfo__HasMergeComponentRecursive
                          (*(UpgradeInfo_o **)
                            (*(longlong *)
                              ((longlong)((__this->fields).MergeComponents)->m_Items + lVar7 + -0x20
                              ) + lVar8),upgInf,(MethodInfo *)0x0), bVar3)) {
      return true;
    }
    uVar6 = uVar6 + 1;
    lVar8 = lVar8 + 8;
  } while( true );
  uVar9 = uVar9 + 1;
  lVar7 = lVar7 + 8;
  goto LAB_1804e4f90;
}

/* ==================== UpgradeInfo :: public int GetMergeComponentIdx(UpgradeInfo upgInf) { } | RVA 0x4E44A0 | VA 0x1804E44A0 | Ghidra 函数: UpgradeInfo$$GetMergeComponentIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetMergeComponentIdx
                  (UpgradeInfo_o *__this,UpgradeInfo_o *upgInf,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Object_o *x;
  longlong *plVar2;
  MetaSaveData_o *pMVar3;
  PassiveMetaStats_array *pPVar4;
  HeroMetaStats_array *pHVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int32_t iVar10;
  UpgradeInfo_array_array *pUVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  byte bVar15;
  byte bVar17;
  longlong lVar18;
  byte bVar16;
  
  if (DAT_18344249d == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0();
    DAT_18344249d = '\x01';
  }
  pUVar11 = (__this->fields).MergeComponents;
  uVar13 = 0;
  if (pUVar11 == (UpgradeInfo_array_array *)0x0) {
LAB_1804e47e0:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    iVar10 = (*pcVar6)();
    return iVar10;
  }
  lVar18 = 0x20;
LAB_1804e4511:
  if (*(int *)&pUVar11->max_length <= (int)uVar13) {
    return -1;
  }
  bVar17 = 0;
  bVar16 = 1;
  bVar15 = 1;
  uVar12 = 0;
  lVar14 = 0x20;
LAB_1804e4530:
  do {
    pUVar11 = (__this->fields).MergeComponents;
    if (pUVar11 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e47e0;
    if (*(uint *)&pUVar11->max_length <= uVar13) {
LAB_1804e47e6:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      iVar10 = (*pcVar6)();
      return iVar10;
    }
    lVar1 = *(longlong *)((longlong)pUVar11->m_Items + lVar18 + -0x20);
    if (lVar1 == 0) goto LAB_1804e47e0;
    if ((int)*(uint *)(lVar1 + 0x18) <= (int)uVar12) break;
    if (*(uint *)(lVar1 + 0x18) <= uVar12) goto LAB_1804e47e6;
    x = *(UnityEngine_Object_o **)(lVar14 + lVar1);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)upgInf,(MethodInfo *)0x0);
    if (bVar7) {
      bVar17 = 1;
    }
    pUVar11 = (__this->fields).MergeComponents;
    if (pUVar11 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e47e0;
    if (*(uint *)&pUVar11->max_length <= uVar13) goto LAB_1804e47e6;
    lVar1 = *(longlong *)((longlong)pUVar11->m_Items + lVar18 + -0x20);
    if (lVar1 == 0) goto LAB_1804e47e0;
    if (*(uint *)(lVar1 + 0x18) <= uVar12) goto LAB_1804e47e6;
    plVar2 = *(longlong **)(lVar14 + lVar1);
    if (plVar2 == (longlong *)0x0) goto LAB_1804e47e0;
    iVar8 = (**(code **)(*plVar2 + 0x1c8))(plVar2,*(undefined8 *)(*plVar2 + 0x1d0));
    if (iVar8 == 0) {
      pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_1804e47e0;
      pHVar5 = (pMVar3->fields).HeroStats;
      pUVar11 = (__this->fields).MergeComponents;
      if (pUVar11 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e47e0;
      if (*(uint *)&pUVar11->max_length <= uVar13) goto LAB_1804e47e6;
      lVar1 = *(longlong *)((longlong)pUVar11->m_Items + lVar18 + -0x20);
      if (lVar1 == 0) goto LAB_1804e47e0;
      if (*(uint *)(lVar1 + 0x18) <= uVar12) goto LAB_1804e47e6;
      plVar2 = *(longlong **)(lVar14 + lVar1);
      if ((plVar2 == (longlong *)0x0) ||
         (uVar9 = (**(code **)(*plVar2 + 0x1d8))(plVar2,*(undefined8 *)(*plVar2 + 0x1e0)),
         pHVar5 == (HeroMetaStats_array *)0x0)) goto LAB_1804e47e0;
      if (*(uint *)&pHVar5->max_length <= uVar9) goto LAB_1804e47e6;
      if (pHVar5->m_Items[(int)uVar9] == (HeroMetaStats_o *)0x0) goto LAB_1804e47e0;
      bVar15 = bVar16;
      if ((pHVar5->m_Items[(int)uVar9]->fields).NumObtained < 1) {
        bVar16 = 0;
        bVar15 = 0;
      }
    }
    else {
      pUVar11 = (__this->fields).MergeComponents;
      if (pUVar11 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e47e0;
      if (*(uint *)&pUVar11->max_length <= uVar13) goto LAB_1804e47e6;
      lVar1 = *(longlong *)((longlong)pUVar11->m_Items + lVar18 + -0x20);
      if (lVar1 == 0) goto LAB_1804e47e0;
      if (*(uint *)(lVar1 + 0x18) <= uVar12) goto LAB_1804e47e6;
      plVar2 = *(longlong **)(lVar1 + lVar14);
      if (plVar2 == (longlong *)0x0) goto LAB_1804e47e0;
      iVar8 = (**(code **)(*plVar2 + 0x1c8))(plVar2,*(undefined8 *)(*plVar2 + 0x1d0));
      if (iVar8 == 1) {
        pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_1804e47e0;
        pPVar4 = (pMVar3->fields).PassiveStats;
        pUVar11 = (__this->fields).MergeComponents;
        if (pUVar11 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e47e0;
        if (*(uint *)&pUVar11->max_length <= uVar13) goto LAB_1804e47e6;
        lVar1 = *(longlong *)((longlong)pUVar11->m_Items + lVar18 + -0x20);
        if (lVar1 == 0) goto LAB_1804e47e0;
        if (*(uint *)(lVar1 + 0x18) <= uVar12) goto LAB_1804e47e6;
        plVar2 = *(longlong **)(lVar1 + lVar14);
        if ((plVar2 == (longlong *)0x0) ||
           (uVar9 = (**(code **)(*plVar2 + 0x1d8))(plVar2,*(undefined8 *)(*plVar2 + 0x1e0)),
           pPVar4 == (PassiveMetaStats_array *)0x0)) goto LAB_1804e47e0;
        if (*(uint *)&pPVar4->max_length <= uVar9) goto LAB_1804e47e6;
        if (pPVar4->m_Items[(int)uVar9] == (PassiveMetaStats_o *)0x0) goto LAB_1804e47e0;
        if ((pPVar4->m_Items[(int)uVar9]->fields).NumObtained < 1) {
          bVar16 = 0;
          bVar15 = 0;
          uVar12 = uVar12 + 1;
          lVar14 = lVar14 + 8;
          goto LAB_1804e4530;
        }
      }
    }
    uVar12 = uVar12 + 1;
    lVar14 = lVar14 + 8;
  } while( true );
  if ((bool)(bVar17 & bVar15)) {
    return uVar13;
  }
  uVar13 = uVar13 + 1;
  lVar18 = lVar18 + 8;
  if (pUVar11 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e47e0;
  goto LAB_1804e4511;
}

/* ==================== UpgradeInfo :: public bool HasMergeCombo(UpgradeInfo h1Inf, UpgradeInfo h2Inf) { } | RVA 0x4E4D80 | VA 0x1804E4D80 | Ghidra 函数: UpgradeInfo$$HasMergeCombo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__HasMergeCombo
               (UpgradeInfo_o *__this,UpgradeInfo_o *h1Inf,UpgradeInfo_o *h2Inf,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Object_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UpgradeInfo_array_array *pUVar6;
  uint uVar7;
  longlong lVar8;
  
  if (DAT_18344249e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344249e = '\x01';
  }
  pUVar6 = (__this->fields).MergeComponents;
  uVar7 = 0;
  if (pUVar6 != (UpgradeInfo_array_array *)0x0) {
    lVar8 = 0x20;
    do {
      if (*(int *)&pUVar6->max_length <= (int)uVar7) {
        return false;
      }
      pUVar6 = (__this->fields).MergeComponents;
      if (pUVar6 == (UpgradeInfo_array_array *)0x0) break;
      if (*(uint *)&pUVar6->max_length <= uVar7) {
LAB_1804e4f28:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return (bool)uVar5;
      }
      lVar1 = *(longlong *)((longlong)pUVar6->m_Items + lVar8 + -0x20);
      if (lVar1 == 0) break;
      if (*(int *)(lVar1 + 0x18) == 2) {
        pUVar2 = *(UnityEngine_Object_o **)(lVar1 + 0x20);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar2,(UnityEngine_Object_o *)h1Inf,(MethodInfo *)0x0);
        if (bVar4) {
          if (*(uint *)(lVar1 + 0x18) < 2) goto LAB_1804e4f28;
          pUVar2 = *(UnityEngine_Object_o **)(lVar1 + 0x28);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Equality
                            (pUVar2,(UnityEngine_Object_o *)h2Inf,(MethodInfo *)0x0);
          if (bVar4) {
            return true;
          }
        }
        if (*(int *)(lVar1 + 0x18) == 0) goto LAB_1804e4f28;
        pUVar2 = *(UnityEngine_Object_o **)(lVar1 + 0x20);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar2,(UnityEngine_Object_o *)h2Inf,(MethodInfo *)0x0);
        if (bVar4) {
          if (*(uint *)(lVar1 + 0x18) < 2) goto LAB_1804e4f28;
          pUVar2 = *(UnityEngine_Object_o **)(lVar1 + 0x28);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Equality
                            (pUVar2,(UnityEngine_Object_o *)h1Inf,(MethodInfo *)0x0);
          if (bVar4) {
            return true;
          }
        }
      }
      pUVar6 = (__this->fields).MergeComponents;
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
    } while (pUVar6 != (UpgradeInfo_array_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== UpgradeInfo :: public bool IsMergeReqMet(int idx) { } | RVA 0x4E5250 | VA 0x1804E5250 | Ghidra 函数: UpgradeInfo$$IsMergeReqMet ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__IsMergeReqMet(UpgradeInfo_o *__this,int32_t idx,MethodInfo *method)

{
  int iVar1;
  UpgradeInfo_array *pUVar2;
  longlong *plVar3;
  UpgradeMgr_o *__this_00;
  BattleSaveData_o *pBVar4;
  System_Collections_Generic_List_HeroInst__o *pSVar5;
  code *pcVar6;
  char cVar7;
  bool bVar8;
  undefined uVar9;
  int iVar10;
  int32_t pt;
  int iVar11;
  UpgradeInfo_array_array *pUVar12;
  PassiveInst_o *pPVar13;
  UpgradeInst_T__o *__this_01;
  uint uVar14;
  longlong lVar15;
  
  if (DAT_18344249f == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344249f = '\x01';
  }
  pUVar12 = (__this->fields).MergeComponents;
  uVar14 = 0;
  if (pUVar12 != (UpgradeInfo_array_array *)0x0) {
    lVar15 = 0x20;
    do {
      if (*(uint *)&pUVar12->max_length <= (uint)idx) {
LAB_1804e550d:
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        uVar9 = (*pcVar6)();
        return (bool)uVar9;
      }
      if (pUVar12->m_Items[idx] == (UpgradeInfo_array *)0x0) break;
      if (*(int *)&pUVar12->m_Items[idx]->max_length <= (int)uVar14) {
        return true;
      }
      pUVar12 = (__this->fields).MergeComponents;
      if (pUVar12 == (UpgradeInfo_array_array *)0x0) break;
      if (*(uint *)&pUVar12->max_length <= (uint)idx) goto LAB_1804e550d;
      pUVar2 = pUVar12->m_Items[idx];
      if (pUVar2 == (UpgradeInfo_array *)0x0) break;
      if (*(uint *)&pUVar2->max_length <= uVar14) goto LAB_1804e550d;
      plVar3 = *(longlong **)((longlong)pUVar2->m_Items + lVar15 + -0x20);
      if (plVar3 == (longlong *)0x0) break;
      iVar10 = (**(code **)(*plVar3 + 0x1c8))(plVar3,*(undefined8 *)(*plVar3 + 0x1d0));
      if (iVar10 == 0) {
        iVar10 = 0;
        while( true ) {
          pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
          if ((pBVar4 == (BattleSaveData_o *)0x0) ||
             (pSVar5 = (pBVar4->fields).Heroes,
             pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804e5513;
          if ((pSVar5->fields)._size <= iVar10) {
            return false;
          }
          __this_01 = (UpgradeInst_T__o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)
                                 (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,iVar10,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<HeroInst>_get_Item__);
          if (__this_01 == (UpgradeInst_T__o *)0x0) goto LAB_1804e5513;
          iVar1 = *(int *)&__this_01[1].klass;
          pUVar12 = (__this->fields).MergeComponents;
          if (pUVar12 == (UpgradeInfo_array_array *)0x0) goto LAB_1804e5513;
          if (*(uint *)&pUVar12->max_length <= (uint)idx) goto LAB_1804e550d;
          pUVar2 = pUVar12->m_Items[idx];
          if (pUVar2 == (UpgradeInfo_array *)0x0) goto LAB_1804e5513;
          if (*(uint *)&pUVar2->max_length <= uVar14) goto LAB_1804e550d;
          plVar3 = *(longlong **)((longlong)pUVar2->m_Items + lVar15 + -0x20);
          if (plVar3 == (longlong *)0x0) goto LAB_1804e5513;
          iVar11 = (**(code **)(*plVar3 + 0x1d8))(plVar3,*(undefined8 *)(*plVar3 + 0x1e0));
          if ((iVar1 == iVar11) &&
             (bVar8 = UpgradeInst<object>__IsAtMaxSolo
                                (__this_01,
                                 (MethodInfo_D0DCB0 *)Method_UpgradeInst<HeroInfo>_IsAtMaxSolo__),
             bVar8)) break;
          iVar10 = iVar10 + 1;
        }
      }
      else {
        pUVar12 = (__this->fields).MergeComponents;
        __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar12 == (UpgradeInfo_array_array *)0x0) break;
        if (*(uint *)&pUVar12->max_length <= (uint)idx) goto LAB_1804e550d;
        pUVar2 = pUVar12->m_Items[idx];
        if (pUVar2 == (UpgradeInfo_array *)0x0) break;
        if (*(uint *)&pUVar2->max_length <= uVar14) goto LAB_1804e550d;
        plVar3 = *(longlong **)((longlong)pUVar2->m_Items + lVar15 + -0x20);
        if ((plVar3 == (longlong *)0x0) ||
           (pt = (**(code **)(*plVar3 + 0x1d8))(plVar3,*(undefined8 *)(*plVar3 + 0x1e0)),
           __this_00 == (UpgradeMgr_o *)0x0)) break;
        pPVar13 = UpgradeMgr__GetPassive(__this_00,pt,(MethodInfo *)0x0);
        if ((pPVar13 == (PassiveInst_o *)0x0) ||
           (cVar7 = (*(pPVar13->klass->vtable)._11_CanUpgrade.methodPtr)
                              (pPVar13,(pPVar13->klass->vtable)._11_CanUpgrade.method),
           cVar7 != '\0')) {
          return false;
        }
      }
      pUVar12 = (__this->fields).MergeComponents;
      uVar14 = uVar14 + 1;
      lVar15 = lVar15 + 8;
    } while (pUVar12 != (UpgradeInfo_array_array *)0x0);
  }
LAB_1804e5513:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar9 = (*pcVar6)();
  return (bool)uVar9;
}

/* ==================== UpgradeInfo :: public UpgradeInfo[] GetAvailableMergeComponents() { } | RVA 0x4E43B0 | VA 0x1804E43B0 | Ghidra 函数: UpgradeInfo$$GetAvailableMergeComponents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpgradeInfo_array *
UpgradeInfo__GetAvailableMergeComponents(UpgradeInfo_o *__this,MethodInfo *method)

{
  UpgradeInfo_array_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  UpgradeInfo_array *pUVar4;
  uint idx;
  
  pUVar1 = (__this->fields).MergeComponents;
  idx = 0;
  do {
    if (pUVar1 == (UpgradeInfo_array_array *)0x0) {
LAB_1804e4422:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pUVar4 = (UpgradeInfo_array *)(*pcVar2)();
      return pUVar4;
    }
    if (*(int *)&pUVar1->max_length <= (int)idx) {
      return (UpgradeInfo_array *)0x0;
    }
    bVar3 = UpgradeInfo__IsMergeReqMet(__this,idx,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).MergeComponents;
    if (bVar3) {
      if (pUVar1 != (UpgradeInfo_array_array *)0x0) {
        if (idx < *(uint *)&pUVar1->max_length) {
          return pUVar1->m_Items[(int)idx];
        }
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pUVar4 = (UpgradeInfo_array *)(*pcVar2)();
        return pUVar4;
      }
      goto LAB_1804e4422;
    }
    idx = idx + 1;
  } while( true );
}

/* ==================== UpgradeInfo :: public bool IsMergeReqMet() { } | RVA 0x4E5520 | VA 0x1804E5520 | Ghidra 函数: UpgradeInfo$$IsMergeReqMet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__IsMergeReqMet(UpgradeInfo_o *__this,MethodInfo *method)

{
  UpgradeInfo_array_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int idx;
  
  pUVar1 = (__this->fields).MergeComponents;
  idx = 0;
  while( true ) {
    if (pUVar1 == (UpgradeInfo_array_array *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    if (*(int *)&pUVar1->max_length <= idx) break;
    bVar3 = UpgradeInfo__IsMergeReqMet(__this,idx,(MethodInfo *)0x0);
    if (bVar3) {
      return true;
    }
    pUVar1 = (__this->fields).MergeComponents;
    idx = idx + 1;
  }
  return false;
}

/* ==================== UpgradeInfo :: public int GetNumMergeComponents() { } | RVA 0x4E4840 | VA 0x1804E4840 | Ghidra 函数: UpgradeInfo$$GetNumMergeComponents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetNumMergeComponents(UpgradeInfo_o *__this,MethodInfo *method)

{
  UpgradeInfo_array_array *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pUVar1 = (__this->fields).MergeComponents;
  if (pUVar1 != (UpgradeInfo_array_array *)0x0) {
    if (pUVar1->max_length == 0) {
      return 0;
    }
    if (*(int *)&pUVar1->max_length == 0) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      iVar3 = (*pcVar2)();
      return iVar3;
    }
    if (pUVar1->m_Items[0] != (UpgradeInfo_array *)0x0) {
      return *(int32_t *)&pUVar1->m_Items[0]->max_length;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== UpgradeInfo :: public virtual void GenerateSlug() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== UpgradeInfo :: public string GetUpgradeSlug(int lvl) { } | RVA 0x4E4D10 | VA 0x1804E4D10 | Ghidra 函数: UpgradeInfo$$GetUpgradeSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * UpgradeInfo__GetUpgradeSlug(UpgradeInfo_o *__this,int32_t lvl,MethodInfo *method)

{
  System_String_o *str3;
  System_String_o *pSVar1;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = lvl;
  if (DAT_1834424a0 == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17483);
    DAT_1834424a0 = '\x01';
  }
  pSVar1 = (__this->fields).Slug;
  str3 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,pSVar1,StringLiteral_17483,str3,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== UpgradeInfo :: public string GetNameSlug() { } | RVA 0x4E47F0 | VA 0x1804E47F0 | Ghidra 函数: UpgradeInfo$$GetNameSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * UpgradeInfo__GetNameSlug(UpgradeInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834424a1 == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2986);
    DAT_1834424a1 = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== UpgradeInfo :: public string GetDescSlug() { } | RVA 0x4E4430 | VA 0x1804E4430 | Ghidra 函数: UpgradeInfo$$GetDescSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * UpgradeInfo__GetDescSlug(UpgradeInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834424a2 == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17322);
    DAT_1834424a2 = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17322,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== UpgradeInfo :: public virtual void ExportLoc(LanguageSourceAsset loc) { } | RVA 0x4E4290 | VA 0x1804E4290 | Ghidra 函数: UpgradeInfo$$ExportLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInfo__ExportLoc
               (UpgradeInfo_o *__this,I2_Loc_LanguageSourceAsset_o *loc,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  
  if (DAT_1834424a1 == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2986);
    DAT_1834424a1 = '\x01';
  }
  pSVar3 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,(MethodInfo *)0x0
                     );
  pSVar4 = (__this->fields).Name;
  if (pSVar4 != (System_String_o *)0x0) {
    pSVar4 = System_String__Trim(pSVar4,(MethodInfo *)0x0);
    I2_Loc_LocUtl__SetTerm(loc,pSVar3,pSVar4,true,(MethodInfo *)0x0);
    bVar2 = System_String__IsNullOrEmpty((__this->fields).Desc,(MethodInfo *)0x0);
    if (!bVar2) {
      if ((bool)DAT_1834424a2 == bVar2) {
        FUN_1802b54c0(&StringLiteral_2986);
        FUN_1802b54c0(&StringLiteral_17322);
        DAT_1834424a2 = '\x01';
      }
      pSVar3 = System_String__Concat
                         (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17322,
                          (MethodInfo *)0x0);
      pSVar4 = (__this->fields).Desc;
      if (pSVar4 == (System_String_o *)0x0) goto LAB_1804e43a5;
      pSVar4 = System_String__Trim(pSVar4,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetTerm(loc,pSVar3,pSVar4,true,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1804e43a5:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UpgradeInfo :: public void ApplyPropertyParams(LocalizationParamsManager loc) { } | RVA 0x4E3B20 | VA 0x1804E3B20 | Ghidra 函数: UpgradeInfo$$ApplyPropertyParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInfo__ApplyPropertyParams
               (UpgradeInfo_o *__this,I2_Loc_LocalizationParamsManager_o *loc,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__int__o *__this_00;
  UpgradeMgr_o *pUVar1;
  System_String_array *pSVar2;
  System_String_o *ParamName;
  code *pcVar3;
  uint pt;
  bool bVar4;
  int32_t val;
  System_String_o *ParamValue;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_1834424a3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PropertyType,_int>_get_Key__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834424a3 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_int__int__o *)(__this->fields).Properties;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  System_Collections_Generic_Dictionary<int,_int>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_60,
             __this_00,
             (MethodInfo_F98020 *)
             Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
  iStack_40 = auStack_60._0_4_;
  uStack_3c = auStack_60._4_4_;
  iStack_38 = (int32_t)uStack_58;
  iStack_34 = uStack_58._4_4_;
  uStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  uStack_28 = uStack_48;
  uStack_24 = uStack_44;
  auStack_60 = (undefined  [8])0x0;
  uStack_58 = (Il2CppObject *)&iStack_40;
  while( true ) {
    bVar4 = System_Collections_Generic_Dictionary_Enumerator<int,_int>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       &iStack_40,
                       (MethodInfo_10DDDD0 *)
                       Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__
                      );
    pt = uStack_30;
    if (!bVar4) {
      Mathk__Log__ICF1633((Il2CppObject *)&iStack_40,
                          Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__
                         );
      return;
    }
    val = (*(__this->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                    (__this,uStack_30,0,0,(__this->klass->vtable)._8_GetPropertyByLvl.method);
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1804e3d11;
    pSVar2 = (pUVar1->fields).PropertySlugs;
    if (pSVar2 == (System_String_array *)0x0) break;
    if (*(uint *)&pSVar2->max_length <= pt) {
      FUN_1802b5700();
LAB_1804e3d07:
      FUN_1802b5710();
      break;
    }
    ParamName = pSVar2->m_Items[(int)pt];
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    ParamValue = StatUtl__GetPropertyStr(pt,val,(MethodInfo *)0x0);
    if (loc == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804e3d07;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (loc,ParamName,ParamValue,true,(MethodInfo *)0x0);
  }
  FUN_1802b5710();
LAB_1804e3d11:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UpgradeInfo :: public void ApplyUpgradeParams(int lvl, LocalizationParamsManager loc, bool colorize = False) { } | RVA 0x4E3F80 | VA 0x1804E3F80 | Ghidra 函数: UpgradeInfo$$ApplyUpgradeParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInfo__ApplyUpgradeParams
               (UpgradeInfo_o *__this,int32_t lvl,I2_Loc_LocalizationParamsManager_o *loc,
               bool colorize,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PropertyType__int__array *pSVar1;
  UpgradeMgr_o *pUVar2;
  System_String_array *pSVar3;
  code *pcVar4;
  uint pt;
  bool bVar5;
  int val;
  int iVar6;
  System_String_o *str1;
  MethodInfo *pMVar7;
  undefined auStack_70 [8];
  undefined8 uStack_68;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (DAT_1834424a4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PropertyType,_int>_get_Key__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16065);
    FUN_1802b54c0(&StringLiteral_15372);
    DAT_1834424a4 = '\x01';
  }
  pSVar1 = (__this->fields).PropertiesByLvl;
  if (pSVar1 != (System_Collections_Generic_Dictionary_PropertyType__int__array *)0x0) {
    if ((uint)lvl < *(uint *)&pSVar1->max_length) {
      if ((System_Collections_Generic_Dictionary_int__int__o *)pSVar1->m_Items[lvl] ==
          (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804e41fb;
      System_Collections_Generic_Dictionary<int,_int>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_70,
                 (System_Collections_Generic_Dictionary_int__int__o *)pSVar1->m_Items[lvl],
                 (MethodInfo_F98020 *)
                 Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
      iStack_50 = auStack_70._0_4_;
      uStack_4c = auStack_70._4_4_;
      iStack_48 = (int32_t)uStack_68;
      iStack_44 = uStack_68._4_4_;
      uStack_40 = uStack_60;
      uStack_3c = uStack_5c;
      uStack_38 = uStack_58;
      uStack_34 = uStack_54;
      auStack_70 = (undefined  [8])0x0;
      uStack_68 = (Il2CppObject *)&iStack_50;
      while( true ) {
        bVar5 = System_Collections_Generic_Dictionary_Enumerator<int,_int>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           &iStack_50,
                           (MethodInfo_10DDDD0 *)
                           Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__
                          );
        pt = uStack_40;
        if (!bVar5) {
          Mathk__Log__ICF1633((Il2CppObject *)&iStack_50,
                              Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__
                             );
          return;
        }
        pMVar7 = (__this->klass->vtable)._8_GetPropertyByLvl.method;
        val = (*(__this->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                        (__this,(ulonglong)uStack_40,(ulonglong)(uint)lvl,0,pMVar7);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        str1 = StatUtl__GetPropertyStr(pt,val,(MethodInfo *)0x0);
        if ((colorize) && (0 < lvl)) {
          iVar6 = FUN_180003830(8,__this,pt,lvl + -1,(ulonglong)pMVar7 & 0xffffffff00000000);
          if (val != iVar6) {
            str1 = System_String__Concat
                             (StringLiteral_16065,str1,StringLiteral_15372,(MethodInfo *)0x0);
          }
        }
        pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar2 == (UpgradeMgr_o *)0x0) break;
        pSVar3 = (pUVar2->fields).PropertySlugs;
        if (pSVar3 == (System_String_array *)0x0) goto LAB_1804e41ea;
        if (*(uint *)&pSVar3->max_length <= pt) goto LAB_1804e41df;
        if (loc == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804e41e5;
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (loc,pSVar3->m_Items[(int)pt],str1,true,(MethodInfo *)0x0);
      }
    }
    else {
      FUN_1802b5700();
LAB_1804e41df:
      FUN_1802b5700();
LAB_1804e41e5:
      FUN_1802b5710();
LAB_1804e41ea:
      FUN_1802b5710();
    }
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
LAB_1804e41fb:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== UpgradeInfo :: public void ApplyUnmodifiedUpgradeParams(int lvl, LocalizationParamsManager loc) { } | RVA 0x4E3D30 | VA 0x1804E3D30 | Ghidra 函数: UpgradeInfo$$ApplyUnmodifiedUpgradeParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInfo__ApplyUnmodifiedUpgradeParams
               (UpgradeInfo_o *__this,int32_t lvl,I2_Loc_LocalizationParamsManager_o *loc,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PropertyType__int__array *pSVar1;
  UpgradeMgr_o *pUVar2;
  System_String_array *pSVar3;
  code *pcVar4;
  uint pt;
  bool bVar5;
  int32_t val;
  System_String_o *ParamValue;
  undefined4 in_register_00000014;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_1834424a5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__,
                  CONCAT44(in_register_00000014,lvl),loc,(char)method);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_get_Item__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PropertyType,_int>_get_Key__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834424a5 = '\x01';
  }
  pSVar1 = (__this->fields).PropertiesByLvl;
  if (pSVar1 != (System_Collections_Generic_Dictionary_PropertyType__int__array *)0x0) {
    if ((uint)lvl < *(uint *)&pSVar1->max_length) {
      if ((System_Collections_Generic_Dictionary_int__int__o *)pSVar1->m_Items[lvl] ==
          (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804e3f78;
      System_Collections_Generic_Dictionary<int,_int>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_60,
                 (System_Collections_Generic_Dictionary_int__int__o *)pSVar1->m_Items[lvl],
                 (MethodInfo_F98020 *)
                 Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
      iStack_40 = auStack_60._0_4_;
      uStack_3c = auStack_60._4_4_;
      iStack_38 = (int32_t)uStack_58;
      iStack_34 = uStack_58._4_4_;
      uStack_30 = uStack_50;
      uStack_2c = uStack_4c;
      uStack_28 = uStack_48;
      uStack_24 = uStack_44;
      auStack_60 = (undefined  [8])0x0;
      uStack_58 = (Il2CppObject *)&iStack_40;
      while( true ) {
        bVar5 = System_Collections_Generic_Dictionary_Enumerator<int,_int>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           &iStack_40,
                           (MethodInfo_10DDDD0 *)
                           Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__
                          );
        pt = uStack_30;
        if (!bVar5) {
          Mathk__Log__ICF1633((Il2CppObject *)&iStack_40,
                              Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__
                             );
          return;
        }
        pSVar1 = (__this->fields).PropertiesByLvl;
        if (pSVar1 == (System_Collections_Generic_Dictionary_PropertyType__int__array *)0x0) break;
        if (*(uint *)&pSVar1->max_length <= (uint)lvl) goto LAB_1804e3f4d;
        if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1->m_Items[lvl] ==
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1804e3f67;
        val = System_Collections_Generic_Dictionary<Int32Enum,_int>__get_Item
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         pSVar1->m_Items[lvl],uStack_30,
                         (MethodInfo_FC5740 *)
                         Method_System_Collections_Generic_Dictionary<PropertyType,_int>_get_Item__)
        ;
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        ParamValue = StatUtl__GetPropertyStr(pt,val,(MethodInfo *)0x0);
        pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_1804e3f62;
        pSVar3 = (pUVar2->fields).PropertySlugs;
        if (pSVar3 == (System_String_array *)0x0) goto LAB_1804e3f5d;
        if (*(uint *)&pSVar3->max_length <= pt) goto LAB_1804e3f53;
        if (loc == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804e3f58;
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (loc,pSVar3->m_Items[(int)pt],ParamValue,true,(MethodInfo *)0x0);
      }
    }
    else {
      FUN_1802b5700();
LAB_1804e3f4d:
      FUN_1802b5700();
LAB_1804e3f53:
      FUN_1802b5700();
LAB_1804e3f58:
      FUN_1802b5710();
LAB_1804e3f5d:
      FUN_1802b5710();
LAB_1804e3f62:
      FUN_1802b5710();
LAB_1804e3f67:
      FUN_1802b5710();
    }
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
LAB_1804e3f78:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== UpgradeInfo :: public virtual bool ShouldAIPick() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== UpgradeInfo :: public virtual LevelType GetRequiredLevel() { } | RVA 0x4E4D00 | VA 0x1804E4D00 | Ghidra 函数: System.UInt64$$GetTypeCode__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_UInt64__GetTypeCode__ICF11(uint64_t __this,MethodInfo *method)

{
  return 0xc;
}

/* ==================== UpgradeInfo :: public EncycloSet GetEncycloSet() { } | RVA 0x4E4480 | VA 0x1804E4480 | Ghidra 函数: UpgradeInfo$$GetEncycloSet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetEncycloSet(UpgradeInfo_o *__this,MethodInfo *method)

{
  if ((__this->fields).DLCVersion < 1) {
    return (int32_t)(0 < (__this->fields).MinVersion);
  }
  return 2;
}

/* ==================== UpgradeInfo :: public virtual bool IncludeInGame() { } | RVA 0x4E5220 | VA 0x1804E5220 | Ghidra 函数: UpgradeInfo$$IncludeInGame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInfo__IncludeInGame(UpgradeInfo_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (__this->fields).IsInGame;
  if ((__this->fields).DLCVersion < 1) {
    if (bVar1 != false) {
      return (__this->fields).MinVersion < 4;
    }
  }
  else if (bVar1 != false) {
    bVar1 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}

/* ==================== UpgradeInfo :: public void .ctor() { } | RVA 0x4E5930 | VA 0x1804E5930 | Ghidra 函数: UpgradeInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInfo___ctor(UpgradeInfo_o *__this,MethodInfo *method)

{
  UpgradeInfo_array_array *pUVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_1834424a6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<PropertyType,_int>_TypeInfo);
    FUN_1802b54c0(&UpgradeInfo_____TypeInfo);
    DAT_1834424a6 = '\x01';
  }
  pUVar1 = (UpgradeInfo_array_array *)FUN_1802b4870(UpgradeInfo_____TypeInfo,0);
  (__this->fields).MergeComponents = pUVar1;
  thunk_FUN_180331db0(&(__this->fields).MergeComponents,pUVar1);
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<PropertyType,_int>_TypeInfo)
  ;
  System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor
            (__this_00,
             (MethodInfo_FC3710 *)
             Method_System_Collections_Generic_Dictionary<PropertyType,_int>__ctor__);
  (__this->fields).Properties =
       (System_Collections_Generic_Dictionary_PropertyType__int__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).Properties);
  (__this->fields).IsInGame = true;
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
