/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData :: public static SnapshotMeshFrameData[] op_Implicit(DeltaCompressedFrameData s) { } | RVA 0x6EB830 | VA 0x1806EB830 | Ghidra 函数: FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData$$op_Implicit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *
FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData__op_Implicit
          (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *s,MethodInfo *method)

{
  UnityEngine_Matrix4x4_o *pUVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  float fVar5;
  System_Int32_array *pSVar6;
  UnityEngine_Vector3_array *pUVar7;
  System_Int16_array *pSVar8;
  UnityEngine_Matrix4x4_array *pUVar9;
  UnityEngine_Quaternion_array *pUVar10;
  bool bVar11;
  ulonglong uVar12;
  code *pcVar13;
  float fVar14;
  FSG_MeshAnimator_MeshFrameDataBase_Fields *pFVar15;
  undefined4 uVar16;
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar17;
  UnityEngine_Vector3_array *pUVar18;
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *pFVar19;
  longlong lVar20;
  UnityEngine_Matrix4x4_array *pUVar21;
  undefined8 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  UnityEngine_Vector3_o *pUVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o **ppFVar30;
  float fVar31;
  longlong lStackX_18;
  longlong lStackX_20;
  
  if (DAT_1834433f6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Matrix4x4___TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834433f6 = '\x01';
  }
  if (s != (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *)0x0) {
    if ((s->fields).frameIndexes == (System_Int32_array *)0x0) {
      pFVar17 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)
                FUN_1802b4870(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo,0);
    }
    else {
      pFVar17 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)
                FUN_1802b4870(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo,
                              (longlong)*(int *)&((s->fields).frameIndexes)->max_length /
                              (longlong)(s->fields).vertLength & 0xffffffff);
      if ((s->fields).positionsUShort == (System_Int16_array *)0x0) {
        bVar11 = false;
      }
      else {
        bVar11 = *(int *)&((s->fields).positionsUShort)->max_length != 0;
      }
      uVar28 = 0;
      if (pFVar17 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0)
      goto LAB_1806ebe20;
      lStackX_18 = 0;
      ppFVar30 = pFVar17->m_Items;
      lStackX_20 = 0x20;
      for (; (int)uVar28 < *(int *)&pFVar17->max_length; uVar28 = uVar28 + 1) {
        pUVar18 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo);
        uVar27 = 0;
        pUVar26 = pUVar18->m_Items;
        if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ebe20;
        for (; (int)uVar27 < *(int *)&pUVar18->max_length; uVar27 = uVar27 + 1) {
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          fVar5 = (s->fields).accuracy;
          pSVar6 = (s->fields).frameIndexes;
          if (fVar5 == 0.0) {
            if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1806ebe20;
            uVar29 = uVar28 * (s->fields).vertLength + uVar27;
            if (*(uint *)&pSVar6->max_length <= uVar29) goto LAB_1806ebe36;
            pUVar7 = (s->fields).rawPositions;
            if (pUVar7 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ebe20;
            uVar29 = pSVar6->m_Items[(int)uVar29];
            if (*(uint *)&pUVar7->max_length <= uVar29) goto LAB_1806ebe36;
            uVar22._0_4_ = pUVar7->m_Items[(int)uVar29].fields.x;
            uVar22._4_4_ = pUVar7->m_Items[(int)uVar29].fields.y;
            fVar31 = pUVar7->m_Items[(int)uVar29].fields.z;
          }
          else {
            if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1806ebe20;
            uVar29 = uVar28 * (s->fields).vertLength + uVar27;
            if (*(uint *)&pSVar6->max_length <= uVar29) goto LAB_1806ebe36;
            uVar29 = pSVar6->m_Items[(int)uVar29] * 3;
            if (bVar11) {
              pSVar8 = (s->fields).positionsUShort;
              if (pSVar8 == (System_Int16_array *)0x0) goto LAB_1806ebe20;
              if (*(uint *)&pSVar8->max_length <= uVar29) goto LAB_1806ebe36;
              iVar23 = (int)pSVar8->m_Items[(int)uVar29];
              pSVar8 = (s->fields).positionsUShort;
              if (pSVar8 == (System_Int16_array *)0x0) goto LAB_1806ebe20;
              if (*(uint *)&pSVar8->max_length <= uVar29 + 1) goto LAB_1806ebe36;
              iVar24 = (int)pSVar8->m_Items[(longlong)(int)uVar29 + 1];
              pSVar8 = (s->fields).positionsUShort;
              if (pSVar8 == (System_Int16_array *)0x0) goto LAB_1806ebe20;
              if (*(uint *)&pSVar8->max_length <= uVar29 + 2) goto LAB_1806ebe36;
              iVar25 = (int)pSVar8->m_Items[(longlong)(int)uVar29 + 2];
            }
            else {
              pSVar6 = (s->fields).positions;
              if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1806ebe20;
              if (*(uint *)&pSVar6->max_length <= uVar29) goto LAB_1806ebe36;
              iVar23 = pSVar6->m_Items[(int)uVar29];
              if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1806ebe20;
              if (*(uint *)&pSVar6->max_length <= uVar29 + 1) goto LAB_1806ebe36;
              iVar24 = pSVar6->m_Items[(longlong)(int)uVar29 + 1];
              if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1806ebe20;
              if (*(uint *)&pSVar6->max_length <= uVar29 + 2) goto LAB_1806ebe36;
              iVar25 = pSVar6->m_Items[(longlong)(int)uVar29 + 2];
            }
            fVar31 = (float)iVar25 / fVar5 - (float)(s->fields).sizeOffset;
            uVar22 = CONCAT44((float)iVar24 / fVar5 - (float)(s->fields).sizeOffset,
                              (float)iVar23 / fVar5 - (float)(s->fields).sizeOffset);
          }
          if (*(uint *)&pUVar18->max_length <= uVar27) goto LAB_1806ebe36;
          (pUVar26->fields).x = (float)(int)uVar22;
          (pUVar26->fields).y = (float)(int)((ulonglong)uVar22 >> 0x20);
          (pUVar26->fields).z = fVar31;
          pUVar26 = pUVar26 + 1;
        }
        pFVar19 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)
                  thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo);
        Mathk__Log__ICF1633((Il2CppObject *)pFVar19,(MethodInfo *)0x0);
        if ((pFVar19 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) &&
           (lVar20 = thunk_FUN_1802ef2d0(pFVar19,(((pFVar17->obj).klass)->_1).element_class),
           lVar20 == 0)) {
          uVar22 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar22,0);
          pcVar13 = (code *)swi(3);
          pFVar17 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)(*pcVar13)();
          return pFVar17;
        }
        if (*(uint *)&pFVar17->max_length <= uVar28) {
LAB_1806ebe36:
          FUN_1802b5700();
          pcVar13 = (code *)swi(3);
          pFVar17 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)(*pcVar13)();
          return pFVar17;
        }
        *ppFVar30 = pFVar19;
        thunk_FUN_180331db0(pFVar17->m_Items + (int)uVar28,pFVar19);
        if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
        pFVar19 = *ppFVar30;
        pUVar21 = (UnityEngine_Matrix4x4_array *)
                  FUN_1802b4870(UnityEngine_Matrix4x4___TypeInfo,(s->fields).exposedLength);
        if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ebe20;
        (pFVar19->fields).super.exposedTransforms = pUVar21;
        thunk_FUN_180331db0(&pFVar19->fields,pUVar21);
        lVar20 = 0;
        for (uVar27 = 0; (int)uVar27 < (s->fields).exposedLength; uVar27 = uVar27 + 1) {
          if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
          if ((*ppFVar30 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
             (pUVar21 = (s->fields).exposedTransforms, pUVar21 == (UnityEngine_Matrix4x4_array *)0x0
             )) goto LAB_1806ebe20;
          uVar29 = uVar27 * *(int *)&pFVar17->max_length + uVar28;
          if (*(uint *)&pUVar21->max_length <= uVar29) goto LAB_1806ebe36;
          pUVar9 = ((*ppFVar30)->fields).super.exposedTransforms;
          if (pUVar9 == (UnityEngine_Matrix4x4_array *)0x0) goto LAB_1806ebe20;
          if (*(uint *)&pUVar9->max_length <= uVar27) goto LAB_1806ebe36;
          pUVar1 = pUVar21->m_Items + (int)uVar29;
          fVar5 = (pUVar1->fields).m10;
          fVar31 = (pUVar1->fields).m20;
          fVar14 = (pUVar1->fields).m30;
          pfVar2 = (float *)((longlong)&pUVar9->m_Items[0].fields.m00 + lVar20);
          *pfVar2 = (pUVar1->fields).m00;
          pfVar2[1] = fVar5;
          pfVar2[2] = fVar31;
          pfVar2[3] = fVar14;
          pfVar2 = &pUVar21->m_Items[(int)uVar29].fields.m01;
          fVar5 = pfVar2[1];
          fVar31 = pfVar2[2];
          fVar14 = pfVar2[3];
          pfVar3 = (float *)((longlong)&pUVar9->m_Items[0].fields.m01 + lVar20);
          *pfVar3 = *pfVar2;
          pfVar3[1] = fVar5;
          pfVar3[2] = fVar31;
          pfVar3[3] = fVar14;
          pfVar2 = &pUVar21->m_Items[(int)uVar29].fields.m02;
          fVar5 = pfVar2[1];
          fVar31 = pfVar2[2];
          fVar14 = pfVar2[3];
          pfVar3 = (float *)((longlong)&pUVar9->m_Items[0].fields.m02 + lVar20);
          *pfVar3 = *pfVar2;
          pfVar3[1] = fVar5;
          pfVar3[2] = fVar31;
          pfVar3[3] = fVar14;
          *(undefined (*) [16])((longlong)&pUVar9->m_Items[0].fields.m03 + lVar20) =
               *(undefined (*) [16])&pUVar21->m_Items[(int)uVar29].fields.m03;
          lVar20 = lVar20 + 0x40;
        }
        if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
        pFVar19 = *ppFVar30;
        if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ebe20;
        (pFVar19->fields).decompressed = pUVar18;
        thunk_FUN_180331db0(&(pFVar19->fields).decompressed,pUVar18);
        if (((s->fields).rootMotionPositions != (UnityEngine_Vector3_array *)0x0) &&
           (pUVar18 = (s->fields).rootMotionPositions, (int)uVar28 < *(int *)&pUVar18->max_length))
        {
          if ((*(uint *)&pFVar17->max_length <= uVar28) || (*(uint *)&pUVar18->max_length <= uVar28)
             ) goto LAB_1806ebe36;
          pFVar19 = *ppFVar30;
          fVar5 = *(float *)((longlong)&pUVar18->m_Items[0].fields.z + lStackX_18);
          if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
          goto LAB_1806ebe20;
          puVar4 = (undefined8 *)((longlong)&pUVar18->m_Items[0].fields.x + lStackX_18);
          uVar16 = *(undefined4 *)((longlong)puVar4 + 4);
          pFVar15 = &(pFVar19->fields).super;
          (pFVar15->rootMotionPosition).fields.x = (float)*(undefined4 *)puVar4;
          (pFVar15->rootMotionPosition).fields.y = (float)uVar16;
          (pFVar19->fields).super.rootMotionPosition.fields.z = fVar5;
        }
        if (((s->fields).rootMotionRotations != (UnityEngine_Quaternion_array *)0x0) &&
           (pUVar10 = (s->fields).rootMotionRotations, (int)uVar28 < *(int *)&pUVar10->max_length))
        {
          if ((*(uint *)&pFVar17->max_length <= uVar28) || (*(uint *)&pUVar10->max_length <= uVar28)
             ) goto LAB_1806ebe36;
          pfVar2 = (float *)((longlong)
                             &(((UnityEngine_Quaternion_array *)(pUVar10->m_Items + -2))->obj).klass
                            + lStackX_20);
          fVar5 = pfVar2[1];
          fVar31 = pfVar2[2];
          fVar14 = pfVar2[3];
          pFVar19 = *ppFVar30;
          if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
          goto LAB_1806ebe20;
          (pFVar19->fields).super.rootMotionRotation.fields.x = *pfVar2;
          (pFVar19->fields).super.rootMotionRotation.fields.y = fVar5;
          (pFVar19->fields).super.rootMotionRotation.fields.z = fVar31;
          (pFVar19->fields).super.rootMotionRotation.fields.w = fVar14;
        }
        if ((s->fields).normals != (UnityEngine_Vector3_array *)0x0) {
          uVar12 = (longlong)*(int *)&((s->fields).normals)->max_length /
                   (longlong)*(int *)&pFVar17->max_length;
          iVar23 = (int)uVar12;
          if ((int)((uVar28 + 1) * iVar23) <= *(int *)&((s->fields).normals)->max_length) {
            if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
            pFVar19 = *ppFVar30;
            pUVar18 = (UnityEngine_Vector3_array *)
                      FUN_1802b4870(UnityEngine_Vector3___TypeInfo,uVar12 & 0xffffffff);
            if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
            goto LAB_1806ebe20;
            (pFVar19->fields).normals = pUVar18;
            thunk_FUN_180331db0(&(pFVar19->fields).normals,pUVar18);
            if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
            if (*ppFVar30 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
            goto LAB_1806ebe20;
            System_Array__Copy((System_Array_o *)(s->fields).normals,iVar23 * uVar28,
                               (System_Array_o *)((*ppFVar30)->fields).normals,0,iVar23,
                               (MethodInfo *)0x0);
          }
        }
        lStackX_20 = lStackX_20 + 0x10;
        ppFVar30 = ppFVar30 + 1;
        lStackX_18 = lStackX_18 + 0xc;
      }
    }
    return pFVar17;
  }
LAB_1806ebe20:
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  pFVar17 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)(*pcVar13)();
  return pFVar17;
}

/* ==================== FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData :: public static DeltaCompressedFrameData op_Implicit(SnapshotMeshFrameData[] frames) { } | RVA 0x6EBE40 | VA 0x1806EBE40 | Ghidra 函数: FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData$$op_Implicit ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *
FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData__op_Implicit
          (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *frames,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Matrix4x4_o *pUVar2;
  float *pfVar3;
  undefined auVar4 [16];
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *pFVar5;
  UnityEngine_Matrix4x4_array *pUVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  int32_t iVar12;
  System_Int32_array *pSVar13;
  UnityEngine_Matrix4x4_array *pUVar14;
  UnityEngine_Vector3_array *pUVar15;
  UnityEngine_Quaternion_array *pUVar16;
  System_Collections_Generic_List_Vector3__o *__this;
  System_Collections_Generic_Dictionary_Vector3__int__o *__this_00;
  System_Int16_array *pSVar17;
  FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *pFVar18;
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o **ppFVar19;
  UnityEngine_Vector3_array **ppUVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  int iVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [4];
  
  if (DAT_1834433f7 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Vector3,_int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Vector3,_int>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Vector3,_int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Vector3,_int>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Vector3,_int>_TypeInfo);
    FUN_1802b54c0(&short___TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Matrix4x4___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Quaternion___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834433f7 = '\x01';
  }
  if (frames != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) {
    if (frames->max_length == 0) {
      pFVar18 = (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *)
                thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
      (pFVar18->fields).accuracy = 1000.0;
      (pFVar18->fields).sizeOffset = 1;
      Mathk__Log__ICF1633((Il2CppObject *)pFVar18,(MethodInfo *)0x0);
      return pFVar18;
    }
    uVar30 = *(uint *)&frames->max_length;
    ppFVar19 = frames->m_Items;
    bVar11 = false;
    for (uVar21 = 0; (int)uVar21 < (int)uVar30; uVar21 = uVar21 + 1) {
      if (uVar30 <= uVar21) goto LAB_1806ec9e4;
      pFVar5 = *ppFVar19;
      if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
      if ((((((pFVar5->fields).super.rootMotionPosition.fields.x != 0.0) ||
            ((pFVar5->fields).super.rootMotionPosition.fields.y != 0.0)) ||
           ((pFVar5->fields).super.rootMotionPosition.fields.z != 0.0)) ||
          (((pFVar5->fields).super.rootMotionRotation.fields.x != 0.0 ||
           ((pFVar5->fields).super.rootMotionRotation.fields.y != 0.0)))) ||
         (((pFVar5->fields).super.rootMotionRotation.fields.z != 0.0 ||
          ((pFVar5->fields).super.rootMotionRotation.fields.w != 0.0)))) {
        bVar11 = true;
      }
      ppFVar19 = ppFVar19 + 1;
    }
    if (uVar30 == 0) {
LAB_1806ec9e4:
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      pFVar18 = (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *)(*pcVar7)();
      return pFVar18;
    }
    pFVar5 = frames->m_Items[0];
    if (pFVar5 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
      if ((pFVar5->fields).decompressed == (UnityEngine_Vector3_array *)0x0) {
        iVar25 = 0;
      }
      else {
        iVar25 = *(int *)&((pFVar5->fields).decompressed)->max_length;
      }
      if (pFVar5 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
        if ((pFVar5->fields).super.exposedTransforms == (UnityEngine_Matrix4x4_array *)0x0) {
          iVar22 = 0;
        }
        else {
          if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
          goto LAB_1806ec9de;
          iVar22 = *(int *)&((pFVar5->fields).super.exposedTransforms)->max_length;
        }
        pFVar5 = frames->m_Items[0];
        if ((pFVar5->fields).normals == (UnityEngine_Vector3_array *)0x0) {
          iVar24 = 0;
        }
        else {
          if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
          goto LAB_1806ec9de;
          iVar24 = *(int *)&((pFVar5->fields).normals)->max_length * uVar30;
        }
        pFVar18 = (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *)
                  thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
        iVar28 = 1;
        (pFVar18->fields).accuracy = 1000.0;
        (pFVar18->fields).sizeOffset = 1;
        Mathk__Log__ICF1633((Il2CppObject *)pFVar18,(MethodInfo *)0x0);
        (pFVar18->fields).vertLength = iVar25;
        pSVar13 = (System_Int32_array *)
                  FUN_1802b4870(int___TypeInfo,iVar25 * *(int *)&frames->max_length);
        (pFVar18->fields).frameIndexes = pSVar13;
        thunk_FUN_180331db0(&(pFVar18->fields).frameIndexes,pSVar13);
        if (*(int *)&(FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo->_2).field_0x1c ==
            0) {
          il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
        }
        (pFVar18->fields).accuracy =
             FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo->static_fields->
             compressionAccuracy;
        (pFVar18->fields).exposedLength = iVar22;
        pUVar14 = (UnityEngine_Matrix4x4_array *)
                  FUN_1802b4870(UnityEngine_Matrix4x4___TypeInfo,
                                iVar22 * *(int *)&frames->max_length);
        (pFVar18->fields).exposedTransforms = pUVar14;
        thunk_FUN_180331db0(&(pFVar18->fields).exposedTransforms,pUVar14);
        if (bVar11) {
          pUVar15 = (UnityEngine_Vector3_array *)
                    FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&frames->max_length)
          ;
          (pFVar18->fields).rootMotionPositions = pUVar15;
          thunk_FUN_180331db0(&(pFVar18->fields).rootMotionPositions,pUVar15);
          pUVar16 = (UnityEngine_Quaternion_array *)
                    FUN_1802b4870(UnityEngine_Quaternion___TypeInfo,
                                  *(undefined4 *)&frames->max_length);
        }
        else {
          (pFVar18->fields).rootMotionPositions = (UnityEngine_Vector3_array *)0x0;
          thunk_FUN_180331db0(&(pFVar18->fields).rootMotionPositions,0);
          pUVar16 = (UnityEngine_Quaternion_array *)0x0;
        }
        (pFVar18->fields).rootMotionRotations = pUVar16;
        thunk_FUN_180331db0(&(pFVar18->fields).rootMotionRotations,pUVar16);
        pUVar15 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,iVar24);
        (pFVar18->fields).normals = pUVar15;
        thunk_FUN_180331db0(&(pFVar18->fields).normals,pUVar15);
        __this = (System_Collections_Generic_List_Vector3__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)__this,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
        __this_00 = (System_Collections_Generic_Dictionary_Vector3__int__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Vector3,_int>_TypeInfo
                                       );
        System_Collections_Generic_Dictionary<Vector3,_int>___ctor
                  (__this_00,
                   (MethodInfo_1061DB0 *)
                   Method_System_Collections_Generic_Dictionary<Vector3,_int>__ctor__);
        ppFVar19 = frames->m_Items;
        lVar23 = 0;
        lVar26 = 0x20;
        for (uVar30 = 0; (int)uVar30 < *(int *)&frames->max_length; uVar30 = uVar30 + 1) {
          if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
          if (*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
          goto LAB_1806ec9de;
          if (((*ppFVar19)->fields).decompressed != (UnityEngine_Vector3_array *)0x0) {
            uVar21 = 0;
            lVar27 = 0;
            while( true ) {
              if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
              if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
                 (pUVar15 = ((*ppFVar19)->fields).decompressed,
                 pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
              if ((int)*(uint *)&pUVar15->max_length <= (int)uVar21) break;
              if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
              if (__this_00 == (System_Collections_Generic_Dictionary_Vector3__int__o *)0x0)
              goto LAB_1806ec9de;
              UStack_98.fields._0_8_ =
                   *(undefined8 *)((longlong)&pUVar15->m_Items[0].fields.x + lVar27);
              UStack_98.fields.z = *(float *)((longlong)&pUVar15->m_Items[0].fields.z + lVar27);
              bVar11 = System_Collections_Generic_Dictionary<Vector3,_int>__ContainsKey
                                 (__this_00,&UStack_98,
                                  (MethodInfo_1052760 *)
                                  Method_System_Collections_Generic_Dictionary<Vector3,_int>_ContainsKey__
                                 );
              if (!bVar11) {
                if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
                if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
                   (pUVar15 = ((*ppFVar19)->fields).decompressed,
                   pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
                if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
                if (__this == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1806ec9de;
                UStack_88.fields._0_8_ =
                     *(undefined8 *)((longlong)&pUVar15->m_Items[0].fields.x + lVar27);
                UStack_88.fields.z = *(float *)((longlong)&pUVar15->m_Items[0].fields.z + lVar27);
                System_Collections_Generic_Dictionary<Vector3,_int>__Add
                          (__this_00,&UStack_88,(__this->fields)._size,
                           (MethodInfo_10526B0 *)
                           Method_System_Collections_Generic_Dictionary<Vector3,_int>_Add__);
                if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
                if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
                   (pUVar15 = ((*ppFVar19)->fields).decompressed,
                   pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
                if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
                UStack_78.fields._0_8_ =
                     *(undefined8 *)((longlong)&pUVar15->m_Items[0].fields.x + lVar27);
                UStack_78.fields.z = *(float *)((longlong)&pUVar15->m_Items[0].fields.z + lVar27);
                FUN_180003a00(__this,&UStack_78,
                              Method_System_Collections_Generic_List<Vector3>_Add__);
                if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
                while( true ) {
                  if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
                     (pUVar15 = ((*ppFVar19)->fields).decompressed,
                     pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
                  if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
                  if ((float)(*(uint *)((longlong)&pUVar15->m_Items[0].fields.x + lVar27) &
                             0x7fffffff) <= (float)iVar28) break;
                  iVar28 = iVar28 * 10;
                }
                if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
                while( true ) {
                  pUVar15 = ((*ppFVar19)->fields).decompressed;
                  if (pUVar15 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ec9de;
                  if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
                  if ((float)(*(uint *)((longlong)&pUVar15->m_Items[0].fields.y + lVar27) &
                             0x7fffffff) <= (float)iVar28) break;
                  iVar28 = iVar28 * 10;
                }
                while( true ) {
                  pUVar15 = ((*ppFVar19)->fields).decompressed;
                  if (pUVar15 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ec9de;
                  if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
                  if ((float)(*(uint *)((longlong)&pUVar15->m_Items[0].fields.z + lVar27) &
                             0x7fffffff) <= (float)iVar28) break;
                  iVar28 = iVar28 * 10;
                }
              }
              pSVar13 = (pFVar18->fields).frameIndexes;
              iVar25 = (pFVar18->fields).vertLength;
              if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
              if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
                 (pUVar15 = ((*ppFVar19)->fields).decompressed,
                 pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
              if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
              aUStack_68[0].fields._0_8_ =
                   *(undefined8 *)((longlong)&pUVar15->m_Items[0].fields.x + lVar27);
              aUStack_68[0].fields.z = *(float *)((longlong)&pUVar15->m_Items[0].fields.z + lVar27);
              iVar12 = System_Collections_Generic_Dictionary<Vector3,_int>__get_Item
                                 (__this_00,aUStack_68,
                                  (MethodInfo_1063AF0 *)
                                  Method_System_Collections_Generic_Dictionary<Vector3,_int>_get_Item__
                                 );
              if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
              if (*(uint *)&pSVar13->max_length <= iVar25 * uVar30 + uVar21) goto LAB_1806ec9e4;
              iVar25 = uVar21 + iVar25 * uVar30;
              uVar21 = uVar21 + 1;
              lVar27 = lVar27 + 0xc;
              pSVar13->m_Items[iVar25] = iVar12;
            }
          }
          if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
          if (*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
          goto LAB_1806ec9de;
          if (((*ppFVar19)->fields).super.exposedTransforms != (UnityEngine_Matrix4x4_array *)0x0) {
            uVar21 = 0;
            lVar27 = 0;
            while( true ) {
              if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
              if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
                 (pUVar14 = ((*ppFVar19)->fields).super.exposedTransforms,
                 pUVar14 == (UnityEngine_Matrix4x4_array *)0x0)) goto LAB_1806ec9de;
              if ((int)*(uint *)&pUVar14->max_length <= (int)uVar21) break;
              if (*(uint *)&pUVar14->max_length <= uVar21) goto LAB_1806ec9e4;
              pUVar6 = (pFVar18->fields).exposedTransforms;
              if (pUVar6 == (UnityEngine_Matrix4x4_array *)0x0) goto LAB_1806ec9de;
              uVar29 = uVar21 * *(int *)&frames->max_length + uVar30;
              if (*(uint *)&pUVar6->max_length <= uVar29) goto LAB_1806ec9e4;
              pfVar1 = (float *)((longlong)&pUVar14->m_Items[0].fields.m00 + lVar27);
              fVar8 = pfVar1[1];
              fVar9 = pfVar1[2];
              fVar10 = pfVar1[3];
              uVar21 = uVar21 + 1;
              pUVar2 = pUVar6->m_Items + (int)uVar29;
              (pUVar2->fields).m00 = *pfVar1;
              (pUVar2->fields).m10 = fVar8;
              (pUVar2->fields).m20 = fVar9;
              (pUVar2->fields).m30 = fVar10;
              pfVar1 = (float *)((longlong)&pUVar14->m_Items[0].fields.m01 + lVar27);
              fVar8 = pfVar1[1];
              fVar9 = pfVar1[2];
              fVar10 = pfVar1[3];
              pfVar3 = &pUVar6->m_Items[(int)uVar29].fields.m01;
              *pfVar3 = *pfVar1;
              pfVar3[1] = fVar8;
              pfVar3[2] = fVar9;
              pfVar3[3] = fVar10;
              auVar4 = *(undefined (*) [16])((longlong)&pUVar14->m_Items[0].fields.m02 + lVar27);
              pUVar2 = pUVar6->m_Items + (int)uVar29;
              (pUVar2->fields).m02 = (float)auVar4._0_4_;
              (pUVar2->fields).m12 = (float)auVar4._4_4_;
              (pUVar2->fields).m22 = (float)auVar4._8_4_;
              (pUVar2->fields).m32 = (float)auVar4._12_4_;
              pfVar1 = (float *)((longlong)&pUVar14->m_Items[0].fields.m03 + lVar27);
              fVar8 = pfVar1[1];
              fVar9 = pfVar1[2];
              fVar10 = pfVar1[3];
              lVar27 = lVar27 + 0x40;
              pfVar3 = &pUVar6->m_Items[(int)uVar29].fields.m03;
              *pfVar3 = *pfVar1;
              pfVar3[1] = fVar8;
              pfVar3[2] = fVar9;
              pfVar3[3] = fVar10;
            }
          }
          if ((pFVar18->fields).rootMotionPositions != (UnityEngine_Vector3_array *)0x0) {
            if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
            pFVar5 = *ppFVar19;
            if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
            goto LAB_1806ec9de;
            pUVar15 = (pFVar18->fields).rootMotionPositions;
            if (*(uint *)&pUVar15->max_length <= uVar30) goto LAB_1806ec9e4;
            *(undefined8 *)((longlong)&pUVar15->m_Items[0].fields.x + lVar23) =
                 *(undefined8 *)&(pFVar5->fields).super.rootMotionPosition.fields;
            *(float *)((longlong)&pUVar15->m_Items[0].fields.z + lVar23) =
                 (pFVar5->fields).super.rootMotionPosition.fields.z;
          }
          if ((pFVar18->fields).rootMotionRotations != (UnityEngine_Quaternion_array *)0x0) {
            if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
            if (*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
            goto LAB_1806ec9de;
            pUVar16 = (pFVar18->fields).rootMotionRotations;
            if (*(uint *)&pUVar16->max_length <= uVar30) goto LAB_1806ec9e4;
            *(UnityEngine_Quaternion_Fields *)
             ((longlong)&(((UnityEngine_Quaternion_array *)(pUVar16->m_Items + -2))->obj).klass +
             lVar26) = ((*ppFVar19)->fields).super.rootMotionRotation.fields;
          }
          if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
          pFVar5 = *ppFVar19;
          if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)
          goto LAB_1806ec9de;
          if ((pFVar5->fields).normals != (UnityEngine_Vector3_array *)0x0) {
            pUVar15 = (pFVar5->fields).normals;
            System_Array__Copy((System_Array_o *)pUVar15,0,
                               (System_Array_o *)(pFVar18->fields).normals,
                               uVar30 * *(int *)&pUVar15->max_length,
                               *(int32_t *)&pUVar15->max_length,(MethodInfo *)0x0);
          }
          lVar26 = lVar26 + 0x10;
          ppFVar19 = ppFVar19 + 1;
          lVar23 = lVar23 + 0xc;
        }
        bVar11 = true;
        (pFVar18->fields).sizeOffset = iVar28;
        if ((pFVar18->fields).accuracy == 0.0) {
          bVar11 = false;
          if (__this == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1806ec9de;
          pUVar15 = (UnityEngine_Vector3_array *)
                    FUN_1802b4870(UnityEngine_Vector3___TypeInfo,(__this->fields)._size);
          (pFVar18->fields).rawPositions = pUVar15;
          ppUVar20 = &(pFVar18->fields).rawPositions;
        }
        else {
          if (__this == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1806ec9de;
          pUVar15 = (UnityEngine_Vector3_array *)
                    FUN_1802b4870(int___TypeInfo,(__this->fields)._size * 3);
          (pFVar18->fields).positions = (System_Int32_array *)pUVar15;
          ppUVar20 = (UnityEngine_Vector3_array **)&(pFVar18->fields).positions;
        }
        thunk_FUN_180331db0(ppUVar20,pUVar15);
        uVar30 = 0;
        lVar23 = 0;
        uVar21 = 2;
        while ((int)uVar30 < (__this->fields)._size) {
          if ((pFVar18->fields).accuracy == 0.0) {
            pUVar15 = (pFVar18->fields).rawPositions;
            System_Collections_Generic_List<Vector3>__get_Item
                      (aUStack_68,__this,uVar30,
                       (MethodInfo_13CDBD0 *)
                       Method_System_Collections_Generic_List<Vector3>_get_Item__);
            if (pUVar15 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ec9de;
            if (*(uint *)&pUVar15->max_length <= uVar30) goto LAB_1806ec9e4;
            uVar30 = uVar30 + 1;
            uVar21 = uVar21 + 3;
            *(undefined8 *)((longlong)&pUVar15->m_Items[0].fields.x + lVar23) =
                 aUStack_68[0].fields._0_8_;
            *(float *)((longlong)&pUVar15->m_Items[0].fields.z + lVar23) = aUStack_68[0].fields.z;
            lVar23 = lVar23 + 0xc;
          }
          else {
            pSVar13 = (pFVar18->fields).positions;
            System_Collections_Generic_List<Vector3>__get_Item
                      (&UStack_78,__this,uVar30,
                       (MethodInfo_13CDBD0 *)
                       Method_System_Collections_Generic_List<Vector3>_get_Item__);
            if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
            if (*(uint *)&pSVar13->max_length <= uVar21 - 2) goto LAB_1806ec9e4;
            *(int *)((longlong)pSVar13->m_Items + lVar23) =
                 (int)(((float)(pFVar18->fields).sizeOffset + UStack_78.fields.x) *
                      (pFVar18->fields).accuracy);
            pSVar13 = (pFVar18->fields).positions;
            System_Collections_Generic_List<Vector3>__get_Item
                      (&UStack_88,__this,uVar30,
                       (MethodInfo_13CDBD0 *)
                       Method_System_Collections_Generic_List<Vector3>_get_Item__);
            if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
            if (*(uint *)&pSVar13->max_length <= uVar21 - 1) goto LAB_1806ec9e4;
            *(int *)((longlong)pSVar13->m_Items + lVar23 + 4) =
                 (int)(((float)(pFVar18->fields).sizeOffset + UStack_88.fields.y) *
                      (pFVar18->fields).accuracy);
            pSVar13 = (pFVar18->fields).positions;
            System_Collections_Generic_List<Vector3>__get_Item
                      (&UStack_98,__this,uVar30,
                       (MethodInfo_13CDBD0 *)
                       Method_System_Collections_Generic_List<Vector3>_get_Item__);
            if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
            if (*(uint *)&pSVar13->max_length <= uVar21) goto LAB_1806ec9e4;
            *(int *)((longlong)pSVar13->m_Items + lVar23 + 8) =
                 (int)(((float)(pFVar18->fields).sizeOffset + UStack_98.fields.z) *
                      (pFVar18->fields).accuracy);
            if (bVar11) {
              pSVar13 = (pFVar18->fields).positions;
              if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
              if (*(uint *)&pSVar13->max_length <= uVar21 - 2) goto LAB_1806ec9e4;
              if (*(int *)((longlong)pSVar13->m_Items + lVar23) < 0x10000) {
                if (*(uint *)&pSVar13->max_length <= uVar21 - 1) goto LAB_1806ec9e4;
                if (*(int *)((longlong)pSVar13->m_Items + lVar23 + 4) < 0x10000) {
                  if (*(uint *)&pSVar13->max_length <= uVar21) goto LAB_1806ec9e4;
                  if (*(int *)((longlong)pSVar13->m_Items + lVar23 + 8) < 0x10000)
                  goto LAB_1806ec8af;
                }
              }
              bVar11 = false;
            }
LAB_1806ec8af:
            uVar30 = uVar30 + 1;
            uVar21 = uVar21 + 3;
            lVar23 = lVar23 + 0xc;
          }
        }
        if (!bVar11) {
          return pFVar18;
        }
        pSVar13 = (pFVar18->fields).positions;
        if (pSVar13 != (System_Int32_array *)0x0) {
          pSVar17 = (System_Int16_array *)
                    FUN_1802b4870(short___TypeInfo,*(undefined4 *)&pSVar13->max_length);
          (pFVar18->fields).positionsUShort = pSVar17;
          thunk_FUN_180331db0();
          lVar26 = 0x20;
          uVar30 = 0;
          lVar23 = 0x20;
          while (pSVar13 = (pFVar18->fields).positions, pSVar13 != (System_Int32_array *)0x0) {
            if (*(int *)&pSVar13->max_length <= (int)uVar30) {
              (pFVar18->fields).positions = (System_Int32_array *)0x0;
              thunk_FUN_180331db0(&(pFVar18->fields).positions,0);
              return pFVar18;
            }
            if (*(uint *)&pSVar13->max_length <= uVar30) goto LAB_1806ec9e4;
            pSVar17 = (pFVar18->fields).positionsUShort;
            if (pSVar17 == (System_Int16_array *)0x0) break;
            if (*(uint *)&pSVar17->max_length <= uVar30) goto LAB_1806ec9e4;
            uVar30 = uVar30 + 1;
            *(undefined2 *)((longlong)pSVar17->m_Items + lVar26 + -0x20) =
                 *(undefined2 *)((longlong)pSVar13->m_Items + lVar23 + -0x20);
            lVar23 = lVar23 + 4;
            lVar26 = lVar26 + 2;
          }
        }
      }
    }
  }
LAB_1806ec9de:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  pFVar18 = (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *)(*pcVar7)();
  return pFVar18;
}

/* ==================== FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData :: public void .ctor() { } | RVA 0x6EB810 | VA 0x1806EB810 | Ghidra 函数: FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData___ctor
               (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *__this,MethodInfo *method)

{
  (__this->fields).accuracy = 1000.0;
  (__this->fields).sizeOffset = 1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData :: private static void .cctor() { } | RVA 0x6EB7D0 | VA 0x1806EB7D0 | Ghidra 函数: FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData___cctor(MethodInfo *method)

{
  if (DAT_1834433f8 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
    DAT_1834433f8 = '\x01';
  }
  FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo->static_fields->compressionAccuracy =
       1000.0;
  return;
}
