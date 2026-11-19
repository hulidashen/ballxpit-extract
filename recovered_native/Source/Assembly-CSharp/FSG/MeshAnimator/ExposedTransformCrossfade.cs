// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.ExposedTransformCrossfade（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
public struct ExposedTransformCrossfade // TypeDefIndex: 1820
{
	// Fields
	public int framesNeeded; // 0x0
	public int currentFrame; // 0x4
	public bool isFading; // 0x8
	public float endTime; // 0xC
	public MeshFrameDataBase fromFrame; // 0x10
	public MeshFrameDataBase toFrame; // 0x18
	public ExposedTransformCrossfade.LerpMatrix4x4Job[] exposedTransformJobs; // 0x20
	public JobHandle[] exposedTransformJobHandles; // 0x28
	public NativeArray<Matrix4x4> fromMatrix; // 0x30
	public NativeArray<Matrix4x4> toMatrix; // 0x40
	public NativeArray<Matrix4x4>[] outputMatrix; // 0x50
	private bool isReset; // 0x58

	// Methods

	// RVA: 0x6D3C20 Offset: 0x6D3020 VA: 0x1806D3C20
	public void Reset(bool destroying)
	{
		// Ghidra: void FSG_MeshAnimator_ExposedTransformCrossfade__Reset(FSG_MeshAnimator_ExposedTransformCrossfade_o *this, bool destroying, MethodInfo *method)
		if (this->isReset == false) {
			FSG_MeshAnimator_ExposedTransformCrossfade__ReturnFrame(this,destroying);
			this->isFading = false;
			this->endTime = 0.0;
			this->framesNeeded = 0;
			this->currentFrame = 0;
			this->fromFrame = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
			thunk_FUN_180331db0(&this->fromFrame,0);
			this->toFrame = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
			thunk_FUN_180331db0(&this->toFrame,0);
			this->isReset = true;
		}
		return;
	}

	// RVA: 0x6D3EB0 Offset: 0x6D32B0 VA: 0x1806D3EB0
	public void StartCrossfade(MeshFrameDataBase fromFrame, MeshFrameDataBase toFrame)
	{
		// Ghidra: void FSG_MeshAnimator_ExposedTransformCrossfade__StartCrossfade(FSG_MeshAnimator_ExposedTransformCrossfade_o *this, FSG_MeshAnimator_MeshFrameDataBase_o *fromFrame, FSG_MeshAnimator_MeshFrameDataBase_o *toFrame, MethodInfo *method)
		undefined4 *puVar1;
		undefined8 *puVar2;
		float *pfVar3;
		int32_t length;
		int32_t iVar4;
		FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job_array *pFVar5;
		code *pcVar6;
		undefined8 uVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		int32_t iVar10;
		undefined4 uVar11;
		undefined4 uVar12;
		int32_t iVar13;
		int32_t iVar14;
		undefined auVar15 [16];
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *pFVar16;
		Unity_Jobs_JobHandle_array *pUVar17;
		Unity_Collections_NativeArray_Matrix4x4__array *pUVar18;
		longlong lVar19;
		uint uVar20;
		ulonglong uVar21;
		ulonglong uVar22;
		float fVar23;
		undefined auStack_d8 [8];
		int32_t iStack_d0;
		int32_t iStack_cc;
		undefined auStack_c8 [8];
		int32_t iStack_c0;
		int32_t iStack_bc;
		undefined4 uStack_b8;
		undefined4 uStack_b4;
		int32_t iStack_b0;
		undefined4 uStack_ac;
		undefined auStack_88 [8];
		undefined8 uStack_80;
		undefined8 uStack_78;
		undefined4 uStack_68;
		undefined4 uStack_64;
		int32_t iStack_60;
		int32_t iStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		float fStack_48;
		undefined4 uStack_44;
		float fStack_40;
		float fStack_3c;
		undefined8 uStack_38;

		if (DAT_1834433b2 == '\0') {
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<ExposedTransformCrossfade_LerpMatrix4x4Job>_Get__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<NativeArray<Matrix4x4>>_Get__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<JobHandle>_Get__);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<ExposedTransformCrossfade_LerpMatrix4x4Job>_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<JobHandle>_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<NativeArray<Matrix4x4>>_TypeInfo);
			FUN_1802b54c0(&Method_Unity_Jobs_IJobParallelForExtensions_Schedule<ExposedTransformCrossfade_LerpMatrix4x4Job>__);
			FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Matrix4x4>_CopyFrom__);
			FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Matrix4x4>__ctor__);
			DAT_1834433b2 = '\x01';
		}
		uVar21 = 0;
		if (this->isReset == false) {
			FSG_MeshAnimator_ExposedTransformCrossfade__ReturnFrame(this,false);
			this->isFading = false;
			this->endTime = 0.0;
			this->framesNeeded = 0;
			this->currentFrame = 0;
			this->fromFrame = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
			thunk_FUN_180331db0(&this->fromFrame,0);
			this->toFrame = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
			thunk_FUN_180331db0(&this->toFrame,0);
		}
		this->isReset = false;
		this->fromFrame = fromFrame;
		thunk_FUN_180331db0(&this->fromFrame,fromFrame);
		this->toFrame = toFrame;
		thunk_FUN_180331db0(&this->toFrame,toFrame);
		if (fromFrame == (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) {
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		if ((fromFrame->exposedTransforms != (UnityEngine_Matrix4x4_array *)0x0) && (length = *(int32_t *)&(fromFrame->exposedTransforms)->max_length, 0 < length)) {
			if (this->exposedTransformJobs == (FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job_array *)0x0) {
				iVar4 = this->framesNeeded;
				pFVar16 = FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>__Get(iVar4,(MethodInfo_10F5580 *)Method_FSG_MeshAnimator_AllocatedArray<ExposedTransformCrossfade_LerpMatrix4x4Job>_Get__);
				this->exposedTransformJobs = (FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job_array *)pFVar16;
				thunk_FUN_180331db0(&this->exposedTransformJobs,pFVar16);
			}
			if (this->exposedTransformJobHandles == (Unity_Jobs_JobHandle_array *)0x0) {
				iVar4 = this->framesNeeded;
				pUVar17 = (Unity_Jobs_JobHandle_array *)FSG_MeshAnimator_AllocatedArray<Vector3>__Get(iVar4,(MethodInfo_10F5150 *)Method_FSG_MeshAnimator_AllocatedArray<JobHandle>_Get__);
				this->exposedTransformJobHandles = pUVar17;
				thunk_FUN_180331db0(&this->exposedTransformJobHandles,pUVar17);
			}
			if (this->outputMatrix == (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) {
				iVar4 = this->framesNeeded;
				pUVar18 = (Unity_Collections_NativeArray_Matrix4x4__array *)FSG_MeshAnimator_AllocatedArray<Vector3>__Get(iVar4,(MethodInfo_10F5150 *)Method_FSG_MeshAnimator_AllocatedArray<NativeArray<Matrix4x4>>_Get__);
				this->outputMatrix = pUVar18;
				thunk_FUN_180331db0(&this->outputMatrix,pUVar18);
			}
			_auStack_c8 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
			Unity_Collections_NativeArray<Vertex>___ctor((Unity_Collections_NativeArray_T__o *)auStack_c8,length,4,1,(MethodInfo_14CF920 *)Method_Unity_Collections_NativeArray<Matrix4x4>__ctor__);
			*(undefined4 *)&this->fromMatrix.m_Buffer = auStack_c8._0_4_;
			*(undefined4 *)((longlong)&this->fromMatrix.m_Buffer + 4) = auStack_c8._4_4_;
			this->fromMatrix.m_Length = iStack_c0;
			this->fromMatrix.m_AllocatorLabel = iStack_bc;
			_auStack_d8 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
			Unity_Collections_NativeArray<Vertex>___ctor((Unity_Collections_NativeArray_T__o *)auStack_d8,length,4,1,(MethodInfo_14CF920 *)Method_Unity_Collections_NativeArray<Matrix4x4>__ctor__);
			*(undefined4 *)&this->toMatrix.m_Buffer = auStack_d8._0_4_;
			*(undefined4 *)((longlong)&this->toMatrix.m_Buffer + 4) = auStack_d8._4_4_;
			this->toMatrix.m_Length = iStack_d0;
			this->toMatrix.m_AllocatorLabel = iStack_cc;
			Unity_Collections_NativeArray<Vertex>__CopyFrom((Unity_Collections_NativeArray_T__o *)&this->fromMatrix,(UnityEngine_UIElements_Vertex_array *)fromFrame->exposedTransforms,(MethodInfo_14CA240 *)Method_Unity_Collections_NativeArray<Matrix4x4>_CopyFrom__);
			if (toFrame == (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) {
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			Unity_Collections_NativeArray<Vertex>__CopyFrom((Unity_Collections_NativeArray_T__o *)&this->toMatrix,(UnityEngine_UIElements_Vertex_array *)toFrame->exposedTransforms,(MethodInfo_14CA240 *)Method_Unity_Collections_NativeArray<Matrix4x4>_CopyFrom__);
			if (0 < this->framesNeeded) {
				lVar19 = 0x20;
				uVar22 = uVar21;
				do {
					pUVar18 = this->outputMatrix;
					uVar20 = (uint)uVar21;
					fVar23 = (float)uVar20 / (float)this->framesNeeded;
					_auStack_d8 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
					Unity_Collections_NativeArray<Vertex>___ctor((Unity_Collections_NativeArray_T__o *)auStack_d8,length,4,1,(MethodInfo_14CF920 *)Method_Unity_Collections_NativeArray<Matrix4x4>__ctor__);
					if (pUVar18 == (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) {
	LAB_1806d42c3:
						FUN_1802b5710();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					if (*(uint *)&pUVar18->max_length <= uVar20) {
	LAB_1806d42bd:
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					puVar1 = (undefined4 *)((longlong) &(((Unity_Collections_NativeArray_Matrix4x4__array *)(pUVar18->m_Items + -2))->obj).klass + lVar19);
					*puVar1 = auStack_d8._0_4_;
					puVar1[1] = auStack_d8._4_4_;
					puVar1[2] = iStack_d0;
					puVar1[3] = iStack_cc;
					pUVar18 = this->outputMatrix;
					uVar8 = *(undefined4 *)&this->fromMatrix.m_Buffer;
					uVar9 = *(undefined4 *)((longlong)&this->fromMatrix.m_Buffer + 4);
					iVar4 = this->fromMatrix.m_Length;
					iVar10 = this->fromMatrix.m_AllocatorLabel;
					uVar11 = *(undefined4 *)&this->toMatrix.m_Buffer;
					uVar12 = *(undefined4 *)((longlong)&this->toMatrix.m_Buffer + 4);
					iVar13 = this->toMatrix.m_Length;
					iVar14 = this->toMatrix.m_AllocatorLabel;
					_auStack_88 = ZEXT816(0);
					if (pUVar18 == (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) goto LAB_1806d42c3;
					if (*(uint *)&pUVar18->max_length <= uVar20) goto LAB_1806d42bd;
					puVar2 = (undefined8 *)((longlong) &(((Unity_Collections_NativeArray_Matrix4x4__array *)(pUVar18->m_Items + -2))->obj).klass + lVar19);
					uVar7 = *puVar2;
					uStack_78 = puVar2[1];
					pFVar5 = this->exposedTransformJobs;
					auStack_88._0_4_ = fVar23;
					uStack_80 = uVar7;
					auVar15 = _auStack_88;
					if (pFVar5 == (FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job_array *)0x0) goto LAB_1806d42c3;
					if (*(uint *)&pFVar5->max_length <= uVar20) goto LAB_1806d42bd;
					uStack_80._0_4_ = (float)uVar7;
					uStack_80._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
					puVar1 = (undefined4 *)((longlong)&pFVar5->m_Items[0].from.m_Buffer + uVar22);
					*puVar1 = uVar8;
					puVar1[1] = uVar9;
					puVar1[2] = iVar4;
					puVar1[3] = iVar10;
					puVar1 = (undefined4 *)((longlong)&pFVar5->m_Items[0].to.m_Buffer + uVar22);
					*puVar1 = uVar11;
					puVar1[1] = uVar12;
					puVar1[2] = iVar13;
					puVar1[3] = iVar14;
					pfVar3 = (float *)((longlong)&pFVar5->m_Items[0].delta + uVar22);
					*pfVar3 = fVar23;
					pfVar3[1] = 0.0;
					pfVar3[2] = (float)uStack_80;
					pfVar3[3] = uStack_80._4_4_;
					*(undefined8 *)((longlong)&pFVar5->m_Items[0].output.m_Length + uVar22) = uStack_78;
					_auStack_c8 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
					pUVar17 = this->exposedTransformJobHandles;
					uStack_44 = 0;
					fStack_40 = (float)uStack_80;
					fStack_3c = uStack_80._4_4_;
					_auStack_88 = auVar15;
					uStack_68 = uVar8;
					uStack_64 = uVar9;
					iStack_60 = iVar4;
					iStack_5c = iVar10;
					uStack_58 = uVar11;
					uStack_54 = uVar12;
					iStack_50 = iVar13;
					iStack_4c = iVar14;
					fStack_48 = fVar23;
					uStack_38 = uStack_78;
					Unity_Jobs_IJobParallelForExtensions__Schedule<ExposedTransformCrossfade_LerpMatrix4x4Job> ((Unity_Jobs_JobHandle_o *)&uStack_b8,(FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job_o *)&uStack_68,length,0x40,(Unity_Jobs_JobHandle_o *)auStack_c8,(MethodInfo_909EB0 *)Method_Unity_Jobs_IJobParallelForExtensions_Schedule<ExposedTransformCrossfade_LerpMatrix4x4Job>__);
					if (pUVar17 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806d42c3;
					if (*(uint *)&pUVar17->max_length <= uVar20) goto LAB_1806d42bd;
					uVar21 = (ulonglong)(uVar20 + 1);
					uVar22 = uVar22 + 0x38;
					puVar1 = (undefined4 *)((longlong)&(((Unity_Jobs_JobHandle_array *)(pUVar17->m_Items + -2))->obj).klass + lVar19);
					*puVar1 = uStack_b8;
					puVar1[1] = uStack_b4;
					puVar1[2] = iStack_b0;
					puVar1[3] = uStack_ac;
					lVar19 = lVar19 + 0x10;
				} while ((int)(uVar20 + 1) < this->framesNeeded);
			}
		}
		return;
	}

	// RVA: 0x6D3C80 Offset: 0x6D3080 VA: 0x1806D3C80
	public void ReturnFrame(bool destroying)
	{
		// Ghidra: void FSG_MeshAnimator_ExposedTransformCrossfade__ReturnFrame(FSG_MeshAnimator_ExposedTransformCrossfade_o *this, bool destroying, MethodInfo *method)
		Unity_Jobs_JobHandle_array *array;
		Unity_Collections_NativeArray_Matrix4x4__array *array_00;
		code *pcVar1;
		uint uVar2;
		uint uVar3;

		if (DAT_1834433b3 == '\0') {
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray_Return<JobHandle>__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray_Return<ExposedTransformCrossfade_LerpMatrix4x4Job>__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray_Return<NativeArray<Matrix4x4>>__);
			FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Matrix4x4>_Dispose__);
			FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Matrix4x4>_get_IsCreated__);
			DAT_1834433b3 = '\x01';
		}
		uVar3 = 0;
		uVar2 = uVar3;
		if (this->exposedTransformJobHandles == (Unity_Jobs_JobHandle_array *)0x0) {
	LAB_1806d3d5e:
			if (this->exposedTransformJobs != (FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job_array *)0x0) {
				FSG_MeshAnimator_AllocatedArray__Return<SnapshotMeshAnimator_LerpVector3Job> ((FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)this->exposedTransformJobs,true,(MethodInfo_7EE9B0 *)Method_FSG_MeshAnimator_AllocatedArray_Return<ExposedTransformCrossfade_LerpMatrix4x4Job>__);
				this->exposedTransformJobs = (FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job_array *)0x0;
				thunk_FUN_180331db0(&this->exposedTransformJobs,0);
			}
			if (this->outputMatrix == (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) {
				return;
			}
			if (this->fromMatrix.m_Buffer != (void *)0x0) {
				Unity_Collections_NativeArray<int>__Dispose((Unity_Collections_NativeArray_int__o *)&this->fromMatrix,(MethodInfo_14C5CB0 *)Method_Unity_Collections_NativeArray<Matrix4x4>_Dispose__);
			}
			if (this->toMatrix.m_Buffer != (void *)0x0) {
				Unity_Collections_NativeArray<int>__Dispose((Unity_Collections_NativeArray_int__o *)&this->toMatrix,(MethodInfo_14C5CB0 *)Method_Unity_Collections_NativeArray<Matrix4x4>_Dispose__);
			}
			while (array_00 = this->outputMatrix,array_00 != (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) {
				if ((int)*(uint *)&array_00->max_length <= (int)uVar3) {
					FSG_MeshAnimator_AllocatedArray__Return<JobHandle> ((Unity_Jobs_JobHandle_array *)array_00,true,(MethodInfo_7EE930 *)Method_FSG_MeshAnimator_AllocatedArray_Return<NativeArray<Matrix4x4>>__);
					this->outputMatrix = (Unity_Collections_NativeArray_Matrix4x4__array *)0x0;
					thunk_FUN_180331db0(&this->outputMatrix,0);
					return;
				}
				if (*(uint *)&array_00->max_length <= uVar3) goto LAB_1806d3e97;
				if (array_00->m_Items[(int)uVar3].m_Buffer != (void *)0x0) {
					if (array_00 == (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) goto LAB_1806d3ea6;
					if (*(uint *)&array_00->max_length <= uVar3) goto LAB_1806d3ea1;
					Unity_Collections_NativeArray<int>__Dispose((Unity_Collections_NativeArray_int__o *)(array_00->m_Items + (int)uVar3),(MethodInfo_14C5CB0 *)Method_Unity_Collections_NativeArray<Matrix4x4>_Dispose__);
				}
				uVar3 = uVar3 + 1;
			}
			FUN_1802b5710();
	LAB_1806d3e92:
			FUN_1802b5700();
	LAB_1806d3e97:
			FUN_1802b5700();
		}
		else {
			while (array = this->exposedTransformJobHandles,array != (Unity_Jobs_JobHandle_array *)0x0) {
				if (*(int *)&array->max_length <= (int)uVar2) {
					FSG_MeshAnimator_AllocatedArray__Return<JobHandle> (array,true,(MethodInfo_7EE930 *)Method_FSG_MeshAnimator_AllocatedArray_Return<JobHandle>__);
					this->exposedTransformJobHandles = (Unity_Jobs_JobHandle_array *)0x0;
					thunk_FUN_180331db0(&this->exposedTransformJobHandles,0);
					goto LAB_1806d3d5e;
				}
				if ((destroying) || (this->currentFrame <= (int)uVar2)) {
					if (*(uint *)&array->max_length <= uVar2) goto LAB_1806d3e92;
					Unity_Jobs_JobHandle__Complete(array->m_Items + (int)uVar2);
				}
				uVar2 = uVar2 + 1;
			}
		}
		FUN_1802b5710();
	LAB_1806d3ea1:
		FUN_1802b5700();
	LAB_1806d3ea6:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
public struct ExposedTransformCrossfade.LerpMatrix4x4Job : IJobParallelFor // TypeDefIndex: 1819
{
	// Fields
	[ReadOnly]
	public NativeArray<Matrix4x4> from; // 0x0
	[ReadOnly]
	public NativeArray<Matrix4x4> to; // 0x10
	[ReadOnly]
	public float delta; // 0x20
	public NativeArray<Matrix4x4> output; // 0x28

	// Methods

	// RVA: 0x6DA790 Offset: 0x6D9B90 VA: 0x1806DA790 Slot: 4
	public void Execute(int i)
	{
		// Ghidra: void FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job__Execute(FSG_MeshAnimator_ExposedTransformCrossfade_LerpMatrix4x4Job_o *this, int32_t i, MethodInfo *method)
		float *pfVar1;
		void *pvVar2;
		int index;
		longlong lVar3;
		longlong lVar4;
		longlong lVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		undefined auStack_b8 [16];
		undefined auStack_a8 [16];
		undefined auStack_98 [16];
		undefined auStack_88 [16];
		undefined auStack_78 [8];
		float fStack_70;
		float fStack_6c;
		undefined auStack_68 [8];
		float fStack_60;
		float fStack_5c;
		undefined auStack_58 [8];
		float fStack_50;
		float fStack_4c;
		undefined auStack_48 [8];
		float fStack_40;
		float fStack_3c;

		lVar5 = (longlong)i;
		index = 0;
		lVar4 = lVar5 * 0x40;
		lVar3 = lVar5 * 0x40;
		pvVar2 = this->output.m_Buffer;
		_auStack_78 = *(undefined (*) [16])(lVar4 + (longlong)pvVar2);
		_auStack_68 = *(undefined (*) [16])(lVar4 + 0x10 + (longlong)pvVar2);
		_auStack_58 = *(undefined (*) [16])(lVar4 + 0x20 + (longlong)pvVar2);
		_auStack_48 = *(undefined (*) [16])(lVar4 + 0x30 + (longlong)pvVar2);
		do {
			pvVar2 = this->from.m_Buffer;
			auStack_b8 = *(undefined (*) [16])((longlong)pvVar2 + lVar3);
			auStack_a8 = *(undefined (*) [16])((longlong)pvVar2 + lVar3 + 0x10);
			auStack_98 = *(undefined (*) [16])((longlong)pvVar2 + lVar3 + 0x20);
			auStack_88 = *(undefined (*) [16])((longlong)pvVar2 + lVar3 + 0x30);
			fVar6 = UnityEngine_Matrix4x4__get_Item((UnityEngine_Matrix4x4_o *)auStack_b8,index);
			pvVar2 = this->to.m_Buffer;
			auStack_b8 = *(undefined (*) [16])(lVar3 + (longlong)pvVar2);
			auStack_a8 = *(undefined (*) [16])(lVar3 + 0x10 + (longlong)pvVar2);
			auStack_98 = *(undefined (*) [16])(lVar3 + 0x20 + (longlong)pvVar2);
			auStack_88 = *(undefined (*) [16])(lVar3 + 0x30 + (longlong)pvVar2);
			fVar7 = UnityEngine_Matrix4x4__get_Item((UnityEngine_Matrix4x4_o *)auStack_b8,index);
			fVar8 = this->delta;
			if (fVar8 < 0.0) {
				fVar8 = 0.0;
			}
			else if (1.0 < fVar8) {
				fVar8 = 1.0;
			}
			UnityEngine_Matrix4x4__set_Item((UnityEngine_Matrix4x4_o *)auStack_78,index,(fVar7 - fVar6) * fVar8 + fVar6);
			index = index + 1;
		} while (index < 0x10);
		pvVar2 = this->output.m_Buffer;
		lVar5 = lVar5 * 0x40;
		pfVar1 = (float *)(lVar5 + (longlong)pvVar2);
		*pfVar1 = (float)auStack_78._0_4_;
		pfVar1[1] = (float)auStack_78._4_4_;
		pfVar1[2] = fStack_70;
		pfVar1[3] = fStack_6c;
		pfVar1 = (float *)(lVar5 + 0x10 + (longlong)pvVar2);
		*pfVar1 = (float)auStack_68._0_4_;
		pfVar1[1] = (float)auStack_68._4_4_;
		pfVar1[2] = fStack_60;
		pfVar1[3] = fStack_5c;
		pfVar1 = (float *)(lVar5 + 0x20 + (longlong)pvVar2);
		*pfVar1 = (float)auStack_58._0_4_;
		pfVar1[1] = (float)auStack_58._4_4_;
		pfVar1[2] = fStack_50;
		pfVar1[3] = fStack_4c;
		pfVar1 = (float *)(lVar5 + 0x30 + (longlong)pvVar2);
		*pfVar1 = (float)auStack_48._0_4_;
		pfVar1[1] = (float)auStack_48._4_4_;
		pfVar1[2] = fStack_40;
		pfVar1[3] = fStack_3c;
		return;
	}
}
