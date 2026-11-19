/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PoolMgr :: private void Awake() { } | RVA 0x3C09C0 | VA 0x1803C09C0 | Ghidra 函数: PoolMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__Awake(PoolMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ObjectPool_EnemyMeshController__array_array *pOVar4;
  ObjectPool_LvlChunkObj__array_array *pOVar5;
  uint uVar6;
  
  if (DAT_183441daf == '\0') {
    FUN_1802b54c0(&ObjectPool<EnemyMeshController>_____TypeInfo);
    FUN_1802b54c0(&ObjectPool<LvlChunkObj>_____TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_183441daf = '\x01';
  }
  PoolMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(PoolMgr_TypeInfo->static_fields,__this);
  pOVar4 = (ObjectPool_EnemyMeshController__array_array *)
           FUN_1802b4870(ObjectPool<EnemyMeshController>_____TypeInfo,0x77);
  (__this->fields).EnemyMeshPool = pOVar4;
  thunk_FUN_180331db0(&(__this->fields).EnemyMeshPool,pOVar4);
  pOVar5 = (ObjectPool_LvlChunkObj__array_array *)
           FUN_1802b4870(ObjectPool<LvlChunkObj>_____TypeInfo,0xc);
  (__this->fields).LvlChunkPool = pOVar5;
  thunk_FUN_180331db0(&(__this->fields).LvlChunkPool,pOVar5);
  pOVar5 = (ObjectPool_LvlChunkObj__array_array *)
           FUN_1802b4870(ObjectPool<LvlChunkObj>_____TypeInfo,0xc);
  (__this->fields).LvlAltChunkPool = pOVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).LvlAltChunkPool >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== PoolMgr :: private void Start() { } | RVA 0x3C4310 | VA 0x1803C4310 | Ghidra 函数: PoolMgr$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__Start(PoolMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SceneMgr_o *pSVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183441db0 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PoolMgr_OnSceneAboutToChange__);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183441db0 = '\x01';
  }
  pSVar4 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar4 == (SceneMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pSVar4->fields).OnSceneAboutToChange;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_PoolMgr_OnSceneAboutToChange__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pSVar4->fields).OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pSVar4->fields).OnSceneAboutToChange = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pSVar4->fields).OnSceneAboutToChange >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== PoolMgr :: private void Update() { } | RVA 0x3C4420 | VA 0x1803C4420 | Ghidra 函数: PoolMgr$$Update ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__Update(PoolMgr_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  SerializedObjectPool_ArrowObj__o *__this_00;
  ArrowBatchRenderSettings_array *pAVar5;
  ArrowBatchRenderGroup_array *pAVar6;
  longlong lVar7;
  UnityEngine_Material_o *pUVar8;
  void *pvVar9;
  ArrowBatchRenderGroup_o *pAVar10;
  code *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Mesh_o *pUVar16;
  int32_t iVar17;
  int iVar18;
  SerializedObjectPool_ArrowObj__array *pSVar19;
  UnityEngine_Matrix4x4_array *pUVar20;
  Il2CppObject *pIVar21;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector3_o *pUVar23;
  UnityEngine_Quaternion_o *pUVar24;
  UnityEngine_Matrix4x4_o *pUVar25;
  Il2CppClass *__this_01;
  int iVar26;
  uint i;
  UnityEngine_Matrix4x4_array_array *pUVar27;
  uint uVar28;
  longlong lVar29;
  uint uVar30;
  longlong lStackX_18;
  longlong lStackX_20;
  UnityEngine_Mesh_o *pUStack_158;
  float fStack_150;
  float fStack_14c;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Quaternion_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Quaternion_o UStack_b8;
  UnityEngine_Quaternion_o UStack_a8;
  UnityEngine_Matrix4x4_o UStack_98;
  
  if (DAT_183441db1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Matrix4x4___TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_get_Count__);
    FUN_1802b54c0();
    DAT_183441db1 = '\x01';
  }
  pSVar19 = (__this->fields).ArrowPool;
  uVar30 = 0;
  if (pSVar19 != (SerializedObjectPool_ArrowObj__array *)0x0) {
    lStackX_20 = 0;
    do {
      if (*(int *)&pSVar19->max_length <= (int)uVar30) {
        return;
      }
      pSVar19 = (__this->fields).ArrowPool;
      if (pSVar19 == (SerializedObjectPool_ArrowObj__array *)0x0) break;
      if (*(uint *)&pSVar19->max_length <= uVar30) goto LAB_1803c4bd0;
      __this_00 = pSVar19->m_Items[lStackX_20];
      if (__this_00 == (SerializedObjectPool_ArrowObj__o *)0x0) break;
      iVar17 = FastPool<object>__get_Count__ICF9
                         ((FastPool_T__o *)__this_00,
                          (MethodInfo_AEC120 *)Method_SerializedObjectPool<ArrowObj>_get_Count__);
      if (0 < iVar17) {
        pAVar5 = (__this->fields).ArrowBatchSettings;
        if (pAVar5 == (ArrowBatchRenderSettings_array *)0x0) break;
        if (*(uint *)&pAVar5->max_length <= uVar30) goto LAB_1803c4bd0;
        if ((pAVar5->m_Items[lStackX_20] == (ArrowBatchRenderSettings_o *)0x0) ||
           (pAVar6 = (pAVar5->m_Items[lStackX_20]->fields).RenderGroups,
           pAVar6 == (ArrowBatchRenderGroup_array *)0x0)) break;
        if (pAVar6->max_length == 0) goto LAB_1803c4b68;
        pUVar27 = (__this->fields)._arrowMatrix;
        if (pUVar27 == (UnityEngine_Matrix4x4_array_array *)0x0) break;
        if (*(uint *)&pUVar27->max_length <= uVar30) goto LAB_1803c4bd0;
        if (pUVar27->m_Items[lStackX_20] == (UnityEngine_Matrix4x4_array *)0x0) {
          iVar18 = FastPool<object>__get_Count__ICF9
                             ((FastPool_T__o *)__this_00,
                              (MethodInfo_AEC120 *)Method_SerializedObjectPool<ArrowObj>_get_Count__
                             );
          iVar26 = 100;
          if (99 < iVar18) {
LAB_1803c45f6:
            iVar26 = iVar18;
          }
LAB_1803c45f8:
          pUVar20 = (UnityEngine_Matrix4x4_array *)
                    FUN_1802b4870(UnityEngine_Matrix4x4___TypeInfo,iVar26);
          if (*(uint *)&pUVar27->max_length <= uVar30) goto LAB_1803c4bd0;
          pUVar27->m_Items[lStackX_20] = pUVar20;
          thunk_FUN_180331db0(pUVar27->m_Items + (int)uVar30);
        }
        else {
          pUVar20 = pUVar27->m_Items[lStackX_20];
          iVar17 = FastPool<object>__get_Count__ICF9
                             ((FastPool_T__o *)__this_00,
                              (MethodInfo_AEC120 *)Method_SerializedObjectPool<ArrowObj>_get_Count__
                             );
          if (*(int *)&pUVar20->max_length < iVar17) {
            pUVar27 = (__this->fields)._arrowMatrix;
            if (pUVar27 != (UnityEngine_Matrix4x4_array_array *)0x0) {
              if (*(uint *)&pUVar27->max_length <= uVar30) goto LAB_1803c4bd0;
              pUVar20 = pUVar27->m_Items[lStackX_20];
              if (pUVar20 != (UnityEngine_Matrix4x4_array *)0x0) {
                iVar18 = FastPool<object>__get_Count__ICF9
                                   ((FastPool_T__o *)__this_00,
                                    (MethodInfo_AEC120 *)
                                    Method_SerializedObjectPool<ArrowObj>_get_Count__);
                iVar26 = *(int *)&pUVar20->max_length * 2;
                if (iVar26 <= iVar18) goto LAB_1803c45f6;
                goto LAB_1803c45f8;
              }
            }
            break;
          }
        }
        pAVar5 = (__this->fields).ArrowBatchSettings;
        if (pAVar5 == (ArrowBatchRenderSettings_array *)0x0) break;
        if (*(uint *)&pAVar5->max_length <= uVar30) {
LAB_1803c4bd0:
          FUN_1802b5700();
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        if (pAVar5->m_Items[lStackX_20] == (ArrowBatchRenderSettings_o *)0x0) break;
        if ((pAVar5->m_Items[lStackX_20]->fields).SeparateXfms == false) {
          lStackX_18 = 0;
          for (uVar28 = 0;
              iVar17 = FastPool<object>__get_Count__ICF9
                                 ((FastPool_T__o *)__this_00,
                                  (MethodInfo_AEC120 *)
                                  Method_SerializedObjectPool<ArrowObj>_get_Count__),
              (int)uVar28 < iVar17; uVar28 = uVar28 + 1) {
            pIVar21 = FastPool<object>__get_Item__ICF3
                                ((FastPool_T__o *)__this_00,uVar28,
                                 (MethodInfo_AEC140 *)
                                 Method_SerializedObjectPool<ArrowObj>_get_Item__);
            if ((pIVar21 == (Il2CppObject *)0x0) || (pIVar21[4].klass == (Il2CppClass *)0x0))
            goto LAB_1803c4bca;
            pUVar22 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pIVar21[4].klass,(MethodInfo *)0x0);
            pUVar27 = (__this->fields)._arrowMatrix;
            if (pUVar27 == (UnityEngine_Matrix4x4_array_array *)0x0) goto LAB_1803c4bca;
            if (*(uint *)&pUVar27->max_length <= uVar30) goto LAB_1803c4bd0;
            pUVar20 = pUVar27->m_Items[lStackX_20];
            if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803c4bca;
            pUVar23 = UnityEngine_Transform__get_position(&UStack_f8,pUVar22,(MethodInfo *)0x0);
            uVar2._0_4_ = (pUVar23->fields).x;
            uVar2._4_4_ = (pUVar23->fields).y;
            fVar4 = (pUVar23->fields).z;
            pUVar24 = UnityEngine_Transform__get_rotation(&UStack_b8,pUVar22,(MethodInfo *)0x0);
            pUVar16 = *(UnityEngine_Mesh_o **)&pUVar24->fields;
            fVar12 = (pUVar24->fields).z;
            fVar13 = (pUVar24->fields).w;
            pUVar23 = UnityEngine_Transform__get_localScale(&UStack_e8,pUVar22,(MethodInfo *)0x0);
            UStack_148.fields.x = (pUVar23->fields).x;
            UStack_148.fields.y = (pUVar23->fields).y;
            UStack_148.fields.z = (pUVar23->fields).z;
            pUStack_158 = pUVar16;
            fStack_150 = fVar12;
            fStack_14c = fVar13;
            UStack_138.fields._0_8_ = uVar2;
            UStack_138.fields.z = fVar4;
            pUVar25 = UnityEngine_Matrix4x4__TRS
                                (&UStack_98,&UStack_138,(UnityEngine_Quaternion_o *)&pUStack_158,
                                 &UStack_148,(MethodInfo *)0x0);
            if (pUVar20 == (UnityEngine_Matrix4x4_array *)0x0) goto LAB_1803c4bca;
            if (*(uint *)&pUVar20->max_length <= uVar28) goto LAB_1803c4bd0;
            fVar4 = (pUVar25->fields).m10;
            fVar12 = (pUVar25->fields).m20;
            fVar13 = (pUVar25->fields).m30;
            pfVar1 = (float *)((longlong)&pUVar20->m_Items[0].fields.m00 + lStackX_18);
            *pfVar1 = (pUVar25->fields).m00;
            pfVar1[1] = fVar4;
            pfVar1[2] = fVar12;
            pfVar1[3] = fVar13;
            fVar4 = (pUVar25->fields).m11;
            fVar12 = (pUVar25->fields).m21;
            fVar13 = (pUVar25->fields).m31;
            pfVar1 = (float *)((longlong)&pUVar20->m_Items[0].fields.m01 + lStackX_18);
            *pfVar1 = (pUVar25->fields).m01;
            pfVar1[1] = fVar4;
            pfVar1[2] = fVar12;
            pfVar1[3] = fVar13;
            fVar4 = (pUVar25->fields).m12;
            fVar12 = (pUVar25->fields).m22;
            fVar13 = (pUVar25->fields).m32;
            pfVar1 = (float *)((longlong)&pUVar20->m_Items[0].fields.m02 + lStackX_18);
            *pfVar1 = (pUVar25->fields).m02;
            pfVar1[1] = fVar4;
            pfVar1[2] = fVar12;
            pfVar1[3] = fVar13;
            fVar4 = (pUVar25->fields).m13;
            fVar12 = (pUVar25->fields).m23;
            fVar13 = (pUVar25->fields).m33;
            pfVar1 = (float *)((longlong)&pUVar20->m_Items[0].fields.m03 + lStackX_18);
            *pfVar1 = (pUVar25->fields).m03;
            pfVar1[1] = fVar4;
            pfVar1[2] = fVar12;
            pfVar1[3] = fVar13;
            lStackX_18 = lStackX_18 + 0x40;
          }
          uVar28 = 0;
          lVar29 = 0x20;
          while( true ) {
            pAVar5 = (__this->fields).ArrowBatchSettings;
            if (pAVar5 == (ArrowBatchRenderSettings_array *)0x0) goto LAB_1803c4bca;
            if (*(uint *)&pAVar5->max_length <= uVar30) goto LAB_1803c4bd0;
            if ((pAVar5->m_Items[lStackX_20] == (ArrowBatchRenderSettings_o *)0x0) ||
               (pAVar6 = (pAVar5->m_Items[lStackX_20]->fields).RenderGroups,
               pAVar6 == (ArrowBatchRenderGroup_array *)0x0)) goto LAB_1803c4bca;
            if (*(int *)&pAVar6->max_length <= (int)uVar28) break;
            pAVar6 = (((__this->fields).ArrowBatchSettings)->m_Items[lStackX_20]->fields).
                     RenderGroups;
            if (*(uint *)&pAVar6->max_length <= uVar28) goto LAB_1803c4bd0;
            lVar7 = *(longlong *)((longlong)pAVar6->m_Items + lVar29 + -0x20);
            if (lVar7 == 0) goto LAB_1803c4bca;
            pUStack_158 = *(UnityEngine_Mesh_o **)(lVar7 + 0x10);
            pUVar8 = *(UnityEngine_Material_o **)(lVar7 + 0x18);
            pUVar27 = (__this->fields)._arrowMatrix;
            if (pUVar27 == (UnityEngine_Matrix4x4_array_array *)0x0) goto LAB_1803c4bca;
            if (*(uint *)&pUVar27->max_length <= uVar30) goto LAB_1803c4bd0;
            pUVar20 = pUVar27->m_Items[lStackX_20];
            iVar17 = FastPool<object>__get_Count__ICF9
                               ((FastPool_T__o *)__this_00,
                                (MethodInfo_AEC120 *)
                                Method_SerializedObjectPool<ArrowObj>_get_Count__);
            if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Graphics__DrawMeshInstanced
                      (pUStack_158,0,pUVar8,pUVar20,iVar17,(MethodInfo *)0x0);
            uVar28 = uVar28 + 1;
            lVar29 = lVar29 + 8;
          }
        }
        else {
          uVar28 = 0;
          pUStack_158 = (UnityEngine_Mesh_o *)0x0;
          while( true ) {
            pAVar5 = (__this->fields).ArrowBatchSettings;
            if (pAVar5 == (ArrowBatchRenderSettings_array *)0x0) goto LAB_1803c4bca;
            if (*(uint *)&pAVar5->max_length <= uVar30) goto LAB_1803c4bd0;
            if ((pAVar5->m_Items[lStackX_20] == (ArrowBatchRenderSettings_o *)0x0) ||
               (pAVar6 = (pAVar5->m_Items[lStackX_20]->fields).RenderGroups,
               pAVar6 == (ArrowBatchRenderGroup_array *)0x0)) goto LAB_1803c4bca;
            if (*(int *)&pAVar6->max_length <= (int)uVar28) break;
            lVar29 = 0;
            for (i = 0; pUVar16 = pUStack_158,
                iVar17 = FastPool<object>__get_Count__ICF9
                                   ((FastPool_T__o *)__this_00,
                                    (MethodInfo_AEC120 *)
                                    Method_SerializedObjectPool<ArrowObj>_get_Count__),
                (int)i < iVar17; i = i + 1) {
              pIVar21 = FastPool<object>__get_Item__ICF3
                                  ((FastPool_T__o *)__this_00,i,
                                   (MethodInfo_AEC140 *)
                                   Method_SerializedObjectPool<ArrowObj>_get_Item__);
              if (pUVar16 == (UnityEngine_Mesh_o *)0x0) {
                if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1803c4bca;
                __this_01 = pIVar21[4].klass;
              }
              else {
                if ((pIVar21 == (Il2CppObject *)0x0) ||
                   (pvVar9 = pIVar21[4].monitor, pvVar9 == (void *)0x0)) goto LAB_1803c4bca;
                if (*(uint *)((longlong)pvVar9 + 0x18) <= uVar28 - 1) goto LAB_1803c4bd0;
                __this_01 = *(Il2CppClass **)((longlong)pvVar9 + (longlong)pUVar16 * 8 + 0x18);
              }
              if (__this_01 == (Il2CppClass *)0x0) goto LAB_1803c4bca;
              pUVar22 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
              pUVar27 = (__this->fields)._arrowMatrix;
              if (pUVar27 == (UnityEngine_Matrix4x4_array_array *)0x0) goto LAB_1803c4bca;
              if (*(uint *)&pUVar27->max_length <= uVar30) goto LAB_1803c4bd0;
              pUVar20 = pUVar27->m_Items[lStackX_20];
              if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803c4bca;
              pUVar23 = UnityEngine_Transform__get_position(&UStack_d8,pUVar22,(MethodInfo *)0x0);
              uVar3._0_4_ = (pUVar23->fields).x;
              uVar3._4_4_ = (pUVar23->fields).y;
              fVar4 = (pUVar23->fields).z;
              pUVar24 = UnityEngine_Transform__get_rotation(&UStack_a8,pUVar22,(MethodInfo *)0x0);
              fVar12 = (pUVar24->fields).x;
              fVar13 = (pUVar24->fields).y;
              fVar14 = (pUVar24->fields).z;
              fVar15 = (pUVar24->fields).w;
              pUVar23 = UnityEngine_Transform__get_localScale(&UStack_c8,pUVar22,(MethodInfo *)0x0);
              UStack_128.fields.x = (pUVar23->fields).x;
              UStack_128.fields.y = (pUVar23->fields).y;
              UStack_128.fields.z = (pUVar23->fields).z;
              UStack_118.fields._0_8_ = uVar3;
              UStack_118.fields.z = fVar4;
              UStack_108.fields.x = fVar12;
              UStack_108.fields.y = fVar13;
              UStack_108.fields.z = fVar14;
              UStack_108.fields.w = fVar15;
              pUVar25 = UnityEngine_Matrix4x4__TRS
                                  (&UStack_98,&UStack_118,&UStack_108,&UStack_128,(MethodInfo *)0x0)
              ;
              if (pUVar20 == (UnityEngine_Matrix4x4_array *)0x0) goto LAB_1803c4bca;
              if (*(uint *)&pUVar20->max_length <= i) goto LAB_1803c4bd0;
              fVar4 = (pUVar25->fields).m10;
              fVar12 = (pUVar25->fields).m20;
              fVar13 = (pUVar25->fields).m30;
              pfVar1 = (float *)((longlong)&pUVar20->m_Items[0].fields.m00 + lVar29);
              *pfVar1 = (pUVar25->fields).m00;
              pfVar1[1] = fVar4;
              pfVar1[2] = fVar12;
              pfVar1[3] = fVar13;
              fVar4 = (pUVar25->fields).m11;
              fVar12 = (pUVar25->fields).m21;
              fVar13 = (pUVar25->fields).m31;
              pfVar1 = (float *)((longlong)&pUVar20->m_Items[0].fields.m01 + lVar29);
              *pfVar1 = (pUVar25->fields).m01;
              pfVar1[1] = fVar4;
              pfVar1[2] = fVar12;
              pfVar1[3] = fVar13;
              fVar4 = (pUVar25->fields).m12;
              fVar12 = (pUVar25->fields).m22;
              fVar13 = (pUVar25->fields).m32;
              pfVar1 = (float *)((longlong)&pUVar20->m_Items[0].fields.m02 + lVar29);
              *pfVar1 = (pUVar25->fields).m02;
              pfVar1[1] = fVar4;
              pfVar1[2] = fVar12;
              pfVar1[3] = fVar13;
              fVar4 = (pUVar25->fields).m13;
              fVar12 = (pUVar25->fields).m23;
              fVar13 = (pUVar25->fields).m33;
              pfVar1 = (float *)((longlong)&pUVar20->m_Items[0].fields.m03 + lVar29);
              *pfVar1 = (pUVar25->fields).m03;
              pfVar1[1] = fVar4;
              pfVar1[2] = fVar12;
              pfVar1[3] = fVar13;
              lVar29 = lVar29 + 0x40;
            }
            pAVar5 = (__this->fields).ArrowBatchSettings;
            if (pAVar5 == (ArrowBatchRenderSettings_array *)0x0) goto LAB_1803c4bca;
            if (*(uint *)&pAVar5->max_length <= uVar30) goto LAB_1803c4bd0;
            if ((pAVar5->m_Items[lStackX_20] == (ArrowBatchRenderSettings_o *)0x0) ||
               (pAVar6 = (pAVar5->m_Items[lStackX_20]->fields).RenderGroups,
               pAVar6 == (ArrowBatchRenderGroup_array *)0x0)) goto LAB_1803c4bca;
            if (*(uint *)&pAVar6->max_length <= uVar28) goto LAB_1803c4bd0;
            pAVar10 = pAVar6->m_Items[(longlong)pUVar16];
            if (pAVar10 == (ArrowBatchRenderGroup_o *)0x0) goto LAB_1803c4bca;
            pUStack_158 = (pAVar10->fields).TgtMesh;
            pUVar8 = (pAVar10->fields).TgtMat;
            pUVar27 = (__this->fields)._arrowMatrix;
            if (pUVar27 == (UnityEngine_Matrix4x4_array_array *)0x0) goto LAB_1803c4bca;
            if (*(uint *)&pUVar27->max_length <= uVar30) goto LAB_1803c4bd0;
            pUVar20 = pUVar27->m_Items[lStackX_20];
            iVar17 = FastPool<object>__get_Count__ICF9
                               ((FastPool_T__o *)__this_00,
                                (MethodInfo_AEC120 *)
                                Method_SerializedObjectPool<ArrowObj>_get_Count__);
            if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Graphics__DrawMeshInstanced
                      (pUStack_158,0,pUVar8,pUVar20,iVar17,(MethodInfo *)0x0);
            uVar28 = uVar28 + 1;
            pUStack_158 = (UnityEngine_Mesh_o *)((longlong)&pUVar16->klass + 1);
          }
        }
      }
LAB_1803c4b68:
      pSVar19 = (__this->fields).ArrowPool;
      uVar30 = uVar30 + 1;
      lStackX_20 = lStackX_20 + 1;
    } while (pSVar19 != (SerializedObjectPool_ArrowObj__array *)0x0);
  }
LAB_1803c4bca:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== PoolMgr :: private void LateUpdate() { } | RVA 0x3C1C60 | VA 0x1803C1C60 | Ghidra 函数: PoolMgr$$LateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__LateUpdate(PoolMgr_o *__this,MethodInfo *method)

{
  FastPool_T__o *__this_00;
  code *pcVar1;
  
  if (DAT_183441db2 == '\0') {
    FUN_1802b54c0(&Method_FastPool<BallObj>_LateUpdate__);
    DAT_183441db2 = '\x01';
  }
  __this_00 = (FastPool_T__o *)(__this->fields).BallPool;
  if (__this_00 != (FastPool_T__o *)0x0) {
    FastPool<object>__LateUpdate
              (__this_00,(MethodInfo_1224280 *)Method_FastPool<BallObj>_LateUpdate__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PoolMgr :: private void OnSceneAboutToChange() { } | RVA 0x3C1CB0 | VA 0x1803C1CB0 | Ghidra 函数: PoolMgr$$OnSceneAboutToChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__OnSceneAboutToChange(PoolMgr_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *pSVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  SceneMgr_o *pSVar2;
  LevelMgr_o *pLVar3;
  ObjectPool_LvlChunkObj__array *pOVar4;
  ObjectPool_T__o *pOVar5;
  code *pcVar6;
  int32_t iVar7;
  uint uVar8;
  SerializedObjectPool_GridPieceObj__array *pSVar9;
  Il2CppObject *pIVar10;
  UnityEngine_Transform_o *pUVar11;
  SerializedObjectPool_PickupObj__array *pSVar12;
  PickupObj_o *__this_01;
  FastPool_T__o *pFVar13;
  BallObj_o *__this_02;
  SerializedObjectPool_ArrowObj__array *pSVar14;
  ArrowObj_o *__this_03;
  SerializedObjectPool_ObstacleObj__array *pSVar15;
  SerializedObjectPool_BuildingObj__o *pSVar16;
  BuildingObj_o *__this_04;
  SerializedObjectPool_PetObj__array *pSVar17;
  SerializedObjectPool_BuildingMeshObj__array *pSVar18;
  SerializedObjectPool_BaseScaffoldObj__array *pSVar19;
  System_String_o *pSVar20;
  System_String_o *pSVar21;
  ObjectPool_LvlChunkObj__array_array *pOVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  longlong lVar26;
  uint auStackX_8 [4];
  uint auStackX_18 [2];
  int32_t aiStackX_20 [2];
  
  if (DAT_183441db3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_Clear__);
    FUN_1802b54c0(&Method_FastPool<BallObj>_DisableAll__);
    FUN_1802b54c0(&Method_FastPool<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_FastPool<BallObj>_get_Item__);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>_get_Count__);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BuildingObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceMarker>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseWallPiece>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BuildingMeshObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PetObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceShadow>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<MosquitoObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseScaffoldObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TurretObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BlockingCloudObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ChunkCoverObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BuildingObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PetObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BuildingObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PetObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_get_Item__);
    FUN_1802b54c0(&StringLiteral_4687);
    FUN_1802b54c0(&StringLiteral_6919);
    FUN_1802b54c0(&StringLiteral_4442);
    DAT_183441db3 = '\x01';
  }
  pSVar9 = (__this->fields).PiecePool;
  uVar8 = 0;
  auStackX_8[0] = 0;
  aiStackX_20[0] = 0;
  auStackX_18[0] = 0;
  if (pSVar9 != (SerializedObjectPool_GridPieceObj__array *)0x0) {
    lVar26 = 0x20;
    lVar25 = 0x20;
    uVar23 = uVar8;
    while (uVar24 = uVar8, (int)uVar23 < *(int *)&pSVar9->max_length) {
      while( true ) {
        pSVar9 = (__this->fields).PiecePool;
        if (pSVar9 == (SerializedObjectPool_GridPieceObj__array *)0x0) goto LAB_1803c2ac0;
        if (*(uint *)&pSVar9->max_length <= uVar23) goto LAB_1803c2ac6;
        pFVar13 = *(FastPool_T__o **)((longlong)pSVar9->m_Items + lVar25 + -0x20);
        if (pFVar13 == (FastPool_T__o *)0x0) goto LAB_1803c2ac0;
        iVar7 = FastPool<object>__get_Count__ICF9
                          (pFVar13,(MethodInfo_AEC120 *)
                                   Method_SerializedObjectPool<GridPieceObj>_get_Count__);
        pSVar9 = (__this->fields).PiecePool;
        if (iVar7 <= (int)uVar24) break;
        if (pSVar9 == (SerializedObjectPool_GridPieceObj__array *)0x0) goto LAB_1803c2ac0;
        if (*(uint *)&pSVar9->max_length <= uVar23) goto LAB_1803c2ac6;
        pFVar13 = *(FastPool_T__o **)((longlong)pSVar9->m_Items + lVar25 + -0x20);
        if ((pFVar13 == (FastPool_T__o *)0x0) ||
           (pIVar10 = FastPool<object>__get_Item__ICF3
                                (pFVar13,uVar24,
                                 (MethodInfo_AEC140 *)
                                 Method_SerializedObjectPool<GridPieceObj>_get_Item__),
           pIVar10 == (Il2CppObject *)0x0)) goto LAB_1803c2ac0;
        (*pIVar10->klass->vtable[0x1b].methodPtr)(pIVar10,pIVar10->klass->vtable[0x1b].method);
        uVar24 = uVar24 + 1;
      }
      if (pSVar9 == (SerializedObjectPool_GridPieceObj__array *)0x0) goto LAB_1803c2ac0;
      if (*(uint *)&pSVar9->max_length <= uVar23) goto LAB_1803c2ac6;
      pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar9->m_Items + lVar25 + -0x20);
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_1803c2ac0;
      SerializedObjectPool<object>__DisableAllAndSetParent
                (pSVar1,pUVar11,
                 (MethodInfo_BEA9E0 *)
                 Method_SerializedObjectPool<GridPieceObj>_DisableAllAndSetParent__);
      pSVar9 = (__this->fields).PiecePool;
      uVar23 = uVar23 + 1;
      lVar25 = lVar25 + 8;
      if (pSVar9 == (SerializedObjectPool_GridPieceObj__array *)0x0) goto LAB_1803c2ac0;
    }
    pSVar12 = (__this->fields).PickupPool;
    if (pSVar12 != (SerializedObjectPool_PickupObj__array *)0x0) {
      lVar25 = 0x20;
      uVar23 = uVar8;
      goto LAB_1803c1fe0;
    }
  }
  goto LAB_1803c2ac0;
LAB_1803c1fe0:
  uVar24 = uVar8;
  if (*(int *)&pSVar12->max_length <= (int)uVar23) {
    pFVar13 = (FastPool_T__o *)(__this->fields).BallPool;
    uVar23 = uVar8;
    if (pFVar13 != (FastPool_T__o *)0x0) goto LAB_1803c20d0;
    goto LAB_1803c2ac0;
  }
  while( true ) {
    pSVar12 = (__this->fields).PickupPool;
    if (pSVar12 == (SerializedObjectPool_PickupObj__array *)0x0) goto LAB_1803c2ac0;
    if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1803c2ac6;
    pFVar13 = *(FastPool_T__o **)((longlong)pSVar12->m_Items + lVar25 + -0x20);
    if (pFVar13 == (FastPool_T__o *)0x0) goto LAB_1803c2ac0;
    iVar7 = FastPool<object>__get_Count__ICF9
                      (pFVar13,(MethodInfo_AEC120 *)
                               Method_SerializedObjectPool<PickupObj>_get_Count__);
    pSVar12 = (__this->fields).PickupPool;
    if (iVar7 <= (int)uVar24) break;
    if (pSVar12 == (SerializedObjectPool_PickupObj__array *)0x0) goto LAB_1803c2ac0;
    if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1803c2ac6;
    pFVar13 = *(FastPool_T__o **)((longlong)pSVar12->m_Items + lVar25 + -0x20);
    if ((pFVar13 == (FastPool_T__o *)0x0) ||
       (__this_01 = (PickupObj_o *)
                    FastPool<object>__get_Item__ICF3
                              (pFVar13,uVar24,
                               (MethodInfo_AEC140 *)
                               Method_SerializedObjectPool<PickupObj>_get_Item__),
       __this_01 == (PickupObj_o *)0x0)) goto LAB_1803c2ac0;
    PickupObj__Reset(__this_01,(MethodInfo *)0x0);
    uVar24 = uVar24 + 1;
  }
  if (pSVar12 == (SerializedObjectPool_PickupObj__array *)0x0) goto LAB_1803c2ac0;
  if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1803c2ac6;
  pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar12->m_Items + lVar25 + -0x20);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_1803c2ac0;
  SerializedObjectPool<object>__DisableAllAndSetParent
            (pSVar1,pUVar11,
             (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<PickupObj>_DisableAllAndSetParent__);
  pSVar12 = (__this->fields).PickupPool;
  uVar23 = uVar23 + 1;
  lVar25 = lVar25 + 8;
  if (pSVar12 == (SerializedObjectPool_PickupObj__array *)0x0) goto LAB_1803c2ac0;
  goto LAB_1803c1fe0;
LAB_1803c20d0:
  iVar7 = FastPool<object>__get_Count__ICF9
                    (pFVar13,(MethodInfo_AEC120 *)Method_FastPool<BallObj>_get_Count__);
  pFVar13 = (FastPool_T__o *)(__this->fields).BallPool;
  if (iVar7 <= (int)uVar23) {
    if (pFVar13 != (FastPool_T__o *)0x0) {
      FastPool<object>__DisableAll
                (pFVar13,(MethodInfo_12236C0 *)Method_FastPool<BallObj>_DisableAll__);
      __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                  (__this->fields).ArrowColDict;
      if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
        System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                  (__this_00,
                   (MethodInfo_F60340 *)
                   Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_Clear__);
        pSVar14 = (__this->fields).ArrowPool;
        if (pSVar14 != (SerializedObjectPool_ArrowObj__array *)0x0) {
          lVar25 = 0x20;
          uVar23 = uVar8;
          goto LAB_1803c2170;
        }
      }
    }
    goto LAB_1803c2ac0;
  }
  if ((pFVar13 == (FastPool_T__o *)0x0) ||
     (__this_02 = (BallObj_o *)
                  FastPool<object>__get_Item__ICF3
                            (pFVar13,uVar23,(MethodInfo_AEC140 *)Method_FastPool<BallObj>_get_Item__
                            ), __this_02 == (BallObj_o *)0x0)) goto LAB_1803c2ac0;
  BallObj__OnAboutToRemove(__this_02,(MethodInfo *)0x0);
  pFVar13 = (FastPool_T__o *)(__this->fields).BallPool;
  uVar23 = uVar23 + 1;
  if (pFVar13 == (FastPool_T__o *)0x0) goto LAB_1803c2ac0;
  goto LAB_1803c20d0;
LAB_1803c2170:
  uVar24 = uVar8;
  if (*(int *)&pSVar14->max_length <= (int)uVar23) {
    pSVar15 = (__this->fields).ObstaclePool;
    if (pSVar15 != (SerializedObjectPool_ObstacleObj__array *)0x0) {
      lVar25 = 0x20;
      uVar23 = uVar8;
      goto LAB_1803c2263;
    }
    goto LAB_1803c2ac0;
  }
  while( true ) {
    pSVar14 = (__this->fields).ArrowPool;
    if (pSVar14 == (SerializedObjectPool_ArrowObj__array *)0x0) goto LAB_1803c2ac0;
    if (*(uint *)&pSVar14->max_length <= uVar23) goto LAB_1803c2ac6;
    pFVar13 = *(FastPool_T__o **)((longlong)pSVar14->m_Items + lVar25 + -0x20);
    if (pFVar13 == (FastPool_T__o *)0x0) goto LAB_1803c2ac0;
    iVar7 = FastPool<object>__get_Count__ICF9
                      (pFVar13,(MethodInfo_AEC120 *)
                               Method_SerializedObjectPool<ArrowObj>_get_Count__);
    pSVar14 = (__this->fields).ArrowPool;
    if (iVar7 <= (int)uVar24) break;
    if (pSVar14 == (SerializedObjectPool_ArrowObj__array *)0x0) goto LAB_1803c2ac0;
    if (*(uint *)&pSVar14->max_length <= uVar23) goto LAB_1803c2ac6;
    pFVar13 = *(FastPool_T__o **)((longlong)pSVar14->m_Items + lVar25 + -0x20);
    if ((pFVar13 == (FastPool_T__o *)0x0) ||
       (__this_03 = (ArrowObj_o *)
                    FastPool<object>__get_Item__ICF3
                              (pFVar13,uVar24,
                               (MethodInfo_AEC140 *)Method_SerializedObjectPool<ArrowObj>_get_Item__
                              ), __this_03 == (ArrowObj_o *)0x0)) goto LAB_1803c2ac0;
    ArrowObj__Reset(__this_03,(MethodInfo *)0x0);
    uVar24 = uVar24 + 1;
  }
  if (pSVar14 == (SerializedObjectPool_ArrowObj__array *)0x0) goto LAB_1803c2ac0;
  if (*(uint *)&pSVar14->max_length <= uVar23) goto LAB_1803c2ac6;
  pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar14->m_Items + lVar25 + -0x20);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_1803c2ac0;
  SerializedObjectPool<object>__DisableAllAndSetParent
            (pSVar1,pUVar11,
             (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<ArrowObj>_DisableAllAndSetParent__);
  pSVar14 = (__this->fields).ArrowPool;
  uVar23 = uVar23 + 1;
  lVar25 = lVar25 + 8;
  if (pSVar14 == (SerializedObjectPool_ArrowObj__array *)0x0) goto LAB_1803c2ac0;
  goto LAB_1803c2170;
  while( true ) {
    pSVar15 = (__this->fields).ObstaclePool;
    if (pSVar15 == (SerializedObjectPool_ObstacleObj__array *)0x0) break;
    if (*(uint *)&pSVar15->max_length <= uVar23) goto LAB_1803c2ac6;
    pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar15->m_Items + lVar25 + -0x20);
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
    SerializedObjectPool<object>__DisableAllAndSetParent
              (pSVar1,pUVar11,
               (MethodInfo_BEA9E0 *)
               Method_SerializedObjectPool<ObstacleObj>_DisableAllAndSetParent__);
    pSVar15 = (__this->fields).ObstaclePool;
    uVar23 = uVar23 + 1;
    lVar25 = lVar25 + 8;
    if (pSVar15 == (SerializedObjectPool_ObstacleObj__array *)0x0) break;
LAB_1803c2263:
    if (*(int *)&pSVar15->max_length <= (int)uVar23) {
      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).BlockingCloudPool;
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAllAndSetParent
                  (pSVar1,pUVar11,
                   (MethodInfo_BEA9E0 *)
                   Method_SerializedObjectPool<BlockingCloudObj>_DisableAllAndSetParent__);
        pSVar16 = (__this->fields).BuildingPool;
        uVar23 = uVar8;
        if (pSVar16 != (SerializedObjectPool_BuildingObj__o *)0x0) goto LAB_1803c2300;
      }
      break;
    }
  }
  goto LAB_1803c2ac0;
LAB_1803c2300:
  iVar7 = FastPool<object>__get_Count__ICF9
                    ((FastPool_T__o *)pSVar16,
                     (MethodInfo_AEC120 *)Method_SerializedObjectPool<BuildingObj>_get_Count__);
  if (iVar7 <= (int)uVar23) {
    pSVar17 = (__this->fields).PetPool;
    if (pSVar17 != (SerializedObjectPool_PetObj__array *)0x0) {
      lVar25 = 0x20;
      uVar23 = uVar8;
      goto LAB_1803c2370;
    }
    goto LAB_1803c2ac0;
  }
  pSVar16 = (__this->fields).BuildingPool;
  if ((pSVar16 == (SerializedObjectPool_BuildingObj__o *)0x0) ||
     (__this_04 = (BuildingObj_o *)
                  FastPool<object>__get_Item__ICF3
                            ((FastPool_T__o *)pSVar16,uVar23,
                             (MethodInfo_AEC140 *)
                             Method_SerializedObjectPool<BuildingObj>_get_Item__),
     __this_04 == (BuildingObj_o *)0x0)) goto LAB_1803c2ac0;
  BuildingObj__Reset(__this_04,(MethodInfo *)0x0);
  pSVar16 = (__this->fields).BuildingPool;
  uVar23 = uVar23 + 1;
  if (pSVar16 == (SerializedObjectPool_BuildingObj__o *)0x0) goto LAB_1803c2ac0;
  goto LAB_1803c2300;
LAB_1803c2370:
  uVar24 = uVar8;
  if (*(int *)&pSVar17->max_length <= (int)uVar23) {
    pSVar18 = (__this->fields).BuildingMeshPool;
    if (pSVar18 != (SerializedObjectPool_BuildingMeshObj__array *)0x0) {
      lVar25 = 0x20;
      uVar23 = uVar8;
      goto LAB_1803c2473;
    }
    goto LAB_1803c2ac0;
  }
  while( true ) {
    pSVar17 = (__this->fields).PetPool;
    if (pSVar17 == (SerializedObjectPool_PetObj__array *)0x0) goto LAB_1803c2ac0;
    if (*(uint *)&pSVar17->max_length <= uVar23) goto LAB_1803c2ac6;
    pFVar13 = *(FastPool_T__o **)((longlong)pSVar17->m_Items + lVar25 + -0x20);
    if (pFVar13 == (FastPool_T__o *)0x0) goto LAB_1803c2ac0;
    iVar7 = FastPool<object>__get_Count__ICF9
                      (pFVar13,(MethodInfo_AEC120 *)Method_SerializedObjectPool<PetObj>_get_Count__)
    ;
    pSVar17 = (__this->fields).PetPool;
    if (iVar7 <= (int)uVar24) break;
    if (pSVar17 == (SerializedObjectPool_PetObj__array *)0x0) goto LAB_1803c2ac0;
    if (*(uint *)&pSVar17->max_length <= uVar23) goto LAB_1803c2ac6;
    pFVar13 = *(FastPool_T__o **)((longlong)pSVar17->m_Items + lVar25 + -0x20);
    if ((pFVar13 == (FastPool_T__o *)0x0) ||
       (pIVar10 = FastPool<object>__get_Item__ICF3
                            (pFVar13,uVar24,
                             (MethodInfo_AEC140 *)Method_SerializedObjectPool<PetObj>_get_Item__),
       pIVar10 == (Il2CppObject *)0x0)) goto LAB_1803c2ac0;
    (*pIVar10->klass->vtable[7].methodPtr)(pIVar10,pIVar10->klass->vtable[7].method);
    uVar24 = uVar24 + 1;
  }
  if (pSVar17 == (SerializedObjectPool_PetObj__array *)0x0) goto LAB_1803c2ac0;
  if (*(uint *)&pSVar17->max_length <= uVar23) goto LAB_1803c2ac6;
  pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar17->m_Items + lVar25 + -0x20);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_1803c2ac0;
  SerializedObjectPool<object>__DisableAllAndSetParent
            (pSVar1,pUVar11,
             (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<PetObj>_DisableAllAndSetParent__);
  pSVar17 = (__this->fields).PetPool;
  uVar23 = uVar23 + 1;
  lVar25 = lVar25 + 8;
  if (pSVar17 == (SerializedObjectPool_PetObj__array *)0x0) goto LAB_1803c2ac0;
  goto LAB_1803c2370;
  while( true ) {
    pSVar18 = (__this->fields).BuildingMeshPool;
    if (pSVar18 == (SerializedObjectPool_BuildingMeshObj__array *)0x0) break;
    if (*(uint *)&pSVar18->max_length <= uVar23) goto LAB_1803c2ac6;
    pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar18->m_Items + lVar25 + -0x20);
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
    SerializedObjectPool<object>__DisableAllAndSetParent
              (pSVar1,pUVar11,
               (MethodInfo_BEA9E0 *)
               Method_SerializedObjectPool<BuildingMeshObj>_DisableAllAndSetParent__);
    pSVar18 = (__this->fields).BuildingMeshPool;
    uVar23 = uVar23 + 1;
    lVar25 = lVar25 + 8;
    if (pSVar18 == (SerializedObjectPool_BuildingMeshObj__array *)0x0) break;
LAB_1803c2473:
    if (*(int *)&pSVar18->max_length <= (int)uVar23) {
      pSVar19 = (__this->fields).BuildingScaffoldPool;
      uVar23 = uVar8;
      if (pSVar19 != (SerializedObjectPool_BaseScaffoldObj__array *)0x0) goto LAB_1803c24e0;
      break;
    }
  }
  goto LAB_1803c2ac0;
  while( true ) {
    pSVar19 = (__this->fields).BuildingScaffoldPool;
    if (pSVar19 == (SerializedObjectPool_BaseScaffoldObj__array *)0x0) break;
    if (*(uint *)&pSVar19->max_length <= uVar23) goto LAB_1803c2ac6;
    pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar19->m_Items + lVar26 + -0x20);
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
    SerializedObjectPool<object>__DisableAllAndSetParent
              (pSVar1,pUVar11,
               (MethodInfo_BEA9E0 *)
               Method_SerializedObjectPool<BaseScaffoldObj>_DisableAllAndSetParent__);
    pSVar19 = (__this->fields).BuildingScaffoldPool;
    uVar23 = uVar23 + 1;
    lVar26 = lVar26 + 8;
    if (pSVar19 == (SerializedObjectPool_BaseScaffoldObj__array *)0x0) break;
LAB_1803c24e0:
    if (*(int *)&pSVar19->max_length <= (int)uVar23) {
      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).GenericScaffoldPool;
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAllAndSetParent
                  (pSVar1,pUVar11,
                   (MethodInfo_BEA9E0 *)
                   Method_SerializedObjectPool<BaseScaffoldObj>_DisableAllAndSetParent__);
        pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).GenericScaffoldPool1x1;
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableAllAndSetParent
                    (pSVar1,pUVar11,
                     (MethodInfo_BEA9E0 *)
                     Method_SerializedObjectPool<BaseScaffoldObj>_DisableAllAndSetParent__);
          pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).TurretPool;
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
            SerializedObjectPool<object>__DisableAllAndSetParent
                      (pSVar1,pUVar11,
                       (MethodInfo_BEA9E0 *)
                       Method_SerializedObjectPool<TurretObj>_DisableAllAndSetParent__);
            pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).MosquitoPool;
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
              SerializedObjectPool<object>__DisableAllAndSetParent
                        (pSVar1,pUVar11,
                         (MethodInfo_BEA9E0 *)
                         Method_SerializedObjectPool<MosquitoObj>_DisableAllAndSetParent__);
              pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).MarkerPool;
              pUVar11 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
                SerializedObjectPool<object>__DisableAllAndSetParent
                          (pSVar1,pUVar11,
                           (MethodInfo_BEA9E0 *)
                           Method_SerializedObjectPool<GridPieceMarker>_DisableAllAndSetParent__);
                pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).BuildingPool;
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
                  SerializedObjectPool<object>__DisableAllAndSetParent
                            (pSVar1,pUVar11,
                             (MethodInfo_BEA9E0 *)
                             Method_SerializedObjectPool<BuildingObj>_DisableAllAndSetParent__);
                  pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).BaseWallPool;
                  pUVar11 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
                    SerializedObjectPool<object>__DisableAllAndSetParent
                              (pSVar1,pUVar11,
                               (MethodInfo_BEA9E0 *)
                               Method_SerializedObjectPool<BaseWallPiece>_DisableAllAndSetParent__);
                    pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).ChunkCoverPool;
                    pUVar11 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                    if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
                      SerializedObjectPool<object>__DisableAllAndSetParent
                                (pSVar1,pUVar11,
                                 (MethodInfo_BEA9E0 *)
                                 Method_SerializedObjectPool<ChunkCoverObj>_DisableAllAndSetParent__
                                );
                      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).ChunkCornerCoverPool;
                      pUVar11 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                      if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
                        SerializedObjectPool<object>__DisableAllAndSetParent
                                  (pSVar1,pUVar11,
                                   (MethodInfo_BEA9E0 *)
                                   Method_SerializedObjectPool<ChunkCoverObj>_DisableAllAndSetParent__
                                  );
                        pSVar1 = (SerializedObjectPool_T__o *)
                                 (__this->fields).ChunkVerticalCoverPool;
                        pUVar11 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                        if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
                          SerializedObjectPool<object>__DisableAllAndSetParent
                                    (pSVar1,pUVar11,
                                     (MethodInfo_BEA9E0 *)
                                     Method_SerializedObjectPool<ChunkCoverObj>_DisableAllAndSetParent__
                                    );
                          pSVar1 = (SerializedObjectPool_T__o *)
                                   (__this->fields).ChunkHorizontalCoverPool;
                          pUVar11 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                          if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
                            SerializedObjectPool<object>__DisableAllAndSetParent
                                      (pSVar1,pUVar11,
                                       (MethodInfo_BEA9E0 *)
                                       Method_SerializedObjectPool<ChunkCoverObj>_DisableAllAndSetParent__
                                      );
                            pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).ShadowPool;
                            pUVar11 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
                              SerializedObjectPool<object>__DisableAllAndSetParent
                                        (pSVar1,pUVar11,
                                         (MethodInfo_BEA9E0 *)
                                         Method_SerializedObjectPool<GridPieceShadow>_DisableAllAndSetParent__
                                        );
                              pSVar2 = SceneMgr_TypeInfo->static_fields->I;
                              if (pSVar2 != (SceneMgr_o *)0x0) {
                                if ((pSVar2->fields).CurScene != 3) {
                                  return;
                                }
                                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                                }
                                pLVar3 = LevelMgr_TypeInfo->static_fields->I;
                                if (pLVar3 != (LevelMgr_o *)0x0) {
                                  pOVar22 = (__this->fields).LvlChunkPool;
                                  uVar23 = (pLVar3->fields).CurLevel;
                                  if (pOVar22 != (ObjectPool_LvlChunkObj__array_array *)0x0) {
                                    if (*(uint *)&pOVar22->max_length <= uVar23) goto LAB_1803c2ac6;
                                    if (pOVar22->m_Items[(int)uVar23] ==
                                        (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803c2924;
                                    goto LAB_1803c27d0;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    }
  }
  goto LAB_1803c2ac0;
  while( true ) {
    if (*(int *)&pOVar22->m_Items[(int)uVar23]->max_length <= (int)uVar24) goto LAB_1803c2924;
    pOVar22 = (__this->fields).LvlChunkPool;
    if (pOVar22 == (ObjectPool_LvlChunkObj__array_array *)0x0) break;
    if (*(uint *)&pOVar22->max_length <= uVar23) goto LAB_1803c2ac6;
    pOVar4 = pOVar22->m_Items[(int)uVar23];
    if (pOVar4 == (ObjectPool_LvlChunkObj__array *)0x0) break;
    if (*(uint *)&pOVar4->max_length <= auStackX_8[0]) goto LAB_1803c2ac6;
    if ((FastPool_T__o *)pOVar4->m_Items[(int)auStackX_8[0]] == (FastPool_T__o *)0x0) break;
    aiStackX_20[0] =
         FastPool<object>__get_Count__ICF9
                   ((FastPool_T__o *)pOVar4->m_Items[(int)auStackX_8[0]],
                    (MethodInfo_AEC120 *)Method_ObjectPool<LvlChunkObj>_get_Count__);
    pSVar20 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
    pSVar21 = System_Int32__ToString((int32_t)auStackX_8,(MethodInfo *)0x0);
    pSVar20 = System_String__Concat
                        (StringLiteral_6919,pSVar20,StringLiteral_4687,pSVar21,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar20,(MethodInfo *)0x0);
    pOVar22 = (__this->fields).LvlChunkPool;
    if (pOVar22 == (ObjectPool_LvlChunkObj__array_array *)0x0) break;
    if (*(uint *)&pOVar22->max_length <= uVar23) goto LAB_1803c2ac6;
    pOVar4 = pOVar22->m_Items[(int)uVar23];
    if (pOVar4 == (ObjectPool_LvlChunkObj__array *)0x0) break;
    if (*(uint *)&pOVar4->max_length <= auStackX_8[0]) goto LAB_1803c2ac6;
    pOVar5 = (ObjectPool_T__o *)pOVar4->m_Items[(int)auStackX_8[0]];
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pOVar5 == (ObjectPool_T__o *)0x0) break;
    ObjectPool<object>__DisableAllAndSetParent
              (pOVar5,pUVar11,
               (MethodInfo_AE9AD0 *)Method_ObjectPool<LvlChunkObj>_DisableAllAndSetParent__);
    pOVar22 = (__this->fields).LvlChunkPool;
    auStackX_8[0] = auStackX_8[0] + 1;
    uVar24 = auStackX_8[0];
    if (pOVar22 == (ObjectPool_LvlChunkObj__array_array *)0x0) break;
LAB_1803c27d0:
    if (*(uint *)&pOVar22->max_length <= uVar23) goto LAB_1803c2ac6;
    if (pOVar22->m_Items[(int)uVar23] == (ObjectPool_LvlChunkObj__array *)0x0) break;
  }
  goto LAB_1803c2ac0;
LAB_1803c2924:
  pOVar22 = (__this->fields).LvlAltChunkPool;
  if (pOVar22 != (ObjectPool_LvlChunkObj__array_array *)0x0) {
    if (*(uint *)&pOVar22->max_length <= uVar23) {
LAB_1803c2ac6:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if (pOVar22->m_Items[(int)uVar23] == (ObjectPool_LvlChunkObj__array *)0x0) {
      return;
    }
    do {
      if (*(uint *)&pOVar22->max_length <= uVar23) goto LAB_1803c2ac6;
      if (pOVar22->m_Items[(int)uVar23] == (ObjectPool_LvlChunkObj__array *)0x0) break;
      if (*(int *)&pOVar22->m_Items[(int)uVar23]->max_length <= (int)uVar8) {
        return;
      }
      pOVar22 = (__this->fields).LvlAltChunkPool;
      if (pOVar22 == (ObjectPool_LvlChunkObj__array_array *)0x0) break;
      if (*(uint *)&pOVar22->max_length <= uVar23) goto LAB_1803c2ac6;
      pOVar4 = pOVar22->m_Items[(int)uVar23];
      if (pOVar4 == (ObjectPool_LvlChunkObj__array *)0x0) break;
      if (*(uint *)&pOVar4->max_length <= auStackX_18[0]) goto LAB_1803c2ac6;
      if ((FastPool_T__o *)pOVar4->m_Items[(int)auStackX_18[0]] == (FastPool_T__o *)0x0) break;
      aiStackX_20[0] =
           FastPool<object>__get_Count__ICF9
                     ((FastPool_T__o *)pOVar4->m_Items[(int)auStackX_18[0]],
                      (MethodInfo_AEC120 *)Method_ObjectPool<LvlChunkObj>_get_Count__);
      pSVar20 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
      pSVar21 = System_Int32__ToString((int32_t)auStackX_18,(MethodInfo *)0x0);
      pSVar20 = System_String__Concat
                          (StringLiteral_6919,pSVar20,StringLiteral_4442,pSVar21,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar20,(MethodInfo *)0x0);
      pOVar22 = (__this->fields).LvlAltChunkPool;
      if (pOVar22 == (ObjectPool_LvlChunkObj__array_array *)0x0) break;
      if (*(uint *)&pOVar22->max_length <= uVar23) goto LAB_1803c2ac6;
      pOVar4 = pOVar22->m_Items[(int)uVar23];
      if (pOVar4 == (ObjectPool_LvlChunkObj__array *)0x0) break;
      if (*(uint *)&pOVar4->max_length <= auStackX_18[0]) goto LAB_1803c2ac6;
      pOVar5 = (ObjectPool_T__o *)pOVar4->m_Items[(int)auStackX_18[0]];
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pOVar5 == (ObjectPool_T__o *)0x0) break;
      ObjectPool<object>__DisableAllAndSetParent
                (pOVar5,pUVar11,
                 (MethodInfo_AE9AD0 *)Method_ObjectPool<LvlChunkObj>_DisableAllAndSetParent__);
      pOVar22 = (__this->fields).LvlAltChunkPool;
      uVar8 = auStackX_18[0] + 1;
      auStackX_18[0] = uVar8;
    } while (pOVar22 != (ObjectPool_LvlChunkObj__array_array *)0x0);
  }
LAB_1803c2ac0:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== PoolMgr :: private void OnValidate() { } | RVA 0x3C2AD0 | VA 0x1803C2AD0 | Ghidra 函数: PoolMgr$$OnValidate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__OnValidate(PoolMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  UnityEngine_Object_o *pUVar5;
  SerializedObjectPool_PetObj__array *pSVar6;
  SerializedObjectPool_BlockingCloudObj__o *pSVar7;
  FastPool_BallObj__o *pFVar8;
  SerializedObjectPool_TurretObj__o *pSVar9;
  SerializedObjectPool_MosquitoObj__o *pSVar10;
  SerializedObjectPool_BuildingObj__o *pSVar11;
  SerializedObjectPool_BaseWallPiece__o *pSVar12;
  SerializedObjectPool_GridPieceShadow__o *pSVar13;
  code *pcVar14;
  bool bVar15;
  SerializedObjectPool_GridPieceObj__array *pSVar16;
  UnityEngine_Transform_o *pUVar17;
  SerializedObjectPool_PickupObj__array *pSVar18;
  SerializedObjectPool_ArrowObj__array *pSVar19;
  SerializedObjectPool_ObstacleObj__array *pSVar20;
  longlong lVar21;
  uint uVar22;
  longlong lVar23;
  uint uVar24;
  
  if (DAT_183441db4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441db4 = '\x01';
  }
  pSVar16 = (__this->fields).PiecePool;
  uVar24 = 0;
  uVar22 = 0;
  if (pSVar16 != (SerializedObjectPool_GridPieceObj__array *)0x0) {
    lVar23 = 0x20;
    lVar21 = 0x20;
    do {
      if (*(int *)&pSVar16->max_length <= (int)uVar22) {
        pSVar18 = (__this->fields).PickupPool;
        uVar22 = 0;
        if (pSVar18 != (SerializedObjectPool_PickupObj__array *)0x0) {
          lVar21 = 0x20;
          goto LAB_1803c2ba0;
        }
        break;
      }
      pSVar16 = (__this->fields).PiecePool;
      if (pSVar16 == (SerializedObjectPool_GridPieceObj__array *)0x0) break;
      if (*(uint *)&pSVar16->max_length <= uVar22) goto LAB_1803c2f87;
      lVar4 = *(longlong *)((longlong)pSVar16->m_Items + lVar21 + -0x20);
      pUVar17 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (lVar4 == 0) break;
      *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar17;
      thunk_FUN_180331db0(lVar4 + 0x28);
      pSVar16 = (__this->fields).PiecePool;
      uVar22 = uVar22 + 1;
      lVar21 = lVar21 + 8;
    } while (pSVar16 != (SerializedObjectPool_GridPieceObj__array *)0x0);
  }
  goto LAB_1803c2f81;
  while( true ) {
    pSVar18 = (__this->fields).PickupPool;
    if (pSVar18 == (SerializedObjectPool_PickupObj__array *)0x0) break;
    if (*(uint *)&pSVar18->max_length <= uVar22) goto LAB_1803c2f87;
    lVar4 = *(longlong *)((longlong)pSVar18->m_Items + lVar21 + -0x20);
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (lVar4 == 0) break;
    *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar17;
    thunk_FUN_180331db0(lVar4 + 0x28);
    pSVar18 = (__this->fields).PickupPool;
    uVar22 = uVar22 + 1;
    lVar21 = lVar21 + 8;
    if (pSVar18 == (SerializedObjectPool_PickupObj__array *)0x0) break;
LAB_1803c2ba0:
    if (*(int *)&pSVar18->max_length <= (int)uVar22) {
      pSVar19 = (__this->fields).ArrowPool;
      uVar22 = 0;
      if (pSVar19 != (SerializedObjectPool_ArrowObj__array *)0x0) {
        lVar21 = 0x20;
        goto LAB_1803c2c10;
      }
      break;
    }
  }
  goto LAB_1803c2f81;
  while( true ) {
    pSVar19 = (__this->fields).ArrowPool;
    if (pSVar19 == (SerializedObjectPool_ArrowObj__array *)0x0) break;
    if (*(uint *)&pSVar19->max_length <= uVar22) goto LAB_1803c2f87;
    lVar4 = *(longlong *)((longlong)pSVar19->m_Items + lVar21 + -0x20);
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (lVar4 == 0) break;
    *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar17;
    thunk_FUN_180331db0(lVar4 + 0x28);
    pSVar19 = (__this->fields).ArrowPool;
    if (pSVar19 == (SerializedObjectPool_ArrowObj__array *)0x0) break;
    if (*(uint *)&pSVar19->max_length <= uVar22) goto LAB_1803c2f87;
    lVar4 = *(longlong *)((longlong)pSVar19->m_Items + lVar21 + -0x20);
    if (lVar4 == 0) break;
    pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar15 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar15) {
      pSVar19 = (__this->fields).ArrowPool;
      if (pSVar19 == (SerializedObjectPool_ArrowObj__array *)0x0) break;
      if (*(uint *)&pSVar19->max_length <= uVar22) goto LAB_1803c2f87;
      lVar4 = *(longlong *)((longlong)pSVar19->m_Items + lVar21 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
      *(uint *)(lVar4 + 0x20) = uVar22;
    }
    pSVar19 = (__this->fields).ArrowPool;
    uVar22 = uVar22 + 1;
    lVar21 = lVar21 + 8;
    if (pSVar19 == (SerializedObjectPool_ArrowObj__array *)0x0) break;
LAB_1803c2c10:
    if (*(int *)&pSVar19->max_length <= (int)uVar22) {
      pSVar20 = (__this->fields).ObstaclePool;
      uVar22 = 0;
      if (pSVar20 != (SerializedObjectPool_ObstacleObj__array *)0x0) {
        lVar21 = 0x20;
        goto LAB_1803c2d06;
      }
      break;
    }
  }
  goto LAB_1803c2f81;
joined_r0x0001803c2df0:
  if (pSVar6 == (SerializedObjectPool_PetObj__array *)0x0) goto LAB_1803c2f81;
  if (*(int *)&pSVar6->max_length <= (int)uVar24) {
    pSVar7 = (__this->fields).BlockingCloudPool;
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar7 != (SerializedObjectPool_BlockingCloudObj__o *)0x0) {
      (pSVar7->fields).OwnerXfm = pUVar17;
      thunk_FUN_180331db0(&(pSVar7->fields).OwnerXfm);
      pFVar8 = (__this->fields).BallPool;
      pUVar17 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pFVar8 != (FastPool_BallObj__o *)0x0) {
        (pFVar8->fields).OwnerXfm = pUVar17;
        thunk_FUN_180331db0(&(pFVar8->fields).OwnerXfm);
        pSVar9 = (__this->fields).TurretPool;
        pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pSVar9 != (SerializedObjectPool_TurretObj__o *)0x0) {
          (pSVar9->fields).OwnerXfm = pUVar17;
          thunk_FUN_180331db0(&(pSVar9->fields).OwnerXfm);
          pSVar10 = (__this->fields).MosquitoPool;
          pUVar17 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pSVar10 != (SerializedObjectPool_MosquitoObj__o *)0x0) {
            (pSVar10->fields).OwnerXfm = pUVar17;
            thunk_FUN_180331db0(&(pSVar10->fields).OwnerXfm);
            pSVar11 = (__this->fields).BuildingPool;
            pUVar17 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pSVar11 != (SerializedObjectPool_BuildingObj__o *)0x0) {
              (pSVar11->fields).OwnerXfm = pUVar17;
              thunk_FUN_180331db0(&(pSVar11->fields).OwnerXfm);
              pSVar12 = (__this->fields).BaseWallPool;
              pUVar17 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pSVar12 != (SerializedObjectPool_BaseWallPiece__o *)0x0) {
                (pSVar12->fields).OwnerXfm = pUVar17;
                thunk_FUN_180331db0(&(pSVar12->fields).OwnerXfm);
                pSVar13 = (__this->fields).ShadowPool;
                pUVar17 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pSVar13 != (SerializedObjectPool_GridPieceShadow__o *)0x0) {
                  (pSVar13->fields).OwnerXfm = pUVar17;
                  if (_DAT_183459b48 != 0) {
                    uVar24 = (uint)((ulonglong)&(pSVar13->fields).OwnerXfm >> 0xc);
                    puVar1 = (ulonglong *)((ulonglong)((uVar24 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                    do {
                      uVar3 = *puVar1;
                      LOCK();
                      uVar2 = *puVar1;
                      if (uVar3 == uVar2) {
                        *puVar1 = uVar3 | 1L << (uVar24 & 0x3f);
                      }
                      UNLOCK();
                    } while (uVar3 != uVar2);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
    goto LAB_1803c2f81;
  }
  pSVar6 = (__this->fields).PetPool;
  if (pSVar6 == (SerializedObjectPool_PetObj__array *)0x0) goto LAB_1803c2f81;
  if (*(uint *)&pSVar6->max_length <= uVar24) {
LAB_1803c2f87:
    FUN_1802b5700();
    pcVar14 = (code *)swi(3);
    (*pcVar14)();
    return;
  }
  lVar21 = *(longlong *)((longlong)pSVar6->m_Items + lVar23 + -0x20);
  pUVar17 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (lVar21 == 0) goto LAB_1803c2f81;
  *(UnityEngine_Transform_o **)(lVar21 + 0x28) = pUVar17;
  thunk_FUN_180331db0(lVar21 + 0x28);
  pSVar6 = (__this->fields).PetPool;
  uVar24 = uVar24 + 1;
  lVar23 = lVar23 + 8;
  goto joined_r0x0001803c2df0;
  while( true ) {
    if (*(uint *)&pSVar20->max_length <= uVar22) goto LAB_1803c2f87;
    lVar4 = *(longlong *)((longlong)pSVar20->m_Items + lVar21 + -0x20);
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (lVar4 == 0) break;
    *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar17;
    thunk_FUN_180331db0(lVar4 + 0x28);
    pSVar20 = (__this->fields).ObstaclePool;
    if (pSVar20 == (SerializedObjectPool_ObstacleObj__array *)0x0) break;
    if (*(uint *)&pSVar20->max_length <= uVar22) goto LAB_1803c2f87;
    lVar4 = *(longlong *)((longlong)pSVar20->m_Items + lVar21 + -0x20);
    if (lVar4 == 0) break;
    pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar15 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar15) {
      pSVar20 = (__this->fields).ObstaclePool;
      if (pSVar20 == (SerializedObjectPool_ObstacleObj__array *)0x0) break;
      if (*(uint *)&pSVar20->max_length <= uVar22) goto LAB_1803c2f87;
      lVar4 = *(longlong *)((longlong)pSVar20->m_Items + lVar21 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
      *(uint *)(lVar4 + 0x60) = uVar22;
    }
    pSVar20 = (__this->fields).ObstaclePool;
    uVar22 = uVar22 + 1;
    lVar21 = lVar21 + 8;
    if (pSVar20 == (SerializedObjectPool_ObstacleObj__array *)0x0) break;
LAB_1803c2d06:
    if (*(int *)&pSVar20->max_length <= (int)uVar22) {
      pSVar6 = (__this->fields).PetPool;
      goto joined_r0x0001803c2df0;
    }
    pSVar20 = (__this->fields).ObstaclePool;
    if (pSVar20 == (SerializedObjectPool_ObstacleObj__array *)0x0) break;
  }
LAB_1803c2f81:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  (*pcVar14)();
  return;
}

/* ==================== PoolMgr :: public void InitPiecePool(GridPieceObj p) { } | RVA 0x3C1B90 | VA 0x1803C1B90 | Ghidra 函数: PoolMgr$$InitPiecePool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__InitPiecePool(PoolMgr_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_GridPieceObj__array *pSVar2;
  GridPieceObj_o *x;
  SerializedObjectPool_GridPieceObj__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  
  if (DAT_183441db5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441db5 = '\x01';
  }
  if ((p != (GridPieceObj_o *)0x0) &&
     (pSVar2 = (__this->fields).PiecePool, pSVar2 != (SerializedObjectPool_GridPieceObj__array *)0x0
     )) {
    uVar1 = (p->fields).Type;
    if (*(uint *)&pSVar2->max_length <= uVar1) {
LAB_1803c1c52:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_GridPieceObj__o *)0x0) {
      x = (pSVar2->m_Items[(int)uVar1]->fields).Prefab;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar5) {
        return;
      }
      pSVar2 = (__this->fields).PiecePool;
      if (pSVar2 != (SerializedObjectPool_GridPieceObj__array *)0x0) {
        uVar1 = (p->fields).Type;
        if (*(uint *)&pSVar2->max_length <= uVar1) goto LAB_1803c1c52;
        pSVar3 = pSVar2->m_Items[(int)uVar1];
        if (pSVar3 != (SerializedObjectPool_GridPieceObj__o *)0x0) {
          (pSVar3->fields).Prefab = p;
          thunk_FUN_180331db0(&pSVar3->fields,p);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PoolMgr :: public void ReleasePiecePool(GridPieceObj p) { } | RVA 0x3C3160 | VA 0x1803C3160 | Ghidra 函数: PoolMgr$$ReleasePiecePool ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__ReleasePiecePool(PoolMgr_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SerializedObjectPool_GridPieceObj__array *pSVar4;
  SerializedObjectPool_GridPieceObj__o *pSVar5;
  System_Collections_Generic_List_T__o *pSVar6;
  code *pcVar7;
  UnityEngine_Component_o *pUVar8;
  UnityEngine_Object_o *pUVar9;
  int32_t iVar10;
  uint uVar11;
  
  if (DAT_183441db6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_get_Item__);
    FUN_1802b54c0();
    DAT_183441db6 = '\x01';
  }
  if ((p != (GridPieceObj_o *)0x0) &&
     (pSVar4 = (__this->fields).PiecePool, pSVar4 != (SerializedObjectPool_GridPieceObj__array *)0x0
     )) {
    uVar11 = (p->fields).Type;
    if (*(uint *)&pSVar4->max_length <= uVar11) {
LAB_1803c32ff:
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    pSVar5 = pSVar4->m_Items[(int)uVar11];
    iVar10 = 0;
    if (pSVar5 != (SerializedObjectPool_GridPieceObj__o *)0x0) {
      while (pSVar6 = (pSVar5->fields).ActiveObjs,
            pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
        if ((pSVar6->fields)._size <= iVar10) {
          iVar10 = 0;
          goto LAB_1803c3252;
        }
        pUVar8 = (UnityEngine_Component_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar6,iVar10,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<GridPieceObj>_get_Item__);
        if (pUVar8 == (UnityEngine_Component_o *)0x0) break;
        pUVar9 = (UnityEngine_Object_o *)
                 UnityEngine_Component__get_gameObject(pUVar8,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__Destroy(pUVar9,(MethodInfo *)0x0);
        iVar10 = iVar10 + 1;
      }
    }
  }
LAB_1803c32f9:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
LAB_1803c3252:
  pSVar6 = (pSVar5->fields).Pool;
  if (pSVar6 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1803c32f9;
  if ((pSVar6->fields)._size <= iVar10) {
    pSVar4 = (__this->fields).PiecePool;
    if (pSVar4 != (SerializedObjectPool_GridPieceObj__array *)0x0) {
      uVar11 = (p->fields).Type;
      if (*(uint *)&pSVar4->max_length <= uVar11) goto LAB_1803c32ff;
      pSVar5 = pSVar4->m_Items[(int)uVar11];
      if (pSVar5 != (SerializedObjectPool_GridPieceObj__o *)0x0) {
        (pSVar5->fields).Prefab = (GridPieceObj_o *)0x0;
        if (_DAT_183459b48 != 0) {
          uVar11 = (uint)((ulonglong)&pSVar5->fields >> 0xc);
          puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar3 = *puVar1;
            LOCK();
            uVar2 = *puVar1;
            if (uVar3 == uVar2) {
              *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
            }
            UNLOCK();
          } while (uVar3 != uVar2);
        }
        return;
      }
    }
    goto LAB_1803c32f9;
  }
  pUVar8 = (UnityEngine_Component_o *)
           System_Collections_Generic_List<long>__get_Item__ICF2
                     ((System_Collections_Generic_List_long__o *)pSVar6,iVar10,
                      (MethodInfo_1370710 *)
                      Method_System_Collections_Generic_List<GridPieceObj>_get_Item__);
  if (pUVar8 == (UnityEngine_Component_o *)0x0) goto LAB_1803c32f9;
  pUVar9 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject(pUVar8,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Object__Destroy(pUVar9,(MethodInfo *)0x0);
  iVar10 = iVar10 + 1;
  goto LAB_1803c3252;
}

/* ==================== PoolMgr :: public void RemovePiece(GridPieceObj p) { } | RVA 0x3C4030 | VA 0x1803C4030 | Ghidra 函数: PoolMgr$$RemovePiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemovePiece(PoolMgr_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_GridPieceObj__array *pSVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p_00;
  
  if (DAT_183441db7 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_DisableObj__);
    DAT_183441db7 = '\x01';
  }
  if (p != (GridPieceObj_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
    ;
    p_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
    ;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_00,p_00,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).PiecePool;
      if (pSVar2 != (SerializedObjectPool_GridPieceObj__array *)0x0) {
        uVar1 = (p->fields).Type;
        if (*(uint *)&pSVar2->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
            (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)p,
                     (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<GridPieceObj>_DisableObj__);
                    /* WARNING: Could not recover jumptable at 0x0001803c40de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(p->klass->vtable)._27_Reset.methodPtr)(p,(p->klass->vtable)._27_Reset.method);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PoolMgr :: public ArrowObj CreateArrow(ArrowType t, GridPieceInst shooter, Vector2 dir) { } | RVA 0x3C0AA0 | VA 0x1803C0AA0 | Ghidra 函数: PoolMgr$$CreateArrow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ArrowObj_o *
PoolMgr__CreateArrow
          (PoolMgr_o *__this,int32_t t,GridPieceInst_o *shooter,UnityEngine_Vector2_o dir,
          MethodInfo *method)

{
  SerializedObjectPool_ArrowObj__array *pSVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  ArrowObj_o *pAVar3;
  
  if (DAT_183441db8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_Add__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_Get__);
    DAT_183441db8 = '\x01';
  }
  pSVar1 = (__this->fields).ArrowPool;
  if (pSVar1 != (SerializedObjectPool_ArrowObj__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pAVar3 = (ArrowObj_o *)(*pcVar2)();
      return pAVar3;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
      pAVar3 = (ArrowObj_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar1->m_Items[t],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<ArrowObj>_Get__);
      if (pAVar3 != (ArrowObj_o *)0x0) {
        ArrowObj__Run(pAVar3,shooter,dir,(MethodInfo *)0x0);
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    (__this->fields).ArrowColDict;
        if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object,_object>__Add
                    (__this_00,(Il2CppObject *)(pAVar3->fields).Col,(Il2CppObject *)pAVar3,
                     (MethodInfo_1003100 *)
                     Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_Add__);
          return pAVar3;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pAVar3 = (ArrowObj_o *)(*pcVar2)();
  return pAVar3;
}

/* ==================== PoolMgr :: public ArrowObj CreateArrow(ArrowType t, GridPieceInst shooter, Vector2 dir, Vector3 pos) { } | RVA 0x3C0B70 | VA 0x1803C0B70 | Ghidra 函数: PoolMgr$$CreateArrow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ArrowObj_o *
PoolMgr__CreateArrow
          (PoolMgr_o *__this,int32_t t,GridPieceInst_o *shooter,UnityEngine_Vector2_o dir,
          UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  SerializedObjectPool_ArrowObj__array *pSVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  ArrowObj_o *pAVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441db9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_Add__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_Get__);
    DAT_183441db9 = '\x01';
  }
  pSVar1 = (__this->fields).ArrowPool;
  if (pSVar1 != (SerializedObjectPool_ArrowObj__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pAVar3 = (ArrowObj_o *)(*pcVar2)();
      return pAVar3;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
      pAVar3 = (ArrowObj_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar1->m_Items[t],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<ArrowObj>_Get__);
      if (pAVar3 != (ArrowObj_o *)0x0) {
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pAVar3,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.z = (pos->fields).z;
          aUStack_28[0].fields.x = (pos->fields).x;
          aUStack_28[0].fields.y = (pos->fields).y;
          UnityEngine_Transform__set_position(__this_01,aUStack_28,(MethodInfo *)0x0);
          aUStack_28[0].fields.z = (pos->fields).z;
          aUStack_28[0].fields.x = (pos->fields).x;
          aUStack_28[0].fields.y = (pos->fields).y;
          (*(pAVar3->klass->vtable)._4_Run.methodPtr)
                    (pAVar3,shooter,dir.fields,aUStack_28,(pAVar3->klass->vtable)._4_Run.method);
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (__this->fields).ArrowColDict;
          if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
            System_Collections_Generic_Dictionary<object,_object>__Add
                      (__this_00,(Il2CppObject *)(pAVar3->fields).Col,(Il2CppObject *)pAVar3,
                       (MethodInfo_1003100 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_Add__);
            return pAVar3;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pAVar3 = (ArrowObj_o *)(*pcVar2)();
  return pAVar3;
}

/* ==================== PoolMgr :: public void RemoveArrow(ArrowObj ao) { } | RVA 0x3C3310 | VA 0x1803C3310 | Ghidra 函数: PoolMgr$$RemoveArrow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveArrow(PoolMgr_o *__this,ArrowObj_o *ao,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  SerializedObjectPool_ArrowObj__array *pSVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_183441dba == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_Remove__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_DisableObj__);
    DAT_183441dba = '\x01';
  }
  if (ao != (ArrowObj_o *)0x0) {
    ArrowObj__Reset(ao,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)ao,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (__this->fields).ArrowColDict;
      if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object,_object>__Remove
                  (__this_00,(Il2CppObject *)(ao->fields).Col,
                   (MethodInfo_1008720 *)
                   Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_Remove__);
        pSVar2 = (__this->fields).ArrowPool;
        if (pSVar2 != (SerializedObjectPool_ArrowObj__array *)0x0) {
          uVar1 = (ao->fields).Type;
          if (*(uint *)&pSVar2->max_length <= uVar1) {
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
              (SerializedObjectPool_T__o *)0x0) {
            SerializedObjectPool<object>__DisableObj
                      ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)ao,
                       (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<ArrowObj>_DisableObj__);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PoolMgr :: public bool HasAnyProjectile() { } | RVA 0x3C1800 | VA 0x1803C1800 | Ghidra 函数: PoolMgr$$HasAnyProjectile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PoolMgr__HasAnyProjectile(PoolMgr_o *__this,MethodInfo *method)

{
  FastPool_T__o *__this_00;
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  SerializedObjectPool_ArrowObj__array *pSVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_183441dbb == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_get_Count__);
    DAT_183441dbb = '\x01';
  }
  pSVar4 = (__this->fields).ArrowPool;
  uVar5 = 0;
  if (pSVar4 != (SerializedObjectPool_ArrowObj__array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pSVar4->max_length <= (int)uVar5) {
        return false;
      }
      pSVar4 = (__this->fields).ArrowPool;
      if (pSVar4 == (SerializedObjectPool_ArrowObj__array *)0x0) break;
      if (*(uint *)&pSVar4->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return (bool)uVar2;
      }
      __this_00 = *(FastPool_T__o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
      if (__this_00 == (FastPool_T__o *)0x0) break;
      iVar3 = FastPool<object>__get_Count__ICF9
                        (__this_00,
                         (MethodInfo_AEC120 *)Method_SerializedObjectPool<ArrowObj>_get_Count__);
      if (0 < iVar3) {
        return true;
      }
      pSVar4 = (__this->fields).ArrowPool;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pSVar4 != (SerializedObjectPool_ArrowObj__array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== PoolMgr :: public void RemoveBuilding(BuildingObj b) { } | RVA 0x3C3530 | VA 0x1803C3530 | Ghidra 函数: PoolMgr$$RemoveBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveBuilding(PoolMgr_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_183441dbc == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BuildingObj>_DisableObj__);
    DAT_183441dbc = '\x01';
  }
  if (b != (BuildingObj_o *)0x0) {
    BuildingObj__Reset(b,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0)
    ;
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      __this_00 = (SerializedObjectPool_T__o *)(__this->fields).BuildingPool;
      if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  (__this_00,(Il2CppObject *)b,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BuildingObj>_DisableObj__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PoolMgr :: public GridPieceMarker CreateMarker(GridPieceObj p, Vector3 pos, bool shouldFollow) { } | RVA 0x3C12B0 | VA 0x1803C12B0 | Ghidra 函数: PoolMgr$$CreateMarker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceMarker_o *
PoolMgr__CreateMarker
          (PoolMgr_o *__this,GridPieceObj_o *p,UnityEngine_Vector3_o *pos,bool shouldFollow,
          MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  GridPieceMarker_o *pGVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441dbd == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceMarker>_Get__);
    DAT_183441dbd = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).MarkerPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pGVar2 = (GridPieceMarker_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<GridPieceMarker>_Get__);
    if (pGVar2 != (GridPieceMarker_o *)0x0) {
      GridPieceMarker__Init(pGVar2,p,shouldFollow,(MethodInfo *)0x0);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.z = (pos->fields).z;
        UStack_18.fields.x = (pos->fields).x;
        UStack_18.fields.y = (pos->fields).y;
        UnityEngine_Transform__set_position(__this_01,&UStack_18,(MethodInfo *)0x0);
        return pGVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pGVar2 = (GridPieceMarker_o *)(*pcVar1)();
  return pGVar2;
}

/* ==================== PoolMgr :: public void RemoveMarker(GridPieceMarker p) { } | RVA 0x3C3ED0 | VA 0x1803C3ED0 | Ghidra 函数: PoolMgr$$RemoveMarker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveMarker(PoolMgr_o *__this,GridPieceMarker_o *p,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p_00;
  
  if (DAT_183441dbe == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceMarker>_DisableObj__);
    DAT_183441dbe = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).MarkerPool;
  if ((__this_00 != (SerializedObjectPool_T__o *)0x0) &&
     (SerializedObjectPool<object>__DisableObj
                (__this_00,(Il2CppObject *)p,
                 (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<GridPieceMarker>_DisableObj__),
     p != (GridPieceMarker_o *)0x0)) {
    __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0)
    ;
    p_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
    ;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p_00,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PoolMgr :: public BlockingCloudObj CreateBlockingCloud() { } | RVA 0x3C0CC0 | VA 0x1803C0CC0 | Ghidra 函数: PoolMgr$$CreateBlockingCloud ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BlockingCloudObj_o * PoolMgr__CreateBlockingCloud(PoolMgr_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  BlockingCloudObj_o *pBVar2;
  
  if (DAT_183441dbf == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BlockingCloudObj>_Get__);
    DAT_183441dbf = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).BlockingCloudPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pBVar2 = (BlockingCloudObj_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<BlockingCloudObj>_Get__);
    return pBVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BlockingCloudObj_o *)(*pcVar1)();
  return pBVar2;
}

/* ==================== PoolMgr :: public void RemoveBlockingCloud(BlockingCloudObj bc) { } | RVA 0x3C33F0 | VA 0x1803C33F0 | Ghidra 函数: PoolMgr$$RemoveBlockingCloud ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveBlockingCloud(PoolMgr_o *__this,BlockingCloudObj_o *bc,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_183441dc0 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BlockingCloudObj>_DisableObj__);
    DAT_183441dc0 = '\x01';
  }
  if (bc != (BlockingCloudObj_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)bc,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      __this_00 = (SerializedObjectPool_T__o *)(__this->fields).BlockingCloudPool;
      if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  (__this_00,(Il2CppObject *)bc,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BlockingCloudObj>_DisableObj__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PoolMgr :: public PetObj CreatePet(int idx, PetBattleInst p) { } | RVA 0x3C1370 | VA 0x1803C1370 | Ghidra 函数: PoolMgr$$CreatePet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetObj_o * PoolMgr__CreatePet(PoolMgr_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_PetObj__array *pSVar2;
  code *pcVar3;
  PetObj_o *pPVar4;
  
  if (DAT_183441dc1 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<PetObj>_Get__);
    DAT_183441dc1 = '\x01';
  }
  if ((p != (PetBattleInst_o *)0x0) &&
     (pSVar2 = (__this->fields).PetPool, pSVar2 != (SerializedObjectPool_PetObj__array *)0x0)) {
    uVar1 = (p->fields).Type;
    if (*(uint *)&pSVar2->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pPVar4 = (PetObj_o *)(*pcVar3)();
      return pPVar4;
    }
    if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0
       ) {
      pPVar4 = (PetObj_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<PetObj>_Get__);
      if (pPVar4 != (PetObj_o *)0x0) {
        (*((Il2CppClass *)pPVar4->klass)->vtable[4].methodPtr)
                  (pPVar4,(ulonglong)(uint)idx,p,((Il2CppClass *)pPVar4->klass)->vtable[4].method);
        return pPVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pPVar4 = (PetObj_o *)(*pcVar3)();
  return pPVar4;
}

/* ==================== PoolMgr :: public void RemovePet(PetObj p) { } | RVA 0x3C3F90 | VA 0x1803C3F90 | Ghidra 函数: PoolMgr$$RemovePet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemovePet(PoolMgr_o *__this,PetObj_o *p,MethodInfo *method)

{
  uint uVar1;
  PetBattleInst_o *pPVar2;
  SerializedObjectPool_PetObj__array *pSVar3;
  code *pcVar4;
  
  if (DAT_183441dc2 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<PetObj>_DisableObj__);
    DAT_183441dc2 = '\x01';
  }
  if (p != (PetObj_o *)0x0) {
    (*(p->klass->vtable)._7_Reset.methodPtr)(p,(p->klass->vtable)._7_Reset.method);
    pPVar2 = (p->fields).Inst;
    if ((pPVar2 != (PetBattleInst_o *)0x0) &&
       (pSVar3 = (__this->fields).PetPool, pSVar3 != (SerializedObjectPool_PetObj__array *)0x0)) {
      uVar1 = (pPVar2->fields).Type;
      if (*(uint *)&pSVar3->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if ((SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1] !=
          (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  ((SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1],(Il2CppObject *)p,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<PetObj>_DisableObj__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PoolMgr :: public BuildingMeshObj CreateBuildingMesh(BuildingObj b) { } | RVA 0x3C0D10 | VA 0x1803C0D10 | Ghidra 函数: PoolMgr$$CreateBuildingMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BuildingMeshObj_o *
PoolMgr__CreateBuildingMesh(PoolMgr_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  BuildingInst_o *pBVar3;
  BuildingInfo_array *pBVar4;
  BuildingInfo_o *pBVar5;
  SerializedObjectPool_BuildingMeshObj__array *pSVar6;
  code *pcVar7;
  BuildingMeshObj_o *pBVar8;
  SerializedObjectPool_T__o *__this_00;
  
  if (DAT_183441dc3 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BuildingMeshObj>_Get__);
    DAT_183441dc3 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((((pIVar2 != (InfoDB_o *)0x0) && (b != (BuildingObj_o *)0x0)) &&
      (pBVar3 = (b->fields).Inst, pBVar3 != (BuildingInst_o *)0x0)) &&
     (pBVar4 = (pIVar2->fields).Buildings, pBVar4 != (BuildingInfo_array *)0x0)) {
    uVar1 = (pBVar3->fields).Type;
    if (*(uint *)&pBVar4->max_length <= uVar1) {
LAB_1803c0e2d:
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      pBVar8 = (BuildingMeshObj_o *)(*pcVar7)();
      return pBVar8;
    }
    pBVar5 = pBVar4->m_Items[(int)uVar1];
    if (pBVar5 != (BuildingInfo_o *)0x0) {
      if ((pBVar5->fields).IsMeshBorrowed == false) {
        pSVar6 = (__this->fields).BuildingMeshPool;
        if (pSVar6 == (SerializedObjectPool_BuildingMeshObj__array *)0x0) goto LAB_1803c0e27;
        uVar1 = (pBVar3->fields).Type;
        if (*(uint *)&pSVar6->max_length <= uVar1) goto LAB_1803c0e2d;
        __this_00 = (SerializedObjectPool_T__o *)pSVar6->m_Items[(int)uVar1];
      }
      else {
        pBVar8 = (pBVar5->fields).MeshPrefab;
        if ((pBVar8 == (BuildingMeshObj_o *)0x0) ||
           (pSVar6 = (__this->fields).BuildingMeshPool,
           pSVar6 == (SerializedObjectPool_BuildingMeshObj__array *)0x0)) goto LAB_1803c0e27;
        uVar1 = (pBVar8->fields).Type;
        if (*(uint *)&pSVar6->max_length <= uVar1) goto LAB_1803c0e2d;
        __this_00 = (SerializedObjectPool_T__o *)pSVar6->m_Items[(int)uVar1];
      }
      if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
        pBVar8 = (BuildingMeshObj_o *)
                 SerializedObjectPool<object>__Get
                           (__this_00,(b->fields).MeshWrapper,
                            (MethodInfo_BEB120 *)Method_SerializedObjectPool<BuildingMeshObj>_Get__)
        ;
        if (pBVar8 != (BuildingMeshObj_o *)0x0) {
          (*((Il2CppClass *)pBVar8->klass)->vtable[4].methodPtr)
                    (pBVar8,b,((Il2CppClass *)pBVar8->klass)->vtable[4].method);
          return pBVar8;
        }
      }
    }
  }
LAB_1803c0e27:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  pBVar8 = (BuildingMeshObj_o *)(*pcVar7)();
  return pBVar8;
}

/* ==================== PoolMgr :: public void RemoveBuildingMesh(BuildingMeshObj bMesh) { } | RVA 0x3C3480 | VA 0x1803C3480 | Ghidra 函数: PoolMgr$$RemoveBuildingMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveBuildingMesh(PoolMgr_o *__this,BuildingMeshObj_o *bMesh,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_BuildingMeshObj__array *pSVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  
  if (DAT_183441dc4 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BuildingMeshObj>_DisableObj__);
    DAT_183441dc4 = '\x01';
  }
  if ((bMesh != (BuildingMeshObj_o *)0x0) &&
     (pSVar2 = (__this->fields).BuildingMeshPool,
     pSVar2 != (SerializedObjectPool_BuildingMeshObj__array *)0x0)) {
    uVar1 = (bMesh->fields).Type;
    if (*(uint *)&pSVar2->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0
       ) {
      SerializedObjectPool<object>__DisableObj
                ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)bMesh,
                 (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BuildingMeshObj>_DisableObj__);
      BuildingMeshObj__ClearOutline(bMesh,(MethodInfo *)0x0);
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)bMesh,(MethodInfo *)0x0);
      p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetParent__ICF2(__this_00,p,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PoolMgr :: public void InitEnemyMeshPool(LevelType lvl, GridPieceInfo pInf, EnemyMeshController mc) { } | RVA 0x3C18B0 | VA 0x1803C18B0 | Ghidra 函数: PoolMgr$$InitEnemyMeshPool ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__InitEnemyMeshPool
               (PoolMgr_o *__this,int32_t lvl,GridPieceInfo_o *pInf,EnemyMeshController_o *mc,
               MethodInfo *method)

{
  uint uVar1;
  ObjectPool_EnemyMeshController__array_array *pOVar2;
  GridPieceViz_array *pGVar3;
  code *pcVar4;
  System_String_o *str0;
  uint uVar5;
  ObjectPool_EnemyMeshController__array *pOVar6;
  longlong lVar7;
  ObjectPool_T__o *__this_00;
  System_String_o *str1;
  System_String_o *str3;
  System_String_o *pSVar8;
  undefined8 uVar9;
  System_Enum_o SStack_38;
  int32_t iStack_28;
  
  if (DAT_183441dc5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GridPieceType_TypeInfo);
    FUN_1802b54c0(&ObjectPool<EnemyMeshController>___TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<EnemyMeshController>__ctor__);
    FUN_1802b54c0(&ObjectPool<EnemyMeshController>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_15217);
    DAT_183441dc5 = '\x01';
  }
  if (pInf != (GridPieceInfo_o *)0x0) {
    uVar1 = (pInf->fields).Type;
    uVar5 = GridPieceInfo__GetAltMeshIdx(pInf,lvl,(MethodInfo *)0x0);
    pOVar2 = (__this->fields).EnemyMeshPool;
    if (pOVar2 != (ObjectPool_EnemyMeshController__array_array *)0x0) {
      if (uVar1 < *(uint *)&pOVar2->max_length) {
        if (pOVar2->m_Items[(int)uVar1] == (ObjectPool_EnemyMeshController__array *)0x0) {
          pGVar3 = (pInf->fields).Viz;
          if (pGVar3 == (GridPieceViz_array *)0x0) goto LAB_1803c1b4a;
          pOVar6 = (ObjectPool_EnemyMeshController__array *)
                   FUN_1802b4870(ObjectPool<EnemyMeshController>___TypeInfo,
                                 *(undefined4 *)&pGVar3->max_length);
          if ((pOVar6 != (ObjectPool_EnemyMeshController__array *)0x0) &&
             (lVar7 = thunk_FUN_1802ef2d0(pOVar6,(((pOVar2->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar9 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar9,0);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if (*(uint *)&pOVar2->max_length <= uVar1) goto LAB_1803c1b7c;
          pOVar2->m_Items[(int)uVar1] = pOVar6;
          thunk_FUN_180331db0(pOVar2->m_Items + (int)uVar1,pOVar6);
        }
        pOVar2 = (__this->fields).EnemyMeshPool;
        if (pOVar2 == (ObjectPool_EnemyMeshController__array_array *)0x0) goto LAB_1803c1b4a;
        if (uVar1 < *(uint *)&pOVar2->max_length) {
          pOVar6 = pOVar2->m_Items[(int)uVar1];
          if (pOVar6 == (ObjectPool_EnemyMeshController__array *)0x0) goto LAB_1803c1b4a;
          if (uVar5 < *(uint *)&pOVar6->max_length) {
            if (pOVar6->m_Items[(int)uVar5] != (ObjectPool_EnemyMeshController__o *)0x0) {
              return;
            }
            if (pOVar2 == (ObjectPool_EnemyMeshController__array_array *)0x0) {
LAB_1803c1b76:
              FUN_1802b5710();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if (uVar1 < *(uint *)&pOVar2->max_length) {
              __this_00 = (ObjectPool_T__o *)
                          thunk_FUN_1802f0450(ObjectPool<EnemyMeshController>_TypeInfo);
              ObjectPool<object>___ctor
                        (__this_00,(Il2CppObject *)mc,
                         (MethodInfo_AEB880 *)Method_ObjectPool<EnemyMeshController>__ctor__);
              if (pOVar6 == (ObjectPool_EnemyMeshController__array *)0x0) goto LAB_1803c1b76;
              if ((__this_00 != (ObjectPool_T__o *)0x0) &&
                 (lVar7 = thunk_FUN_1802ef2d0(__this_00,(((pOVar6->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar9 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar9,0);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              if (uVar5 < *(uint *)&pOVar6->max_length) {
                pOVar6->m_Items[(int)uVar5] = (ObjectPool_EnemyMeshController__o *)__this_00;
                thunk_FUN_180331db0(pOVar6->m_Items + (int)uVar5);
                SStack_38.klass = (System_Enum_c *)GridPieceType_TypeInfo;
                iStack_28 = (pInf->fields).Type;
                SStack_38.monitor = (void *)0xffffffffffffffff;
                str1 = System_Enum__ToString(&SStack_38,(MethodInfo *)0x0);
                str0 = StringLiteral_15217;
                pSVar8 = StringLiteral_14889;
                if (mc == (EnemyMeshController_o *)0x0) {
                  str3 = (System_String_o *)0x0;
                }
                else {
                  str3 = (System_String_o *)
                         (*(mc->klass->vtable)._3_ToString.methodPtr)
                                   (mc,(mc->klass->vtable)._3_ToString.method);
                }
                pSVar8 = System_String__Concat(str0,str1,pSVar8,str3,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__Log((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
                return;
              }
            }
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
      }
LAB_1803c1b7c:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
LAB_1803c1b4a:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PoolMgr :: public void ReleaseEnemyMeshPool(LevelType lvl, GridPieceInfo pInf) { } | RVA 0x3C2F90 | VA 0x1803C2F90 | Ghidra 函数: PoolMgr$$ReleaseEnemyMeshPool ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__ReleaseEnemyMeshPool
               (PoolMgr_o *__this,int32_t lvl,GridPieceInfo_o *pInf,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ObjectPool_EnemyMeshController__array_array *pOVar4;
  ObjectPool_EnemyMeshController__array *pOVar5;
  ObjectPool_EnemyMeshController__o *pOVar6;
  System_Collections_Generic_List_T__o *pSVar7;
  code *pcVar8;
  uint uVar9;
  UnityEngine_Component_o *pUVar10;
  UnityEngine_Object_o *pUVar11;
  int32_t iVar12;
  uint uVar13;
  
  if (DAT_183441dc6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441dc6 = '\x01';
  }
  if (pInf != (GridPieceInfo_o *)0x0) {
    uVar13 = (pInf->fields).Type;
    uVar9 = GridPieceInfo__GetAltMeshIdx(pInf,lvl,(MethodInfo *)0x0);
    pOVar4 = (__this->fields).EnemyMeshPool;
    if (pOVar4 != (ObjectPool_EnemyMeshController__array_array *)0x0) {
      if (*(uint *)&pOVar4->max_length <= uVar13) {
LAB_1803c3154:
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      pOVar5 = pOVar4->m_Items[(int)uVar13];
      if (pOVar5 != (ObjectPool_EnemyMeshController__array *)0x0) {
        if (*(uint *)&pOVar5->max_length <= uVar9) goto LAB_1803c3154;
        pOVar6 = pOVar5->m_Items[(int)uVar9];
        if (pOVar6 == (ObjectPool_EnemyMeshController__o *)0x0) {
LAB_1803c3101:
          pOVar4 = (__this->fields).EnemyMeshPool;
          if (pOVar4 != (ObjectPool_EnemyMeshController__array_array *)0x0) {
            if (uVar13 < *(uint *)&pOVar4->max_length) {
              pOVar5 = pOVar4->m_Items[(int)uVar13];
              if (pOVar5 == (ObjectPool_EnemyMeshController__array *)0x0) goto LAB_1803c314e;
              if (uVar9 < *(uint *)&pOVar5->max_length) {
                pOVar5->m_Items[(int)uVar9] = (ObjectPool_EnemyMeshController__o *)0x0;
                if (_DAT_183459b48 != 0) {
                  uVar13 = (uint)((ulonglong)(pOVar5->m_Items + (int)uVar9) >> 0xc);
                  puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                  do {
                    uVar3 = *puVar1;
                    LOCK();
                    uVar2 = *puVar1;
                    if (uVar3 == uVar2) {
                      *puVar1 = uVar3 | 1L << (uVar13 & 0x3f);
                    }
                    UNLOCK();
                  } while (uVar3 != uVar2);
                }
                return;
              }
            }
            goto LAB_1803c3154;
          }
        }
        else {
          iVar12 = 0;
          while (pSVar7 = (pOVar6->fields).ActiveObjs,
                pSVar7 != (System_Collections_Generic_List_T__o *)0x0) {
            if ((pSVar7->fields)._size <= iVar12) {
              iVar12 = 0;
              goto LAB_1803c30a3;
            }
            pUVar10 = (UnityEngine_Component_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar7,iVar12,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<EnemyMeshController>_get_Item__
                                );
            if (pUVar10 == (UnityEngine_Component_o *)0x0) break;
            pUVar11 = (UnityEngine_Object_o *)
                      UnityEngine_Component__get_gameObject(pUVar10,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Object__Destroy(pUVar11,(MethodInfo *)0x0);
            iVar12 = iVar12 + 1;
          }
        }
      }
    }
  }
LAB_1803c314e:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
LAB_1803c30a3:
  pSVar7 = (pOVar6->fields).Pool;
  if (pSVar7 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1803c314e;
  if ((pSVar7->fields)._size <= iVar12) goto LAB_1803c3101;
  pUVar10 = (UnityEngine_Component_o *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar7,iVar12,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<EnemyMeshController>_get_Item__);
  if (pUVar10 == (UnityEngine_Component_o *)0x0) goto LAB_1803c314e;
  pUVar11 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject(pUVar10,(MethodInfo *)0x0)
  ;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Object__Destroy(pUVar11,(MethodInfo *)0x0);
  iVar12 = iVar12 + 1;
  goto LAB_1803c30a3;
}

/* ==================== PoolMgr :: public EnemyMeshController CreateEnemyMesh(GridPieceInfo pInf, Transform ownerXfm, LevelType lvl) { } | RVA 0x3C0E40 | VA 0x1803C0E40 | Ghidra 函数: PoolMgr$$CreateEnemyMesh ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyMeshController_o *
PoolMgr__CreateEnemyMesh
          (PoolMgr_o *__this,GridPieceInfo_o *pInf,UnityEngine_Transform_o *ownerXfm,int32_t lvl,
          MethodInfo *method)

{
  undefined8 uVar1;
  uint uVar2;
  float fVar3;
  ObjectPool_EnemyMeshController__array_array *pOVar4;
  GridPieceViz_array *pGVar5;
  code *pcVar6;
  uint uVar7;
  ObjectPool_EnemyMeshController__array *pOVar8;
  longlong lVar9;
  ObjectPool_T__o *__this_00;
  EnemyMeshController_o *pEVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Quaternion_o *pUVar12;
  undefined8 uVar13;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Quaternion_o aUStack_48 [2];
  
  if (DAT_183441dc7 == '\0') {
    FUN_1802b54c0(&ObjectPool<EnemyMeshController>___TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<EnemyMeshController>_Get__);
    FUN_1802b54c0(&Method_ObjectPool<EnemyMeshController>__ctor__);
    FUN_1802b54c0(&ObjectPool<EnemyMeshController>_TypeInfo);
    DAT_183441dc7 = '\x01';
  }
  if (pInf != (GridPieceInfo_o *)0x0) {
    uVar2 = (pInf->fields).Type;
    uVar7 = GridPieceInfo__GetAltMeshIdx(pInf,lvl,(MethodInfo *)0x0);
    pOVar4 = (__this->fields).EnemyMeshPool;
    if (pOVar4 != (ObjectPool_EnemyMeshController__array_array *)0x0) {
      if (*(uint *)&pOVar4->max_length <= uVar2) {
LAB_1803c11ac:
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        pEVar10 = (EnemyMeshController_o *)(*pcVar6)();
        return pEVar10;
      }
      if (pOVar4->m_Items[(int)uVar2] == (ObjectPool_EnemyMeshController__array *)0x0) {
        pGVar5 = (pInf->fields).Viz;
        if (pGVar5 == (GridPieceViz_array *)0x0) goto LAB_1803c1186;
        pOVar8 = (ObjectPool_EnemyMeshController__array *)
                 FUN_1802b4870(ObjectPool<EnemyMeshController>___TypeInfo,
                               *(undefined4 *)&pGVar5->max_length);
        if (pOVar8 != (ObjectPool_EnemyMeshController__array *)0x0) {
          lVar9 = thunk_FUN_1802ef2d0(pOVar8,(((pOVar4->obj).klass)->_1).element_class);
          if (lVar9 == 0) {
            uVar13 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar13,0);
            pcVar6 = (code *)swi(3);
            pEVar10 = (EnemyMeshController_o *)(*pcVar6)();
            return pEVar10;
          }
        }
        if (*(uint *)&pOVar4->max_length <= uVar2) goto LAB_1803c11ac;
        pOVar4->m_Items[(int)uVar2] = pOVar8;
        thunk_FUN_180331db0(pOVar4->m_Items + (int)uVar2,pOVar8);
      }
      pOVar4 = (__this->fields).EnemyMeshPool;
      if (pOVar4 != (ObjectPool_EnemyMeshController__array_array *)0x0) {
        if (*(uint *)&pOVar4->max_length <= uVar2) goto LAB_1803c11ac;
        pOVar8 = pOVar4->m_Items[(int)uVar2];
        if (pOVar8 != (ObjectPool_EnemyMeshController__array *)0x0) {
          if (*(uint *)&pOVar8->max_length <= uVar7) goto LAB_1803c11ac;
          if (pOVar8->m_Items[(int)uVar7] == (ObjectPool_EnemyMeshController__o *)0x0) {
            pGVar5 = (pInf->fields).Viz;
            if (pGVar5 == (GridPieceViz_array *)0x0) goto LAB_1803c1186;
            if (*(uint *)&pGVar5->max_length <= uVar7) goto LAB_1803c11ac;
            if (pGVar5->m_Items[(int)uVar7] == (GridPieceViz_o *)0x0) goto LAB_1803c1186;
            pEVar10 = (pGVar5->m_Items[(int)uVar7]->fields).MeshController;
            __this_00 = (ObjectPool_T__o *)
                        thunk_FUN_1802f0450(ObjectPool<EnemyMeshController>_TypeInfo);
            ObjectPool<object>___ctor
                      (__this_00,(Il2CppObject *)pEVar10,
                       (MethodInfo_AEB880 *)Method_ObjectPool<EnemyMeshController>__ctor__);
            if (__this_00 != (ObjectPool_T__o *)0x0) {
              lVar9 = thunk_FUN_1802ef2d0(__this_00,(((pOVar8->obj).klass)->_1).element_class);
              if (lVar9 == 0) {
                uVar13 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar13,0);
                pcVar6 = (code *)swi(3);
                pEVar10 = (EnemyMeshController_o *)(*pcVar6)();
                return pEVar10;
              }
            }
            if (*(uint *)&pOVar8->max_length <= uVar7) goto LAB_1803c11ac;
            pOVar8->m_Items[(int)uVar7] = (ObjectPool_EnemyMeshController__o *)__this_00;
            thunk_FUN_180331db0(pOVar8->m_Items + (int)uVar7,__this_00);
          }
          pOVar4 = (__this->fields).EnemyMeshPool;
          if (pOVar4 != (ObjectPool_EnemyMeshController__array_array *)0x0) {
            if (*(uint *)&pOVar4->max_length <= uVar2) goto LAB_1803c11ac;
            pOVar8 = pOVar4->m_Items[(int)uVar2];
            if (pOVar8 != (ObjectPool_EnemyMeshController__array *)0x0) {
              if (*(uint *)&pOVar8->max_length <= uVar7) goto LAB_1803c11ac;
              if ((ObjectPool_T__o *)pOVar8->m_Items[(int)uVar7] != (ObjectPool_T__o *)0x0) {
                pEVar10 = (EnemyMeshController_o *)
                          ObjectPool<object>__Get
                                    ((ObjectPool_T__o *)pOVar8->m_Items[(int)uVar7],ownerXfm,
                                     (MethodInfo_AEA800 *)
                                     Method_ObjectPool<EnemyMeshController>_Get__);
                if (pEVar10 != (EnemyMeshController_o *)0x0) {
                  pUVar11 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pEVar10,(MethodInfo *)0x0);
                  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                    UStack_58.fields.z = (pEVar10->fields).DefaultScale.fields.z;
                    UStack_58.fields.x = (pEVar10->fields).DefaultScale.fields.x;
                    UStack_58.fields.y = (pEVar10->fields).DefaultScale.fields.y;
                    UnityEngine_Transform__set_localScale(pUVar11,&UStack_58,(MethodInfo *)0x0);
                    pUVar11 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pEVar10,(MethodInfo *)0x0);
                    uVar13._0_4_ = (pEVar10->fields).CustomRot.fields.x;
                    uVar13._4_4_ = (pEVar10->fields).CustomRot.fields.y;
                    uVar1._0_4_ = (pEVar10->fields).CustomPlacement.fields.x;
                    uVar1._4_4_ = (pEVar10->fields).CustomPlacement.fields.y;
                    fVar3 = (pEVar10->fields).CustomPlacement.fields.z;
                    UStack_58.fields.z = (pEVar10->fields).CustomRot.fields.z * 0.01745329;
                    UStack_58.fields.y = (float)((ulonglong)uVar13 >> 0x20) * 0.01745329;
                    UStack_58.fields.x = (float)uVar13 * 0.01745329;
                    pUVar12 = UnityEngine_Quaternion__Internal_FromEulerRad
                                        (aUStack_48,&UStack_58,(MethodInfo *)0x0);
                    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                      aUStack_48[0].fields.x = (pUVar12->fields).x;
                      aUStack_48[0].fields.y = (pUVar12->fields).y;
                      aUStack_48[0].fields.z = (pUVar12->fields).z;
                      aUStack_48[0].fields.w = (pUVar12->fields).w;
                      UStack_58.fields._0_8_ = uVar1;
                      UStack_58.fields.z = fVar3;
                      UnityEngine_Transform__SetLocalPositionAndRotation
                                (pUVar11,&UStack_58,aUStack_48,(MethodInfo *)0x0);
                      EnemyMeshController__Init(pEVar10,pInf,(MethodInfo *)0x0);
                      return pEVar10;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1803c1186:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  pEVar10 = (EnemyMeshController_o *)(*pcVar6)();
  return pEVar10;
}

/* ==================== PoolMgr :: private GridPieceType GetTgtEnemyMeshType(GridPieceType t) { } | RVA 0x3C17E0 | VA 0x1803C17E0 | Ghidra 函数: PoolMgr$$GetTgtEnemyMeshType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PoolMgr__GetTgtEnemyMeshType(PoolMgr_o *__this,int32_t t,MethodInfo *method)

{
  if (t - 0x14U < 2) {
    return 0xf;
  }
  if (t - 0x17U < 2) {
    t = 0x16;
  }
  return t;
}

/* ==================== PoolMgr :: public EnemyMeshController CreateEnemyMesh(GridPieceObj p, LevelType lvl) { } | RVA 0x3C11C0 | VA 0x1803C11C0 | Ghidra 函数: PoolMgr$$CreateEnemyMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyMeshController_o *
PoolMgr__CreateEnemyMesh(PoolMgr_o *__this,GridPieceObj_o *p,int32_t lvl,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  GridPieceInfo_array *pGVar2;
  GridPieceInfo_o *pInf;
  GridSpriteObj_o *__this_00;
  code *pcVar3;
  UnityEngine_Transform_o *ownerXfm;
  EnemyMeshController_o *pEVar4;
  uint uVar5;
  
  if (DAT_183441dc8 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441dc8 = '\x01';
  }
  if (p != (GridPieceObj_o *)0x0) {
    uVar5 = (p->fields).Type;
    if (uVar5 - 0x14 < 2) {
      uVar5 = 0xf;
    }
    else if (uVar5 - 0x17 < 2) {
      uVar5 = 0x16;
    }
    pIVar1 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar1 != (InfoDB_o *)0x0) &&
       (pGVar2 = (pIVar1->fields).GridPieces, pGVar2 != (GridPieceInfo_array *)0x0)) {
      if (*(uint *)&pGVar2->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        pEVar4 = (EnemyMeshController_o *)(*pcVar3)();
        return pEVar4;
      }
      pInf = pGVar2->m_Items[(int)uVar5];
      __this_00 = (p->fields).SpriteObj;
      if (__this_00 != (GridSpriteObj_o *)0x0) {
        ownerXfm = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pEVar4 = PoolMgr__CreateEnemyMesh(__this,pInf,ownerXfm,lvl,(MethodInfo *)0x0);
        return pEVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pEVar4 = (EnemyMeshController_o *)(*pcVar3)();
  return pEVar4;
}

/* ==================== PoolMgr :: public void RemoveEnemyMesh(EnemyMeshController m) { } | RVA 0x3C37C0 | VA 0x1803C37C0 | Ghidra 函数: PoolMgr$$RemoveEnemyMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveEnemyMesh(PoolMgr_o *__this,EnemyMeshController_o *m,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  GridPieceInfo_array *pGVar3;
  GridPieceInfo_o *__this_00;
  ObjectPool_EnemyMeshController__array_array *pOVar4;
  ObjectPool_EnemyMeshController__array *pOVar5;
  code *pcVar6;
  uint uVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_183441dc9 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<EnemyMeshController>_DisableObj__);
    DAT_183441dc9 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if (((pIVar2 != (InfoDB_o *)0x0) && (m != (EnemyMeshController_o *)0x0)) &&
     (pGVar3 = (pIVar2->fields).GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
    uVar7 = (m->fields).PieceType;
    if (*(uint *)&pGVar3->max_length <= uVar7) goto LAB_1803c38d4;
    __this_00 = pGVar3->m_Items[(int)uVar7];
    if (__this_00 != (GridPieceInfo_o *)0x0) {
      uVar7 = GridPieceInfo__GetAltMeshIdx(__this_00,(m->fields).MaterialLvl,(MethodInfo *)0x0);
      pOVar4 = (__this->fields).EnemyMeshPool;
      if (pOVar4 != (ObjectPool_EnemyMeshController__array_array *)0x0) {
        uVar1 = (__this_00->fields).Type;
        if (*(uint *)&pOVar4->max_length <= uVar1) {
LAB_1803c38d4:
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        pOVar5 = pOVar4->m_Items[(int)uVar1];
        if (pOVar5 != (ObjectPool_EnemyMeshController__array *)0x0) {
          if (*(uint *)&pOVar5->max_length <= uVar7) goto LAB_1803c38d4;
          if ((ObjectPool_T__o *)pOVar5->m_Items[(int)uVar7] != (ObjectPool_T__o *)0x0) {
            ObjectPool<object>__DisableObj
                      ((ObjectPool_T__o *)pOVar5->m_Items[(int)uVar7],(Il2CppObject *)m,
                       (MethodInfo_AEA030 *)Method_ObjectPool<EnemyMeshController>_DisableObj__);
            __this_01 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)m,(MethodInfo *)0x0);
            p = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (__this_01 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== PoolMgr :: public void RemoveEnemyMesh(GridPieceObj p) { } | RVA 0x3C35D0 | VA 0x1803C35D0 | Ghidra 函数: PoolMgr$$RemoveEnemyMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveEnemyMesh(PoolMgr_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  uint uVar1;
  EnemyMeshController_o *pEVar2;
  LevelMgr_o *pLVar3;
  InfoDB_o *pIVar4;
  GridPieceInfo_array *pGVar5;
  GridPieceInfo_o *__this_00;
  ObjectPool_EnemyMeshController__array_array *pOVar6;
  ObjectPool_EnemyMeshController__array *pOVar7;
  code *pcVar8;
  bool bVar9;
  uint uVar10;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p_00;
  
  if (DAT_183441dca == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<EnemyMeshController>_DisableObj__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441dca = '\x01';
  }
  if (p != (GridPieceObj_o *)0x0) {
    pEVar2 = (p->fields).MeshController;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pEVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar9) {
      return;
    }
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 != (LevelMgr_o *)0x0) {
      uVar10 = (p->fields).Type;
      if (uVar10 - 0x14 < 2) {
        uVar10 = 0xf;
      }
      else if (uVar10 - 0x17 < 2) {
        uVar10 = 0x16;
      }
      pIVar4 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar4 != (InfoDB_o *)0x0) &&
         (pGVar5 = (pIVar4->fields).GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
        if (*(uint *)&pGVar5->max_length <= uVar10) goto LAB_1803c37b9;
        __this_00 = pGVar5->m_Items[(int)uVar10];
        if (__this_00 != (GridPieceInfo_o *)0x0) {
          uVar10 = GridPieceInfo__GetAltMeshIdx
                             (__this_00,(pLVar3->fields).CurLevel,(MethodInfo *)0x0);
          pOVar6 = (__this->fields).EnemyMeshPool;
          if (pOVar6 != (ObjectPool_EnemyMeshController__array_array *)0x0) {
            uVar1 = (__this_00->fields).Type;
            if (*(uint *)&pOVar6->max_length <= uVar1) {
LAB_1803c37b9:
              FUN_1802b5700();
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            pOVar7 = pOVar6->m_Items[(int)uVar1];
            if (pOVar7 != (ObjectPool_EnemyMeshController__array *)0x0) {
              if (*(uint *)&pOVar7->max_length <= uVar10) goto LAB_1803c37b9;
              if ((ObjectPool_T__o *)pOVar7->m_Items[(int)uVar10] != (ObjectPool_T__o *)0x0) {
                ObjectPool<object>__DisableObj
                          ((ObjectPool_T__o *)pOVar7->m_Items[(int)uVar10],
                           (Il2CppObject *)(p->fields).MeshController,
                           (MethodInfo_AEA030 *)Method_ObjectPool<EnemyMeshController>_DisableObj__)
                ;
                pEVar2 = (p->fields).MeshController;
                if (pEVar2 != (EnemyMeshController_o *)0x0) {
                  __this_01 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pEVar2,(MethodInfo *)0x0);
                  p_00 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                    UnityEngine_Transform__SetParent__ICF2(__this_01,p_00,(MethodInfo *)0x0);
                    (p->fields).MeshController = (EnemyMeshController_o *)0x0;
                    thunk_FUN_180331db0(&(p->fields).MeshController,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== PoolMgr :: public BaseScaffoldObj CreateScaffold(BuildingObj b) { } | RVA 0x3C1420 | VA 0x1803C1420 | Ghidra 函数: PoolMgr$$CreateScaffold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BaseScaffoldObj_o * PoolMgr__CreateScaffold(PoolMgr_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  uint uVar1;
  BuildingInst_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  BuildingInfo_o *pBVar5;
  UnityEngine_Transform_o *parent;
  BaseScaffoldObj_o *pBVar6;
  SerializedObjectPool_BaseScaffoldObj__array *pSVar7;
  SerializedObjectPool_T__o *__this_00;
  
  if (DAT_183441dcb == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseScaffoldObj>_Get__);
    DAT_183441dcb = '\x01';
  }
  if (((b != (BuildingObj_o *)0x0) && (pBVar2 = (b->fields).Inst, pBVar2 != (BuildingInst_o *)0x0))
     && (pBVar5 = BuildingInst__GetInfo(pBVar2,(MethodInfo *)0x0), pBVar5 != (BuildingInfo_o *)0x0))
  {
    pBVar6 = (pBVar5->fields).ScaffoldPrefab;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      if ((pBVar5->fields).IsScaffoldBorrowed == false) {
        pBVar2 = (b->fields).Inst;
        if ((pBVar2 == (BuildingInst_o *)0x0) ||
           (pSVar7 = (__this->fields).BuildingScaffoldPool,
           pSVar7 == (SerializedObjectPool_BaseScaffoldObj__array *)0x0)) goto LAB_1803c1592;
        uVar1 = (pBVar2->fields).Type;
        if (*(uint *)&pSVar7->max_length <= uVar1) {
LAB_1803c158c:
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          pBVar6 = (BaseScaffoldObj_o *)(*pcVar3)();
          return pBVar6;
        }
      }
      else {
        pBVar6 = (pBVar5->fields).ScaffoldPrefab;
        if ((pBVar6 == (BaseScaffoldObj_o *)0x0) ||
           (pSVar7 = (__this->fields).BuildingScaffoldPool,
           pSVar7 == (SerializedObjectPool_BaseScaffoldObj__array *)0x0)) goto LAB_1803c1592;
        uVar1 = (pBVar6->fields).Type;
        if (*(uint *)&pSVar7->max_length <= uVar1) goto LAB_1803c158c;
      }
      __this_00 = (SerializedObjectPool_T__o *)pSVar7->m_Items[(int)uVar1];
      if (__this_00 == (SerializedObjectPool_T__o *)0x0) goto LAB_1803c1592;
      parent = (b->fields).MeshWrapper;
    }
    else {
      if (((pBVar5->fields).TileSize.fields.m_X == 1) && ((pBVar5->fields).TileSize.fields.m_Y == 1)
         ) {
        __this_00 = (SerializedObjectPool_T__o *)(__this->fields).GenericScaffoldPool1x1;
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
      }
      else {
        __this_00 = (SerializedObjectPool_T__o *)(__this->fields).GenericScaffoldPool;
        parent = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
      }
      if (__this_00 == (SerializedObjectPool_T__o *)0x0) goto LAB_1803c1592;
    }
    pBVar6 = (BaseScaffoldObj_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,parent,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<BaseScaffoldObj>_Get__);
    if (pBVar6 != (BaseScaffoldObj_o *)0x0) {
      BaseScaffoldObj__Init(pBVar6,b,(MethodInfo *)0x0);
      return pBVar6;
    }
  }
LAB_1803c1592:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pBVar6 = (BaseScaffoldObj_o *)(*pcVar3)();
  return pBVar6;
}

/* ==================== PoolMgr :: public void RemoveScaffold(BaseScaffoldObj bMesh) { } | RVA 0x3C40F0 | VA 0x1803C40F0 | Ghidra 函数: PoolMgr$$RemoveScaffold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveScaffold(PoolMgr_o *__this,BaseScaffoldObj_o *bMesh,MethodInfo *method)

{
  uint uVar1;
  BuildingObj_o *pBVar2;
  BuildingInst_o *__this_00;
  SerializedObjectPool_BaseScaffoldObj__array *pSVar3;
  code *pcVar4;
  BuildingInfo_o *pBVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  SerializedObjectPool_T__o *__this_02;
  
  if (DAT_183441dcc == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseScaffoldObj>_DisableObj__);
    DAT_183441dcc = '\x01';
  }
  if (bMesh == (BaseScaffoldObj_o *)0x0) goto LAB_1803c41d1;
  if ((bMesh->fields).Type < 0) {
    pBVar2 = (bMesh->fields)._tgtBld;
    if ((pBVar2 == (BuildingObj_o *)0x0) ||
       (__this_00 = (pBVar2->fields).Inst, __this_00 == (BuildingInst_o *)0x0)) goto LAB_1803c41d1;
    pBVar5 = BuildingInst__GetInfo(__this_00,(MethodInfo *)0x0);
    if (pBVar5 == (BuildingInfo_o *)0x0) goto LAB_1803c41d1;
    if (((pBVar5->fields).TileSize.fields.m_X == 1) && ((pBVar5->fields).TileSize.fields.m_Y == 1))
    {
      __this_02 = (SerializedObjectPool_T__o *)(__this->fields).GenericScaffoldPool1x1;
    }
    else {
      __this_02 = (SerializedObjectPool_T__o *)(__this->fields).GenericScaffoldPool;
    }
  }
  else {
    pSVar3 = (__this->fields).BuildingScaffoldPool;
    if (pSVar3 == (SerializedObjectPool_BaseScaffoldObj__array *)0x0) goto LAB_1803c41d1;
    uVar1 = (bMesh->fields).Type;
    if (*(uint *)&pSVar3->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    __this_02 = (SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1];
  }
  if (__this_02 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableObj
              (__this_02,(Il2CppObject *)bMesh,
               (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BaseScaffoldObj>_DisableObj__);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)bMesh,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1803c41d1:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PoolMgr :: public GridPieceShadow CreateShadow(GridPieceObj p) { } | RVA 0x3C15A0 | VA 0x1803C15A0 | Ghidra 函数: PoolMgr$$CreateShadow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceShadow_o * PoolMgr__CreateShadow(PoolMgr_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  GridPieceShadow_o *pGVar5;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441dcd == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceShadow>_Get__);
    DAT_183441dcd = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).ShadowPool;
  if (p != (GridPieceObj_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
    if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
      pGVar5 = (GridPieceShadow_o *)
               SerializedObjectPool<object>__Get
                         (__this_00,pUVar4,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<GridPieceShadow>_Get__);
      if ((pGVar5 != (GridPieceShadow_o *)0x0) &&
         (pUVar1 = (pGVar5->fields).Rend, pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0)) {
        UnityEngine_SpriteRenderer__set_flipX(pUVar1,false,(MethodInfo *)0x0);
        pUVar1 = (pGVar5->fields).Rend;
        if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_SpriteRenderer__set_flipY(pUVar1,false,(MethodInfo *)0x0);
          pUVar4 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.fields.x = (pUVar2->zeroVector).fields.x;
            UStack_18.fields.y = (pUVar2->zeroVector).fields.y;
            UStack_18.fields.z = (pUVar2->zeroVector).fields.z;
            UnityEngine_Transform__set_localPosition(pUVar4,&UStack_18,(MethodInfo *)0x0);
            (p->fields).Shadow = pGVar5;
            thunk_FUN_180331db0(&(p->fields).Shadow,pGVar5);
            return pGVar5;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pGVar5 = (GridPieceShadow_o *)(*pcVar3)();
  return pGVar5;
}

/* ==================== PoolMgr :: public void RemoveShadow(GridPieceShadow shadow) { } | RVA 0x3C41E0 | VA 0x1803C41E0 | Ghidra 函数: PoolMgr$$RemoveShadow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveShadow(PoolMgr_o *__this,GridPieceShadow_o *shadow,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  
  if (DAT_183441dce == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceShadow>_DisableObj__);
    DAT_183441dce = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).ShadowPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableObj
              (__this_00,(Il2CppObject *)shadow,
               (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<GridPieceShadow>_DisableObj__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PoolMgr :: public void SpawnMosquito(MosquitoType t, HeroInst h, Vector3 hitPos) { } | RVA 0x3C4240 | VA 0x1803C4240 | Ghidra 函数: PoolMgr$$SpawnMosquito ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__SpawnMosquito
               (PoolMgr_o *__this,int32_t t,HeroInst_o *h,UnityEngine_Vector3_o *hitPos,
               MethodInfo *method)

{
  SerializedObjectPool_MosquitoObj__o *__this_00;
  SerializedObjectPool_T__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  MosquitoObj_o *__this_02;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441dcf == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<MosquitoObj>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<MosquitoObj>_get_Count__);
    DAT_183441dcf = '\x01';
  }
  __this_00 = (__this->fields).MosquitoPool;
  if (__this_00 != (SerializedObjectPool_MosquitoObj__o *)0x0) {
    iVar2 = FastPool<object>__get_Count__ICF9
                      ((FastPool_T__o *)__this_00,
                       (MethodInfo_AEC120 *)Method_SerializedObjectPool<MosquitoObj>_get_Count__);
    if (0x1d < iVar2) {
      return;
    }
    __this_01 = (SerializedObjectPool_T__o *)(__this->fields).MosquitoPool;
    if ((__this_01 != (SerializedObjectPool_T__o *)0x0) &&
       (__this_02 = (MosquitoObj_o *)
                    SerializedObjectPool<object>__Get
                              (__this_01,(UnityEngine_Transform_o *)0x0,
                               (MethodInfo_BEB120 *)Method_SerializedObjectPool<MosquitoObj>_Get__),
       __this_02 != (MosquitoObj_o *)0x0)) {
      UStack_18.fields.z = (hitPos->fields).z;
      UStack_18.fields.x = (hitPos->fields).x;
      UStack_18.fields.y = (hitPos->fields).y;
      MosquitoObj__Init(__this_02,t,h,&UStack_18,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PoolMgr :: public void DisableLvlChunk(LvlChunkObj chunk) { } | RVA 0x3C16D0 | VA 0x1803C16D0 | Ghidra 函数: PoolMgr$$DisableLvlChunk ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__DisableLvlChunk(PoolMgr_o *__this,LvlChunkObj_o *chunk,MethodInfo *method)

{
  uint uVar1;
  LevelMgr_o *pLVar2;
  ObjectPool_LvlChunkObj__array *pOVar3;
  code *pcVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  ObjectPool_LvlChunkObj__array_array *pOVar5;
  
  if (DAT_183441dd0 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>_DisableObj__);
    DAT_183441dd0 = '\x01';
  }
  if (chunk != (LvlChunkObj_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)chunk,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_00,p,(MethodInfo *)0x0);
      if ((chunk->fields).IsAlt == false) {
        pOVar5 = (__this->fields).LvlChunkPool;
      }
      else {
        pOVar5 = (__this->fields).LvlAltChunkPool;
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar2 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar2 != (LevelMgr_o *)0x0) && (pOVar5 != (ObjectPool_LvlChunkObj__array_array *)0x0)) {
        uVar1 = (pLVar2->fields).CurLevel;
        if (*(uint *)&pOVar5->max_length <= uVar1) {
LAB_1803c17d7:
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pOVar3 = pOVar5->m_Items[(int)uVar1];
        if (pOVar3 != (ObjectPool_LvlChunkObj__array *)0x0) {
          uVar1 = (chunk->fields).Idx;
          if (*(uint *)&pOVar3->max_length <= uVar1) goto LAB_1803c17d7;
          if ((ObjectPool_T__o *)pOVar3->m_Items[(int)uVar1] != (ObjectPool_T__o *)0x0) {
            ObjectPool<object>__DisableObj
                      ((ObjectPool_T__o *)pOVar3->m_Items[(int)uVar1],(Il2CppObject *)chunk,
                       (MethodInfo_AEA030 *)Method_ObjectPool<LvlChunkObj>_DisableObj__);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PoolMgr :: public void RemoveEverything() { } | RVA 0x3C38E0 | VA 0x1803C38E0 | Ghidra 函数: PoolMgr$$RemoveEverything ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr__RemoveEverything(PoolMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  FastPool_T__o *pFVar2;
  SerializedObjectPool_T__o *pSVar3;
  BallMgr_o *pBVar4;
  System_Collections_Generic_List_BallObj__o *pSVar5;
  SerializedObjectPool_TouchableTrailObj__array *pSVar6;
  code *pcVar7;
  int32_t iVar8;
  ObstacleObj_o *__this_00;
  SerializedObjectPool_MosquitoObj__o *__this_01;
  MosquitoObj_o *__this_02;
  BallObj_o *pBVar9;
  SerializedObjectPool_ArrowObj__array *pSVar10;
  ArrowObj_o *__this_03;
  UnityEngine_Transform_o *tgtParent;
  TouchableTrailObj_o *__this_04;
  SerializedObjectPool_ObstacleObj__array *pSVar11;
  FXMgr_o *pFVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  
  if (DAT_183441dd1 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<MosquitoObj>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TurretObj>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<MosquitoObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<MosquitoObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_get_Item__);
    DAT_183441dd1 = '\x01';
  }
  pSVar11 = (__this->fields).ObstaclePool;
  uVar14 = 0;
  if (pSVar11 != (SerializedObjectPool_ObstacleObj__array *)0x0) {
    lVar17 = 0x20;
    lVar16 = 0x20;
    uVar15 = uVar14;
    while (uVar13 = uVar14, (int)uVar15 < *(int *)&pSVar11->max_length) {
      while( true ) {
        pSVar11 = (__this->fields).ObstaclePool;
        if (pSVar11 == (SerializedObjectPool_ObstacleObj__array *)0x0) goto LAB_1803c3ebb;
        if (*(uint *)&pSVar11->max_length <= uVar15) goto LAB_1803c3ec1;
        pFVar2 = *(FastPool_T__o **)((longlong)pSVar11->m_Items + lVar16 + -0x20);
        if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_1803c3ebb;
        iVar8 = FastPool<object>__get_Count__ICF9
                          (pFVar2,(MethodInfo_AEC120 *)
                                  Method_SerializedObjectPool<ObstacleObj>_get_Count__);
        pSVar11 = (__this->fields).ObstaclePool;
        if (iVar8 <= (int)uVar13) break;
        if (pSVar11 == (SerializedObjectPool_ObstacleObj__array *)0x0) goto LAB_1803c3ebb;
        if (*(uint *)&pSVar11->max_length <= uVar15) goto LAB_1803c3ec1;
        pFVar2 = *(FastPool_T__o **)((longlong)pSVar11->m_Items + lVar16 + -0x20);
        if ((pFVar2 == (FastPool_T__o *)0x0) ||
           (__this_00 = (ObstacleObj_o *)
                        FastPool<object>__get_Item__ICF3
                                  (pFVar2,uVar13,
                                   (MethodInfo_AEC140 *)
                                   Method_SerializedObjectPool<ObstacleObj>_get_Item__),
           __this_00 == (ObstacleObj_o *)0x0)) goto LAB_1803c3ebb;
        ObstacleObj__AnimateExit(__this_00,(MethodInfo *)0x0);
        uVar13 = uVar13 + 1;
      }
      uVar15 = uVar15 + 1;
      lVar16 = lVar16 + 8;
      if (pSVar11 == (SerializedObjectPool_ObstacleObj__array *)0x0) goto LAB_1803c3ebb;
    }
    __this_01 = (__this->fields).MosquitoPool;
    uVar15 = uVar14;
    if (__this_01 != (SerializedObjectPool_MosquitoObj__o *)0x0) goto LAB_1803c3ab0;
  }
  goto LAB_1803c3ebb;
LAB_1803c3ab0:
  iVar8 = FastPool<object>__get_Count__ICF9
                    ((FastPool_T__o *)__this_01,
                     (MethodInfo_AEC120 *)Method_SerializedObjectPool<MosquitoObj>_get_Count__);
  pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).MosquitoPool;
  if (iVar8 <= (int)uVar15) {
    if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
      SerializedObjectPool<object>__DisableAll
                (pSVar3,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<MosquitoObj>_DisableAll__);
      pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).TurretPool;
      if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAll
                  (pSVar3,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<TurretObj>_DisableAll__);
        pBVar4 = BallMgr_TypeInfo->static_fields->I;
        if ((pBVar4 != (BallMgr_o *)0x0) &&
           (pSVar5 = (pBVar4->fields).ActiveBalls,
           pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
          iVar1 = (pSVar5->fields)._size;
          goto joined_r0x0001803c3b67;
        }
      }
    }
    goto LAB_1803c3ebb;
  }
  if ((pSVar3 == (SerializedObjectPool_T__o *)0x0) ||
     (__this_02 = (MosquitoObj_o *)
                  FastPool<object>__get_Item__ICF3
                            ((FastPool_T__o *)pSVar3,uVar15,
                             (MethodInfo_AEC140 *)
                             Method_SerializedObjectPool<MosquitoObj>_get_Item__),
     __this_02 == (MosquitoObj_o *)0x0)) goto LAB_1803c3ebb;
  MosquitoObj__Cancel(__this_02,(MethodInfo *)0x0);
  __this_01 = (__this->fields).MosquitoPool;
  uVar15 = uVar15 + 1;
  if (__this_01 == (SerializedObjectPool_MosquitoObj__o *)0x0) goto LAB_1803c3ebb;
  goto LAB_1803c3ab0;
joined_r0x0001803c3b67:
  iVar1 = iVar1 + -1;
  if (iVar1 < 0) goto LAB_1803c3bda;
  pBVar4 = BallMgr_TypeInfo->static_fields->I;
  if ((pBVar4 == (BallMgr_o *)0x0) ||
     (pSVar5 = (pBVar4->fields).ActiveBalls,
     pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1803c3ebb;
  pBVar9 = (BallObj_o *)
           System_Collections_Generic_List<long>__get_Item__ICF2
                     ((System_Collections_Generic_List_long__o *)pSVar5,iVar1,
                      (MethodInfo_1370710 *)
                      Method_System_Collections_Generic_List<BallObj>_get_Item__);
  pBVar4 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar4 == (BallMgr_o *)0x0) goto LAB_1803c3ebb;
  BallMgr__RemoveBall(pBVar4,pBVar9,false,1,(MethodInfo *)0x0);
  goto joined_r0x0001803c3b67;
LAB_1803c3d80:
  pSVar6 = (pFVar12->fields).TouchTrailPool;
  if (pSVar6 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
    uVar13 = uVar14;
    if (*(int *)&pSVar6->max_length <= (int)uVar15) {
      return;
    }
    while( true ) {
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      if ((pFVar12 == (FXMgr_o *)0x0) ||
         (pSVar6 = (pFVar12->fields).TouchTrailPool,
         pSVar6 == (SerializedObjectPool_TouchableTrailObj__array *)0x0)) goto LAB_1803c3ebb;
      if (*(uint *)&pSVar6->max_length <= uVar15) goto LAB_1803c3ec1;
      pFVar2 = *(FastPool_T__o **)((longlong)pSVar6->m_Items + lVar17 + -0x20);
      if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_1803c3ebb;
      iVar8 = FastPool<object>__get_Count__ICF9
                        (pFVar2,(MethodInfo_AEC120 *)
                                Method_SerializedObjectPool<TouchableTrailObj>_get_Count__);
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      if (iVar8 <= (int)uVar13) break;
      if ((pFVar12 == (FXMgr_o *)0x0) ||
         (pSVar6 = (pFVar12->fields).TouchTrailPool,
         pSVar6 == (SerializedObjectPool_TouchableTrailObj__array *)0x0)) goto LAB_1803c3ebb;
      if (*(uint *)&pSVar6->max_length <= uVar15) goto LAB_1803c3ec1;
      pFVar2 = *(FastPool_T__o **)((longlong)pSVar6->m_Items + lVar17 + -0x20);
      if ((pFVar2 == (FastPool_T__o *)0x0) ||
         (__this_04 = (TouchableTrailObj_o *)
                      FastPool<object>__get_Item__ICF3
                                (pFVar2,uVar13,
                                 (MethodInfo_AEC140 *)
                                 Method_SerializedObjectPool<TouchableTrailObj>_get_Item__),
         __this_04 == (TouchableTrailObj_o *)0x0)) goto LAB_1803c3ebb;
      TouchableTrailObj__OnAboutToRemove(__this_04,(MethodInfo *)0x0);
      uVar13 = uVar13 + 1;
    }
    if ((pFVar12 != (FXMgr_o *)0x0) &&
       (pSVar6 = (pFVar12->fields).TouchTrailPool,
       pSVar6 != (SerializedObjectPool_TouchableTrailObj__array *)0x0)) goto code_r0x0001803c3e65;
  }
  goto LAB_1803c3ebb;
code_r0x0001803c3e65:
  if (*(uint *)&pSVar6->max_length <= uVar15) {
LAB_1803c3ec1:
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  pSVar3 = *(SerializedObjectPool_T__o **)((longlong)pSVar6->m_Items + lVar17 + -0x20);
  if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_1803c3ebb;
  SerializedObjectPool<object>__DisableAll
            (pSVar3,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<TouchableTrailObj>_DisableAll__
            );
  uVar15 = uVar15 + 1;
  lVar17 = lVar17 + 8;
  pFVar12 = FXMgr_TypeInfo->static_fields->I;
  if (pFVar12 == (FXMgr_o *)0x0) goto LAB_1803c3ebb;
  goto LAB_1803c3d80;
LAB_1803c3bda:
  pBVar4 = BallMgr_TypeInfo->static_fields->I;
  if ((pBVar4 != (BallMgr_o *)0x0) &&
     (pSVar5 = (pBVar4->fields).SideBalls,
     pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
    iVar1 = (pSVar5->fields)._size;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      pBVar4 = BallMgr_TypeInfo->static_fields->I;
      if ((pBVar4 == (BallMgr_o *)0x0) ||
         (pSVar5 = (pBVar4->fields).SideBalls,
         pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1803c3ebb;
      pBVar9 = (BallObj_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar5,iVar1,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<BallObj>_get_Item__);
      pBVar4 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar4 == (BallMgr_o *)0x0) goto LAB_1803c3ebb;
      BallMgr__RemoveBall(pBVar4,pBVar9,true,1,(MethodInfo *)0x0);
    }
    pSVar10 = (__this->fields).ArrowPool;
    if (pSVar10 != (SerializedObjectPool_ArrowObj__array *)0x0) {
      lVar16 = 0x20;
      uVar15 = uVar14;
      while (uVar13 = uVar14, (int)uVar15 < *(int *)&pSVar10->max_length) {
        while( true ) {
          pSVar10 = (__this->fields).ArrowPool;
          if (pSVar10 == (SerializedObjectPool_ArrowObj__array *)0x0) goto LAB_1803c3ebb;
          if (*(uint *)&pSVar10->max_length <= uVar15) goto LAB_1803c3ec1;
          pFVar2 = *(FastPool_T__o **)((longlong)pSVar10->m_Items + lVar16 + -0x20);
          if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_1803c3ebb;
          iVar8 = FastPool<object>__get_Count__ICF9
                            (pFVar2,(MethodInfo_AEC120 *)
                                    Method_SerializedObjectPool<ArrowObj>_get_Count__);
          pSVar10 = (__this->fields).ArrowPool;
          if (iVar8 <= (int)uVar13) break;
          if (pSVar10 == (SerializedObjectPool_ArrowObj__array *)0x0) goto LAB_1803c3ebb;
          if (*(uint *)&pSVar10->max_length <= uVar15) goto LAB_1803c3ec1;
          pFVar2 = *(FastPool_T__o **)((longlong)pSVar10->m_Items + lVar16 + -0x20);
          if ((pFVar2 == (FastPool_T__o *)0x0) ||
             (__this_03 = (ArrowObj_o *)
                          FastPool<object>__get_Item__ICF3
                                    (pFVar2,uVar13,
                                     (MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<ArrowObj>_get_Item__),
             __this_03 == (ArrowObj_o *)0x0)) goto LAB_1803c3ebb;
          ArrowObj__Reset(__this_03,(MethodInfo *)0x0);
          uVar13 = uVar13 + 1;
        }
        if (pSVar10 == (SerializedObjectPool_ArrowObj__array *)0x0) goto LAB_1803c3ebb;
        if (*(uint *)&pSVar10->max_length <= uVar15) goto LAB_1803c3ec1;
        pSVar3 = *(SerializedObjectPool_T__o **)((longlong)pSVar10->m_Items + lVar16 + -0x20);
        tgtParent = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_1803c3ebb;
        SerializedObjectPool<object>__DisableAllAndSetParent
                  (pSVar3,tgtParent,
                   (MethodInfo_BEA9E0 *)
                   Method_SerializedObjectPool<ArrowObj>_DisableAllAndSetParent__);
        pSVar10 = (__this->fields).ArrowPool;
        uVar15 = uVar15 + 1;
        lVar16 = lVar16 + 8;
        if (pSVar10 == (SerializedObjectPool_ArrowObj__array *)0x0) goto LAB_1803c3ebb;
      }
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      uVar15 = uVar14;
      if (pFVar12 != (FXMgr_o *)0x0) goto LAB_1803c3d80;
    }
  }
LAB_1803c3ebb:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== PoolMgr :: public void .ctor() { } | RVA 0x3C4BE0 | VA 0x1803C4BE0 | Ghidra 函数: PoolMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolMgr___ctor(PoolMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  UnityEngine_Matrix4x4_array_array *pUVar1;
  
  if (DAT_183441dd2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Matrix4x4_____TypeInfo);
    DAT_183441dd2 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_00,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>__ctor__);
  (__this->fields).ArrowColDict =
       (System_Collections_Generic_Dictionary_Collider2D__ArrowObj__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).ArrowColDict,__this_00);
  pUVar1 = (UnityEngine_Matrix4x4_array_array *)
           FUN_1802b4870(UnityEngine_Matrix4x4_____TypeInfo,0x1a);
  (__this->fields)._arrowMatrix = pUVar1;
  thunk_FUN_180331db0(&(__this->fields)._arrowMatrix);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
