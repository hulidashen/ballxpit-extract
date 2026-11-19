/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColor.VolumeEffectContainer :: public void .ctor() { } | RVA 0x6F8BB0 | VA 0x1806F8BB0 | Ghidra 函数: AmplifyColor.VolumeEffectContainer$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectContainer___ctor
               (AmplifyColor_VolumeEffectContainer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_VolumeEffect__o *__this_00;
  uint uVar4;
  
  if (DAT_183443440 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<VolumeEffect>_TypeInfo);
    DAT_183443440 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = (System_Collections_Generic_List_VolumeEffect__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<VolumeEffect>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<VolumeEffect>__ctor__);
  (__this->fields).volumes = __this_00;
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

/* ==================== AmplifyColor.VolumeEffectContainer :: public void AddColorEffect(AmplifyColorEffect colorEffect) { } | RVA 0x6F8670 | VA 0x1806F8670 | Ghidra 函数: AmplifyColor.VolumeEffectContainer$$AddColorEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectContainer__AddColorEffect
               (AmplifyColor_VolumeEffectContainer_o *__this,AmplifyColorEffect_o *colorEffect,
               MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffect__o *pSVar1;
  code *pcVar2;
  AmplifyColor_VolumeEffect_o *pAVar3;
  
  if (DAT_183443441 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_Add__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffect_TypeInfo);
    DAT_183443441 = '\x01';
  }
  pAVar3 = AmplifyColor_VolumeEffectContainer__FindVolumeEffect
                     (__this,colorEffect,(MethodInfo *)0x0);
  if (pAVar3 == (AmplifyColor_VolumeEffect_o *)0x0) {
    pAVar3 = (AmplifyColor_VolumeEffect_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffect_TypeInfo);
    AmplifyColor_VolumeEffect___ctor(pAVar3,colorEffect,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).volumes;
    if (pSVar1 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
      FUN_180001f30(pSVar1,pAVar3,Method_System_Collections_Generic_List<VolumeEffect>_Add__);
      if (pAVar3 != (AmplifyColor_VolumeEffect_o *)0x0) {
        AmplifyColor_VolumeEffect__UpdateVolume(pAVar3,(MethodInfo *)0x0);
        return;
      }
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  AmplifyColor_VolumeEffect__UpdateVolume(pAVar3,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyColor.VolumeEffectContainer :: public VolumeEffect AddJustColorEffect(AmplifyColorEffect colorEffect) { } | RVA 0x6F8730 | VA 0x1806F8730 | Ghidra 函数: AmplifyColor.VolumeEffectContainer$$AddJustColorEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColor_VolumeEffect_o *
AmplifyColor_VolumeEffectContainer__AddJustColorEffect
          (AmplifyColor_VolumeEffectContainer_o *__this,AmplifyColorEffect_o *colorEffect,
          MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_VolumeEffect__o *__this_00;
  AmplifyColor_VolumeEffect_array *pAVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  AmplifyColor_VolumeEffect_o *pAVar6;
  
  if (DAT_183443442 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_Add__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffect_TypeInfo);
    DAT_183443442 = '\x01';
  }
  pAVar6 = (AmplifyColor_VolumeEffect_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffect_TypeInfo);
  AmplifyColor_VolumeEffect___ctor(pAVar6,colorEffect,(MethodInfo *)0x0);
  pMVar5 = Method_System_Collections_Generic_List<VolumeEffect>_Add__;
  __this_00 = (__this->fields).volumes;
  if (__this_00 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pAVar3 = (__this_00->fields)._items;
    if (pAVar3 != (AmplifyColor_VolumeEffect_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (*(uint *)&pAVar3->max_length <= uVar2) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pAVar6,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
        return pAVar6;
      }
      (__this_00->fields)._size = uVar2 + 1;
      if (uVar2 < *(uint *)&pAVar3->max_length) {
        pAVar3->m_Items[(int)uVar2] = pAVar6;
        thunk_FUN_180331db0(pAVar3->m_Items + (int)uVar2,pAVar6);
        return pAVar6;
      }
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pAVar6 = (AmplifyColor_VolumeEffect_o *)(*pcVar4)();
      return pAVar6;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pAVar6 = (AmplifyColor_VolumeEffect_o *)(*pcVar4)();
  return pAVar6;
}

/* ==================== AmplifyColor.VolumeEffectContainer :: public VolumeEffect FindVolumeEffect(AmplifyColorEffect colorEffect) { } | RVA 0x6F8820 | VA 0x1806F8820 | Ghidra 函数: AmplifyColor.VolumeEffectContainer$$FindVolumeEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColor_VolumeEffect_o *
AmplifyColor_VolumeEffectContainer__FindVolumeEffect
          (AmplifyColor_VolumeEffectContainer_o *__this,AmplifyColorEffect_o *colorEffect,
          MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffect__o *pSVar1;
  System_Collections_Generic_List_VolumeEffect__o *__this_00;
  UnityEngine_Object_o *pUVar2;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  int64_t iVar6;
  AmplifyColor_VolumeEffect_o *pAVar7;
  int index;
  
  if (DAT_183443443 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443443 = '\x01';
  }
  pSVar1 = (__this->fields).volumes;
  index = 0;
  while (pSVar1 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
    __this_00 = (__this->fields).volumes;
    iVar4 = 0;
    if ((pSVar1->fields)._size <= index) goto joined_r0x0001806f8934;
    if ((__this_00 == (System_Collections_Generic_List_VolumeEffect__o *)0x0) ||
       (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<VolumeEffect>_get_Item__),
       iVar6 == 0)) break;
    pUVar2 = *(UnityEngine_Object_o **)(iVar6 + 0x10);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Equality
                      (pUVar2,(UnityEngine_Object_o *)colorEffect,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).volumes;
    if (bVar5) goto joined_r0x0001806f89f5;
    index = index + 1;
  }
LAB_1806f8a0c:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pAVar7 = (AmplifyColor_VolumeEffect_o *)(*pcVar3)();
  return pAVar7;
joined_r0x0001806f8934:
  index = iVar4;
  if (__this_00 == (System_Collections_Generic_List_VolumeEffect__o *)0x0) goto LAB_1806f8a0c;
  if ((__this_00->fields)._size <= index) {
    return (AmplifyColor_VolumeEffect_o *)0x0;
  }
  pSVar1 = (__this->fields).volumes;
  if ((pSVar1 == (System_Collections_Generic_List_VolumeEffect__o *)0x0) ||
     (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar1,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<VolumeEffect>_get_Item__),
     iVar6 == 0)) goto LAB_1806f8a0c;
  pUVar2 = *(UnityEngine_Object_o **)(iVar6 + 0x10);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pSVar1 = (__this->fields).volumes;
    if ((((pSVar1 == (System_Collections_Generic_List_VolumeEffect__o *)0x0) ||
         (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<VolumeEffect>_get_Item__),
         iVar6 == 0)) || (*(longlong *)(iVar6 + 0x10) == 0)) ||
       (colorEffect == (AmplifyColorEffect_o *)0x0)) goto LAB_1806f8a0c;
    bVar5 = System_String__Equals__ICF2
                      (*(System_String_o **)(*(longlong *)(iVar6 + 0x10) + 0x1c8),
                       (colorEffect->fields).sharedInstanceID,(MethodInfo *)0x0);
    if (bVar5) {
      pSVar1 = (__this->fields).volumes;
joined_r0x0001806f89f5:
      if (pSVar1 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
        pAVar7 = (AmplifyColor_VolumeEffect_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar1,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<VolumeEffect>_get_Item__);
        return pAVar7;
      }
      goto LAB_1806f8a0c;
    }
  }
  __this_00 = (__this->fields).volumes;
  iVar4 = index + 1;
  goto joined_r0x0001806f8934;
}

/* ==================== AmplifyColor.VolumeEffectContainer :: public void RemoveVolumeEffect(VolumeEffect volume) { } | RVA 0x6F8B50 | VA 0x1806F8B50 | Ghidra 函数: AmplifyColor.VolumeEffectContainer$$RemoveVolumeEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectContainer__RemoveVolumeEffect
               (AmplifyColor_VolumeEffectContainer_o *__this,AmplifyColor_VolumeEffect_o *volume,
               MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffect__o *__this_00;
  code *pcVar1;
  
  if (DAT_183443444 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_Remove__);
    DAT_183443444 = '\x01';
  }
  __this_00 = (__this->fields).volumes;
  if (__this_00 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)volume,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<VolumeEffect>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AmplifyColor.VolumeEffectContainer :: public AmplifyColorEffect[] GetStoredEffects() { } | RVA 0x6F8A20 | VA 0x1806F8A20 | Ghidra 函数: AmplifyColor.VolumeEffectContainer$$GetStoredEffects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColorEffect_array *
AmplifyColor_VolumeEffectContainer__GetStoredEffects
          (AmplifyColor_VolumeEffectContainer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffect__o *source;
  System_Func_VolumeEffect__AmplifyColorEffect__o *selector;
  System_Collections_Generic_IEnumerable_TResult__o *source_00;
  AmplifyColorEffect_array *pAVar1;
  
  if (DAT_183443445 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Select<VolumeEffect,_AmplifyColorEffect>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<AmplifyColorEffect>__);
    FUN_1802b54c0(&System_Func<VolumeEffect,_AmplifyColorEffect>_TypeInfo);
    FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectContainer_<>c_<GetStoredEffects>b__6_0__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectContainer_<>c_TypeInfo);
    DAT_183443445 = '\x01';
  }
  source = (__this->fields).volumes;
  if (*(int *)&(AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  selector = AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields->__9__6_0;
  if (selector == (System_Func_VolumeEffect__AmplifyColorEffect__o *)0x0) {
    if (*(int *)&(AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    selector = (System_Func_VolumeEffect__AmplifyColorEffect__o *)
               thunk_FUN_1802f0450(System_Func<VolumeEffect,_AmplifyColorEffect>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields->__9__6_0 = selector;
    thunk_FUN_180331db0(&AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields->__9__6_0,
                        selector);
  }
  source_00 = System_Linq_Enumerable__Select<int,_int>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (System_Func_TSource__TResult__o *)selector,
                         (MethodInfo_8EEFE0 *)
                         Method_System_Linq_Enumerable_Select<VolumeEffect,_AmplifyColorEffect>__);
  pAVar1 = (AmplifyColorEffect_array *)
           System_Linq_Enumerable__ToArray<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                      (MethodInfo_8F4210 *)
                      Method_System_Linq_Enumerable_ToArray<AmplifyColorEffect>__);
  return pAVar1;
}

/* ==================== VolumeEffectContainer.<>c :: private static void .cctor() { } | RVA 0x6F6590 | VA 0x1806F6590 | Ghidra 函数: AmplifyColor.VolumeEffectContainer.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectContainer_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_183443446 == '\0') {
    FUN_1802b54c0(&AmplifyColor_VolumeEffectContainer_<>c_TypeInfo);
    DAT_183443446 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectContainer_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields->__9 =
       (AmplifyColor_VolumeEffectContainer___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields >> 0xc)
    ;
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

/* ==================== VolumeEffectContainer.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== VolumeEffectContainer.<>c :: internal AmplifyColorEffect <GetStoredEffects>b__6_0(VolumeEffect r) { } | RVA 0x6F5E80 | VA 0x1806F5E80 | Ghidra 函数: XGamingRuntime.SDK.<>c$$<XGameSaveReadBlobData>b__32_0__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
XGamingRuntime_SDK_<>c__<XGameSaveReadBlobData>b__32_0__ICF18
          (XGamingRuntime_SDK___c_o *__this,XGamingRuntime_XGameSaveBlobInfo_o *x,MethodInfo *method
          )

{
  code *pcVar1;
  System_String_o *pSVar2;
  
  if (x != (XGamingRuntime_XGameSaveBlobInfo_o *)0x0) {
    return (x->fields)._Name_k__BackingField;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}
