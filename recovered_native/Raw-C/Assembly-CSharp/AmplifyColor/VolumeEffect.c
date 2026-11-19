/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColor.VolumeEffect :: public void .ctor(AmplifyColorEffect effect) { } | RVA 0x6FB850 | VA 0x1806FB850 | Ghidra 函数: AmplifyColor.VolumeEffect$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffect___ctor
               (AmplifyColor_VolumeEffect_o *__this,AmplifyColorEffect_o *effect,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_VolumeEffectComponent__o *__this_00;
  uint uVar4;
  
  if (DAT_183443434 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponent>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<VolumeEffectComponent>_TypeInfo);
    DAT_183443434 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).gameObject = effect;
  thunk_FUN_180331db0(&__this->fields,effect);
  __this_00 = (System_Collections_Generic_List_VolumeEffectComponent__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<VolumeEffectComponent>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<VolumeEffectComponent>__ctor__);
  (__this->fields).components = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).components >> 0xc);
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

/* ==================== AmplifyColor.VolumeEffect :: public static VolumeEffect BlendValuesToVolumeEffect(VolumeEffectFlags flags, VolumeEffect volume1, VolumeEffect volume2, float blend) { } | RVA 0x6F9DF0 | VA 0x1806F9DF0 | Ghidra 函数: AmplifyColor.VolumeEffect$$BlendValuesToVolumeEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColor_VolumeEffect_o *
AmplifyColor_VolumeEffect__BlendValuesToVolumeEffect
          (AmplifyColor_VolumeEffectFlags_o *flags,AmplifyColor_VolumeEffect_o *volume1,
          AmplifyColor_VolumeEffect_o *volume2,float blend,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  AmplifyColorEffect_o *effect;
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *__this;
  System_String_o *name;
  System_Collections_Generic_List_object__o *__this_00;
  Vector2D_o *pVVar3;
  Vector2D_o *pointB;
  System_Collections_Generic_List_VolumeEffectField__o *pSVar4;
  System_Collections_Generic_List_VolumeEffectComponent__o *pSVar5;
  code *pcVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  Il2CppObject *pIVar9;
  bool bVar10;
  AmplifyColor_VolumeEffect_o *pAVar11;
  AmplifyColor_VolumeEffectComponent_o *__this_01;
  AmplifyColor_VolumeEffectComponent_o *__this_02;
  AmplifyColor_VolumeEffectComponent_o *__this_03;
  AmplifyColor_VolumeEffectField_o *pAVar12;
  AmplifyColor_VolumeEffectField_o *pAVar13;
  Pair2D_o *__this_04;
  UnityEngine_Vector2_o UVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  Il2CppObject IStack_140;
  Il2CppObject *pIStack_130;
  AmplifyColor_VolumeEffect_o *pAStack_128;
  undefined8 uStack_120;
  Il2CppObject *pIStack_118;
  undefined auStack_110 [8];
  undefined8 uStack_108;
  Il2CppObject *pIStack_100;
  System_Collections_Generic_List_Enumerator_T__o SStack_f8;
  AmplifyColor_VolumeEffectComponent_o *pAStack_e0;
  AmplifyColor_VolumeEffectComponent_o *pAStack_d8;
  AmplifyColor_VolumeEffectComponent_o *pAStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int32_t iStack_a0;
  int32_t iStack_9c;
  Il2CppObject *pIStack_98;
  
  if (DAT_183443435 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponent>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_GetEnumerator__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_GetEnumerator__
                 );
    FUN_1802b54c0(&AmplifyColor_VolumeEffectComponent_TypeInfo);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectField_TypeInfo);
    FUN_1802b54c0(&AmplifyColor_VolumeEffect_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6350);
    FUN_1802b54c0(&StringLiteral_6357);
    FUN_1802b54c0(&StringLiteral_14092);
    FUN_1802b54c0(&StringLiteral_6343);
    FUN_1802b54c0(&StringLiteral_6266);
    FUN_1802b54c0(&StringLiteral_13497);
    DAT_183443435 = '\x01';
  }
  SStack_f8.fields._0_16_ = ZEXT816(0);
  SStack_f8.fields._current = (Il2CppObject *)0x0;
  if (volume1 != (AmplifyColor_VolumeEffect_o *)0x0) {
    effect = (volume1->fields).gameObject;
    pAVar11 = (AmplifyColor_VolumeEffect_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffect_TypeInfo)
    ;
    AmplifyColor_VolumeEffect___ctor(pAVar11,effect,(MethodInfo *)0x0);
    pAStack_128 = pAVar11;
    if ((flags != (AmplifyColor_VolumeEffectFlags_o *)0x0) &&
       (__this = (flags->fields).components,
       __this != (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0)) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_110,
                 (System_Collections_Generic_List_object__o *)__this,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_GetEnumerator__)
      ;
      uStack_a8 = auStack_110._0_4_;
      uStack_a4 = auStack_110._4_4_;
      iStack_a0 = (int32_t)uStack_108;
      iStack_9c = uStack_108._4_4_;
      pIStack_98 = pIStack_100;
      uStack_120 = 0;
      pIStack_118 = (Il2CppObject *)&uStack_a8;
      while( true ) {
        do {
          do {
            bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_MoveNext__
                               );
            pIVar9 = pIStack_98;
            if (!bVar10) {
              Mathk__Log__ICF1633(pIStack_118,
                                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_Dispose__
                                 );
              return pAVar11;
            }
            if (pIStack_98 == (Il2CppObject *)0x0) goto LAB_1806fa5e2;
          } while (*(char *)&pIStack_98[2].klass == '\0');
          __this_01 = AmplifyColor_VolumeEffect__FindEffectComponent
                                (volume1,(System_String_o *)pIStack_98[1].klass,(MethodInfo *)0x0);
          pAStack_e0 = __this_01;
          if (volume2 == (AmplifyColor_VolumeEffect_o *)0x0) goto LAB_1806fa5dd;
          __this_02 = AmplifyColor_VolumeEffect__FindEffectComponent
                                (volume2,(System_String_o *)pIVar9[1].klass,(MethodInfo *)0x0);
          pAStack_d8 = __this_02;
        } while ((__this_01 == (AmplifyColor_VolumeEffectComponent_o *)0x0) ||
                (__this_02 == (AmplifyColor_VolumeEffectComponent_o *)0x0));
        name = (__this_01->fields).componentName;
        __this_03 = (AmplifyColor_VolumeEffectComponent_o *)
                    thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponent_TypeInfo);
        AmplifyColor_VolumeEffectComponent___ctor(__this_03,name,(MethodInfo *)0x0);
        __this_00 = (System_Collections_Generic_List_object__o *)pIVar9[1].monitor;
        pAStack_d0 = __this_03;
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&IStack_140,__this_00,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_GetEnumerator__);
        SStack_f8.fields._0_16_ = (undefined  [16])IStack_140;
        SStack_f8.fields._current = pIStack_130;
        auStack_110 = (undefined  [8])0x0;
        uStack_108 = (Il2CppObject *)&SStack_f8;
        while (bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  (&SStack_f8,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_MoveNext__
                                  ), pIVar9 = SStack_f8.fields._current, bVar10) {
          if (SStack_f8.fields._current == (Il2CppObject *)0x0) goto LAB_1806fa5c3;
          if (*(char *)&SStack_f8.fields._current[2].klass != '\0') {
            pAVar12 = AmplifyColor_VolumeEffectComponent__FindEffectField
                                (__this_01,(System_String_o *)SStack_f8.fields._current[1].klass,
                                 (MethodInfo *)0x0);
            pAVar13 = AmplifyColor_VolumeEffectComponent__FindEffectField
                                (__this_02,(System_String_o *)pIVar9[1].klass,(MethodInfo *)0x0);
            if ((pAVar12 != (AmplifyColor_VolumeEffectField_o *)0x0) &&
               (pAVar13 != (AmplifyColor_VolumeEffectField_o *)0x0)) {
              pVVar3 = (Vector2D_o *)(pAVar12->fields).fieldName;
              pointB = (Vector2D_o *)(pAVar12->fields).fieldType;
              __this_04 = (Pair2D_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectField_TypeInfo);
              Pair2D___ctor__ICF81(__this_04,pVVar3,pointB,(MethodInfo *)0x0);
              if (__this_04 == (Pair2D_o *)0x0) goto LAB_1806fa5be;
              pVVar3 = (__this_04->fields).B;
              bVar10 = System_String__Equals__ICF2
                                 ((System_String_o *)pVVar3,StringLiteral_14092,(MethodInfo *)0x0);
              if (bVar10) {
                fVar18 = (pAVar12->fields).valueSingle;
                if (blend < 0.0) {
                  fVar15 = 0.0;
                }
                else {
                  fVar15 = blend;
                  if (1.0 < blend) {
                    fVar15 = 1.0;
                  }
                }
                *(float *)&__this_04[1].klass =
                     ((pAVar13->fields).valueSingle - fVar18) * fVar15 + fVar18;
              }
              else {
                bVar10 = System_String__Equals__ICF2
                                   ((System_String_o *)pVVar3,StringLiteral_13497,(MethodInfo *)0x0)
                ;
                if (bVar10) {
                  *(bool *)((longlong)&__this_04[1].fields.A + 4) = (pAVar13->fields).valueBoolean;
                }
                else {
                  bVar10 = System_String__Equals__ICF2
                                     ((System_String_o *)pVVar3,StringLiteral_6343,(MethodInfo *)0x0
                                     );
                  if (bVar10) {
                    UVar14 = UnityEngine_Vector2__Lerp
                                       ((pAVar12->fields).valueVector2.fields,
                                        (pAVar13->fields).valueVector2.fields,blend,
                                        (MethodInfo *)0x0);
                    *(float *)&__this_04[1].fields.B = UVar14.fields.x;
                    IStack_140.klass = (Il2CppClass *)UVar14.fields;
                    *(float *)((longlong)&__this_04[1].fields.B + 4) = UVar14.fields.y;
                  }
                  else {
                    bVar10 = System_String__Equals__ICF2
                                       ((System_String_o *)pVVar3,StringLiteral_6350,
                                        (MethodInfo *)0x0);
                    if (bVar10) {
                      uVar1._0_4_ = (pAVar13->fields).valueVector3.fields.x;
                      uVar1._4_4_ = (pAVar13->fields).valueVector3.fields.y;
                      uVar2._0_4_ = (pAVar12->fields).valueVector3.fields.x;
                      uVar2._4_4_ = (pAVar12->fields).valueVector3.fields.y;
                      if (blend < 0.0) {
                        fVar18 = 0.0;
                      }
                      else {
                        fVar18 = blend;
                        if (1.0 < blend) {
                          fVar18 = 1.0;
                        }
                      }
                      fVar15 = (pAVar13->fields).valueVector3.fields.z;
                      fVar16 = (pAVar12->fields).valueVector3.fields.z;
                      fVar17 = (pAVar12->fields).valueVector3.fields.z;
                      uStack_c8._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
                      uStack_b8._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
                      uStack_c8._0_4_ = (float)uVar1;
                      uStack_b8._0_4_ = (float)uVar2;
                      __this_04[2].klass =
                           (Pair2D_c *)
                           CONCAT44((uStack_c8._4_4_ - uStack_b8._4_4_) * fVar18 + uStack_b8._4_4_,
                                    ((float)uStack_c8 - (float)uStack_b8) * fVar18 +
                                    (float)uStack_b8);
                      *(float *)&__this_04[2].monitor = (fVar15 - fVar16) * fVar18 + fVar17;
                      uStack_c8 = uVar1;
                      uStack_b8 = uVar2;
                    }
                    else {
                      bVar10 = System_String__Equals__ICF2
                                         ((System_String_o *)pVVar3,StringLiteral_6357,
                                          (MethodInfo *)0x0);
                      if (bVar10) {
                        fVar18 = (pAVar12->fields).valueVector4.fields.x;
                        fVar15 = (pAVar12->fields).valueVector4.fields.y;
                        fVar16 = (pAVar12->fields).valueVector4.fields.z;
                        fVar17 = (pAVar12->fields).valueVector4.fields.w;
                        if (blend < 0.0) {
                          fVar19 = 0.0;
                        }
                        else {
                          fVar19 = blend;
                          if (1.0 < blend) {
                            fVar19 = 1.0;
                          }
                        }
                        fVar17 = ((pAVar13->fields).valueVector4.fields.w - fVar17) * fVar19 +
                                 fVar17;
                        fVar16 = ((pAVar13->fields).valueVector4.fields.z - fVar16) * fVar19 +
                                 fVar16;
                        fVar15 = ((pAVar13->fields).valueVector4.fields.y - fVar15) * fVar19 +
                                 fVar15;
                        fVar18 = ((pAVar13->fields).valueVector4.fields.x - fVar18) * fVar19 +
                                 fVar18;
                        auVar7._4_4_ = fVar15;
                        auVar7._0_4_ = fVar18;
                        auVar7._8_4_ = fVar16;
                        auVar7._12_4_ = fVar17;
                        *(undefined (*) [16])((longlong)&__this_04[2].monitor + 4) = auVar7;
                      }
                      else {
                        bVar10 = System_String__Equals__ICF2
                                           ((System_String_o *)pVVar3,StringLiteral_6266,
                                            (MethodInfo *)0x0);
                        if (!bVar10) goto LAB_1806fa484;
                        fVar18 = (pAVar12->fields).valueColor.fields.r;
                        fVar15 = (pAVar12->fields).valueColor.fields.g;
                        fVar16 = (pAVar12->fields).valueColor.fields.b;
                        fVar17 = (pAVar12->fields).valueColor.fields.a;
                        if (blend < 0.0) {
                          fVar19 = 0.0;
                        }
                        else {
                          fVar19 = blend;
                          if (1.0 < blend) {
                            fVar19 = 1.0;
                          }
                        }
                        fVar17 = ((pAVar13->fields).valueColor.fields.a - fVar17) * fVar19 + fVar17;
                        fVar16 = ((pAVar13->fields).valueColor.fields.b - fVar16) * fVar19 + fVar16;
                        fVar15 = ((pAVar13->fields).valueColor.fields.g - fVar15) * fVar19 + fVar15;
                        fVar18 = ((pAVar13->fields).valueColor.fields.r - fVar18) * fVar19 + fVar18;
                        auVar8._4_4_ = fVar15;
                        auVar8._0_4_ = fVar18;
                        auVar8._8_4_ = fVar16;
                        auVar8._12_4_ = fVar17;
                        *(undefined (*) [16])((longlong)&__this_04[1].klass + 4) = auVar8;
                      }
                      IStack_140.klass._4_4_ = fVar15;
                      IStack_140.klass._0_4_ = fVar18;
                      IStack_140.monitor._0_4_ = fVar16;
                      IStack_140.monitor._4_4_ = fVar17;
                    }
                  }
                }
              }
LAB_1806fa484:
              if (__this_03 == (AmplifyColor_VolumeEffectComponent_o *)0x0) goto LAB_1806fa5b9;
              pSVar4 = (__this_03->fields).fields;
              if (pSVar4 == (System_Collections_Generic_List_VolumeEffectField__o *)0x0)
              goto LAB_1806fa5b3;
              FUN_180001f30(pSVar4,__this_04);
              __this_01 = pAStack_e0;
              __this_02 = pAStack_d8;
            }
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)&SStack_f8,
                            Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_Dispose__
                           );
        if (pAVar11 == (AmplifyColor_VolumeEffect_o *)0x0) goto LAB_1806fa5d3;
        pSVar5 = (pAVar11->fields).components;
        if (pSVar5 == (System_Collections_Generic_List_VolumeEffectComponent__o *)0x0)
        goto LAB_1806fa5ce;
        FUN_180001f30(pSVar5,__this_03);
      }
      goto LAB_1806fa5d8;
    }
  }
  FUN_1802b5710();
LAB_1806fa5b3:
  FUN_1802b5710();
LAB_1806fa5b9:
  FUN_1802b5710();
LAB_1806fa5be:
  FUN_1802b5710();
LAB_1806fa5c3:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1806fa5ce:
  FUN_1802b5710();
LAB_1806fa5d3:
  FUN_1802b5710();
LAB_1806fa5d8:
  FUN_1802b5710();
LAB_1806fa5dd:
  FUN_1802b5710();
LAB_1806fa5e2:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar6 = (code *)swi(3);
  pAVar11 = (AmplifyColor_VolumeEffect_o *)(*pcVar6)();
  return pAVar11;
}

/* ==================== AmplifyColor.VolumeEffect :: public VolumeEffectComponent AddComponent(Component c, VolumeEffectComponentFlags compFlags) { } | RVA 0x6F9C60 | VA 0x1806F9C60 | Ghidra 函数: AmplifyColor.VolumeEffect$$AddComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColor_VolumeEffectComponent_o *
AmplifyColor_VolumeEffect__AddComponent
          (AmplifyColor_VolumeEffect_o *__this,UnityEngine_Component_o *c,
          AmplifyColor_VolumeEffectComponentFlags_o *compFlags,MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponent__o *pSVar1;
  code *pcVar2;
  System_Type_o *pSVar3;
  System_String_o *pSVar4;
  AmplifyColor_VolumeEffectComponent_o *pAVar5;
  
  if (DAT_183443436 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponent>_Add__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectComponent_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443436 = '\x01';
  }
  if (c != (UnityEngine_Component_o *)0x0) {
    pSVar3 = System_Object__GetType((Il2CppObject *)c,(MethodInfo *)0x0);
    if (compFlags == (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
      if ((pSVar3 == (System_Type_o *)0x0) ||
         (pSVar4 = (System_String_o *)
                   (*(pSVar3->klass->vtable)._3_ToString.methodPtr)
                             (pSVar3,(pSVar3->klass->vtable)._3_ToString.method),
         pSVar4 == (System_String_o *)0x0)) {
        pSVar4 = StringLiteral_2694;
      }
      pAVar5 = (AmplifyColor_VolumeEffectComponent_o *)
               thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponent_TypeInfo);
      AmplifyColor_VolumeEffectComponent___ctor(pAVar5,pSVar4,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).components;
      if (pSVar1 != (System_Collections_Generic_List_VolumeEffectComponent__o *)0x0) {
        FUN_180001f30(pSVar1,pAVar5,
                      Method_System_Collections_Generic_List<VolumeEffectComponent>_Add__);
        return pAVar5;
      }
    }
    else {
      if ((pSVar3 == (System_Type_o *)0x0) ||
         (pSVar4 = (System_String_o *)
                   (*(pSVar3->klass->vtable)._3_ToString.methodPtr)
                             (pSVar3,(pSVar3->klass->vtable)._3_ToString.method),
         pSVar4 == (System_String_o *)0x0)) {
        pSVar4 = StringLiteral_2694;
      }
      if (__this != (AmplifyColor_VolumeEffect_o *)0x0) {
        pAVar5 = AmplifyColor_VolumeEffect__FindEffectComponent(__this,pSVar4,(MethodInfo *)0x0);
        if (pAVar5 == (AmplifyColor_VolumeEffectComponent_o *)0x0) {
          pAVar5 = (AmplifyColor_VolumeEffectComponent_o *)
                   thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponent_TypeInfo);
          AmplifyColor_VolumeEffectComponent___ctor(pAVar5,c,compFlags,(MethodInfo *)0x0);
          pSVar1 = (__this->fields).components;
          if (pSVar1 == (System_Collections_Generic_List_VolumeEffectComponent__o *)0x0)
          goto LAB_1806f9de3;
          FUN_180001f30(pSVar1,pAVar5,
                        Method_System_Collections_Generic_List<VolumeEffectComponent>_Add__);
        }
        else {
          AmplifyColor_VolumeEffectComponent__UpdateComponent(pAVar5,c,compFlags,(MethodInfo *)0x0);
        }
        return pAVar5;
      }
    }
  }
LAB_1806f9de3:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pAVar5 = (AmplifyColor_VolumeEffectComponent_o *)(*pcVar2)();
  return pAVar5;
}

/* ==================== AmplifyColor.VolumeEffect :: public void RemoveEffectComponent(VolumeEffectComponent comp) { } | RVA 0x6FB090 | VA 0x1806FB090 | Ghidra 函数: AmplifyColor.VolumeEffect$$RemoveEffectComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffect__RemoveEffectComponent
               (AmplifyColor_VolumeEffect_o *__this,AmplifyColor_VolumeEffectComponent_o *comp,
               MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponent__o *__this_00;
  code *pcVar1;
  
  if (DAT_183443437 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponent>_Remove__);
    DAT_183443437 = '\x01';
  }
  __this_00 = (__this->fields).components;
  if (__this_00 != (System_Collections_Generic_List_VolumeEffectComponent__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)comp,
               (MethodInfo_13D6E10 *)
               Method_System_Collections_Generic_List<VolumeEffectComponent>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AmplifyColor.VolumeEffect :: public void UpdateVolume() { } | RVA 0x6FB670 | VA 0x1806FB670 | Ghidra 函数: AmplifyColor.VolumeEffect$$UpdateVolume ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffect__UpdateVolume(AmplifyColor_VolumeEffect_o *__this,MethodInfo *method)

{
  AmplifyColorEffect_o *pAVar1;
  AmplifyColor_VolumeEffectFlags_o *pAVar2;
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *__this_00;
  code *pcVar3;
  AmplifyColor_VolumeEffectComponentFlags_o *compFlags;
  bool bVar4;
  UnityEngine_Object_o *x;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  AmplifyColor_VolumeEffectComponentFlags_o *pAStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  AmplifyColor_VolumeEffectComponentFlags_o *pAStack_18;
  
  if (DAT_183443438 == '\0') {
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
    DAT_183443438 = '\x01';
  }
  pAVar1 = (__this->fields).gameObject;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pAVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    pAVar1 = (__this->fields).gameObject;
    if (((pAVar1 == (AmplifyColorEffect_o *)0x0) ||
        (pAVar2 = (pAVar1->fields).EffectFlags, pAVar2 == (AmplifyColor_VolumeEffectFlags_o *)0x0))
       || (__this_00 = (pAVar2->fields).components,
          __this_00 == (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0)) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pAStack_18 = pAStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_MoveNext__
                        );
      compFlags = pAStack_18;
      if (!bVar4) break;
      if (pAStack_18 == (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) goto LAB_1806fb839;
      if ((pAStack_18->fields).blendFlag != false) {
        pAVar1 = (__this->fields).gameObject;
        if (pAVar1 == (AmplifyColorEffect_o *)0x0) {
          FUN_1802b5710();
LAB_1806fb839:
          FUN_1802b5710();
          FUN_1802b1490();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        x = (UnityEngine_Object_o *)
            UnityEngine_Component__GetComponent
                      ((UnityEngine_Component_o *)pAVar1,(pAStack_18->fields).componentName,
                       (MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          AmplifyColor_VolumeEffect__AddComponent
                    (__this,(UnityEngine_Component_o *)x,compFlags,(MethodInfo *)0x0);
        }
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_Dispose__
                       );
  }
  return;
}

/* ==================== AmplifyColor.VolumeEffect :: public void SetValues(AmplifyColorEffect targetColor) { } | RVA 0x6FB0F0 | VA 0x1806FB0F0 | Ghidra 函数: AmplifyColor.VolumeEffect$$SetValues ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffect__SetValues
               (AmplifyColor_VolumeEffect_o *__this,AmplifyColorEffect_o *targetColor,
               MethodInfo *method)

{
  AmplifyColor_VolumeEffectFlags_o *pAVar1;
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Object_o *x;
  AmplifyColor_VolumeEffectComponent_o *__this_03;
  System_Type_o *__this_04;
  Il2CppObject *objA;
  AmplifyColor_VolumeEffectField_o *pAVar4;
  longlong *plVar5;
  System_String_o *a;
  Il2CppObject *pIVar6;
  UnityEngine_Vector3_c *pUVar7;
  undefined8 *puVar8;
  undefined8 uStackX_10;
  UnityEngine_GameObject_o *pUStackX_20;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  Il2CppObject *pIStack_b8;
  undefined8 uStack_b0;
  Il2CppObject *pIStack_a8;
  undefined8 uStack_a0;
  Il2CppObject *pIStack_98;
  undefined auStack_90 [8];
  float fStack_88;
  float fStack_84;
  Il2CppObject *pIStack_80;
  undefined8 uStack_78;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  Il2CppObject *pIStack_58;
  
  if (DAT_183443439 == '\0') {
    FUN_1802b54c0(&UnityEngine_Color_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_GetEnumerator__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_GetEnumerator__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector4_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6350);
    FUN_1802b54c0(&StringLiteral_6357);
    FUN_1802b54c0(&StringLiteral_14092);
    FUN_1802b54c0(&StringLiteral_6343);
    FUN_1802b54c0(&StringLiteral_6266);
    FUN_1802b54c0(&StringLiteral_13497);
    DAT_183443439 = '\x01';
  }
  _auStack_90 = (Il2CppObject)ZEXT816(0);
  pIStack_80 = (Il2CppObject *)0x0;
  if (targetColor != (AmplifyColorEffect_o *)0x0) {
    pAVar1 = (targetColor->fields).EffectFlags;
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)targetColor,(MethodInfo *)0x0);
    pUStackX_20 = __this_02;
    if ((pAVar1 != (AmplifyColor_VolumeEffectFlags_o *)0x0) &&
       (__this_00 = (pAVar1->fields).components,
       __this_00 != (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0)) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_c8,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_GetEnumerator__)
      ;
      fStack_68 = fStack_c8;
      fStack_64 = fStack_c4;
      fStack_60 = fStack_c0;
      fStack_5c = fStack_bc;
      pIStack_58 = pIStack_b8;
      uStack_b0 = 0;
      pIStack_a8 = (Il2CppObject *)&fStack_68;
LAB_1806fb2a0:
      do {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_68,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_MoveNext__
                          );
        pIVar6 = pIStack_58;
        if (!bVar3) {
          Mathk__Log__ICF1633(pIStack_a8,
                              Method_System_Collections_Generic_List_Enumerator<VolumeEffectComponentFlags>_Dispose__
                             );
          return;
        }
        if (pIStack_58 == (Il2CppObject *)0x0) goto LAB_1806fb655;
      } while (*(char *)&pIStack_58[2].klass == '\0');
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        x = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponent
                      (__this_02,(System_String_o *)pIStack_58[1].klass,(MethodInfo *)0x0);
        __this_03 = AmplifyColor_VolumeEffect__FindEffectComponent
                              (__this,(System_String_o *)pIVar6[1].klass,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if ((bVar3) || (__this_03 == (AmplifyColor_VolumeEffectComponent_o *)0x0))
        goto LAB_1806fb2a0;
        __this_01 = (System_Collections_Generic_List_object__o *)pIVar6[1].monitor;
        if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_c8,__this_01,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_GetEnumerator__)
          ;
          auStack_90._4_4_ = fStack_c4;
          auStack_90._0_4_ = fStack_c8;
          fStack_88 = fStack_c0;
          fStack_84 = fStack_bc;
          pIStack_80 = pIStack_b8;
          uStack_a0 = 0;
          pIStack_98 = (Il2CppObject *)auStack_90;
LAB_1806fb380:
          bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_90,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_MoveNext__
                            );
          pIVar6 = pIStack_80;
          if (bVar3) {
            if (pIStack_80 != (Il2CppObject *)0x0) goto code_r0x0001806fb3a7;
            goto LAB_1806fb640;
          }
          Mathk__Log__ICF1633((Il2CppObject *)auStack_90,
                              Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_Dispose__
                             );
          goto LAB_1806fb2a0;
        }
LAB_1806fb64b:
        FUN_1802b5710();
      }
      FUN_1802b5710();
LAB_1806fb655:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
code_r0x0001806fb3a7:
  if (*(char *)&pIStack_80[2].klass != '\0') {
    if (x != (UnityEngine_Object_o *)0x0) {
      __this_04 = System_Object__GetType((Il2CppObject *)x,(MethodInfo *)0x0);
      if (__this_04 != (System_Type_o *)0x0) {
        objA = (Il2CppObject *)
               System_Type__GetField(__this_04,(System_String_o *)pIVar6[1].klass,(MethodInfo *)0x0)
        ;
        pAVar4 = AmplifyColor_VolumeEffectComponent__FindEffectField
                           (__this_03,(System_String_o *)pIVar6[1].klass,(MethodInfo *)0x0);
        bVar3 = System_Object__Equals__ICF7(objA,(Il2CppObject *)0x0,(MethodInfo *)0x0);
        if ((bVar3) || (pAVar4 == (AmplifyColor_VolumeEffectField_o *)0x0)) goto LAB_1806fb380;
        if (objA != (Il2CppObject *)0x0) {
          plVar5 = (longlong *)
                   (*objA->klass->vtable[0x11].methodPtr)(objA,objA->klass->vtable[0x11].method);
          if (plVar5 != (longlong *)0x0) {
            a = (System_String_o *)
                (**(code **)(*plVar5 + 0x2d8))(plVar5,*(undefined8 *)(*plVar5 + 0x2e0));
            bVar3 = System_String__Equals__ICF2(a,StringLiteral_14092,(MethodInfo *)0x0);
            if (bVar3) {
              uStackX_10._0_4_ = (pAVar4->fields).valueSingle;
              puVar8 = &uStackX_10;
              pUVar7 = _DAT_1834580f8;
            }
            else {
              bVar3 = System_String__Equals__ICF2(a,StringLiteral_13497,(MethodInfo *)0x0);
              if (bVar3) {
                uStackX_10._0_1_ = (pAVar4->fields).valueBoolean;
                puVar8 = &uStackX_10;
                pUVar7 = _DAT_1834580a8;
              }
              else {
                bVar3 = System_String__Equals__ICF2(a,StringLiteral_6343,(MethodInfo *)0x0);
                if (bVar3) {
                  uStackX_10 = (pAVar4->fields).valueVector2.fields;
                  puVar8 = &uStackX_10;
                  pUVar7 = (UnityEngine_Vector3_c *)UnityEngine_Vector2_TypeInfo;
                }
                else {
                  bVar3 = System_String__Equals__ICF2(a,StringLiteral_6350,(MethodInfo *)0x0);
                  if (bVar3) {
                    uStack_78._0_4_ = (pAVar4->fields).valueVector3.fields.x;
                    uStack_78._4_4_ = (pAVar4->fields).valueVector3.fields.y;
                    fStack_70 = (pAVar4->fields).valueVector3.fields.z;
                    puVar8 = &uStack_78;
                    pUVar7 = UnityEngine_Vector3_TypeInfo;
                  }
                  else {
                    bVar3 = System_String__Equals__ICF2(a,StringLiteral_6357,(MethodInfo *)0x0);
                    if (bVar3) {
                      fStack_c8 = (pAVar4->fields).valueVector4.fields.x;
                      fStack_c4 = (pAVar4->fields).valueVector4.fields.y;
                      fStack_c0 = (pAVar4->fields).valueVector4.fields.z;
                      fStack_bc = (pAVar4->fields).valueVector4.fields.w;
                      puVar8 = (undefined8 *)&fStack_c8;
                      pUVar7 = (UnityEngine_Vector3_c *)UnityEngine_Vector4_TypeInfo;
                    }
                    else {
                      bVar3 = System_String__Equals__ICF2(a,StringLiteral_6266,(MethodInfo *)0x0);
                      if (!bVar3) goto LAB_1806fb380;
                      fStack_c8 = (pAVar4->fields).valueColor.fields.r;
                      fStack_c4 = (pAVar4->fields).valueColor.fields.g;
                      fStack_c0 = (pAVar4->fields).valueColor.fields.b;
                      fStack_bc = (pAVar4->fields).valueColor.fields.a;
                      puVar8 = (undefined8 *)&fStack_c8;
                      pUVar7 = (UnityEngine_Vector3_c *)UnityEngine_Color_TypeInfo;
                    }
                  }
                }
              }
            }
            pIVar6 = (Il2CppObject *)il2cpp_value_box(pUVar7,puVar8);
            System_Reflection_FieldInfo__SetValue
                      ((System_Reflection_FieldInfo_o *)objA,(Il2CppObject *)x,pIVar6,
                       (MethodInfo *)0x0);
            goto LAB_1806fb380;
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
LAB_1806fb640:
    FUN_1802b5710();
    FUN_1802b1490();
    goto LAB_1806fb64b;
  }
  goto LAB_1806fb380;
}

/* ==================== AmplifyColor.VolumeEffect :: public void BlendValues(AmplifyColorEffect targetColor, VolumeEffect other, float blendAmount) { } | RVA 0x6FA5F0 | VA 0x1806FA5F0 | Ghidra 函数: AmplifyColor.VolumeEffect$$BlendValues ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffect__BlendValues
               (AmplifyColor_VolumeEffect_o *__this,AmplifyColorEffect_o *targetColor,
               AmplifyColor_VolumeEffect_o *other,float blendAmount,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  AmplifyColor_VolumeEffectFlags_o *pAVar3;
  System_Collections_Generic_List_VolumeEffectComponentFlags__o *__this_00;
  System_Collections_Generic_List_long__o *__this_01;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_02;
  int64_t iVar6;
  UnityEngine_Object_o *x;
  AmplifyColor_VolumeEffectComponent_o *__this_03;
  AmplifyColor_VolumeEffectComponent_o *__this_04;
  int64_t iVar7;
  System_Type_o *__this_05;
  Il2CppObject *objA;
  AmplifyColor_VolumeEffectField_o *pAVar8;
  AmplifyColor_VolumeEffectField_o *pAVar9;
  longlong *plVar10;
  System_String_o *a;
  Il2CppObject *value;
  UnityEngine_Vector3_c *pUVar11;
  undefined8 *puVar12;
  int index;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uStackX_10;
  AmplifyColor_VolumeEffect_o *pAStackX_18;
  int iStack_d8;
  float fStack_b8;
  float fStack_b4;
  float fStack_a8;
  float fStack_a4;
  undefined8 uStack_98;
  float fStack_90;
  undefined auStack_88 [16];
  
  pAStackX_18 = other;
  if (DAT_18344343a == '\0') {
    FUN_1802b54c0(&UnityEngine_Color_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector4_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6350);
    FUN_1802b54c0(&StringLiteral_6357);
    FUN_1802b54c0(&StringLiteral_14092);
    FUN_1802b54c0(&StringLiteral_6343);
    FUN_1802b54c0(&StringLiteral_6266);
    FUN_1802b54c0(&StringLiteral_13497);
    DAT_18344343a = '\x01';
  }
  if (targetColor != (AmplifyColorEffect_o *)0x0) {
    pAVar3 = (targetColor->fields).EffectFlags;
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)targetColor,(MethodInfo *)0x0);
    iStack_d8 = 0;
    if (pAVar3 != (AmplifyColor_VolumeEffectFlags_o *)0x0) {
      while (__this_00 = (pAVar3->fields).components,
            __this_00 != (System_Collections_Generic_List_VolumeEffectComponentFlags__o *)0x0) {
        if ((__this_00->fields)._size <= iStack_d8) {
          return;
        }
        iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,iStack_d8,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<VolumeEffectComponentFlags>_get_Item__
                          );
        if (iVar6 == 0) break;
        if (*(char *)(iVar6 + 0x20) != '\0') {
          if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
          x = (UnityEngine_Object_o *)
              UnityEngine_GameObject__GetComponent
                        (__this_02,*(System_String_o **)(iVar6 + 0x10),(MethodInfo *)0x0);
          __this_03 = AmplifyColor_VolumeEffect__FindEffectComponent
                                (__this,*(System_String_o **)(iVar6 + 0x10),(MethodInfo *)0x0);
          if (other == (AmplifyColor_VolumeEffect_o *)0x0) break;
          __this_04 = AmplifyColor_VolumeEffect__FindEffectComponent
                                (other,*(System_String_o **)(iVar6 + 0x10),(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (((!bVar5) && (__this_03 != (AmplifyColor_VolumeEffectComponent_o *)0x0)) &&
             (__this_04 != (AmplifyColor_VolumeEffectComponent_o *)0x0)) {
            index = 0;
            while( true ) {
              __this_01 = *(System_Collections_Generic_List_long__o **)(iVar6 + 0x18);
              if (__this_01 == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1806fac9c;
              other = pAStackX_18;
              if ((__this_01->fields)._size <= index) break;
              iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                (__this_01,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_get_Item__
                                );
              if (iVar7 == 0) goto LAB_1806fac9c;
              if (*(char *)(iVar7 + 0x20) != '\0') {
                if ((x == (UnityEngine_Object_o *)0x0) ||
                   (__this_05 = System_Object__GetType((Il2CppObject *)x,(MethodInfo *)0x0),
                   __this_05 == (System_Type_o *)0x0)) goto LAB_1806fac9c;
                objA = (Il2CppObject *)
                       System_Type__GetField
                                 (__this_05,*(System_String_o **)(iVar7 + 0x10),(MethodInfo *)0x0);
                pAVar8 = AmplifyColor_VolumeEffectComponent__FindEffectField
                                   (__this_03,*(System_String_o **)(iVar7 + 0x10),(MethodInfo *)0x0)
                ;
                pAVar9 = AmplifyColor_VolumeEffectComponent__FindEffectField
                                   (__this_04,*(System_String_o **)(iVar7 + 0x10),(MethodInfo *)0x0)
                ;
                bVar5 = System_Object__Equals__ICF7(objA,(Il2CppObject *)0x0,(MethodInfo *)0x0);
                if ((!bVar5) &&
                   ((pAVar8 != (AmplifyColor_VolumeEffectField_o *)0x0 &&
                    (pAVar9 != (AmplifyColor_VolumeEffectField_o *)0x0)))) {
                  if ((objA == (Il2CppObject *)0x0) ||
                     (plVar10 = (longlong *)
                                (*objA->klass->vtable[0x11].methodPtr)
                                          (objA,objA->klass->vtable[0x11].method),
                     plVar10 == (longlong *)0x0)) goto LAB_1806fac9c;
                  a = (System_String_o *)
                      (**(code **)(*plVar10 + 0x2d8))(plVar10,*(undefined8 *)(*plVar10 + 0x2e0));
                  bVar5 = System_String__Equals__ICF2(a,StringLiteral_14092,(MethodInfo *)0x0);
                  if (bVar5) {
                    fVar14 = (pAVar8->fields).valueSingle;
                    if (blendAmount < 0.0) {
                      fVar13 = 0.0;
                    }
                    else {
                      fVar13 = blendAmount;
                      if (1.0 < blendAmount) {
                        fVar13 = 1.0;
                      }
                    }
                    puVar12 = &uStackX_10;
                    uStackX_10._0_4_ = ((pAVar9->fields).valueSingle - fVar14) * fVar13 + fVar14;
                    pUVar11 = _DAT_1834580f8;
                  }
                  else {
                    bVar5 = System_String__Equals__ICF2(a,StringLiteral_13497,(MethodInfo *)0x0);
                    if (bVar5) {
                      puVar12 = &uStackX_10;
                      uStackX_10._0_1_ = (pAVar9->fields).valueBoolean;
                      pUVar11 = _DAT_1834580a8;
                    }
                    else {
                      bVar5 = System_String__Equals__ICF2(a,StringLiteral_6343,(MethodInfo *)0x0);
                      if (bVar5) {
                        uStackX_10 = (UnityEngine_Vector2_Fields)
                                     UnityEngine_Vector2__Lerp
                                               ((UnityEngine_Vector2_o)
                                                (pAVar8->fields).valueVector2.fields,
                                                (UnityEngine_Vector2_o)
                                                (pAVar9->fields).valueVector2.fields,blendAmount,
                                                (MethodInfo *)0x0);
                        puVar12 = &uStackX_10;
                        pUVar11 = (UnityEngine_Vector3_c *)UnityEngine_Vector2_TypeInfo;
                      }
                      else {
                        bVar5 = System_String__Equals__ICF2(a,StringLiteral_6350,(MethodInfo *)0x0);
                        if (bVar5) {
                          uVar1._0_4_ = (pAVar9->fields).valueVector3.fields.x;
                          uVar1._4_4_ = (pAVar9->fields).valueVector3.fields.y;
                          uVar2._0_4_ = (pAVar8->fields).valueVector3.fields.x;
                          uVar2._4_4_ = (pAVar8->fields).valueVector3.fields.y;
                          if (blendAmount < 0.0) {
                            fVar14 = 0.0;
                          }
                          else {
                            fVar14 = blendAmount;
                            if (1.0 < blendAmount) {
                              fVar14 = 1.0;
                            }
                          }
                          fStack_b8 = (float)uVar1;
                          fStack_a8 = (float)uVar2;
                          fStack_b4 = (float)((ulonglong)uVar1 >> 0x20);
                          fStack_a4 = (float)((ulonglong)uVar2 >> 0x20);
                          fStack_90 = ((pAVar9->fields).valueVector3.fields.z -
                                      (pAVar8->fields).valueVector3.fields.z) * fVar14 +
                                      (pAVar8->fields).valueVector3.fields.z;
                          puVar12 = &uStack_98;
                          uStack_98 = CONCAT44((fStack_b4 - fStack_a4) * fVar14 + fStack_a4,
                                               (fStack_b8 - fStack_a8) * fVar14 + fStack_a8);
                          pUVar11 = UnityEngine_Vector3_TypeInfo;
                        }
                        else {
                          bVar5 = System_String__Equals__ICF2
                                            (a,StringLiteral_6357,(MethodInfo *)0x0);
                          fVar14 = blendAmount;
                          if (bVar5) {
                            fVar13 = (pAVar8->fields).valueVector4.fields.x;
                            fVar19 = (pAVar8->fields).valueVector4.fields.y;
                            fVar20 = (pAVar8->fields).valueVector4.fields.z;
                            fVar21 = (pAVar8->fields).valueVector4.fields.w;
                            fVar15 = (pAVar9->fields).valueVector4.fields.x;
                            fVar16 = (pAVar9->fields).valueVector4.fields.y;
                            fVar17 = (pAVar9->fields).valueVector4.fields.z;
                            fVar18 = (pAVar9->fields).valueVector4.fields.w;
                            pUVar11 = (UnityEngine_Vector3_c *)UnityEngine_Vector4_TypeInfo;
                            if (blendAmount < 0.0) {
                              fVar14 = 0.0;
                            }
                            else if (1.0 < blendAmount) {
                              fVar14 = 1.0;
                            }
                          }
                          else {
                            bVar5 = System_String__Equals__ICF2
                                              (a,StringLiteral_6266,(MethodInfo *)0x0);
                            if (!bVar5) goto LAB_1806fac12;
                            fVar13 = (pAVar8->fields).valueColor.fields.r;
                            fVar19 = (pAVar8->fields).valueColor.fields.g;
                            fVar20 = (pAVar8->fields).valueColor.fields.b;
                            fVar21 = (pAVar8->fields).valueColor.fields.a;
                            fVar15 = (pAVar9->fields).valueColor.fields.r;
                            fVar16 = (pAVar9->fields).valueColor.fields.g;
                            fVar17 = (pAVar9->fields).valueColor.fields.b;
                            fVar18 = (pAVar9->fields).valueColor.fields.a;
                            if (blendAmount < 0.0) {
                              pUVar11 = (UnityEngine_Vector3_c *)UnityEngine_Color_TypeInfo;
                              fVar14 = 0.0;
                            }
                            else {
                              pUVar11 = (UnityEngine_Vector3_c *)UnityEngine_Color_TypeInfo;
                              if (1.0 < blendAmount) {
                                pUVar11 = (UnityEngine_Vector3_c *)UnityEngine_Color_TypeInfo;
                                fVar14 = 1.0;
                              }
                            }
                          }
                          puVar12 = (undefined8 *)auStack_88;
                          auStack_88._4_4_ = (fVar16 - fVar19) * fVar14 + fVar19;
                          auStack_88._0_4_ = (fVar15 - fVar13) * fVar14 + fVar13;
                          auStack_88._8_4_ = (fVar17 - fVar20) * fVar14 + fVar20;
                          auStack_88._12_4_ = (fVar18 - fVar21) * fVar14 + fVar21;
                        }
                      }
                    }
                  }
                  value = (Il2CppObject *)il2cpp_value_box(pUVar11,puVar12);
                  System_Reflection_FieldInfo__SetValue
                            ((System_Reflection_FieldInfo_o *)objA,(Il2CppObject *)x,value,
                             (MethodInfo *)0x0);
                }
              }
LAB_1806fac12:
              index = index + 1;
            }
          }
        }
        iStack_d8 = iStack_d8 + 1;
      }
    }
  }
LAB_1806fac9c:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AmplifyColor.VolumeEffect :: public VolumeEffectComponent FindEffectComponent(string compName) { } | RVA 0x6FACB0 | VA 0x1806FACB0 | Ghidra 函数: AmplifyColor.VolumeEffect$$FindEffectComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmplifyColor_VolumeEffectComponent_o *
AmplifyColor_VolumeEffect__FindEffectComponent
          (AmplifyColor_VolumeEffect_o *__this,System_String_o *compName,MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponent__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  AmplifyColor_VolumeEffectComponent_o *pAVar5;
  int index;
  
  if (DAT_18344343b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponent>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectComponent>_get_Item__);
    DAT_18344343b = '\x01';
  }
  pSVar1 = (__this->fields).components;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_VolumeEffectComponent__o *)0x0) {
LAB_1806fad77:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pAVar5 = (AmplifyColor_VolumeEffectComponent_o *)(*pcVar2)();
      return pAVar5;
    }
    if ((pSVar1->fields)._size <= index) {
      return (AmplifyColor_VolumeEffectComponent_o *)0x0;
    }
    pSVar1 = (__this->fields).components;
    if ((pSVar1 == (System_Collections_Generic_List_VolumeEffectComponent__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<VolumeEffectComponent>_get_Item__)
       , iVar4 == 0)) goto LAB_1806fad77;
    bVar3 = System_String__Equals__ICF2
                      (*(System_String_o **)(iVar4 + 0x10),compName,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).components;
    if (bVar3) {
      if (pSVar1 != (System_Collections_Generic_List_VolumeEffectComponent__o *)0x0) {
        pAVar5 = (AmplifyColor_VolumeEffectComponent_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar1,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<VolumeEffectComponent>_get_Item__
                           );
        return pAVar5;
      }
      goto LAB_1806fad77;
    }
    index = index + 1;
  } while( true );
}

/* ==================== AmplifyColor.VolumeEffect :: public static Component[] ListAcceptableComponents(AmplifyColorEffect go) { } | RVA 0x6FAEB0 | VA 0x1806FAEB0 | Ghidra 函数: AmplifyColor.VolumeEffect$$ListAcceptableComponents ==================== */
/* WARNING: Removing unreachable block (ram,0x0001802f0852) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Component_array *
AmplifyColor_VolumeEffect__ListAcceptableComponents(AmplifyColorEffect_o *go,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  Il2CppClass *pIVar3;
  Il2CppType *handle;
  bool bVar4;
  System_Type_o *type;
  UnityEngine_Component_array *pUVar5;
  System_Func_Component__bool__o *predicate;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  
  if (DAT_18344343c == '\0') {
    FUN_1802b54c0(&UnityEngine_Component___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Component_var);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<Component>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<Component>__);
    FUN_1802b54c0(&System_Func<Component,_bool>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_AmplifyColor_VolumeEffect_<>c_<ListAcceptableComponents>b__10_0__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffect_<>c_TypeInfo);
    DAT_18344343c = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)go,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  handle = UnityEngine_Component_var;
  pIVar3 = UnityEngine_Component___TypeInfo;
  if (!bVar4) {
    if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    if (go != (AmplifyColorEffect_o *)0x0) {
      pUVar5 = UnityEngine_Component__GetComponents
                         ((UnityEngine_Component_o *)go,type,(MethodInfo *)0x0);
      if (*(int *)&(AmplifyColor_VolumeEffect_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyColor_VolumeEffect_<>c_TypeInfo);
      }
      predicate = AmplifyColor_VolumeEffect_<>c_TypeInfo->static_fields->__9__10_0;
      if (predicate == (System_Func_Component__bool__o *)0x0) {
        if (*(int *)&(AmplifyColor_VolumeEffect_<>c_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AmplifyColor_VolumeEffect_<>c_TypeInfo);
        }
        predicate = (System_Func_Component__bool__o *)
                    thunk_FUN_1802f0450(System_Func<Component,_bool>_TypeInfo);
        System_Func<object,_bool>___ctor__ICF2();
        AmplifyColor_VolumeEffect_<>c_TypeInfo->static_fields->__9__10_0 = predicate;
        thunk_FUN_180331db0(&AmplifyColor_VolumeEffect_<>c_TypeInfo->static_fields->__9__10_0,
                            predicate);
      }
      source = System_Linq_Enumerable__Where<object>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)pUVar5,
                          (System_Func_TSource__bool__o *)predicate,
                          (MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<Component>__);
      pUVar5 = (UnityEngine_Component_array *)
               System_Linq_Enumerable__ToArray<object>
                         (source,(MethodInfo_8F4210 *)
                                 Method_System_Linq_Enumerable_ToArray<Component>__);
      return pUVar5;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar5 = (UnityEngine_Component_array *)(*pcVar2)();
    return pUVar5;
  }
  func_0x0001802fdb60();
  func_0x00018030de20(pIVar3);
  if (((pIVar3->_2).field_0x6d & 0x20) == 0) {
    pUVar5 = (UnityEngine_Component_array *)func_0x000180337140(0x20);
    (pUVar5->obj).klass = pIVar3;
    (pUVar5->obj).monitor = (void *)0x0;
    LOCK();
    _DAT_183459188 = _DAT_183459188 + 1;
    UNLOCK();
    pUVar5->bounds = (Il2CppArrayBounds *)0x0;
    FUN_1803771d0(&pUVar5->bounds,0,0x10);
  }
  else {
    pIVar1 = (pIVar3->_1).element_class;
    if (((int)(pIVar1->_1).byval_arg.bits < 0) && ((*(byte *)&(pIVar1->_1).gc_desc & 3) == 1)) {
      pUVar5 = (UnityEngine_Component_array *)func_0x000180334640(0x20,pIVar3);
    }
    else {
      if ((pIVar3->_1).gc_desc == (void *)0x0) {
        pUVar5 = (UnityEngine_Component_array *)func_0x000180337130(0x20);
        (pUVar5->obj).klass = pIVar3;
      }
      else {
        pUVar5 = (UnityEngine_Component_array *)func_0x0001803344d0(0x20,pIVar3);
      }
      LOCK();
      _DAT_183459188 = _DAT_183459188 + 1;
      UNLOCK();
    }
  }
  pUVar5->max_length = 0;
  if ((DAT_183458630 & 0x80) != 0) {
    func_0x0001802c8510(pUVar5,pIVar3);
  }
  return pUVar5;
}

/* ==================== AmplifyColor.VolumeEffect :: public string[] GetComponentNames() { } | RVA 0x6FAD80 | VA 0x1806FAD80 | Ghidra 函数: AmplifyColor.VolumeEffect$$GetComponentNames ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
AmplifyColor_VolumeEffect__GetComponentNames(AmplifyColor_VolumeEffect_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_VolumeEffectComponent__o *source;
  System_Func_VolumeEffectComponent__string__o *selector;
  System_Collections_Generic_IEnumerable_TResult__o *source_00;
  System_String_array *pSVar1;
  
  if (DAT_18344343d == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Select<VolumeEffectComponent,_string>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<string>__);
    FUN_1802b54c0(&System_Func<VolumeEffectComponent,_string>_TypeInfo);
    FUN_1802b54c0(&Method_AmplifyColor_VolumeEffect_<>c_<GetComponentNames>b__11_0__);
    FUN_1802b54c0(&AmplifyColor_VolumeEffect_<>c_TypeInfo);
    DAT_18344343d = '\x01';
  }
  source = (__this->fields).components;
  if (*(int *)&(AmplifyColor_VolumeEffect_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  selector = AmplifyColor_VolumeEffect_<>c_TypeInfo->static_fields->__9__11_0;
  if (selector == (System_Func_VolumeEffectComponent__string__o *)0x0) {
    if (*(int *)&(AmplifyColor_VolumeEffect_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    selector = (System_Func_VolumeEffectComponent__string__o *)
               thunk_FUN_1802f0450(System_Func<VolumeEffectComponent,_string>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    AmplifyColor_VolumeEffect_<>c_TypeInfo->static_fields->__9__11_0 = selector;
    thunk_FUN_180331db0(&AmplifyColor_VolumeEffect_<>c_TypeInfo->static_fields->__9__11_0,selector);
  }
  source_00 = System_Linq_Enumerable__Select<int,_int>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                         (System_Func_TSource__TResult__o *)selector,
                         (MethodInfo_8EEFE0 *)
                         Method_System_Linq_Enumerable_Select<VolumeEffectComponent,_string>__);
  pSVar1 = (System_String_array *)
           System_Linq_Enumerable__ToArray<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                      (MethodInfo_8F4210 *)Method_System_Linq_Enumerable_ToArray<string>__);
  return pSVar1;
}

/* ==================== VolumeEffect.<>c :: private static void .cctor() { } | RVA 0x6F63D0 | VA 0x1806F63D0 | Ghidra 函数: AmplifyColor.VolumeEffect.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffect_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_18344343e == '\0') {
    FUN_1802b54c0(&AmplifyColor_VolumeEffect_<>c_TypeInfo);
    DAT_18344343e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffect_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  AmplifyColor_VolumeEffect_<>c_TypeInfo->static_fields->__9 =
       (AmplifyColor_VolumeEffect___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)AmplifyColor_VolumeEffect_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== VolumeEffect.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== VolumeEffect.<>c :: internal bool <ListAcceptableComponents>b__10_0(Component comp) { } | RVA 0x6F5EC0 | VA 0x1806F5EC0 | Ghidra 函数: AmplifyColor.VolumeEffect.<>c$$<ListAcceptableComponents>b__10_0 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColor_VolumeEffect_<>c__<ListAcceptableComponents>b__10_0
               (AmplifyColor_VolumeEffect___c_o *__this,UnityEngine_Component_o *comp,
               MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  undefined uVar3;
  System_Type_o *pSVar4;
  System_String_o *__this_00;
  System_Type_o *obj;
  
  if (DAT_18344343f == '\0') {
    FUN_1802b54c0(&AmplifyColorEffect_var);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6217);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344343f = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)comp,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if ((comp != (UnityEngine_Component_o *)0x0) &&
       (((pSVar4 = System_Object__GetType((Il2CppObject *)comp,(MethodInfo *)0x0),
         pSVar4 != (System_Type_o *)0x0 &&
         (__this_00 = (System_String_o *)
                      (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                                (pSVar4,(pSVar4->klass->vtable)._3_ToString.method),
         __this_00 != (System_String_o *)0x0)) ||
        (__this_00 = StringLiteral_2694, StringLiteral_2694 != (System_String_o *)0x0)))) {
      bVar2 = System_String__StartsWith(__this_00,StringLiteral_6217,(MethodInfo *)0x0);
      if (bVar2) {
        return false;
      }
      pSVar4 = System_Object__GetType((Il2CppObject *)comp,(MethodInfo *)0x0);
      handle = AmplifyColorEffect_var;
      if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      obj = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
      bVar2 = System_Object__Equals__ICF25
                        ((Il2CppObject *)pSVar4,(Il2CppObject *)obj,(MethodInfo *)0x0);
      return !bVar2;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  return false;
}

/* ==================== VolumeEffect.<>c :: internal string <GetComponentNames>b__11_0(VolumeEffectComponent r) { } | RVA 0x6F5E80 | VA 0x1806F5E80 | Ghidra 函数: XGamingRuntime.SDK.<>c$$<XGameSaveReadBlobData>b__32_0__ICF18 ==================== */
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
