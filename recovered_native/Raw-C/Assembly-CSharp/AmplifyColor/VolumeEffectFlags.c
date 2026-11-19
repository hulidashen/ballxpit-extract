/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColor.VolumeEffectFlags :: public void .ctor() { } | RVA 0x6F9BE0 | VA 0x1806F9BE0 | Ghidra 函数: AmplifyColor.VolumeEffectFlags$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectFlags___ctor
               (AmplifyColor_VolumeEffectFlags_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *__this_00;
  uint uVar4;
  
  if (DAT_18344344e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<VolumeEffectComponentFlags>_TypeInfo);
    DAT_18344344e = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<VolumeEffectComponentFlags>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<VolumeEffectComponentFlags>__ctor__);
  (__this->fields).components = __this_00;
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

/* ==================== AmplifyColor.VolumeEffectFlags :: public void AddComponent(Component c) { } | RVA 0x6F9200 | VA 0x1806F9200 | Ghidra 函数: AmplifyColor.VolumeEffectFlags$$AddComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectFlags__AddComponent
               (AmplifyColor_VolumeEffectFlags_o *__this,UnityEngine_Component_o *c,
               MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *pSVar1;
  Il2CppClass *c_00;
  code *pcVar2;
  Il2CppObject *msg;
  System_Predicate_T__o *match;
  AmplifyColor_VolumeEffectComponentFlags_o *pAVar3;
  
  if (DAT_18344344f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_Find__);
    FUN_1802b54c0(&System_Predicate<VolumeEffectComponentFlags>_TypeInfo);
    FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectFlags_<>c__DisplayClass2_0_<AddComponent>b__0__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectFlags_<>c__DisplayClass2_0_TypeInfo);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectComponentFlags_TypeInfo);
    DAT_18344344f = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFlags_<>c__DisplayClass2_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)c;
    thunk_FUN_180331db0(msg + 1,c);
    pSVar1 = (__this->fields).components;
    match = (System_Predicate_T__o *)
            thunk_FUN_1802f0450(System_Predicate<VolumeEffectComponentFlags>_TypeInfo);
    System_Predicate<object>___ctor__ICF2();
    if (pSVar1 != (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0) {
      pAVar3 = (AmplifyColor_VolumeEffectComponentFlags_o *)
               System_Collections_Generic_List<object>__Find
                         ((System_Collections_Generic_List_object__o *)pSVar1,match,
                          (MethodInfo_1366020 *)
                          Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_Find__)
      ;
      if (pAVar3 == (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
        pSVar1 = (__this->fields).components;
        c_00 = msg[1].klass;
        pAVar3 = (AmplifyColor_VolumeEffectComponentFlags_o *)
                 thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponentFlags_TypeInfo);
        AmplifyColor_VolumeEffectComponentFlags___ctor
                  (pAVar3,(UnityEngine_Component_o *)c_00,(MethodInfo *)0x0);
        if (pSVar1 == (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0)
        goto LAB_1806f934a;
        FUN_180001f30(pSVar1,pAVar3,
                      Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_Add__);
      }
      else {
        AmplifyColor_VolumeEffectComponentFlags__UpdateComponentFlags
                  (pAVar3,(UnityEngine_Component_o *)msg[1].klass,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1806f934a:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColor.VolumeEffectFlags :: public void UpdateFlags(VolumeEffect effectVol) { } | RVA 0x6F9990 | VA 0x1806F9990 | Ghidra 函数: AmplifyColor.VolumeEffectFlags$$UpdateFlags ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectFlags__UpdateFlags
               (AmplifyColor_VolumeEffectFlags_o *__this,AmplifyColor_VolumeEffect_o *effectVol,
               MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponent__o *__this_00;
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *pSVar1;
  Il2CppClass *comp;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *msg;
  System_Predicate_T__o *match;
  AmplifyColor_VolumeEffectComponentFlags_o *pAVar4;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppClass *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppClass *pIStack_18;
  
  if (DAT_183443450 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponent>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponent>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponent>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_Find__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponent>_GetEnumerator__);
    FUN_1802b54c0(&System_Predicate<VolumeEffectComponentFlags>_TypeInfo);
    FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectFlags_<>c__DisplayClass3_0_<UpdateFlags>b__0__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectFlags_<>c__DisplayClass3_0_TypeInfo);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectComponentFlags_TypeInfo);
    DAT_183443450 = '\x01';
  }
  if ((effectVol == (AmplifyColor_VolumeEffect_o *)0x0) ||
     (__this_00 = (effectVol->fields).components,
     __this_00 == (System_Collections_Generic_List_VolumeEffectComponent__o *)0x0)) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
             (System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_1366290 *)
             Method_System_Collections_Generic_List<VolumeEffectComponent>_GetEnumerator__);
  uStack_28 = auStack_40._0_4_;
  uStack_24 = auStack_40._4_4_;
  iStack_20 = (int32_t)uStack_38;
  iStack_1c = uStack_38._4_4_;
  pIStack_18 = pIStack_30;
  auStack_40 = (undefined  [8])0x0;
  uStack_38 = (Il2CppObject *)&uStack_28;
  while( true ) {
    bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                       (MethodInfo_10BF4A0 *)
                       Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponent>_MoveNext__
                      );
    if (!bVar3) {
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                          Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponent>_Dispose__
                         );
      return;
    }
    msg = (Il2CppObject *)
          thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFlags_<>c__DisplayClass3_0_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    if (msg == (Il2CppObject *)0x0) goto LAB_1806f9bcc;
    msg[1].klass = pIStack_18;
    thunk_FUN_180331db0(msg + 1);
    pSVar1 = (__this->fields).components;
    match = (System_Predicate_T__o *)
            thunk_FUN_1802f0450(System_Predicate<VolumeEffectComponentFlags>_TypeInfo);
    System_Predicate<object>___ctor__ICF2();
    if (pSVar1 == (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0) break;
    pAVar4 = (AmplifyColor_VolumeEffectComponentFlags_o *)
             System_Collections_Generic_List<object>__Find
                       ((System_Collections_Generic_List_object__o *)pSVar1,match,
                        (MethodInfo_1366020 *)
                        Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_Find__);
    if (pAVar4 == (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
      pSVar1 = (__this->fields).components;
      comp = msg[1].klass;
      pAVar4 = (AmplifyColor_VolumeEffectComponentFlags_o *)
               thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponentFlags_TypeInfo);
      AmplifyColor_VolumeEffectComponentFlags___ctor
                (pAVar4,(AmplifyColor_VolumeEffectComponent_o *)comp,(MethodInfo *)0x0);
      if (pSVar1 == (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0) {
        FUN_1802b5710();
        break;
      }
      FUN_180001f30(pSVar1,pAVar4,
                    Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_Add__);
    }
    else {
      AmplifyColor_VolumeEffectComponentFlags__UpdateComponentFlags
                (pAVar4,(AmplifyColor_VolumeEffectComponent_o *)msg[1].klass,(MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
LAB_1806f9bcc:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColor.VolumeEffectFlags :: public static void UpdateCamFlags(AmplifyColorEffect[] effects, AmplifyColorVolumeBase[] volumes) { } | RVA 0x6F9800 | VA 0x1806F9800 | Ghidra 函数: AmplifyColor.VolumeEffectFlags$$UpdateCamFlags ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectFlags__UpdateCamFlags
               (AmplifyColorEffect_array *effects,AmplifyColorVolumeBase_array *volumes,
               MethodInfo *method)

{
  AmplifyColorEffect_o *colorEffect;
  AmplifyColor_VolumeEffectContainer_o *__this;
  code *pcVar1;
  AmplifyColor_VolumeEffectFlags_o *pAVar2;
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *__this_00;
  AmplifyColor_VolumeEffect_o *effectVol;
  uint uVar3;
  AmplifyColorVolumeBase_o **ppAVar4;
  uint uVar5;
  AmplifyColorEffect_o **ppAVar6;
  
  if (DAT_183443451 == '\0') {
    FUN_1802b54c0(&AmplifyColor_VolumeEffectFlags_TypeInfo);
    DAT_183443451 = '\x01';
  }
  uVar5 = 0;
  if (effects == (AmplifyColorEffect_array *)0x0) {
LAB_1806f998a:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  ppAVar6 = effects->m_Items;
  do {
    if (*(int *)&effects->max_length <= (int)uVar5) {
      return;
    }
    if (*(uint *)&effects->max_length <= uVar5) {
LAB_1806f9984:
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    colorEffect = *ppAVar6;
    pAVar2 = (AmplifyColor_VolumeEffectFlags_o *)
             thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFlags_TypeInfo);
    if (DAT_18344344e == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>__ctor__);
      FUN_1802b54c0(&System_Collections_Generic_List<VolumeEffectComponentFlags>_TypeInfo);
      DAT_18344344e = '\x01';
    }
    Mathk__Log__ICF1633((Il2CppObject *)pAVar2,(MethodInfo *)0x0);
    __this_00 = (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)
                thunk_FUN_1802f0450(
                                   System_Collections_Generic_List<VolumeEffectComponentFlags>_TypeInfo
                                   );
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<VolumeEffectComponentFlags>__ctor__);
    (pAVar2->fields).components = __this_00;
    thunk_FUN_180331db0(&pAVar2->fields,__this_00);
    if (colorEffect == (AmplifyColorEffect_o *)0x0) goto LAB_1806f998a;
    (colorEffect->fields).EffectFlags = pAVar2;
    thunk_FUN_180331db0(&(colorEffect->fields).EffectFlags);
    uVar3 = 0;
    ppAVar4 = volumes->m_Items;
    if (volumes == (AmplifyColorVolumeBase_array *)0x0) goto LAB_1806f998a;
    for (; (int)uVar3 < (int)*(uint *)&volumes->max_length; uVar3 = uVar3 + 1) {
      if (*(uint *)&volumes->max_length <= uVar3) goto LAB_1806f9984;
      if ((*ppAVar4 == (AmplifyColorVolumeBase_o *)0x0) ||
         (__this = ((*ppAVar4)->fields).EffectContainer,
         __this == (AmplifyColor_VolumeEffectContainer_o *)0x0)) goto LAB_1806f998a;
      effectVol = AmplifyColor_VolumeEffectContainer__FindVolumeEffect
                            (__this,colorEffect,(MethodInfo *)0x0);
      if (effectVol != (AmplifyColor_VolumeEffect_o *)0x0) {
        pAVar2 = (colorEffect->fields).EffectFlags;
        if (pAVar2 == (AmplifyColor_VolumeEffectFlags_o *)0x0) goto LAB_1806f998a;
        AmplifyColor_VolumeEffectFlags__UpdateFlags(pAVar2,effectVol,(MethodInfo *)0x0);
      }
      ppAVar4 = ppAVar4 + 1;
    }
    uVar5 = uVar5 + 1;
    ppAVar6 = ppAVar6 + 1;
  } while( true );
}

/* ==================== AmplifyColor.VolumeEffectFlags :: public VolumeEffect GenerateEffectData(AmplifyColorEffect go) { } | RVA 0x6F9420 | VA 0x1806F9420 | Ghidra 函数: AmplifyColor.VolumeEffectFlags$$GenerateEffectData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColor_VolumeEffect_o *
AmplifyColor_VolumeEffectFlags__GenerateEffectData
          (AmplifyColor_VolumeEffectFlags_o *__this,AmplifyColorEffect_o *go,MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *__this_00;
  code *pcVar1;
  AmplifyColor_VolumeEffectComponentFlags_o *compFlags;
  bool bVar2;
  AmplifyColor_VolumeEffect_o *pAVar3;
  UnityEngine_Object_o *x;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  AmplifyColor_VolumeEffectComponentFlags_o *pAStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  AmplifyColor_VolumeEffectComponentFlags_o *pAStack_28;
  
  if (DAT_183443452 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_GetEnumerator__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&AmplifyColor_VolumeEffect_TypeInfo);
    DAT_183443452 = '\x01';
  }
  pAVar3 = (AmplifyColor_VolumeEffect_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffect_TypeInfo);
  AmplifyColor_VolumeEffect___ctor(pAVar3,go,(MethodInfo *)0x0);
  __this_00 = (__this->fields).components;
  if (__this_00 == (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0) {
    FUN_1802b5710();
LAB_1806f95d8:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pAStack_28 = pAStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_MoveNext__
                          );
        compFlags = pAStack_28;
        if (!bVar2) {
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                              Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_Dispose__
                             );
          return pAVar3;
        }
        if (pAStack_28 == (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) goto LAB_1806f95e3;
      } while ((pAStack_28->fields).blendFlag == false);
      if (go == (AmplifyColorEffect_o *)0x0) break;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__GetComponent
                    ((UnityEngine_Component_o *)go,(pAStack_28->fields).componentName,
                     (MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        if (pAVar3 == (AmplifyColor_VolumeEffect_o *)0x0) goto LAB_1806f95d8;
        AmplifyColor_VolumeEffect__AddComponent
                  (pAVar3,(UnityEngine_Component_o *)x,compFlags,(MethodInfo *)0x0);
      }
    }
  }
  FUN_1802b5710();
LAB_1806f95e3:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pAVar3 = (AmplifyColor_VolumeEffect_o *)(*pcVar1)();
  return pAVar3;
}

/* ==================== AmplifyColor.VolumeEffectFlags :: public VolumeEffectComponentFlags FindComponentFlags(string compName) { } | RVA 0x6F9350 | VA 0x1806F9350 | Ghidra 函数: AmplifyColor.VolumeEffectFlags$$FindComponentFlags ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColor_VolumeEffectComponentFlags_o *
AmplifyColor_VolumeEffectFlags__FindComponentFlags
          (AmplifyColor_VolumeEffectFlags_o *__this,System_String_o *compName,MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  AmplifyColor_VolumeEffectComponentFlags_o *pAVar5;
  int index;
  
  if (DAT_183443453 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_get_Item__);
    DAT_183443453 = '\x01';
  }
  pSVar1 = (__this->fields).components;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0) {
LAB_1806f9417:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pAVar5 = (AmplifyColor_VolumeEffectComponentFlags_o *)(*pcVar2)();
      return pAVar5;
    }
    if ((pSVar1->fields)._size <= index) {
      return (AmplifyColor_VolumeEffectComponentFlags_o *)0x0;
    }
    pSVar1 = (__this->fields).components;
    if ((pSVar1 == (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_get_Item__
                          ), iVar4 == 0)) goto LAB_1806f9417;
    bVar3 = System_String__Equals__ICF2
                      (*(System_String_o **)(iVar4 + 0x10),compName,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).components;
    if (bVar3) {
      if (pSVar1 != (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0) {
        pAVar5 = (AmplifyColor_VolumeEffectComponentFlags_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar1,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_get_Item__
                           );
        return pAVar5;
      }
      goto LAB_1806f9417;
    }
    index = index + 1;
  } while( true );
}

/* ==================== AmplifyColor.VolumeEffectFlags :: public string[] GetComponentNames() { } | RVA 0x6F95F0 | VA 0x1806F95F0 | Ghidra 函数: AmplifyColor.VolumeEffectFlags$$GetComponentNames ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
AmplifyColor_VolumeEffectFlags__GetComponentNames
          (AmplifyColor_VolumeEffectFlags_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *source;
  System_Func_VolumeEffectComponentFlags__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *source_00;
  System_Func_VolumeEffectComponentFlags__string__o *selector;
  System_Collections_Generic_IEnumerable_TResult__o *source_01;
  System_String_array *pSVar1;
  
  if (DAT_183443454 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Select<VolumeEffectComponentFlags,_string>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<string>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<VolumeEffectComponentFlags>__);
    FUN_1802b54c0(&System_Func<VolumeEffectComponentFlags,_string>_TypeInfo);
    FUN_1802b54c0(&System_Func<VolumeEffectComponentFlags,_bool>_TypeInfo);
    FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectFlags_<>c_<GetComponentNames>b__7_0__);
    FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectFlags_<>c_<GetComponentNames>b__7_1__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectFlags_<>c_TypeInfo);
    DAT_183443454 = '\x01';
  }
  source = (__this->fields).components;
  if (*(int *)&(AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  predicate = AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->static_fields->__9__7_0;
  if (predicate == (System_Func_VolumeEffectComponentFlags__bool__o *)0x0) {
    if (*(int *)&(AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    predicate = (System_Func_VolumeEffectComponentFlags__bool__o *)
                thunk_FUN_1802f0450(System_Func<VolumeEffectComponentFlags,_bool>_TypeInfo);
    System_Func<object,_bool>___ctor__ICF2();
    AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->static_fields->__9__7_0 = predicate;
    thunk_FUN_180331db0(&AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->static_fields->__9__7_0,
                        predicate);
  }
  source_00 = System_Linq_Enumerable__Where<object>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (System_Func_TSource__bool__o *)predicate,
                         (MethodInfo_8F6240 *)
                         Method_System_Linq_Enumerable_Where<VolumeEffectComponentFlags>__);
  if (*(int *)&(AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyColor_VolumeEffectFlags_<>c_TypeInfo);
  }
  selector = AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->static_fields->__9__7_1;
  if (selector == (System_Func_VolumeEffectComponentFlags__string__o *)0x0) {
    if (*(int *)&(AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AmplifyColor_VolumeEffectFlags_<>c_TypeInfo);
    }
    selector = (System_Func_VolumeEffectComponentFlags__string__o *)
               thunk_FUN_1802f0450(System_Func<VolumeEffectComponentFlags,_string>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->static_fields->__9__7_1 = selector;
    thunk_FUN_180331db0(&AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->static_fields->__9__7_1,
                        selector);
  }
  source_01 = System_Linq_Enumerable__Select<int,_int>
                        (source_00,(System_Func_TSource__TResult__o *)selector,
                         (MethodInfo_8EEFE0 *)
                         Method_System_Linq_Enumerable_Select<VolumeEffectComponentFlags,_string>__)
  ;
  pSVar1 = (System_String_array *)
           System_Linq_Enumerable__ToArray<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source_01,
                      (MethodInfo_8F4210 *)Method_System_Linq_Enumerable_ToArray<string>__);
  return pSVar1;
}

/* ==================== VolumeEffectFlags.<>c :: private static void .cctor() { } | RVA 0x6F64B0 | VA 0x1806F64B0 | Ghidra 函数: AmplifyColor.VolumeEffectFlags.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectFlags_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_183443455 == '\0') {
    FUN_1802b54c0(&AmplifyColor_VolumeEffectFlags_<>c_TypeInfo);
    DAT_183443455 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFlags_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->static_fields->__9 =
       (AmplifyColor_VolumeEffectFlags___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)AmplifyColor_VolumeEffectFlags_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== VolumeEffectFlags.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== VolumeEffectFlags.<>c :: internal bool <GetComponentNames>b__7_0(VolumeEffectComponentFlags r) { } | RVA 0x6F5EA0 | VA 0x1806F5EA0 | Ghidra 函数: AmplifyColor.VolumeEffectFlags.<>c$$<GetComponentNames>b__7_0__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColor_VolumeEffectFlags_<>c__<GetComponentNames>b__7_0__ICF2
               (AmplifyColor_VolumeEffectFlags___c_o *__this,
               AmplifyColor_VolumeEffectComponentFlags_o *r,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  
  if (r != (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
    return (r->fields).blendFlag;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== VolumeEffectFlags.<>c :: internal string <GetComponentNames>b__7_1(VolumeEffectComponentFlags r) { } | RVA 0x6F5E80 | VA 0x1806F5E80 | Ghidra 函数: XGamingRuntime.SDK.<>c$$<XGameSaveReadBlobData>b__32_0__ICF18 ==================== */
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

/* ==================== VolumeEffectFlags.<>c__DisplayClass2_0 :: internal bool <AddComponent>b__0(VolumeEffectComponentFlags s) { } | RVA 0x6F6150 | VA 0x1806F6150 | Ghidra 函数: AmplifyColor.VolumeEffectFlags.<>c__DisplayClass2_0$$<AddComponent>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColor_VolumeEffectFlags_<>c__DisplayClass2_0__<AddComponent>b__0
               (AmplifyColor_VolumeEffectFlags___c__DisplayClass2_0_o *__this,
               AmplifyColor_VolumeEffectComponentFlags_o *s,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  System_String_o *a;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  System_Type_o *pSVar4;
  System_String_o *b;
  
  if (DAT_183443456 == '\0') {
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443456 = '\x01';
  }
  if (s == (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
LAB_1806f61d5:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  __this_00 = (__this->fields).c;
  a = (s->fields).componentName;
  if (__this_00 == (UnityEngine_Component_o *)0x0) goto LAB_1806f61d5;
  pSVar4 = System_Object__GetType((Il2CppObject *)__this_00,(MethodInfo *)0x0);
  if (pSVar4 != (System_Type_o *)0x0) {
    b = (System_String_o *)
        (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                  (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
    if (b != (System_String_o *)0x0) goto LAB_1806f61bd;
  }
  b = StringLiteral_2694;
LAB_1806f61bd:
  bVar2 = System_String__Equals__ICF2(a,b,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== VolumeEffectFlags.<>c__DisplayClass3_0 :: internal bool <UpdateFlags>b__0(VolumeEffectComponentFlags s) { } | RVA 0x6BB800 | VA 0x1806BB800 | Ghidra 函数: AmplifyColor.VolumeEffectFlags.<>c__DisplayClass3_0$$<UpdateFlags>b__0__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColor_VolumeEffectFlags_<>c__DisplayClass3_0__<UpdateFlags>b__0__ICF4
               (AmplifyColor_VolumeEffectFlags___c__DisplayClass3_0_o *__this,
               AmplifyColor_VolumeEffectComponentFlags_o *s,MethodInfo *method)

{
  AmplifyColor_VolumeEffectComponent_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  
  if (s != (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
    pAVar1 = (__this->fields).comp;
    if (pAVar1 != (AmplifyColor_VolumeEffectComponent_o *)0x0) {
      bVar3 = System_String__Equals__ICF2
                        ((s->fields).componentName,(pAVar1->fields).componentName,(MethodInfo *)0x0)
      ;
      return bVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}
