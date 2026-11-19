/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DParticles :: private void Start() { } | RVA 0x662C90 | VA 0x180662C90 | Ghidra 函数: Slicer2D.Slicer2DParticles$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DParticles__Start(Slicer2D_Slicer2DParticles_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  Slicer2DEventHandling_Slice2DResultEvent_o *value;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834430b7 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Slicer2D>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    FUN_1802b54c0(&Method_Slicer2D_Slicer2DParticles_SliceEvent__);
    DAT_1834430b7 = '\x01';
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_Component__GetComponent<object>
                ((UnityEngine_Component_o *)__this,
                 (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Slicer2D>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    value = (Slicer2DEventHandling_Slice2DResultEvent_o *)
            thunk_FUN_1802f0450(Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    FastPool_ObjPoolEvent<object>___ctor__ICF22();
    if ((x == (UnityEngine_Object_o *)0x0) || (x[3].klass == (UnityEngine_Object_c *)0x0))
    goto LAB_180662d98;
    Slicer2DEventHandling__add_sliceResultEvent
              ((Slicer2DEventHandling_o *)x[3].klass,value,(MethodInfo *)0x0);
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00,(MethodInfo *)0x0);
    (__this->fields).posZ = (pUVar3->fields).z - 0.1;
    return;
  }
LAB_180662d98:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2DParticles :: private void SliceEvent(Slice2D slice) { } | RVA 0x6625E0 | VA 0x1806625E0 | Ghidra 函数: Slicer2D.Slicer2DParticles$$SliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DParticles__SliceEvent
               (Slicer2D_Slicer2DParticles_o *__this,Slice2D_o *slice,MethodInfo *method)

{
  char *pcVar1;
  char *pcVar2;
  System_Collections_Generic_List_List_Vector2D___o *__this_00;
  Il2CppClass *pIVar3;
  System_Collections_Generic_List_Particle2D__o *pSVar4;
  void *pvVar5;
  code *pcVar6;
  Il2CppObject *pIVar7;
  bool bVar8;
  int32_t iVar9;
  UnityEngine_Object_o *__this_01;
  Slicer2D_Slicer2DParticlesManager_o *pSVar10;
  System_Collections_Generic_List_Pair2D__o *__this_02;
  Slicer2D_Particle2D_o *pSVar11;
  UnityEngine_Vector2_o UVar12;
  undefined8 uVar13;
  float fVar14;
  float fStackX_20;
  float fStackX_24;
  undefined auStack_108 [8];
  undefined8 uStack_100;
  System_Collections_Generic_List_Vector2D__o *pSStack_f8;
  undefined auStack_f0 [8];
  int32_t iStack_e8;
  int32_t iStack_e4;
  Il2CppObject *pIStack_e0;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int32_t iStack_a0;
  int32_t iStack_9c;
  System_Collections_Generic_List_Vector2D__o *pSStack_98;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int32_t iStack_78;
  int32_t iStack_74;
  Il2CppObject *pIStack_70;
  
  if (DAT_1834430b8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Particle2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
    FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DParticlesManager_TypeInfo);
    DAT_1834430b8 = '\x01';
  }
  _auStack_f0 = (Il2CppObject)ZEXT816(0);
  pIStack_e0 = (Il2CppObject *)0x0;
  if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834430b9 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Slicer2DParticlesManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DParticlesManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10979);
    DAT_1834430b9 = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar10 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar8) {
    __this_01 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_01,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_Object_o *)0x0) goto LAB_180662c81;
    UnityEngine_Object__set_name(__this_01,StringLiteral_10979,(MethodInfo *)0x0);
    pSVar10 = (Slicer2D_Slicer2DParticlesManager_o *)
              UnityEngine_GameObject__AddComponent<object>
                        ((UnityEngine_GameObject_o *)__this_01,
                         (MethodInfo_900DA0 *)
                         Method_UnityEngine_GameObject_AddComponent<Slicer2DParticlesManager>__);
    if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->instance = pSVar10;
    thunk_FUN_180331db0(Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields,pSVar10);
  }
  if ((slice != (Slice2D_o *)0x0) &&
     (__this_00 = (slice->fields).slices,
     __this_00 != (System_Collections_Generic_List_List_Vector2D___o *)0x0)) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
    uStack_a8 = auStack_108._0_4_;
    uStack_a4 = auStack_108._4_4_;
    iStack_a0 = (int32_t)uStack_100;
    iStack_9c = uStack_100._4_4_;
    pSStack_98 = pSStack_f8;
    do {
      bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__
                        );
      if (!bVar8) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_a8,
                            Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__
                           );
        return;
      }
      __this_02 = Pair2D__GetList(pSStack_98,true,(MethodInfo *)0x0);
      if (__this_02 == (System_Collections_Generic_List_Pair2D__o *)0x0) {
LAB_180662c75:
        FUN_1802b5710();
        FUN_1802b1490();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_80,
                 (System_Collections_Generic_List_object__o *)__this_02,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
      auStack_f0._4_4_ = uStack_7c;
      auStack_f0._0_4_ = uStack_80;
      iStack_e8 = iStack_78;
      iStack_e4 = iStack_74;
      pIStack_e0 = pIStack_70;
      auStack_108 = (undefined  [8])0x0;
      uStack_100 = (Il2CppObject *)auStack_f0;
LAB_1806628f0:
      bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_f0,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
      pIVar7 = pIStack_e0;
      if (bVar8) {
        iVar9 = UnityEngine_Random__Range__ICF2(0,0x168,(MethodInfo *)0x0);
        if (pIVar7 != (Il2CppObject *)0x0) {
          pIVar3 = pIVar7[1].klass;
          if (pIVar3 != (Il2CppClass *)0x0) {
            pcVar1 = (pIVar3->_1).name;
            pcVar2 = (pIVar3->_1).namespaze;
            fVar14 = (__this->fields).posZ;
            if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UStack_d8.fields.y = (float)(double)pcVar2;
            UStack_d8.fields.x = (float)(double)pcVar1;
            UStack_d8.fields.z = fVar14;
            pSVar11 = Slicer2D_Particle2D__Create((float)iVar9,&UStack_d8,(MethodInfo *)0x0);
            if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
            }
            pSVar4 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesList;
            if (pSVar4 != (System_Collections_Generic_List_Particle2D__o *)0x0) {
              FUN_180001f30(pSVar4,pSVar11);
              iVar9 = UnityEngine_Random__Range__ICF2(0,0x168,(MethodInfo *)0x0);
              pvVar5 = pIVar7[1].monitor;
              if (pvVar5 != (void *)0x0) {
                UStack_c8.fields.x = (float)*(double *)((longlong)pvVar5 + 0x10);
                UStack_c8.fields.z = (__this->fields).posZ;
                UStack_c8.fields.y = (float)*(double *)((longlong)pvVar5 + 0x18);
                Slicer2D_Particle2D__Create((float)iVar9,&UStack_c8,(MethodInfo *)0x0);
                if (Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesList !=
                    (System_Collections_Generic_List_Particle2D__o *)0x0) {
                  FUN_180001f30();
                  if (pIVar7[1].klass != (Il2CppClass *)0x0) {
                    UVar12 = Vector2D__ToVector2((Vector2D_o *)pIVar7[1].klass,(MethodInfo *)0x0);
                    fStackX_20 = UVar12.fields.x;
                    fStackX_24 = UVar12.fields.y;
                    do {
                      if ((Vector2D_o *)pIVar7[1].monitor == (Vector2D_o *)0x0) {
LAB_180662c4c:
                        FUN_1802b5710();
                        break;
                      }
                      Vector2D__ToVector2((Vector2D_o *)pIVar7[1].monitor,(MethodInfo *)0x0);
                      fVar14 = (float)FUN_1803d3c20(CONCAT44(fStackX_24,fStackX_20));
                      if (fVar14 <= 0.5) goto LAB_1806628f0;
                      if ((Vector2D_o *)pIVar7[1].monitor == (Vector2D_o *)0x0) {
LAB_180662c47:
                        FUN_1802b5710();
                        goto LAB_180662c4c;
                      }
                      UVar12 = Vector2D__ToVector2((Vector2D_o *)pIVar7[1].monitor,(MethodInfo *)0x0
                                                  );
                      uVar13 = FUN_1806511e0(CONCAT44(fStackX_24,fStackX_20),UVar12.fields,
                                             0x3eb33333,0);
                      fStackX_20 = (float)uVar13;
                      fStackX_24 = SUB84(uVar13,4);
                      iVar9 = UnityEngine_Random__Range__ICF2(0,0x168,(MethodInfo *)0x0);
                      fVar14 = (__this->fields).posZ;
                      if (*(int *)&(Slicer2D_Particle2D_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      UStack_b8.fields._0_8_ = uVar13;
                      UStack_b8.fields.z = fVar14;
                      Slicer2D_Particle2D__Create((float)iVar9,&UStack_b8,(MethodInfo *)0x0);
                      if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0)
                      {
                        il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
                      }
                      if (Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesList
                          == (System_Collections_Generic_List_Particle2D__o *)0x0) {
                        FUN_1802b5710();
                        goto LAB_180662c47;
                      }
                      FUN_180001f30();
                    } while( true );
                  }
                  FUN_1802b5710();
                }
                FUN_1802b5710();
              }
              FUN_1802b5710();
            }
            FUN_1802b5710();
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
        FUN_1802b1490();
        goto LAB_180662c75;
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_f0,
                          Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    } while( true );
  }
LAB_180662c81:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2DParticles :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
