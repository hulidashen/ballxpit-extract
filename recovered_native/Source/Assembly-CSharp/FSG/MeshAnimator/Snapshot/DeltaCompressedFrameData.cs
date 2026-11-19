// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.Snapshot.DeltaCompressedFrameData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator.Snapshot
[Serializable]
public class DeltaCompressedFrameData // TypeDefIndex: 1854
{
	// Fields
	public static float compressionAccuracy; // 0x0
	public float accuracy; // 0x10
	public int sizeOffset; // 0x14
	public int vertLength; // 0x18
	public int exposedLength; // 0x1C
	[HideInInspector]
	public short[] positionsUShort; // 0x20
	[HideInInspector]
	public int[] positions; // 0x28
	[HideInInspector]
	public int[] frameIndexes; // 0x30
	[HideInInspector]
	public Matrix4x4[] exposedTransforms; // 0x38
	[HideInInspector]
	public Vector3[] rootMotionPositions; // 0x40
	[HideInInspector]
	public Quaternion[] rootMotionRotations; // 0x48
	[HideInInspector]
	public Vector3[] normals; // 0x50
	[HideInInspector]
	public Vector3[] rawPositions; // 0x58

	// Methods

	// RVA: 0x6EB830 Offset: 0x6EAC30 VA: 0x1806EB830
	public static SnapshotMeshFrameData[] op_Implicit(DeltaCompressedFrameData s)
	{
		// Ghidra: FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array * FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData__op_Implicit(FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *s, MethodInfo *method)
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
			if (s->frameIndexes == (System_Int32_array *)0x0) {
				pFVar17 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)FUN_1802b4870(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo,0);
			}
			else {
				pFVar17 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)FUN_1802b4870(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo,(longlong)*(int *)&(s->frameIndexes)->max_length / (longlong)s->vertLength & 0xffffffff);
				if (s->positionsUShort == (System_Int16_array *)0x0) {
					bVar11 = false;
				}
				else {
					bVar11 = *(int *)&(s->positionsUShort)->max_length != 0;
				}
				uVar28 = 0;
				if (pFVar17 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806ebe20;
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
						fVar5 = s->accuracy;
						pSVar6 = s->frameIndexes;
						if (fVar5 == 0.0) {
							if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1806ebe20;
							uVar29 = uVar28 * s->vertLength + uVar27;
							if (*(uint *)&pSVar6->max_length <= uVar29) goto LAB_1806ebe36;
							pUVar7 = s->rawPositions;
							if (pUVar7 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ebe20;
							uVar29 = pSVar6->m_Items[(int)uVar29];
							if (*(uint *)&pUVar7->max_length <= uVar29) goto LAB_1806ebe36;
							uVar22._0_4_ = pUVar7->m_Items[(int)uVar29].x;
							uVar22._4_4_ = pUVar7->m_Items[(int)uVar29].y;
							fVar31 = pUVar7->m_Items[(int)uVar29].z;
						}
						else {
							if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1806ebe20;
							uVar29 = uVar28 * s->vertLength + uVar27;
							if (*(uint *)&pSVar6->max_length <= uVar29) goto LAB_1806ebe36;
							uVar29 = pSVar6->m_Items[(int)uVar29] * 3;
							if (bVar11) {
								pSVar8 = s->positionsUShort;
								if (pSVar8 == (System_Int16_array *)0x0) goto LAB_1806ebe20;
								if (*(uint *)&pSVar8->max_length <= uVar29) goto LAB_1806ebe36;
								iVar23 = (int)pSVar8->m_Items[(int)uVar29];
								pSVar8 = s->positionsUShort;
								if (pSVar8 == (System_Int16_array *)0x0) goto LAB_1806ebe20;
								if (*(uint *)&pSVar8->max_length <= uVar29 + 1) goto LAB_1806ebe36;
								iVar24 = (int)pSVar8->m_Items[(longlong)(int)uVar29 + 1];
								pSVar8 = s->positionsUShort;
								if (pSVar8 == (System_Int16_array *)0x0) goto LAB_1806ebe20;
								if (*(uint *)&pSVar8->max_length <= uVar29 + 2) goto LAB_1806ebe36;
								iVar25 = (int)pSVar8->m_Items[(longlong)(int)uVar29 + 2];
							}
							else {
								pSVar6 = s->positions;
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
							fVar31 = (float)iVar25 / fVar5 - (float)s->sizeOffset;
							uVar22 = CONCAT44((float)iVar24 / fVar5 - (float)s->sizeOffset,(float)iVar23 / fVar5 - (float)s->sizeOffset);
						}
						if (*(uint *)&pUVar18->max_length <= uVar27) goto LAB_1806ebe36;
						pUVar26->x = (float)(int)uVar22;
						pUVar26->y = (float)(int)((ulonglong)uVar22 >> 0x20);
						pUVar26->z = fVar31;
						pUVar26 = pUVar26 + 1;
					}
					pFVar19 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo);
					Mathk__Log__ICF1633((Il2CppObject *)pFVar19);
					if ((pFVar19 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) && (lVar20 = thunk_FUN_1802ef2d0(pFVar19,(((pFVar17->obj).klass)->_1).element_class),lVar20 == 0)) {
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
					pUVar21 = (UnityEngine_Matrix4x4_array *)FUN_1802b4870(UnityEngine_Matrix4x4___TypeInfo,s->exposedLength);
					if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ebe20;
					pFVar19->super.exposedTransforms = pUVar21;
					thunk_FUN_180331db0(&pFVar19->fields,pUVar21);
					lVar20 = 0;
					for (uVar27 = 0; (int)uVar27 < s->exposedLength; uVar27 = uVar27 + 1) {
						if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
						if ((*ppFVar30 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar21 = s->exposedTransforms, pUVar21 == (UnityEngine_Matrix4x4_array *)0x0)) goto LAB_1806ebe20;
						uVar29 = uVar27 * *(int *)&pFVar17->max_length + uVar28;
						if (*(uint *)&pUVar21->max_length <= uVar29) goto LAB_1806ebe36;
						pUVar9 = ((*ppFVar30)->fields).super.exposedTransforms;
						if (pUVar9 == (UnityEngine_Matrix4x4_array *)0x0) goto LAB_1806ebe20;
						if (*(uint *)&pUVar9->max_length <= uVar27) goto LAB_1806ebe36;
						pUVar1 = pUVar21->m_Items + (int)uVar29;
						fVar5 = pUVar1->m10;
						fVar31 = pUVar1->m20;
						fVar14 = pUVar1->m30;
						pfVar2 = (float *)((longlong)&pUVar9->m_Items[0].m00 + lVar20);
						*pfVar2 = pUVar1->m00;
						pfVar2[1] = fVar5;
						pfVar2[2] = fVar31;
						pfVar2[3] = fVar14;
						pfVar2 = &pUVar21->m_Items[(int)uVar29].m01;
						fVar5 = pfVar2[1];
						fVar31 = pfVar2[2];
						fVar14 = pfVar2[3];
						pfVar3 = (float *)((longlong)&pUVar9->m_Items[0].m01 + lVar20);
						*pfVar3 = *pfVar2;
						pfVar3[1] = fVar5;
						pfVar3[2] = fVar31;
						pfVar3[3] = fVar14;
						pfVar2 = &pUVar21->m_Items[(int)uVar29].m02;
						fVar5 = pfVar2[1];
						fVar31 = pfVar2[2];
						fVar14 = pfVar2[3];
						pfVar3 = (float *)((longlong)&pUVar9->m_Items[0].m02 + lVar20);
						*pfVar3 = *pfVar2;
						pfVar3[1] = fVar5;
						pfVar3[2] = fVar31;
						pfVar3[3] = fVar14;
						*(undefined (*) [16])((longlong)&pUVar9->m_Items[0].m03 + lVar20) = *(undefined (*) [16])&pUVar21->m_Items[(int)uVar29].m03;
						lVar20 = lVar20 + 0x40;
					}
					if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
					pFVar19 = *ppFVar30;
					if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ebe20;
					pFVar19->decompressed = pUVar18;
					thunk_FUN_180331db0(&pFVar19->decompressed,pUVar18);
					if ((s->rootMotionPositions != (UnityEngine_Vector3_array *)0x0) && (pUVar18 = s->rootMotionPositions, (int)uVar28 < *(int *)&pUVar18->max_length)) {
						if ((*(uint *)&pFVar17->max_length <= uVar28) || (*(uint *)&pUVar18->max_length <= uVar28)) goto LAB_1806ebe36;
						pFVar19 = *ppFVar30;
						fVar5 = *(float *)((longlong)&pUVar18->m_Items[0].z + lStackX_18);
						if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ebe20;
						puVar4 = (undefined8 *)((longlong)&pUVar18->m_Items[0].x + lStackX_18);
						uVar16 = *(undefined4 *)((longlong)puVar4 + 4);
						pFVar15 = &pFVar19->super;
						(pFVar15->rootMotionPosition).x = (float)*(undefined4 *)puVar4;
						(pFVar15->rootMotionPosition).y = (float)uVar16;
						pFVar19->super.rootMotionPosition.z = fVar5;
					}
					if ((s->rootMotionRotations != (UnityEngine_Quaternion_array *)0x0) && (pUVar10 = s->rootMotionRotations, (int)uVar28 < *(int *)&pUVar10->max_length)) {
						if ((*(uint *)&pFVar17->max_length <= uVar28) || (*(uint *)&pUVar10->max_length <= uVar28)) goto LAB_1806ebe36;
						pfVar2 = (float *)((longlong) &(((UnityEngine_Quaternion_array *)(pUVar10->m_Items + -2))->obj).klass + lStackX_20);
						fVar5 = pfVar2[1];
						fVar31 = pfVar2[2];
						fVar14 = pfVar2[3];
						pFVar19 = *ppFVar30;
						if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ebe20;
						pFVar19->super.rootMotionRotation.x = *pfVar2;
						pFVar19->super.rootMotionRotation.y = fVar5;
						pFVar19->super.rootMotionRotation.z = fVar31;
						pFVar19->super.rootMotionRotation.w = fVar14;
					}
					if (s->normals != (UnityEngine_Vector3_array *)0x0) {
						uVar12 = (longlong)*(int *)&(s->normals)->max_length / (longlong)*(int *)&pFVar17->max_length;
						iVar23 = (int)uVar12;
						if ((int)((uVar28 + 1) * iVar23) <= *(int *)&(s->normals)->max_length) {
							if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
							pFVar19 = *ppFVar30;
							pUVar18 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,uVar12 & 0xffffffff);
							if (pFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ebe20;
							pFVar19->normals = pUVar18;
							thunk_FUN_180331db0(&pFVar19->normals,pUVar18);
							if (*(uint *)&pFVar17->max_length <= uVar28) goto LAB_1806ebe36;
							if (*ppFVar30 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ebe20;
							System_Array__Copy((System_Array_o *)s->normals,iVar23 * uVar28,(System_Array_o *)((*ppFVar30)->fields).normals,0,iVar23);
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

	// RVA: 0x6EBE40 Offset: 0x6EB240 VA: 0x1806EBE40
	public static DeltaCompressedFrameData op_Implicit(SnapshotMeshFrameData[] frames)
	{
		// Ghidra: FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o * FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData__op_Implicit(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *frames, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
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
		System_Collections_Generic_List_Vector3__o *this;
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
				pFVar18 = (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *)thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
				pFVar18->accuracy = 1000.0;
				pFVar18->sizeOffset = 1;
				Mathk__Log__ICF1633((Il2CppObject *)pFVar18);
				return pFVar18;
			}
			uVar30 = *(uint *)&frames->max_length;
			ppFVar19 = frames->m_Items;
			bVar11 = false;
			for (uVar21 = 0; (int)uVar21 < (int)uVar30; uVar21 = uVar21 + 1) {
				if (uVar30 <= uVar21) goto LAB_1806ec9e4;
				pFVar5 = *ppFVar19;
				if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
				if (((((pFVar5->super.rootMotionPosition.x != 0.0) || (pFVar5->super.rootMotionPosition.y != 0.0)) || (pFVar5->super.rootMotionPosition.z != 0.0)) || ((pFVar5->super.rootMotionRotation.x != 0.0 || (pFVar5->super.rootMotionRotation.y != 0.0)))) || ((pFVar5->super.rootMotionRotation.z != 0.0 || (pFVar5->super.rootMotionRotation.w != 0.0)))) {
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
				if (pFVar5->decompressed == (UnityEngine_Vector3_array *)0x0) {
					iVar25 = 0;
				}
				else {
					iVar25 = *(int *)&(pFVar5->decompressed)->max_length;
				}
				if (pFVar5 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
					if (pFVar5->super.exposedTransforms == (UnityEngine_Matrix4x4_array *)0x0) {
						iVar22 = 0;
					}
					else {
						if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
						iVar22 = *(int *)&(pFVar5->super.exposedTransforms)->max_length;
					}
					pFVar5 = frames->m_Items[0];
					if (pFVar5->normals == (UnityEngine_Vector3_array *)0x0) {
						iVar24 = 0;
					}
					else {
						if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
						iVar24 = *(int *)&(pFVar5->normals)->max_length * uVar30;
					}
					pFVar18 = (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *)thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
					iVar28 = 1;
					pFVar18->accuracy = 1000.0;
					pFVar18->sizeOffset = 1;
					Mathk__Log__ICF1633((Il2CppObject *)pFVar18);
					pFVar18->vertLength = iVar25;
					pSVar13 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,iVar25 * *(int *)&frames->max_length);
					pFVar18->frameIndexes = pSVar13;
					thunk_FUN_180331db0(&pFVar18->frameIndexes,pSVar13);
					pFVar18->accuracy = FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo->static_fields->compressionAccuracy;
					pFVar18->exposedLength = iVar22;
					pUVar14 = (UnityEngine_Matrix4x4_array *)FUN_1802b4870(UnityEngine_Matrix4x4___TypeInfo,iVar22 * *(int *)&frames->max_length);
					pFVar18->exposedTransforms = pUVar14;
					thunk_FUN_180331db0(&pFVar18->exposedTransforms,pUVar14);
					if (bVar11) {
						pUVar15 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&frames->max_length);
						pFVar18->rootMotionPositions = pUVar15;
						thunk_FUN_180331db0(&pFVar18->rootMotionPositions,pUVar15);
						pUVar16 = (UnityEngine_Quaternion_array *)FUN_1802b4870(UnityEngine_Quaternion___TypeInfo,*(undefined4 *)&frames->max_length);
					}
					else {
						pFVar18->rootMotionPositions = (UnityEngine_Vector3_array *)0x0;
						thunk_FUN_180331db0(&pFVar18->rootMotionPositions,0);
						pUVar16 = (UnityEngine_Quaternion_array *)0x0;
					}
					pFVar18->rootMotionRotations = pUVar16;
					thunk_FUN_180331db0(&pFVar18->rootMotionRotations,pUVar16);
					pUVar15 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,iVar24);
					pFVar18->normals = pUVar15;
					thunk_FUN_180331db0(&pFVar18->normals,pUVar15);
					this = (System_Collections_Generic_List_Vector3__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
					System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
					__this_00 = (System_Collections_Generic_Dictionary_Vector3__int__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Vector3,_int>_TypeInfo);
					System_Collections_Generic_Dictionary<Vector3,_int>___ctor(__this_00,(MethodInfo_1061DB0 *)Method_System_Collections_Generic_Dictionary<Vector3,_int>__ctor__);
					ppFVar19 = frames->m_Items;
					lVar23 = 0;
					lVar26 = 0x20;
					for (uVar30 = 0; (int)uVar30 < *(int *)&frames->max_length; uVar30 = uVar30 + 1) {
						if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
						if (*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
						if (((*ppFVar19)->fields).decompressed != (UnityEngine_Vector3_array *)0x0) {
							uVar21 = 0;
							lVar27 = 0;
							while( true ) {
								if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
								if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar15 = ((*ppFVar19)->fields).decompressed,pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
								if ((int)*(uint *)&pUVar15->max_length <= (int)uVar21) break;
								if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
								if (__this_00 == (System_Collections_Generic_Dictionary_Vector3__int__o *)0x0) goto LAB_1806ec9de;
								UStack_98._0_8_ = *(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar27);
								UStack_98.z = *(float *)((longlong)&pUVar15->m_Items[0].z + lVar27);
								bVar11 = System_Collections_Generic_Dictionary<Vector3,_int>__ContainsKey(__this_00,&UStack_98,(MethodInfo_1052760 *)Method_System_Collections_Generic_Dictionary<Vector3,_int>_ContainsKey__);
								if (!bVar11) {
									if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
									if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar15 = ((*ppFVar19)->fields).decompressed,pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
									if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
									if (this == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1806ec9de;
									UStack_88._0_8_ = *(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar27);
									UStack_88.z = *(float *)((longlong)&pUVar15->m_Items[0].z + lVar27);
									System_Collections_Generic_Dictionary<Vector3,_int>__Add(__this_00,&UStack_88,this->_size,(MethodInfo_10526B0 *)Method_System_Collections_Generic_Dictionary<Vector3,_int>_Add__);
									if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
									if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar15 = ((*ppFVar19)->fields).decompressed,pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
									if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
									UStack_78._0_8_ = *(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar27);
									UStack_78.z = *(float *)((longlong)&pUVar15->m_Items[0].z + lVar27);
									FUN_180003a00(this,&UStack_78,Method_System_Collections_Generic_List<Vector3>_Add__);
									if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
									while( true ) {
										if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar15 = ((*ppFVar19)->fields).decompressed,pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
										if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
										if ((float)(*(uint *)((longlong)&pUVar15->m_Items[0].x + lVar27) & 0x7fffffff) <= (float)iVar28) break;
										iVar28 = iVar28 * 10;
									}
									if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
									while( true ) {
										pUVar15 = ((*ppFVar19)->fields).decompressed;
										if (pUVar15 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ec9de;
										if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
										if ((float)(*(uint *)((longlong)&pUVar15->m_Items[0].y + lVar27) & 0x7fffffff) <= (float)iVar28) break;
										iVar28 = iVar28 * 10;
									}
									while( true ) {
										pUVar15 = ((*ppFVar19)->fields).decompressed;
										if (pUVar15 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ec9de;
										if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
										if ((float)(*(uint *)((longlong)&pUVar15->m_Items[0].z + lVar27) & 0x7fffffff) <= (float)iVar28) break;
										iVar28 = iVar28 * 10;
									}
								}
								pSVar13 = pFVar18->frameIndexes;
								iVar25 = pFVar18->vertLength;
								if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
								if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar15 = ((*ppFVar19)->fields).decompressed,pUVar15 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806ec9de;
								if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_1806ec9e4;
								aUStack_68[0]._0_8_ = *(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar27);
								aUStack_68[0].z = *(float *)((longlong)&pUVar15->m_Items[0].z + lVar27);
								iVar12 = System_Collections_Generic_Dictionary<Vector3,_int>__get_Item(__this_00,aUStack_68,(MethodInfo_1063AF0 *)Method_System_Collections_Generic_Dictionary<Vector3,_int>_get_Item__);
								if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
								if (*(uint *)&pSVar13->max_length <= iVar25 * uVar30 + uVar21) goto LAB_1806ec9e4;
								iVar25 = uVar21 + iVar25 * uVar30;
								uVar21 = uVar21 + 1;
								lVar27 = lVar27 + 0xc;
								pSVar13->m_Items[iVar25] = iVar12;
							}
						}
						if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
						if (*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
						if (((*ppFVar19)->fields).super.exposedTransforms != (UnityEngine_Matrix4x4_array *)0x0) {
							uVar21 = 0;
							lVar27 = 0;
							while( true ) {
								if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
								if ((*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar14 = ((*ppFVar19)->fields).super.exposedTransforms,pUVar14 == (UnityEngine_Matrix4x4_array *)0x0)) goto LAB_1806ec9de;
								if ((int)*(uint *)&pUVar14->max_length <= (int)uVar21) break;
								if (*(uint *)&pUVar14->max_length <= uVar21) goto LAB_1806ec9e4;
								pUVar6 = pFVar18->exposedTransforms;
								if (pUVar6 == (UnityEngine_Matrix4x4_array *)0x0) goto LAB_1806ec9de;
								uVar29 = uVar21 * *(int *)&frames->max_length + uVar30;
								if (*(uint *)&pUVar6->max_length <= uVar29) goto LAB_1806ec9e4;
								pfVar1 = (float *)((longlong)&pUVar14->m_Items[0].m00 + lVar27);
								fVar8 = pfVar1[1];
								fVar9 = pfVar1[2];
								fVar10 = pfVar1[3];
								uVar21 = uVar21 + 1;
								pUVar2 = pUVar6->m_Items + (int)uVar29;
								pUVar2->m00 = *pfVar1;
								pUVar2->m10 = fVar8;
								pUVar2->m20 = fVar9;
								pUVar2->m30 = fVar10;
								pfVar1 = (float *)((longlong)&pUVar14->m_Items[0].m01 + lVar27);
								fVar8 = pfVar1[1];
								fVar9 = pfVar1[2];
								fVar10 = pfVar1[3];
								pfVar3 = &pUVar6->m_Items[(int)uVar29].m01;
								*pfVar3 = *pfVar1;
								pfVar3[1] = fVar8;
								pfVar3[2] = fVar9;
								pfVar3[3] = fVar10;
								auVar4 = *(undefined (*) [16])((longlong)&pUVar14->m_Items[0].m02 + lVar27);
								pUVar2 = pUVar6->m_Items + (int)uVar29;
								pUVar2->m02 = (float)auVar4._0_4_;
								pUVar2->m12 = (float)auVar4._4_4_;
								pUVar2->m22 = (float)auVar4._8_4_;
								pUVar2->m32 = (float)auVar4._12_4_;
								pfVar1 = (float *)((longlong)&pUVar14->m_Items[0].m03 + lVar27);
								fVar8 = pfVar1[1];
								fVar9 = pfVar1[2];
								fVar10 = pfVar1[3];
								lVar27 = lVar27 + 0x40;
								pfVar3 = &pUVar6->m_Items[(int)uVar29].m03;
								*pfVar3 = *pfVar1;
								pfVar3[1] = fVar8;
								pfVar3[2] = fVar9;
								pfVar3[3] = fVar10;
							}
						}
						if (pFVar18->rootMotionPositions != (UnityEngine_Vector3_array *)0x0) {
							if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
							pFVar5 = *ppFVar19;
							if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
							pUVar15 = pFVar18->rootMotionPositions;
							if (*(uint *)&pUVar15->max_length <= uVar30) goto LAB_1806ec9e4;
							*(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar23) = *(undefined8 *)&pFVar5->super.rootMotionPosition.fields;
							*(float *)((longlong)&pUVar15->m_Items[0].z + lVar23) = pFVar5->super.rootMotionPosition.z;
						}
						if (pFVar18->rootMotionRotations != (UnityEngine_Quaternion_array *)0x0) {
							if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
							if (*ppFVar19 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
							pUVar16 = pFVar18->rootMotionRotations;
							if (*(uint *)&pUVar16->max_length <= uVar30) goto LAB_1806ec9e4;
							*(UnityEngine_Quaternion_Fields *)((longlong)&(((UnityEngine_Quaternion_array *)(pUVar16->m_Items + -2))->obj).klass + lVar26) = ((*ppFVar19)->fields).super.rootMotionRotation.fields;
						}
						if (*(uint *)&frames->max_length <= uVar30) goto LAB_1806ec9e4;
						pFVar5 = *ppFVar19;
						if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806ec9de;
						if (pFVar5->normals != (UnityEngine_Vector3_array *)0x0) {
							pUVar15 = pFVar5->normals;
							System_Array__Copy((System_Array_o *)pUVar15,0,(System_Array_o *)pFVar18->normals,uVar30 * *(int *)&pUVar15->max_length,*(int32_t *)&pUVar15->max_length);
						}
						lVar26 = lVar26 + 0x10;
						ppFVar19 = ppFVar19 + 1;
						lVar23 = lVar23 + 0xc;
					}
					bVar11 = true;
					pFVar18->sizeOffset = iVar28;
					if (pFVar18->accuracy == 0.0) {
						bVar11 = false;
						if (this == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1806ec9de;
						pUVar15 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,this->_size);
						pFVar18->rawPositions = pUVar15;
						ppUVar20 = &pFVar18->rawPositions;
					}
					else {
						if (this == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1806ec9de;
						pUVar15 = (UnityEngine_Vector3_array *)FUN_1802b4870(int___TypeInfo,this->_size * 3);
						pFVar18->positions = (System_Int32_array *)pUVar15;
						ppUVar20 = (UnityEngine_Vector3_array **)&pFVar18->positions;
					}
					thunk_FUN_180331db0(ppUVar20,pUVar15);
					uVar30 = 0;
					lVar23 = 0;
					uVar21 = 2;
					while ((int)uVar30 < this->_size) {
						if (pFVar18->accuracy == 0.0) {
							pUVar15 = pFVar18->rawPositions;
							System_Collections_Generic_List<Vector3>__get_Item(aUStack_68,this,uVar30,(MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__);
							if (pUVar15 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806ec9de;
							if (*(uint *)&pUVar15->max_length <= uVar30) goto LAB_1806ec9e4;
							uVar30 = uVar30 + 1;
							uVar21 = uVar21 + 3;
							*(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar23) = aUStack_68[0]._0_8_;
							*(float *)((longlong)&pUVar15->m_Items[0].z + lVar23) = aUStack_68[0].z;
							lVar23 = lVar23 + 0xc;
						}
						else {
							pSVar13 = pFVar18->positions;
							System_Collections_Generic_List<Vector3>__get_Item(&UStack_78,this,uVar30,(MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__);
							if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
							if (*(uint *)&pSVar13->max_length <= uVar21 - 2) goto LAB_1806ec9e4;
							*(int *)((longlong)pSVar13->m_Items + lVar23) = (int)(((float)pFVar18->sizeOffset + UStack_78.x) * pFVar18->accuracy);
							pSVar13 = pFVar18->positions;
							System_Collections_Generic_List<Vector3>__get_Item(&UStack_88,this,uVar30,(MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__);
							if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
							if (*(uint *)&pSVar13->max_length <= uVar21 - 1) goto LAB_1806ec9e4;
							*(int *)((longlong)pSVar13->m_Items + lVar23 + 4) = (int)(((float)pFVar18->sizeOffset + UStack_88.y) * pFVar18->accuracy);
							pSVar13 = pFVar18->positions;
							System_Collections_Generic_List<Vector3>__get_Item(&UStack_98,this,uVar30,(MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__);
							if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
							if (*(uint *)&pSVar13->max_length <= uVar21) goto LAB_1806ec9e4;
							*(int *)((longlong)pSVar13->m_Items + lVar23 + 8) = (int)(((float)pFVar18->sizeOffset + UStack_98.z) * pFVar18->accuracy);
							if (bVar11) {
								pSVar13 = pFVar18->positions;
								if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806ec9de;
								if (*(uint *)&pSVar13->max_length <= uVar21 - 2) goto LAB_1806ec9e4;
								if (*(int *)((longlong)pSVar13->m_Items + lVar23) < 0x10000) {
									if (*(uint *)&pSVar13->max_length <= uVar21 - 1) goto LAB_1806ec9e4;
									if (*(int *)((longlong)pSVar13->m_Items + lVar23 + 4) < 0x10000) {
										if (*(uint *)&pSVar13->max_length <= uVar21) goto LAB_1806ec9e4;
										if (*(int *)((longlong)pSVar13->m_Items + lVar23 + 8) < 0x10000) goto LAB_1806ec8af;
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
					pSVar13 = pFVar18->positions;
					if (pSVar13 != (System_Int32_array *)0x0) {
						pSVar17 = (System_Int16_array *)FUN_1802b4870(short___TypeInfo,*(undefined4 *)&pSVar13->max_length);
						pFVar18->positionsUShort = pSVar17;
						thunk_FUN_180331db0();
						lVar26 = 0x20;
						uVar30 = 0;
						lVar23 = 0x20;
						while (pSVar13 = pFVar18->positions, pSVar13 != (System_Int32_array *)0x0) {
							if (*(int *)&pSVar13->max_length <= (int)uVar30) {
								pFVar18->positions = (System_Int32_array *)0x0;
								thunk_FUN_180331db0(&pFVar18->positions,0);
								return pFVar18;
							}
							if (*(uint *)&pSVar13->max_length <= uVar30) goto LAB_1806ec9e4;
							pSVar17 = pFVar18->positionsUShort;
							if (pSVar17 == (System_Int16_array *)0x0) break;
							if (*(uint *)&pSVar17->max_length <= uVar30) goto LAB_1806ec9e4;
							uVar30 = uVar30 + 1;
							*(undefined2 *)((longlong)pSVar17->m_Items + lVar26 + -0x20) = *(undefined2 *)((longlong)pSVar13->m_Items + lVar23 + -0x20);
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

	// RVA: 0x6EB810 Offset: 0x6EAC10 VA: 0x1806EB810
	public void .ctor()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData___ctor(FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *this, MethodInfo *method)
		this->accuracy = 1000.0;
		this->sizeOffset = 1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6EB7D0 Offset: 0x6EABD0 VA: 0x1806EB7D0
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData___cctor(MethodInfo *method)
		if (DAT_1834433f8 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
			DAT_1834433f8 = '\x01';
		}
		FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo->static_fields->compressionAccuracy = 1000.0;
		return;
	}
}
