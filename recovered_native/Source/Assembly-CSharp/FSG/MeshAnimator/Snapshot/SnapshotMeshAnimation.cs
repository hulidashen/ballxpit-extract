// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimation（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator.Snapshot
[Serializable]
public class SnapshotMeshAnimation : MeshAnimationBase // TypeDefIndex: 1847
{
	// Fields
	public static readonly Dictionary<Mesh, Dictionary<SnapshotMeshAnimation, Mesh[]>> GeneratedFrames; // 0x0
	[Header("Preload all animation frames")]
	public bool preGenerateFrames; // 0x58
	public MeshNormalMode meshNormalMode; // 0x5C
	[Header("Only valid for Recalculated mode")]
	public bool recalculateNormalsOnRotation; // 0x60
	[HideInInspector]
	public DeltaCompressedFrameData compressedFrameData; // 0x68
	private Mesh[] frames; // 0x70
	private int totalFrames; // 0x78
	private bool[] generatedMeshes; // 0x80
	private bool completelyGenerated; // 0x88
	private SnapshotMeshFrameData[] decompressedFrameData; // 0x90
	private Quaternion lastRotation; // 0x98
	private Queue<Action> mainThreadActions; // 0xA8
	private Dictionary<Mesh, KeyValuePair<int[], Vector3[]>> meshInfoCache; // 0xB0
	public static IEqualityComparer<Vector3> VectorComparer; // 0x8

	// Properties
	public override MeshFrameDataBase[] Frames { get; }
	public override int TotalFrames { get; }
	private SnapshotMeshFrameData[] frameData { get; }

	// Methods

	// RVA: 0x6F3970 Offset: 0x6F2D70 VA: 0x1806F3970 Slot: 24
	public override MeshFrameDataBase[] get_Frames()
	{
		// Ghidra: FSG_MeshAnimator_MeshFrameDataBase_array * FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_Frames(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, MethodInfo *method)
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar1;

		pFVar1 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
		return (FSG_MeshAnimator_MeshFrameDataBase_array *)pFVar1;
	}

	// RVA: 0x6F3980 Offset: 0x6F2D80 VA: 0x1806F3980 Slot: 25
	public override int get_TotalFrames()
	{
		// Ghidra: int32_t System_Data_DataSet__get_RemotingFormat__ICF11(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_remotingFormat;
	}

	// RVA: 0x6F3990 Offset: 0x6F2D90 VA: 0x1806F3990
	private SnapshotMeshFrameData[] get_frameData()
	{
		// Ghidra: FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array * FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, MethodInfo *method)
		/* WARNING: Removing unreachable block (ram,0x0001802f0852) */
		Il2CppClass *pIVar1;
		FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *s;
		code *pcVar2;
		Il2CppClass *pIVar3;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar4;

		if (DAT_1834433d5 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo);
			DAT_1834433d5 = '\x01';
		}
		pIVar3 = FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo;
		if (this->compressedFrameData == (FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData_o *)0x0) {
			func_0x0001802fdb60();
			func_0x00018030de20(pIVar3);
			if (((pIVar3->_2).field_0x6d & 0x20) == 0) {
				pFVar4 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)func_0x000180337140(0x20);
				(pFVar4->obj).klass = pIVar3;
				(pFVar4->obj).monitor = (void *)0x0;
				LOCK();
				_DAT_183459188 = _DAT_183459188 + 1;
				UNLOCK();
				pFVar4->bounds = (Il2CppArrayBounds *)0x0;
				FUN_1803771d0(&pFVar4->bounds,0,0x10);
			}
			else {
				pIVar1 = (pIVar3->_1).element_class;
				if (((int)(pIVar1->_1).byval_arg.bits < 0) && ((*(byte *)&(pIVar1->_1).gc_desc & 3) == 1)) {
					pFVar4 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)func_0x000180334640(0x20,pIVar3);
				}
				else {
					if ((pIVar3->_1).gc_desc == (void *)0x0) {
						pFVar4 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)func_0x000180337130(0x20);
						(pFVar4->obj).klass = pIVar3;
					}
					else {
						pFVar4 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)func_0x0001803344d0(0x20,pIVar3);
					}
					LOCK();
					_DAT_183459188 = _DAT_183459188 + 1;
					UNLOCK();
				}
			}
			pFVar4->max_length = 0;
			if ((DAT_183458630 & 0x80) != 0) {
				func_0x0001802c8510(pFVar4,pIVar3);
			}
			return pFVar4;
		}
		if ((this->decompressedFrameData != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) && (pFVar4 = this->decompressedFrameData, pFVar4->max_length != 0)) {
			if (*(int *)&pFVar4->max_length == 0) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pFVar4 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)(*pcVar2)();
				return pFVar4;
			}
			if (pFVar4->m_Items[0] == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pFVar4 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)(*pcVar2)();
				return pFVar4;
			}
			if ((pFVar4->m_Items[0]->fields).decompressed != (UnityEngine_Vector3_array *)0x0) goto LAB_1806f3a39;
		}
		s = this->compressedFrameData;
		pFVar4 = FSG_MeshAnimator_Snapshot_DeltaCompressedFrameData__op_Implicit(s);
		this->decompressedFrameData = pFVar4;
		thunk_FUN_180331db0(&this->decompressedFrameData,pFVar4);
	LAB_1806f3a39:
		return this->decompressedFrameData;
	}

	// RVA: 0x6F0F70 Offset: 0x6F0370 VA: 0x1806F0F70
	private void Awake()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__Awake(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->decompressedFrameData = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->decompressedFrameData >> 0xc);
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

	// RVA: 0x6F2420 Offset: 0x6F1820 VA: 0x1806F2420 Slot: 26
	protected override void OnEnable()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__OnEnable(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, MethodInfo *method)
		UnityEngine_Vector3_array *pUVar1;
		code *pcVar2;
		uint uVar3;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar4;
		System_Boolean_array *pSVar5;
		longlong lVar6;

		if (DAT_1834433d6 == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			DAT_1834433d6 = '\x01';
		}
		FSG_MeshAnimator_MeshAnimationBase__OnEnable((FSG_MeshAnimator_MeshAnimationBase_o *)this);
		pFVar4 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
		if (pFVar4 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) {
			this->totalFrames = this->super.frameSkip * *(int *)&pFVar4->max_length + -1;
			pFVar4 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar4 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) {
				if (pFVar4->max_length != 0) {
					pFVar4 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
					if (pFVar4 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2544;
					if (*(int *)&pFVar4->max_length == 0) {
	LAB_1806f254a:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					if ((pFVar4->m_Items[0] == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar1 = (pFVar4->m_Items[0]->fields).decompressed,pUVar1 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806f2544;
					this->super.vertexCount = *(int32_t *)&pUVar1->max_length;
				}
				if (this->generatedMeshes == (System_Boolean_array *)0x0) {
					pSVar5 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,this->totalFrames);
					this->generatedMeshes = pSVar5;
					thunk_FUN_180331db0(&this->generatedMeshes,pSVar5);
					return;
				}
				pSVar5 = this->generatedMeshes;
				uVar3 = 0;
				lVar6 = 0;
				do {
					if (*(int *)&pSVar5->max_length <= (int)uVar3) {
						return;
					}
					pSVar5 = this->generatedMeshes;
					if (pSVar5 == (System_Boolean_array *)0x0) break;
					if (*(uint *)&pSVar5->max_length <= uVar3) goto LAB_1806f254a;
					pSVar5->m_Items[lVar6] = false;
					uVar3 = uVar3 + 1;
					pSVar5 = this->generatedMeshes;
					lVar6 = lVar6 + 1;
				} while (pSVar5 != (System_Boolean_array *)0x0);
			}
		}
	LAB_1806f2544:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6F35E0 Offset: 0x6F29E0 VA: 0x1806F35E0 Slot: 28
	public override void SetFrameData(int frame, MeshFrameDataBase frameData)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__SetFrameData(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, int32_t frame, FSG_MeshAnimator_MeshFrameDataBase_o *frameData, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar5;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *msg;
		longlong lVar6;
		undefined8 uVar7;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFStackX_18;

		if (DAT_1834433d7 == '\0') {
			FUN_1802b54c0(&Method_System_Array_Resize<SnapshotMeshFrameData>__);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo);
			DAT_1834433d7 = '\x01';
		}
		msg = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		if ((frameData != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) && (msg != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0)) {
			msg->super.exposedTransforms = frameData->exposedTransforms;
			thunk_FUN_180331db0(&msg->fields);
			fVar3 = frameData->rootMotionPosition.y;
			fVar1 = frameData->rootMotionPosition.z;
			msg->super.rootMotionPosition.x = frameData->rootMotionPosition.x;
			msg->super.rootMotionPosition.y = fVar3;
			msg->super.rootMotionPosition.z = fVar1;
			fVar1 = frameData->rootMotionRotation.y;
			fVar3 = frameData->rootMotionRotation.z;
			fVar4 = frameData->rootMotionRotation.w;
			msg->super.rootMotionRotation.x = frameData->rootMotionRotation.x;
			msg->super.rootMotionRotation.y = fVar1;
			msg->super.rootMotionRotation.z = fVar3;
			msg->super.rootMotionRotation.w = fVar4;
			pFStackX_18 = this->decompressedFrameData;
			if (pFStackX_18 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) {
				pFStackX_18 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)FUN_1802b4870(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo,frame + 1);
				if (pFStackX_18 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f3730;
			}
			if (*(int *)&pFStackX_18->max_length <= frame) {
				System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)&pFStackX_18,frame + 1,(MethodInfo_824000 *)Method_System_Array_Resize<SnapshotMeshFrameData>__);
			}
			pFVar5 = pFStackX_18;
			if (pFStackX_18 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) {
				lVar6 = thunk_FUN_1802ef2d0(msg,(((pFStackX_18->obj).klass)->_1).element_class);
				if (lVar6 == 0) {
					uVar7 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar7,0);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if ((uint)frame < *(uint *)&pFVar5->max_length) {
					pFVar5->m_Items[frame] = msg;
					thunk_FUN_180331db0(pFVar5->m_Items + frame,msg);
					this->decompressedFrameData = pFStackX_18;
					thunk_FUN_180331db0(&this->decompressedFrameData);
					return;
				}
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
	LAB_1806f3730:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6F3570 Offset: 0x6F2970 VA: 0x1806F3570 Slot: 29
	public override void SetFrameData(MeshFrameDataBase[] frameData)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__SetFrameData(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, FSG_MeshAnimator_MeshFrameDataBase_array *frameData, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar5;
		uint uVar6;

		if (DAT_1834433d8 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo);
			DAT_1834433d8 = '\x01';
		}
		if (frameData == (FSG_MeshAnimator_MeshFrameDataBase_array *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pFVar5 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)FUN_1802b4870(FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData___TypeInfo,*(undefined4 *)&frameData->max_length);
		this->decompressedFrameData = pFVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->decompressedFrameData >> 0xc);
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

	// RVA: 0x6F1160 Offset: 0x6F0560 VA: 0x1806F1160 Slot: 30
	public override void DisplayFrame(IMeshAnimator meshAnimator, int frame, int previousFrame)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__DisplayFrame(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, FSG_MeshAnimator_IMeshAnimator_o *meshAnimator, int32_t frame, int32_t previousFrame, MethodInfo *method)
		ushort uVar1;
		FSG_MeshAnimator_IMeshAnimator_c *pFVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		UnityEngine_Mesh_array *pUVar4;
		UnityEngine_Mesh_o *__this_00;
		code *pcVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		VirtualInvokeData *pVVar10;
		UnityEngine_Component_o *__this_01;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Quaternion_o *pUVar11;
		ushort uVar12;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_1834433d9 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimator_TypeInfo);
			DAT_1834433d9 = '\x01';
		}
		if (meshAnimator != (FSG_MeshAnimator_IMeshAnimator_o *)0x0) {
			pFVar2 = meshAnimator->klass;
			uVar12 = 0;
			uVar1._0_1_ = (pFVar2->_2).rank;
			uVar1._1_1_ = (pFVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pFVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar12].interfaceType == (Il2CppClass *)FSG_MeshAnimator_IMeshAnimator_TypeInfo) {
						pVVar10 = pFVar2->vtable + (pIVar3[uVar12].offset + 1);
						goto LAB_1806f11f9;
					}
					uVar12 = uVar12 + 1;
				} while (uVar12 < uVar1);
			}
			pVVar10 = (VirtualInvokeData *)FUN_1802b2550(meshAnimator,FSG_MeshAnimator_IMeshAnimator_TypeInfo,1);
	LAB_1806f11f9:
			__this_01 = (UnityEngine_Component_o *)(*pVVar10->methodPtr)(meshAnimator,pVVar10->method);
			if (frame == previousFrame) {
				return;
			}
			pUVar4 = this->frames;
			if (pUVar4 != (UnityEngine_Mesh_array *)0x0) {
				if (*(uint *)&pUVar4->max_length <= (uint)frame) {
	LAB_1806f134c:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				if (__this_01 != (UnityEngine_Component_o *)0x0) {
					UnityEngine_MeshFilter__set_mesh((UnityEngine_MeshFilter_o *)__this_01,pUVar4->m_Items[frame]);
					if ((this->recalculateNormalsOnRotation == false) || (this->meshNormalMode != 2)) {
						return;
					}
					__this_02 = UnityEngine_Component__get_transform(__this_01);
					if (__this_02 != (UnityEngine_Transform_o *)0x0) {
						pUVar11 = UnityEngine_Transform__get_rotation(&UStack_18,__this_02);
						fVar6 = pUVar11->x;
						fVar7 = pUVar11->y;
						fVar8 = pUVar11->z;
						fVar9 = pUVar11->w;
						if (0.999999 < fVar7 * this->lastRotation.y + fVar6 * this->lastRotation.x + fVar8 * this->lastRotation.z + fVar9 * this->lastRotation.w) {
							return;
						}
						this->lastRotation.x = fVar6;
						this->lastRotation.y = fVar7;
						this->lastRotation.z = fVar8;
						this->lastRotation.w = fVar9;
						pUVar4 = this->frames;
						if (pUVar4 != (UnityEngine_Mesh_array *)0x0) {
							if (*(uint *)&pUVar4->max_length <= (uint)frame) goto LAB_1806f134c;
							__this_00 = pUVar4->m_Items[frame];
							if (__this_00 != (UnityEngine_Mesh_o *)0x0) {
								UnityEngine_Mesh__RecalculateNormals(__this_00);
								UnityEngine_Mesh__RecalculateTangents(__this_00);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6F1E10 Offset: 0x6F1210 VA: 0x1806F1E10 Slot: 32
	public override void GenerateFrames(Mesh baseMesh)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__GenerateFrames(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, UnityEngine_Mesh_o *baseMesh, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar4;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		uint uVar5;
		ulonglong uVar6;
		int iVar7;
		System_Collections_Generic_Dictionary_TKey__TValue__o *apSStackX_10 [2];
		UnityEngine_Mesh_array *pUStackX_20;

		if (DAT_1834433da == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
			DAT_1834433da = '\x01';
		}
		uVar6 = 0;
		pUStackX_20 = (UnityEngine_Mesh_array *)0x0;
		apSStackX_10[0] = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
		pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->GeneratedFrames;
		if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1806f200e;
		bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(pSVar1,(Il2CppObject *)baseMesh,(Il2CppObject **)apSStackX_10,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_TryGetValue__);
		if (bVar3) {
			if (apSStackX_10[0] == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1806f200e;
			bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue((System_Collections_Generic_Dictionary_object__object__o *)apSStackX_10[0],(Il2CppObject *)this,(Il2CppObject **)&pUStackX_20,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_TryGetValue__);
			if (bVar3) {
				this->frames = pUStackX_20;
				thunk_FUN_180331db0(&this->frames);
				return;
			}
		}
		if (this->preGenerateFrames == false) {
			iVar7 = 1;
	LAB_1806f1f50:
			do {
				this->GenerateFrame(baseMesh,uVar6) /*virtual slot 31*/;
				uVar5 = (int)uVar6 + 1;
				uVar6 = (ulonglong)uVar5;
			} while ((int)uVar5 < iVar7);
		}
		else {
			pFVar4 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar4 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f200e;
			iVar7 = *(int *)&pFVar4->max_length * this->super.frameSkip;
			if (0 < iVar7) goto LAB_1806f1f50;
		}
		if (apSStackX_10[0] == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_TypeInfo);
			System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>__ctor__);
			apSStackX_10[0] = __this_00;
			pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->GeneratedFrames;
			if ((pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) || (System_Collections_Generic_Dictionary<object,_object>__Add(pSVar1,(Il2CppObject *)baseMesh,(Il2CppObject *)apSStackX_10[0],(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_Add__), apSStackX_10[0] == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
	LAB_1806f200e:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)apSStackX_10[0],(Il2CppObject *)this,&(this->frames)->obj,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_Add__);
		return;
	}

	// RVA: 0x6F1B90 Offset: 0x6F0F90 VA: 0x1806F1B90 Slot: 31
	public override void GenerateFrame(Mesh baseMesh, int frame)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__GenerateFrame(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, UnityEngine_Mesh_o *baseMesh, int32_t frame, MethodInfo *method)
		System_Collections_Generic_Queue_T__o *__this_00;
		UnityEngine_Mesh_array *pUVar1;
		UnityEngine_Object_o *x;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		Il2CppClass *x_00;
		code *pcVar2;
		bool bVar3;
		bool bVar4;
		Il2CppObject *pIVar5;
		System_Collections_Generic_Dictionary_object__object__o *pSStack_58;
		Il2CppObject *apIStack_50 [5];

		if (DAT_1834433db == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_TryGetValue__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_Dequeue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_get_Count__);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
			DAT_1834433db = '\x01';
		}
		pSStack_58 = (System_Collections_Generic_Dictionary_object__object__o *)0x0;
		apIStack_50[0] = (Il2CppObject *)0x0;
		if ((this->mainThreadActions == (System_Collections_Generic_Queue_Action__o *)0x0) || (((this->mainThreadActions)->fields)._size < 1)) {
	LAB_1806f1ca4:
			if (this->completelyGenerated != false) {
				return;
			}
			pUVar1 = this->frames;
			if (pUVar1 != (UnityEngine_Mesh_array *)0x0) {
				if (frame < (int)*(uint *)&pUVar1->max_length) {
					if (*(uint *)&pUVar1->max_length <= (uint)frame) goto LAB_1806f1e02;
					x = (UnityEngine_Object_o *)pUVar1->m_Items[frame];
					bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						return;
					}
				}
				__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->GeneratedFrames;
				if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
					bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_01,(Il2CppObject *)baseMesh,(Il2CppObject **)&pSStack_58,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_TryGetValue__);
					if (!bVar3) {
	LAB_1806f1dd9:
						FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__GenerateFrameInternal(this,baseMesh,frame);
						return;
					}
					if (pSStack_58 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
						bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(pSStack_58,(Il2CppObject *)this,apIStack_50,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_TryGetValue__);
						if (!bVar3) goto LAB_1806f1dd9;
						bVar3 = false;
						if (apIStack_50[0] != (Il2CppObject *)0x0) {
							if (frame < (int)*(uint *)&apIStack_50[0][1].monitor) {
								if (*(uint *)&apIStack_50[0][1].monitor <= (uint)frame) goto LAB_1806f1e02;
								x_00 = (&apIStack_50[0][2].klass)[frame];
								bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
								bVar3 = false;
								if (bVar4) {
									bVar3 = true;
								}
							}
							if (this->completelyGenerated == false) {
								FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__CheckFullGeneration(this,frame);
							}
							if (bVar3) {
								return;
							}
							goto LAB_1806f1dd9;
						}
					}
				}
			}
			FUN_1802b5710();
		}
		else {
			__this_00 = (System_Collections_Generic_Queue_T__o *)this->mainThreadActions;
			if (__this_00 != (System_Collections_Generic_Queue_T__o *)0x0) {
				pIVar5 = System_Collections_Generic_Queue<object>__Dequeue(__this_00,(MethodInfo_B37420 *)Method_System_Collections_Generic_Queue<Action>_Dequeue__);
				if (pIVar5 != (Il2CppObject *)0x0) {
					(*(code *)pIVar5[1].monitor)(pIVar5[4].klass);
				}
				goto LAB_1806f1ca4;
			}
		}
		FUN_1802b5710();
	LAB_1806f1e02:
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6F2020 Offset: 0x6F1420 VA: 0x1806F2020
	public Vector3[] GetFrame(int frame)
	{
		// Ghidra: UnityEngine_Vector3_array * FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__GetFrame(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, int32_t frame, MethodInfo *method)
		int iVar1;
		UnityEngine_Vector3_array *pUVar2;
		code *pcVar3;
		uint uVar4;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar5;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *pFVar6;
		UnityEngine_Vector3_array *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		UnityEngine_Vector3_array *pUVar9;
		uint uVar10;
		uint uVar11;
		UnityEngine_Vector3_o *pUVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_1834433dc == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
			DAT_1834433dc = '\x01';
		}
		iVar1 = this->super.frameSkip;
		if (frame % iVar1 != 0) {
			pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar5 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) {
				fVar13 = (float)frame / (float)(iVar1 * *(int *)&pFVar5->max_length);
				pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
				uVar4 = (uint)((float)*(int *)&pFVar5->max_length * fVar13);
				pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
				fVar15 = (float)uVar4 / (float)*(int *)&pFVar5->max_length;
				pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
				fVar14 = (float)(uVar4 + 1) / (float)*(int *)&pFVar5->max_length;
				if (fVar14 < 0.0) {
					fVar14 = 0.0;
				}
				else if (1.0 < fVar14) {
					fVar14 = 1.0;
				}
				pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
				if (*(int *)&pFVar5->max_length <= (int)uVar4) {
					pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
					if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
					uVar4 = *(int *)&pFVar5->max_length - 1;
				}
				uVar10 = 0;
				uVar11 = 0;
				if (0 < (int)uVar4) {
					uVar11 = uVar4;
				}
				pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
				if (*(uint *)&pFVar5->max_length <= uVar11) goto LAB_1806f2416;
				if (pFVar5->m_Items[(int)uVar11] == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806f2410;
				pUVar9 = (pFVar5->m_Items[(int)uVar11]->fields).decompressed;
				pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
				if ((int)(uVar11 + 1) < *(int *)&pFVar5->max_length) {
					pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
					if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
					if (*(uint *)&pFVar5->max_length <= uVar11 + 1) goto LAB_1806f2416;
					pFVar6 = pFVar5->m_Items[(longlong)(int)uVar11 + 1];
				}
				else {
					pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
					if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
					if (*(int *)&pFVar5->max_length == 0) goto LAB_1806f2416;
					pFVar6 = pFVar5->m_Items[0];
				}
				if (pFVar6 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806f2410;
				pUVar2 = pFVar6->decompressed;
				fVar13 = (fVar13 - fVar15) / (fVar14 - fVar15);
				if (fVar13 < 0.0) {
					fVar13 = 0.0;
				}
				else if (1.0 < fVar13) {
					fVar13 = 1.0;
				}
				if ((pUVar9 == (UnityEngine_Vector3_array *)0x0) || (pUVar7 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&pUVar9->max_length),pUVar7 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806f2410;
				pUVar12 = pUVar2->m_Items;
				while( true ) {
					if (*(int *)&pUVar7->max_length <= (int)uVar10) {
						return pUVar7;
					}
					if (*(uint *)&pUVar9->max_length <= uVar10) break;
					if (pUVar2 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806f2410;
					if (*(uint *)&pUVar2->max_length <= uVar10) break;
					UStack_a8.x = pUVar12->x;
					UStack_a8.y = pUVar12->y;
					UStack_a8.z = pUVar12->z;
					UStack_98._0_8_ = *(undefined8 *)(((longlong)pUVar9 - (longlong)pUVar2) + (longlong)pUVar12);
					UStack_98.z = *(float *)(((longlong)pUVar9 - (longlong)pUVar2) + 8 + (longlong)pUVar12);
					pUVar8 = UnityEngine_Vector3__Slerp(aUStack_88,&UStack_98,&UStack_a8,fVar13 + 0.0);
					if (*(uint *)&pUVar7->max_length <= uVar10) break;
					uVar10 = uVar10 + 1;
					*(undefined8 *)(((longlong)pUVar7 - (longlong)pUVar2) + (longlong)pUVar12) = *(undefined8 *)&pUVar8->fields;
					*(float *)(((longlong)pUVar7 - (longlong)pUVar2) + 8 + (longlong)pUVar12) = pUVar8->z;
					pUVar12 = pUVar12 + 1;
				}
				goto LAB_1806f2416;
			}
			goto LAB_1806f2410;
		}
		if (frame / iVar1 < 0) {
	LAB_1806f2167:
			pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
			if (*(int *)&pFVar5->max_length == 0) {
	LAB_1806f2416:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pUVar9 = (UnityEngine_Vector3_array *)(*pcVar3)();
				return pUVar9;
			}
			pFVar6 = pFVar5->m_Items[0];
		}
		else {
			pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
			if (*(int *)&pFVar5->max_length <= frame / iVar1) goto LAB_1806f2167;
			pFVar5 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f2410;
			uVar4 = frame / this->super.frameSkip;
			if (*(uint *)&pFVar5->max_length <= uVar4) goto LAB_1806f2416;
			pFVar6 = pFVar5->m_Items[(int)uVar4];
		}
		if (pFVar6 != (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
			return pFVar6->decompressed;
		}
	LAB_1806f2410:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar9 = (UnityEngine_Vector3_array *)(*pcVar3)();
		return pUVar9;
	}

	// RVA: 0x6F3400 Offset: 0x6F2800 VA: 0x1806F3400 Slot: 33
	public override void Reset()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__Reset(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, MethodInfo *method)
		ulonglong *puVar1;
		UnityEngine_Object_o *x;
		code *pcVar2;
		bool bVar3;
		System_Boolean_array *pSVar4;
		UnityEngine_Mesh_array *pUVar5;
		uint uVar6;
		ulonglong uVar7;
		longlong lVar8;
		ulonglong uVar9;
		ulonglong uVar10;

		if (DAT_1834433dd == '\0') {
			FUN_1802b54c0(&UnityEngine_Mesh___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433dd = '\x01';
		}
		uVar9 = 0;
		this->completelyGenerated = false;
		if (this->generatedMeshes == (System_Boolean_array *)0x0) {
	LAB_1806f349e:
			pUVar5 = this->frames;
			if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
				lVar8 = 0x20;
				do {
					uVar6 = (uint)uVar9;
					if (*(int *)&pUVar5->max_length <= (int)uVar6) {
						pUVar5 = (UnityEngine_Mesh_array *)FUN_1802b4870(UnityEngine_Mesh___TypeInfo,0);
						this->frames = pUVar5;
						if (_DAT_183459b48 != 0) {
							uVar6 = (uint)((ulonglong)&this->frames >> 0xc);
							puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
							do {
								uVar7 = *puVar1;
								LOCK();
								uVar9 = *puVar1;
								if (uVar7 == uVar9) {
									*puVar1 = uVar7 | 1L << (uVar6 & 0x3f);
								}
								UNLOCK();
							} while (uVar7 != uVar9);
						}
						return;
					}
					pUVar5 = this->frames;
					if (pUVar5 == (UnityEngine_Mesh_array *)0x0) break;
					if (*(uint *)&pUVar5->max_length <= uVar6) {
	LAB_1806f3561:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					x = *(UnityEngine_Object_o **)((longlong)pUVar5->m_Items + lVar8 + -0x20);
					bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						UnityEngine_Object__Destroy(x);
					}
					pUVar5 = this->frames;
					uVar9 = (ulonglong)(uVar6 + 1);
					lVar8 = lVar8 + 8;
				} while (pUVar5 != (UnityEngine_Mesh_array *)0x0);
			}
		}
		else {
			pSVar4 = this->generatedMeshes;
			uVar7 = uVar9;
			uVar10 = uVar9;
			do {
				uVar6 = (uint)uVar10;
				if (*(int *)&pSVar4->max_length <= (int)uVar6) goto LAB_1806f349e;
				pSVar4 = this->generatedMeshes;
				if (pSVar4 == (System_Boolean_array *)0x0) break;
				if (*(uint *)&pSVar4->max_length <= uVar6) goto LAB_1806f3561;
				pSVar4->m_Items[uVar7] = false;
				pSVar4 = this->generatedMeshes;
				uVar7 = uVar7 + 1;
				uVar10 = (ulonglong)(uVar6 + 1);
			} while (pSVar4 != (System_Boolean_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6F1020 Offset: 0x6F0420 VA: 0x1806F1020
	private void DisplayFrame(MeshFilter meshFilter, int frame, int previousFrame)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__DisplayFrame(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, UnityEngine_MeshFilter_o *meshFilter, int32_t frame, int32_t previousFrame, MethodInfo *method)
		UnityEngine_Mesh_array *pUVar1;
		UnityEngine_Mesh_o *__this_00;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Quaternion_o *pUVar7;
		UnityEngine_Quaternion_o UStack_18;

		if (frame == previousFrame) {
			return;
		}
		pUVar1 = this->frames;
		if (pUVar1 != (UnityEngine_Mesh_array *)0x0) {
			if (*(uint *)&pUVar1->max_length <= (uint)frame) {
	LAB_1806f1150:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (meshFilter != (UnityEngine_MeshFilter_o *)0x0) {
				UnityEngine_MeshFilter__set_mesh(meshFilter,pUVar1->m_Items[frame]);
				if ((this->recalculateNormalsOnRotation == false) || (this->meshNormalMode != 2)) {
					return;
				}
				__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)meshFilter);
				if (__this_01 != (UnityEngine_Transform_o *)0x0) {
					pUVar7 = UnityEngine_Transform__get_rotation(&UStack_18,__this_01);
					fVar3 = pUVar7->x;
					fVar4 = pUVar7->y;
					fVar5 = pUVar7->z;
					fVar6 = pUVar7->w;
					if (0.999999 < fVar4 * this->lastRotation.y + fVar3 * this->lastRotation.x + fVar5 * this->lastRotation.z + fVar6 * this->lastRotation.w) {
						return;
					}
					this->lastRotation.x = fVar3;
					this->lastRotation.y = fVar4;
					this->lastRotation.z = fVar5;
					this->lastRotation.w = fVar6;
					pUVar1 = this->frames;
					if (pUVar1 != (UnityEngine_Mesh_array *)0x0) {
						if (*(uint *)&pUVar1->max_length <= (uint)frame) goto LAB_1806f1150;
						__this_00 = pUVar1->m_Items[frame];
						if (__this_00 != (UnityEngine_Mesh_o *)0x0) {
							UnityEngine_Mesh__RecalculateNormals(__this_00);
							UnityEngine_Mesh__RecalculateTangents(__this_00);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6F0F90 Offset: 0x6F0390 VA: 0x1806F0F90
	private void CheckFullGeneration(int newFrame)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__CheckFullGeneration(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, int32_t newFrame, MethodInfo *method)
		System_Boolean_array *pSVar1;
		code *pcVar2;
		uint uVar3;
		System_Boolean_array *pSVar4;
		undefined4 in_register_00000014;
		ulonglong uVar5;

		uVar5 = CONCAT44(in_register_00000014,newFrame);
		if (this->completelyGenerated != false) {
			return;
		}
		pSVar4 = this->generatedMeshes;
		if (pSVar4 == (System_Boolean_array *)0x0) {
	LAB_1806f1009:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if ((uint)newFrame < *(uint *)&pSVar4->max_length) {
			pSVar4->m_Items[newFrame] = true;
			uVar3 = 0;
			pSVar1 = this->generatedMeshes;
			uVar5 = 0;
			this->completelyGenerated = true;
			if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_1806f1009;
			pSVar4 = (System_Boolean_array *)0x0;
			method = (MethodInfo *)this->generatedMeshes;
			while( true ) {
				if (*(int *)&pSVar1->max_length <= (int)uVar5) {
					return;
				}
				if (*(uint *)&((System_Boolean_array *)method)->max_length <= uVar3) break;
				if (((System_Boolean_array *)method)->m_Items[(longlong)pSVar4] == false) {
					this->completelyGenerated = false;
					return;
				}
				uVar3 = uVar3 + 1;
				pSVar4 = (System_Boolean_array *)((longlong)&(pSVar4->obj).klass + 1);
				uVar5 = (ulonglong)uVar3;
			}
		}
		FUN_1802b5700(pSVar4,uVar5,method);
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6F1360 Offset: 0x6F0760 VA: 0x1806F1360
	private Mesh GenerateFrameInternal(Mesh baseMesh, int frame)
	{
		// Ghidra: UnityEngine_Mesh_o * FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__GenerateFrameInternal(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, UnityEngine_Mesh_o *baseMesh, int32_t frame, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		int iVar6;
		UnityEngine_Vector3_array *pUVar7;
		System_Boolean_array *pSVar8;
		System_Boolean_array *pSVar9;
		code *pcVar10;
		uint uVar11;
		uint uVar12;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *pFVar13;
		UnityEngine_Mesh_array *pUVar14;
		UnityEngine_Mesh_o *pUVar15;
		UnityEngine_Vector3_array *value;
		UnityEngine_Vector3_array *pUVar16;
		UnityEngine_Vector3_array *pUVar17;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_Mesh_o **ppUVar19;
		UnityEngine_Vector3_array *pUVar20;
		UnityEngine_Vector3_array *pUVar21;
		FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *pFVar22;
		longlong lVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		float fVar28;
		float fStack_a8;
		float fStack_a4;
		float fStack_98;
		float fStack_94;

		if (DAT_1834433de == '\0') {
			FUN_1802b54c0(&UnityEngine_Mesh___TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<Mesh>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
			DAT_1834433de = '\x01';
		}
		pUVar14 = this->frames;
		if (pUVar14 == (UnityEngine_Mesh_array *)0x0) goto LAB_1806f1b7b;
		if (pUVar14->max_length == 0) {
			pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
			pUVar14 = (UnityEngine_Mesh_array *)FUN_1802b4870(UnityEngine_Mesh___TypeInfo,*(int *)&pFVar13->max_length * this->super.frameSkip);
			this->frames = pUVar14;
			thunk_FUN_180331db0(&this->frames,pUVar14);
		}
		if (this->totalFrames < frame) {
			frame = this->totalFrames;
		}
		pUVar17 = (UnityEngine_Vector3_array *)0x0;
		if (frame % this->super.frameSkip == 0) {
			pUVar15 = (UnityEngine_Mesh_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)baseMesh,(MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<Mesh>__);
			pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
			uVar11 = frame / this->super.frameSkip;
			if (*(uint *)&pFVar13->max_length <= uVar11) goto LAB_1806f1b81;
			if ((pFVar13->m_Items[(int)uVar11] == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) || (pUVar15 == (UnityEngine_Mesh_o *)0x0)) goto LAB_1806f1b7b;
			UnityEngine_Mesh__set_vertices(pUVar15,(pFVar13->m_Items[(int)uVar11]->fields).decompressed);
			UnityEngine_Mesh__RecalculateBounds(pUVar15);
			if (this->meshNormalMode == 2) {
				UnityEngine_Mesh__RecalculateNormals(pUVar15);
				UnityEngine_Mesh__RecalculateTangents(pUVar15);
			}
			else if (this->meshNormalMode == 0) {
				pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
				uVar11 = frame / this->super.frameSkip;
				if (*(uint *)&pFVar13->max_length <= uVar11) goto LAB_1806f1b81;
				if (pFVar13->m_Items[(int)uVar11] == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806f1b7b;
				UnityEngine_Mesh__set_normals(pUVar15,(pFVar13->m_Items[(int)uVar11]->fields).normals);
			}
			pUVar14 = this->frames;
			if (pUVar14 == (UnityEngine_Mesh_array *)0x0) goto LAB_1806f1b7b;
			if (*(uint *)&pUVar14->max_length <= (uint)frame) goto LAB_1806f1b81;
			pUVar14->m_Items[frame] = pUVar15;
			ppUVar19 = pUVar14->m_Items + frame;
		}
		else {
			iVar6 = this->super.frameSkip;
			pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
			fVar26 = (float)frame / (float)(iVar6 * *(int *)&pFVar13->max_length);
			pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
			uVar11 = (uint)((float)*(int *)&pFVar13->max_length * fVar26);
			pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
			fVar28 = (float)uVar11 / (float)*(int *)&pFVar13->max_length;
			pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
			fVar27 = (float)(uVar11 + 1) / (float)*(int *)&pFVar13->max_length;
			if (fVar27 < 0.0) {
				fVar27 = 0.0;
			}
			else if (1.0 < fVar27) {
				fVar27 = 1.0;
			}
			pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
			if (*(uint *)&pFVar13->max_length <= uVar11) goto LAB_1806f1b81;
			if (pFVar13->m_Items[(int)uVar11] == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806f1b7b;
			pUVar16 = (pFVar13->m_Items[(int)uVar11]->fields).decompressed;
			pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
			if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
			if ((int)(uVar11 + 1) < *(int *)&pFVar13->max_length) {
				pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
				if (*(uint *)&pFVar13->max_length <= uVar11 + 1) goto LAB_1806f1b81;
				pFVar22 = pFVar13->m_Items[(longlong)(int)uVar11 + 1];
			}
			else {
				pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
				if (*(int *)&pFVar13->max_length == 0) goto LAB_1806f1b81;
				pFVar22 = pFVar13->m_Items[0];
			}
			if (pFVar22 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806f1b7b;
			pUVar7 = pFVar22->decompressed;
			fVar25 = (fVar26 - fVar28) / (fVar27 - fVar28);
			if (fVar25 < 0.0) {
				fVar25 = 0.0;
			}
			else if (1.0 < fVar25) {
				fVar25 = 1.0;
			}
			fVar25 = fVar25 + 0.0;
			if ((pUVar16 == (UnityEngine_Vector3_array *)0x0) || (value = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&pUVar16->max_length),value == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806f1b7b;
			lVar23 = (longlong)pUVar16 - (longlong)pUVar7;
			pUVar18 = pUVar7->m_Items;
			pUVar20 = pUVar17;
			while (uVar12 = (uint)pUVar20, (int)uVar12 < *(int *)&value->max_length) {
				if (*(uint *)&pUVar16->max_length <= uVar12) goto LAB_1806f1b81;
				if (pUVar7 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806f1b7b;
				if (*(uint *)&pUVar7->max_length <= uVar12) goto LAB_1806f1b81;
				uVar4._0_4_ = pUVar18->x;
				uVar4._4_4_ = pUVar18->y;
				if (fVar25 < 0.0) {
					fVar24 = 0.0;
				}
				else {
					fVar24 = fVar25;
					if (1.0 < fVar25) {
						fVar24 = 1.0;
					}
				}
				fStack_a8 = (float)uVar4;
				fStack_98 = (float)*(undefined8 *)(lVar23 + (longlong)pUVar18);
				fStack_a4 = (float)((ulonglong)uVar4 >> 0x20);
				fStack_94 = (float)((ulonglong)*(undefined8 *)(lVar23 + (longlong)pUVar18) >> 0x20);
				fVar1 = pUVar18->z;
				fVar2 = *(float *)(lVar23 + 8 + (longlong)pUVar18);
				fVar3 = *(float *)(lVar23 + 8 + (longlong)pUVar18);
				if (*(uint *)&value->max_length <= uVar12) goto LAB_1806f1b81;
				*(ulonglong *)(((longlong)value - (longlong)pUVar7) + (longlong)pUVar18) = CONCAT44((fStack_a4 - fStack_94) * fVar24 + fStack_94,(fStack_a8 - fStack_98) * fVar24 + fStack_98);
				*(float *)(((longlong)value - (longlong)pUVar7) + 8 + (longlong)pUVar18) = (fVar1 - fVar2) * fVar24 + fVar3;
				pUVar18 = pUVar18 + 1;
				pUVar20 = (UnityEngine_Vector3_array *)(ulonglong)(uVar12 + 1);
			}
			pUVar16 = pUVar17;
			if (this->meshNormalMode == 0) {
				pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
				if (*(uint *)&pFVar13->max_length <= uVar11) goto LAB_1806f1b81;
				if (pFVar13->m_Items[(int)uVar11] == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806f1b7b;
				pUVar7 = (pFVar13->m_Items[(int)uVar11]->fields).normals;
				pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
				if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
				if ((int)(uVar11 + 1) < *(int *)&pFVar13->max_length) {
					pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
					if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
					if (*(uint *)&pFVar13->max_length <= uVar11 + 1) goto LAB_1806f1b81;
					pFVar22 = pFVar13->m_Items[(longlong)(int)uVar11 + 1];
				}
				else {
					pFVar13 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__get_frameData(this);
					if (pFVar13 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_array *)0x0) goto LAB_1806f1b7b;
					if (*(int *)&pFVar13->max_length == 0) goto LAB_1806f1b81;
					pFVar22 = pFVar13->m_Items[0];
				}
				if (pFVar22 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) goto LAB_1806f1b7b;
				pUVar20 = pFVar22->normals;
				fVar26 = (fVar26 - fVar28) / (fVar27 - fVar28);
				if (fVar26 < 0.0) {
					fVar26 = 0.0;
				}
				else if (1.0 < fVar26) {
					fVar26 = 1.0;
				}
				fVar26 = fVar26 + 0.0;
				if ((pUVar7 == (UnityEngine_Vector3_array *)0x0) || (pUVar16 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&pUVar7->max_length), pUVar16 == (UnityEngine_Vector3_array *)0x0)) goto LAB_1806f1b7b;
				lVar23 = (longlong)pUVar7 - (longlong)pUVar20;
				pUVar18 = pUVar20->m_Items;
				pUVar21 = pUVar17;
				while (uVar11 = (uint)pUVar21, (int)uVar11 < *(int *)&pUVar16->max_length) {
					if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_1806f1b81;
					if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806f1b7b;
					if (*(uint *)&pUVar20->max_length <= uVar11) goto LAB_1806f1b81;
					uVar5._0_4_ = pUVar18->x;
					uVar5._4_4_ = pUVar18->y;
					if (fVar26 < 0.0) {
						fVar28 = 0.0;
					}
					else {
						fVar28 = fVar26;
						if (1.0 < fVar26) {
							fVar28 = 1.0;
						}
					}
					fStack_98 = (float)uVar5;
					fStack_a8 = (float)*(undefined8 *)((longlong)pUVar18 + lVar23);
					fStack_94 = (float)((ulonglong)uVar5 >> 0x20);
					fStack_a4 = (float)((ulonglong)*(undefined8 *)((longlong)pUVar18 + lVar23) >> 0x20);
					fVar27 = pUVar18->z;
					fVar25 = *(float *)((longlong)pUVar18 + lVar23 + 8);
					fVar24 = *(float *)((longlong)pUVar18 + lVar23 + 8);
					if (*(uint *)&pUVar16->max_length <= uVar11) goto LAB_1806f1b81;
					*(ulonglong *)(((longlong)pUVar16 - (longlong)pUVar20) + (longlong)pUVar18) = CONCAT44((fStack_94 - fStack_a4) * fVar28 + fStack_a4,(fStack_98 - fStack_a8) * fVar28 + fStack_a8);
					*(float *)(((longlong)pUVar16 - (longlong)pUVar20) + 8 + (longlong)pUVar18) = (fVar27 - fVar25) * fVar28 + fVar24;
					pUVar18 = pUVar18 + 1;
					pUVar21 = (UnityEngine_Vector3_array *)(ulonglong)(uVar11 + 1);
				}
			}
			pUVar15 = (UnityEngine_Mesh_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)baseMesh,(MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<Mesh>__);
			if (pUVar15 == (UnityEngine_Mesh_o *)0x0) goto LAB_1806f1b7b;
			UnityEngine_Mesh__set_vertices(pUVar15,value);
			UnityEngine_Mesh__RecalculateBounds(pUVar15);
			if (this->meshNormalMode == 2) {
				UnityEngine_Mesh__RecalculateNormals(pUVar15);
				UnityEngine_Mesh__RecalculateTangents(pUVar15);
			}
			else if (this->meshNormalMode == 0) {
				UnityEngine_Mesh__set_normals(pUVar15,pUVar16);
			}
			pUVar14 = this->frames;
			if (pUVar14 == (UnityEngine_Mesh_array *)0x0) goto LAB_1806f1b7b;
			if (*(uint *)&pUVar14->max_length <= (uint)frame) goto LAB_1806f1b81;
			pUVar14->m_Items[frame] = pUVar15;
			ppUVar19 = pUVar14->m_Items + frame;
		}
		thunk_FUN_180331db0(ppUVar19,pUVar15);
		if (this->completelyGenerated == false) {
			pSVar8 = this->generatedMeshes;
			if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_1806f1b7b;
			if (*(uint *)&pSVar8->max_length <= (uint)frame) goto LAB_1806f1b81;
			pSVar8->m_Items[frame] = true;
			pSVar8 = this->generatedMeshes;
			this->completelyGenerated = true;
			if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_1806f1b7b;
			pSVar9 = this->generatedMeshes;
			pUVar16 = pUVar17;
			while (uVar11 = (uint)pUVar16, (int)uVar11 < *(int *)&pSVar8->max_length) {
				if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1806f1b81;
				if (pSVar9->m_Items[(longlong)(&pUVar17->m_Items[0].fields + -3) + 4] == false) {
					this->completelyGenerated = false;
					break;
				}
				pUVar17 = (UnityEngine_Vector3_array *)((longlong)&(pUVar17->obj).klass + 1);
				pUVar16 = (UnityEngine_Vector3_array *)(ulonglong)(uVar11 + 1);
			}
		}
		pUVar14 = this->frames;
		if (pUVar14 != (UnityEngine_Mesh_array *)0x0) {
			if ((uint)frame < *(uint *)&pUVar14->max_length) {
				return pUVar14->m_Items[frame];
			}
	LAB_1806f1b81:
			FUN_1802b5700();
			pcVar10 = (code *)swi(3);
			pUVar15 = (UnityEngine_Mesh_o *)(*pcVar10)();
			return pUVar15;
		}
	LAB_1806f1b7b:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		pUVar15 = (UnityEngine_Mesh_o *)(*pcVar10)();
		return pUVar15;
	}

	// RVA: 0x6F2550 Offset: 0x6F1950 VA: 0x1806F2550
	private void RecalculateNormals(Mesh mesh)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__RecalculateNormals(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, UnityEngine_Mesh_o *mesh, MethodInfo *method)
		code *pcVar1;

		if (mesh != (UnityEngine_Mesh_o *)0x0) {
			UnityEngine_Mesh__RecalculateNormals(mesh);
			UnityEngine_Mesh__RecalculateTangents(mesh);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6F2580 Offset: 0x6F1980 VA: 0x1806F2580
	private void RecalculateNormals(Mesh mesh, float angle, int[] triangles, Vector3[] vertices, bool instant = False)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation__RecalculateNormals(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, UnityEngine_Mesh_o *mesh, float angle, System_Int32_array *triangles, UnityEngine_Vector3_array *vertices, bool instant, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		undefined8 uVar6;
		undefined8 uVar7;
		undefined8 uVar8;
		int iVar9;
		uint uVar10;
		uint vertIndex;
		Il2CppClass *pIVar11;
		System_Collections_Generic_IEqualityComparer_T__o *comparer;
		UnityEngine_Vector3_StaticFields *pUVar12;
		System_Int32_array *pSVar13;
		System_Int32_array *pSVar14;
		void *pvVar15;
		System_Collections_Generic_Queue_T__o *__this_00;
		code *pcVar16;
		uint triIndex;
		bool bVar17;
		Il2CppObject *pIVar18;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar19;
		UnityEngine_Vector3_array *pUVar20;
		UnityEngine_Vector3_array *pUVar21;
		FSG_MeshAnimator_PooledDictionary_T__T2__o *__this_01;
		longlong lVar22;
		undefined8 *puVar23;
		System_Collections_Generic_Queue_Action__o *__this_02;
		System_Action_o *__this_03;
		int32_t *piVar24;
		longlong lVar25;
		uint uVar26;
		uint uVar27;
		double dVar28;
		undefined auVar29 [16];
		float fVar30;
		float fVar31;
		float fVar32;
		float fVar33;
		float fVar34;
		float fVar35;
		float fVar36;
		System_Int32_array *pSStackX_20;
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *pFStack_1c8;
		undefined8 uStack_1c0;
		float fStack_1b8;
		FSG_MeshAnimator_PooledDictionary_T__T2__o *pFStack_1b0;
		undefined4 uStack_1a8;
		undefined4 uStack_1a4;
		int32_t iStack_1a0;
		undefined4 uStack_19c;
		undefined auStack_198 [12];
		undefined4 uStack_18c;
		undefined auStack_188 [8];
		undefined8 uStack_180;
		Il2CppObject *pIStack_178;
		undefined8 uStack_170;
		UnityEngine_Vector3_o UStack_158;
		Il2CppObject *pIStack_148;
		UnityEngine_Vector3_o UStack_138;
		UnityEngine_Vector3_o UStack_128;
		UnityEngine_Vector3_o UStack_118;
		UnityEngine_Vector3_o UStack_108;
		undefined auStack_f8 [8];
		int32_t iStack_f0;
		int32_t iStack_ec;
		undefined auStack_e8 [8];
		undefined4 uStack_e0;
		undefined4 uStack_dc;
		undefined auStack_d8 [8];
		undefined4 uStack_d0;
		undefined4 uStack_cc;
		undefined4 uStack_c0;
		undefined4 uStack_bc;
		int32_t iStack_b8;
		int32_t iStack_b4;
		undefined4 uStack_b0;
		undefined4 uStack_ac;
		undefined4 uStack_a8;
		undefined4 uStack_a4;
		int32_t iStack_a0;
		undefined4 uStack_9c;
		undefined4 uStack_98;
		undefined4 uStack_94;

		if (DAT_1834433df == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Get__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Return__);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<Vector3>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<Vector3,_SnapshotMeshAnimation_VertexEntry>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<Vector3,_SnapshotMeshAnimation_VertexEntry>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<Vector3,_SnapshotMeshAnimation_VertexEntry>_get_Current__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_GenericObjectPool<SnapshotMeshAnimation_VertexEntry>_Get__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_GenericObjectPool<SnapshotMeshAnimation_VertexEntry>_Return__);
			FUN_1802b54c0(&FSG_MeshAnimator_GenericObjectPool<SnapshotMeshAnimation_VertexEntry>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int[],_Vector3[]>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int[],_Vector3[]>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<Vector3,_SnapshotMeshAnimation_VertexEntry>_get_Value__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int[],_Vector3[]>_get_Value__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_PooledDictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_Get__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_PooledDictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_ReturnToPool__);
			FUN_1802b54c0(&FSG_MeshAnimator_PooledDictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_Enqueue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Queue<Action>_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c__DisplayClass32_0_<RecalculateNormals>b__0__);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c__DisplayClass32_0_TypeInfo);
			DAT_1834433df = '\x01';
		}
		pFStack_1c8 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)0x0;
		_auStack_f8 = (Il2CppObject)ZEXT816(0);
		uStack_1c0 = 0;
		fStack_1b8 = 0.0;
		_auStack_e8 = _auStack_f8;
		_auStack_d8 = _auStack_f8;
		pIVar18 = (Il2CppObject *)thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c__DisplayClass32_0_TypeInfo);
		pIStack_178 = pIVar18;
		Mathk__Log__ICF1633(pIVar18);
		pIStack_148 = pIVar18;
		if (pIVar18 == (Il2CppObject *)0x0) goto LAB_1806f3370;
		pIVar18[1].klass = (Il2CppClass *)mesh;
		thunk_FUN_180331db0(pIVar18 + 1,mesh);
		pSStackX_20 = triangles;
		if (triangles == (System_Int32_array *)0x0) {
			if (this->meshInfoCache == (System_Collections_Generic_Dictionary_Mesh__KeyValuePair_int____Vector3_____o *)0x0) {
				pSVar19 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_TypeInfo);
				System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar19,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>__ctor__);
				this->meshInfoCache = (System_Collections_Generic_Dictionary_Mesh__KeyValuePair_int____Vector3_____o *)pSVar19;
				thunk_FUN_180331db0(&this->meshInfoCache,pSVar19);
			}
			pSVar19 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->meshInfoCache;
			if (pSVar19 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1806f3370;
			bVar17 = System_Collections_Generic_Dictionary<object,_ResourceLocator>__ContainsKey(pSVar19,(Il2CppObject *)pIVar18[1].klass,(MethodInfo_FF13F0 *)Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_ContainsKey__);
			if (bVar17) {
				pSVar19 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->meshInfoCache;
				if (pSVar19 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1806f3370;
				System_Collections_Generic_Dictionary<object,_ResourceLocator>__get_Item((System_Resources_ResourceLocator_o *)auStack_188,pSVar19,(Il2CppObject *)pIVar18[1].klass,(MethodInfo_1002D70 *)Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_get_Item__);
				pSStackX_20 = (System_Int32_array *)auStack_188;
				pSVar19 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->meshInfoCache;
				if (pSVar19 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1806f3370;
				System_Collections_Generic_Dictionary<object,_ResourceLocator>__get_Item((System_Resources_ResourceLocator_o *)auStack_188,pSVar19,(Il2CppObject *)pIVar18[1].klass,(MethodInfo_1002D70 *)Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_get_Item__);
				vertices = uStack_180;
			}
			else {
				if (pIVar18[1].klass == (Il2CppClass *)0x0) {
	LAB_1806f3376:
					FUN_1802b5710();
					pcVar16 = (code *)swi(3);
					(*pcVar16)();
					return;
				}
				pSStackX_20 = UnityEngine_Mesh__GetTriangles((UnityEngine_Mesh_o *)pIVar18[1].klass,0);
				if (pIVar18[1].klass == (Il2CppClass *)0x0) goto LAB_1806f3376;
				vertices = UnityEngine_Mesh__get_vertices((UnityEngine_Mesh_o *)pIVar18[1].klass);
				pSVar19 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->meshInfoCache;
				pIVar11 = pIVar18[1].klass;
				_auStack_188 = (System_ValueTuple_object__object__Fields)ZEXT816(0);
				System_ValueTuple<object,_object>___ctor__ICF18((System_ValueTuple_object__object__o *)auStack_188,&pSStackX_20->obj,&vertices->obj,(MethodInfo_63B130 *)Method_System_Collections_Generic_KeyValuePair<int[],_Vector3[]>__ctor__);
				if (pSVar19 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1806f3376;
				uStack_1a8 = auStack_188._0_4_;
				uStack_1a4 = auStack_188._4_4_;
				iStack_1a0 = (int32_t)uStack_180;
				uStack_19c = uStack_180._4_4_;
				System_Collections_Generic_Dictionary<object,_KeyValuePair<object,_object>>__Add(pSVar19,(Il2CppObject *)pIVar11,(System_Collections_Generic_KeyValuePair_object__object__o *)&uStack_1a8,(MethodInfo_FF1240 *)Method_System_Collections_Generic_Dictionary<Mesh,_KeyValuePair<int[],_Vector3[]>>_Add__);
			}
		}
		if (pSStackX_20 != (System_Int32_array *)0x0) {
			iVar9 = *(int *)&pSStackX_20->max_length;
			pUVar20 = FSG_MeshAnimator_AllocatedArray<Vector3>__Get((int)(((longlong)iVar9 / 3 + ((longlong)iVar9 >> 0x3f) & 0xffffffffU) >> 0x1f) + iVar9 / 3 + (iVar9 >> 0x1f),(MethodInfo_10F5150 *)Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Get__);
			if (vertices != (UnityEngine_Vector3_array *)0x0) {
				pUVar21 = FSG_MeshAnimator_AllocatedArray<Vector3>__Get(*(int32_t *)&vertices->max_length,(MethodInfo_10F5150 *)Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Get__);
				pIVar18[1].monitor = pUVar21;
				thunk_FUN_180331db0(&pIVar18[1].monitor,pUVar21);
				comparer = (System_Collections_Generic_IEqualityComparer_T__o *)FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->VectorComparer;
				__this_01 = FSG_MeshAnimator_PooledDictionary<Vector3,_object>__Get(*(int32_t *)&vertices->max_length,comparer,(MethodInfo_AFB200 *)Method_FSG_MeshAnimator_PooledDictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_Get__);
				piVar24 = pSStackX_20->m_Items + 1;
				pFStack_1b0 = __this_01;
				for (uVar27 = 0; (int)uVar27 < *(int *)&pSStackX_20->max_length; uVar27 = uVar27 + 3) {
					if (*(uint *)&pSStackX_20->max_length <= uVar27) {
	LAB_1806f337c:
						FUN_1802b5700();
	LAB_1806f3382:
						FUN_1802b5700();
	LAB_1806f3388:
						FUN_1802b5700();
	LAB_1806f338d:
						FUN_1802b5700();
	LAB_1806f3392:
						FUN_1802b5700();
	LAB_1806f3397:
						FUN_1802b5700();
	LAB_1806f339c:
						FUN_1802b5700();
	LAB_1806f33a1:
						FUN_1802b5700();
	LAB_1806f33a6:
						FUN_1802b5700();
	LAB_1806f33ab:
						FUN_1802b5710();
	LAB_1806f33b0:
						FUN_1802b5710();
	LAB_1806f33b5:
						FUN_1802b5710();
	LAB_1806f33ba:
						FUN_1802b5710();
	LAB_1806f33bf:
						FUN_1802b5700();
	LAB_1806f33c4:
						FUN_1802b5700();
	LAB_1806f33c9:
						FUN_1802b5710();
	LAB_1806f33ce:
						FUN_1802b5710();
	LAB_1806f33d3:
						FUN_1802b5710();
	LAB_1806f33d8:
						FUN_1802b5710();
	LAB_1806f33dd:
						FUN_1802b5700();
	LAB_1806f33e2:
						FUN_1802b5700();
	LAB_1806f33e7:
						FUN_1802b5710();
	LAB_1806f33ec:
						FUN_1802b5710();
						goto LAB_1806f33f1;
					}
					uVar26 = piVar24[-1];
					if (*(uint *)&pSStackX_20->max_length <= uVar27 + 1) goto LAB_1806f337c;
					uVar10 = *piVar24;
					if (*(uint *)&pSStackX_20->max_length <= uVar27 + 2) goto LAB_1806f337c;
					vertIndex = piVar24[1];
					if ((*(uint *)&vertices->max_length <= uVar10) || (*(uint *)&vertices->max_length <= uVar26)) goto LAB_1806f337c;
					uVar1._0_4_ = vertices->m_Items[(int)uVar26].x;
					uVar1._4_4_ = vertices->m_Items[(int)uVar26].y;
					uVar2._0_4_ = vertices->m_Items[(int)uVar10].x;
					uVar2._4_4_ = vertices->m_Items[(int)uVar10].y;
					fVar33 = (float)uVar2 - (float)uVar1;
					fVar32 = vertices->m_Items[(int)uVar10].y - (float)((ulonglong)uVar1 >> 0x20);
					fVar34 = vertices->m_Items[(int)uVar10].z - vertices->m_Items[(int)uVar26].z;
					if ((*(uint *)&vertices->max_length <= vertIndex) || (*(uint *)&vertices->max_length <= uVar26)) goto LAB_1806f337c;
					uVar3._0_4_ = vertices->m_Items[(int)uVar26].x;
					uVar3._4_4_ = vertices->m_Items[(int)uVar26].y;
					uVar4._0_4_ = vertices->m_Items[(int)vertIndex].x;
					uVar4._4_4_ = vertices->m_Items[(int)vertIndex].y;
					fVar31 = (float)uVar4 - (float)uVar3;
					uVar5._0_4_ = vertices->m_Items[(int)vertIndex].x;
					uVar5._4_4_ = vertices->m_Items[(int)vertIndex].y;
					fVar35 = (float)((ulonglong)uVar5 >> 0x20) - (float)((ulonglong)uVar3 >> 0x20);
					fVar30 = vertices->m_Items[(int)vertIndex].z - vertices->m_Items[(int)uVar26].z;
					fVar36 = fVar30 * fVar32 - fVar35 * fVar34;
					fVar34 = fVar31 * fVar34 - fVar30 * fVar33;
					fVar32 = fVar35 * fVar33 - fVar31 * fVar32;
					if (DAT_183441b80 == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_183441b80 = '\x01';
					}
					dVar28 = (double)(fVar34 * fVar34 + fVar36 * fVar36 + fVar32 * fVar32);
					if (dVar28 < 0.0) {
						dVar28 = (double)FUN_18034a160();
					}
					else {
						auVar29._8_8_ = 0;
						auVar29._0_8_ = dVar28;
						auVar29 = sqrtpd(ZEXT816(0),auVar29);
						dVar28 = auVar29._0_8_;
					}
					fVar33 = (float)dVar28;
					if (1e-05 < fVar33) {
						fVar32 = fVar32 / fVar33;
						uStack_170 = CONCAT44(fVar34 / fVar33,fVar36 / fVar33);
					}
					else {
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
						uStack_170._0_4_ = (pUVar12->zeroVector).x;
						uStack_170._4_4_ = (pUVar12->zeroVector).y;
						fVar32 = (pUVar12->zeroVector).z;
					}
					triIndex = (int)uVar27 / 3;
					if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806f3370;
					if (*(uint *)&pUVar20->max_length <= triIndex) goto LAB_1806f337c;
					pUVar20->m_Items[(int)triIndex].x = (float)(undefined4)uStack_170;
					pUVar20->m_Items[(int)triIndex].y = (float)uStack_170._4_4_;
					pUVar20->m_Items[(int)triIndex].z = fVar32;
					if (*(uint *)&vertices->max_length <= uVar26) goto LAB_1806f337c;
					if (pFStack_1b0 == (FSG_MeshAnimator_PooledDictionary_T__T2__o *)0x0) goto LAB_1806f3370;
					UStack_138.x = vertices->m_Items[(int)uVar26].x;
					UStack_138.y = vertices->m_Items[(int)uVar26].y;
					UStack_138.z = vertices->m_Items[(int)uVar26].z;
					bVar17 = System_Collections_Generic_Dictionary<Vector3,_object>__TryGetValue((System_Collections_Generic_Dictionary_TKey__TValue__o *)pFStack_1b0,&UStack_138,(Il2CppObject **)&pFStack_1c8,(MethodInfo_1074020 *)Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_TryGetValue__);
					if (!bVar17) {
						pFStack_1c8 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)FSG_MeshAnimator_GenericObjectPool<object>__Get((MethodInfo_12613C0 *)Method_FSG_MeshAnimator_GenericObjectPool<SnapshotMeshAnimation_VertexEntry>_Get__);
						if (pFStack_1c8 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)0x0) goto LAB_1806f3370;
						FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__PopulateArrays(pFStack_1c8);
						if (*(uint *)&vertices->max_length <= uVar26) goto LAB_1806f337c;
						UStack_128.x = vertices->m_Items[(int)uVar26].x;
						UStack_128.y = vertices->m_Items[(int)uVar26].y;
						UStack_128.z = vertices->m_Items[(int)uVar26].z;
						System_Collections_Generic_Dictionary<Vector3,_object>__Add((System_Collections_Generic_Dictionary_TKey__TValue__o *)pFStack_1b0,&UStack_128,(Il2CppObject *)pFStack_1c8,(MethodInfo_1063FE0 *)Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_Add__);
					}
					if (pFStack_1c8 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)0x0) goto LAB_1806f3370;
					FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__Add(pFStack_1c8,uVar26,triIndex);
					__this_01 = pFStack_1b0;
					if (*(uint *)&vertices->max_length <= uVar10) goto LAB_1806f337c;
					UStack_118.x = vertices->m_Items[(int)uVar10].x;
					UStack_118.y = vertices->m_Items[(int)uVar10].y;
					UStack_118.z = vertices->m_Items[(int)uVar10].z;
					bVar17 = System_Collections_Generic_Dictionary<Vector3,_object>__TryGetValue((System_Collections_Generic_Dictionary_TKey__TValue__o *)pFStack_1b0,&UStack_118,(Il2CppObject **)&pFStack_1c8,(MethodInfo_1074020 *)Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_TryGetValue__);
					if (!bVar17) {
						pFStack_1c8 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)FSG_MeshAnimator_GenericObjectPool<object>__Get((MethodInfo_12613C0 *)Method_FSG_MeshAnimator_GenericObjectPool<SnapshotMeshAnimation_VertexEntry>_Get__);
						if (pFStack_1c8 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)0x0) goto LAB_1806f3370;
						FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__PopulateArrays(pFStack_1c8);
						if (*(uint *)&vertices->max_length <= uVar10) goto LAB_1806f337c;
						UStack_108.x = vertices->m_Items[(int)uVar10].x;
						UStack_108.y = vertices->m_Items[(int)uVar10].y;
						UStack_108.z = vertices->m_Items[(int)uVar10].z;
						System_Collections_Generic_Dictionary<Vector3,_object>__Add((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,&UStack_108,(Il2CppObject *)pFStack_1c8,(MethodInfo_1063FE0 *)Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_Add__);
					}
					if (pFStack_1c8 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)0x0) goto LAB_1806f3370;
					FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__Add(pFStack_1c8,uVar10,triIndex);
					if (*(uint *)&vertices->max_length <= vertIndex) goto LAB_1806f337c;
					auStack_198._0_4_ = vertices->m_Items[(int)vertIndex].x;
					auStack_198._4_4_ = vertices->m_Items[(int)vertIndex].y;
					stack0xfffffffffffffe70 = (Il2CppObject *)CONCAT44(uStack_18c,vertices->m_Items[(int)vertIndex].z);
					bVar17 = System_Collections_Generic_Dictionary<Vector3,_object>__TryGetValue((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,(UnityEngine_Vector3_o *)auStack_198,(Il2CppObject **)&pFStack_1c8,(MethodInfo_1074020 *)Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_TryGetValue__);
					if (!bVar17) {
						pFStack_1c8 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)FSG_MeshAnimator_GenericObjectPool<object>__Get((MethodInfo_12613C0 *)Method_FSG_MeshAnimator_GenericObjectPool<SnapshotMeshAnimation_VertexEntry>_Get__);
						if (pFStack_1c8 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)0x0) goto LAB_1806f3370;
						FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__PopulateArrays(pFStack_1c8);
						if (*(uint *)&vertices->max_length <= vertIndex) goto LAB_1806f337c;
						UStack_158.x = vertices->m_Items[(int)vertIndex].x;
						UStack_158.y = vertices->m_Items[(int)vertIndex].y;
						UStack_158.z = vertices->m_Items[(int)vertIndex].z;
						System_Collections_Generic_Dictionary<Vector3,_object>__Add((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,&UStack_158,(Il2CppObject *)pFStack_1c8,(MethodInfo_1063FE0 *)Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_Add__);
					}
					if (pFStack_1c8 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)0x0) goto LAB_1806f3370;
					FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__Add(pFStack_1c8,vertIndex,triIndex);
					piVar24 = piVar24 + 3;
				}
				if (__this_01 != (FSG_MeshAnimator_PooledDictionary_T__T2__o *)0x0) {
					System_Collections_Generic_Dictionary<int,_InteropCallbackManager_HandlerContext<object>>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_c0,(System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,(MethodInfo_F62960 *)Method_System_Collections_Generic_Dictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_GetEnumerator__);
					auStack_f8._4_4_ = uStack_bc;
					auStack_f8._0_4_ = uStack_c0;
					iStack_f0 = iStack_b8;
					iStack_ec = iStack_b4;
					auStack_e8._4_4_ = uStack_ac;
					auStack_e8._0_4_ = uStack_b0;
					uStack_e0 = uStack_a8;
					uStack_dc = uStack_a4;
					auStack_d8._4_4_ = uStack_9c;
					auStack_d8._0_4_ = iStack_a0;
					uStack_d0 = uStack_98;
					uStack_cc = uStack_94;
					auStack_198._0_4_ = 0.0;
					auStack_198._4_4_ = 0.0;
					unique0x10001eeb = (Il2CppObject *)auStack_f8;
					while (bVar17 = System_Collections_Generic_Dictionary_Enumerator<Vector3,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f8,(MethodInfo_1109FB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<Vector3,_SnapshotMeshAnimation_VertexEntry>_MoveNext__), bVar17) {
						pIVar11 = (Il2CppClass *)auStack_d8;
						uVar27 = 0;
						if (auStack_d8 == (undefined  [8])0x0) {
	LAB_1806f33f1:
							FUN_1802b5710();
							FUN_1802b1490();
							pcVar16 = (code *)swi(3);
							(*pcVar16)();
							return;
						}
						for (; (int)uVar27 < (int)(pIVar11->_1).byval_arg.bits; uVar27 = uVar27 + 1) {
							uStack_1c0 = 0;
							fStack_1b8 = 0.0;
							for (uVar26 = 0; pSVar13 = (System_Int32_array *)(pIVar11->_1).byval_arg.data,(int)uVar26 < (int)(pIVar11->_1).byval_arg.bits; uVar26 = uVar26 + 1) {
								if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806f33d8;
								if (*(uint *)&pSVar13->max_length <= uVar27) goto LAB_1806f3382;
								if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806f33d3;
								if (*(uint *)&pSVar13->max_length <= uVar26) goto LAB_1806f3388;
								pSVar14 = (System_Int32_array *)(pIVar11->_1).namespaze;
								if (pSVar13->m_Items[(int)uVar27] == pSVar13->m_Items[(int)uVar26]) {
									if (pSVar14 == (System_Int32_array *)0x0) goto LAB_1806f33ce;
									if (*(uint *)&pSVar14->max_length <= uVar26) goto LAB_1806f33bf;
									uVar10 = pSVar14->m_Items[(int)uVar26];
									if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806f33c9;
									if (*(uint *)&pUVar20->max_length <= uVar10) goto LAB_1806f33c4;
	LAB_1806f311b:
									uVar8._0_4_ = pUVar20->m_Items[(int)uVar10].x;
									uVar8._4_4_ = pUVar20->m_Items[(int)uVar10].y;
									fStack_1b8 = fStack_1b8 + pUVar20->m_Items[(int)uVar10].z;
									uStack_1c0 = CONCAT44(uStack_1c0._4_4_ + (float)((ulonglong)uVar8 >> 0x20),(float)uStack_1c0 + (float)uVar8);
								}
								else {
									if (pSVar14 == (System_Int32_array *)0x0) goto LAB_1806f33ba;
									if (*(uint *)&pSVar14->max_length <= uVar27) goto LAB_1806f338d;
									lVar22 = (longlong)pSVar14->m_Items[(int)uVar27];
									if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806f33b5;
									if (*(uint *)&pUVar20->max_length <= (uint)pSVar14->m_Items[(int)uVar27]) goto LAB_1806f3392;
									if (pSVar14 == (System_Int32_array *)0x0) goto LAB_1806f33b0;
									if (*(uint *)&pSVar14->max_length <= uVar26) goto LAB_1806f3397;
									lVar25 = (longlong)pSVar14->m_Items[(int)uVar26];
									if (*(uint *)&pUVar20->max_length <= (uint)pSVar14->m_Items[(int)uVar26]) goto LAB_1806f339c;
									uVar6._0_4_ = pUVar20->m_Items[lVar25].x;
									uVar6._4_4_ = pUVar20->m_Items[lVar25].y;
									uVar7._0_4_ = pUVar20->m_Items[lVar22].x;
									uVar7._4_4_ = pUVar20->m_Items[lVar22].y;
									fVar32 = (float)((ulonglong)uVar6 >> 0x20) * (float)((ulonglong)uVar7 >> 0x20) + (float)uVar6 * (float)uVar7 + pUVar20->m_Items[lVar25].z * pUVar20->m_Items[lVar22].z;
									if (fVar32 < -0.99999) {
										fVar32 = -0.99999;
									}
									else if (0.99999 < fVar32) {
										fVar32 = 0.99999;
									}
									fVar32 = (float)FUN_18034ce60(lVar25 * 3,lVar25,lVar22 * 3,fVar32);
									if (fVar32 <= angle * 0.01745329) {
										pSVar13 = (System_Int32_array *)(pIVar11->_1).namespaze;
										if (pSVar13 != (System_Int32_array *)0x0) {
											if (uVar26 < *(uint *)&pSVar13->max_length) {
												uVar10 = pSVar13->m_Items[(int)uVar26];
												if (uVar10 < *(uint *)&pUVar20->max_length) goto LAB_1806f311b;
												goto LAB_1806f33a6;
											}
											goto LAB_1806f33a1;
										}
										goto LAB_1806f33ab;
									}
								}
							}
							pvVar15 = pIStack_178[1].monitor;
							if (pSVar13 == (System_Int32_array *)0x0) goto LAB_1806f33ec;
							if (*(uint *)&pSVar13->max_length <= uVar27) goto LAB_1806f33dd;
							uVar26 = pSVar13->m_Items[(int)uVar27];
							puVar23 = (undefined8 *)FUN_18037c1b0(&UStack_158,&uStack_1c0,0);
							if (pvVar15 == (void *)0x0) goto LAB_1806f33e7;
							if (*(uint *)((longlong)pvVar15 + 0x18) <= uVar26) goto LAB_1806f33e2;
							*(undefined8 *)((longlong)pvVar15 + (longlong)(int)uVar26 * 0xc + 0x20) = *puVar23;
							*(undefined4 *)((longlong)pvVar15 + (longlong)(int)uVar26 * 0xc + 0x28) = *(undefined4 *)(puVar23 + 1);
						}
						FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__Clear((FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *)pIVar11);
						FSG_MeshAnimator_GenericObjectPool<object>__Return((Il2CppObject *)pIVar11,(MethodInfo_1261F30 *)Method_FSG_MeshAnimator_GenericObjectPool<SnapshotMeshAnimation_VertexEntry>_Return__);
					}
					Mathk__Log__ICF1633((Il2CppObject *)auStack_f8,Method_System_Collections_Generic_Dictionary_Enumerator<Vector3,_SnapshotMeshAnimation_VertexEntry>_Dispose__);
					pIVar18 = pIStack_178;
					FSG_MeshAnimator_PooledDictionary<Vector3,_object>__ReturnToPool(pFStack_1b0,false,(MethodInfo_AFBB40 *)Method_FSG_MeshAnimator_PooledDictionary<Vector3,_SnapshotMeshAnimation_VertexEntry>_ReturnToPool__);
					if (instant) {
						if (pIVar18[1].klass != (Il2CppClass *)0x0) {
							UnityEngine_Mesh__set_normals((UnityEngine_Mesh_o *)pIVar18[1].klass,(UnityEngine_Vector3_array *)pIVar18[1].monitor);
							pUVar20 = (UnityEngine_Vector3_array *)pIVar18[1].monitor;
							FSG_MeshAnimator_AllocatedArray<Vector3>__Return(pUVar20,false,(MethodInfo_10F6580 *)Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Return__);
							return;
						}
					}
					else {
						if (this->mainThreadActions == (System_Collections_Generic_Queue_Action__o *)0x0) {
							__this_02 = (System_Collections_Generic_Queue_Action__o *)thunk_FUN_1802f0450(System_Collections_Generic_Queue<Action>_TypeInfo);
							System_Collections_Generic_Queue<int>___ctor__ICF2((System_Collections_Generic_Queue_int__o *)__this_02,(MethodInfo_B38DB0 *)Method_System_Collections_Generic_Queue<Action>__ctor__);
							this->mainThreadActions = __this_02;
							thunk_FUN_180331db0(&this->mainThreadActions,__this_02);
						}
						__this_00 = (System_Collections_Generic_Queue_T__o *)this->mainThreadActions;
						__this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
						System_Action___ctor__ICF34(__this_03,pIVar18,(intptr_t) Method_FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c__DisplayClass32_0_<RecalculateNormals>b__0__);
						if (__this_00 != (System_Collections_Generic_Queue_T__o *)0x0) {
							System_Collections_Generic_Queue<object>__Enqueue(__this_00,(Il2CppObject *)__this_03,(MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<Action>_Enqueue__);
							return;
						}
					}
				}
			}
		}
	LAB_1806f3370:
		FUN_1802b5710();
		pcVar16 = (code *)swi(3);
		(*pcVar16)();
		return;
	}

	// RVA: 0x6F3910 Offset: 0x6F2D10 VA: 0x1806F3910
	public void .ctor()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation___ctor(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *this, MethodInfo *method)
		UnityEngine_Mesh_array *pUVar1;

		if (DAT_1834433e0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Mesh___TypeInfo);
			DAT_1834433e0 = '\x01';
		}
		pUVar1 = (UnityEngine_Mesh_array *)FUN_1802b4870(UnityEngine_Mesh___TypeInfo,0);
		this->frames = pUVar1;
		thunk_FUN_180331db0(&this->frames);
		FSG_MeshAnimator_MeshAnimationBase___ctor((FSG_MeshAnimator_MeshAnimationBase_o *)this);
		return;
	}

	// RVA: 0x6F3750 Offset: 0x6F2B50 VA: 0x1806F3750
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *this;
		System_Func_T__T__bool__o *equals;
		System_Func_T__int__o *hash;
		System_Collections_Generic_IEqualityComparer_T__o *pSVar4;
		uint uVar5;

		if (DAT_1834433e1 == '\0') {
			FUN_1802b54c0(&Method_FSG_MeshAnimator_Comparers_Create<Vector3>__);
			FUN_1802b54c0(&FSG_MeshAnimator_Comparers_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_TypeInfo);
			FUN_1802b54c0(&System_Func<Vector3,_int>_TypeInfo);
			FUN_1802b54c0(&System_Func<Vector3,_Vector3,_bool>_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c_<_cctor>b__36_0__);
			FUN_1802b54c0(&Method_FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c_<_cctor>b__36_1__);
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c_TypeInfo);
			DAT_1834433e1 = '\x01';
		}
		this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(this,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>__ctor__);
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->GeneratedFrames = (System_Collections_Generic_Dictionary_Mesh__Dictionary_SnapshotMeshAnimation__Mesh_____o *)this;
		thunk_FUN_180331db0(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields,this);
		equals = (System_Func_T__T__bool__o *)thunk_FUN_1802f0450(System_Func<Vector3,_Vector3,_bool>_TypeInfo);
		System_Func<Vector3,_Vector3,_bool>___ctor();
		hash = (System_Func_T__int__o *)thunk_FUN_1802f0450(System_Func<Vector3,_int>_TypeInfo);
		System_Func<Vector3,_int>___ctor();
		pSVar4 = FSG_MeshAnimator_Comparers__Create<Vector3> (equals,hash,(MethodInfo_8B5C70 *)Method_FSG_MeshAnimator_Comparers_Create<Vector3>__);
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->VectorComparer = (System_Collections_Generic_IEqualityComparer_Vector3__o *)pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong) &FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->VectorComparer >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}

// Namespace: 
private sealed class SnapshotMeshAnimation.VertexEntry // TypeDefIndex: 1844
{
	// Fields
	private int _reserved; // 0x10
	public int[] TriangleIndex; // 0x18
	public int[] VertexIndex; // 0x20
	private int _count; // 0x28

	// Properties
	public int Count { get; }

	// Methods

	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0
	public int get_Count()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x6F6F30 Offset: 0x6F6330 VA: 0x1806F6F30
	public void .ctor()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry___ctor(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *this, MethodInfo *method)
		this->_reserved = 8;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6F6D20 Offset: 0x6F6120 VA: 0x1806F6D20
	public void Add(int vertIndex, int triIndex)
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__Add(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *this, int32_t vertIndex, int32_t triIndex, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Int32_array *pSVar3;
		code *pcVar4;
		int newSize;

		if (DAT_1834433e2 == '\0') {
			FUN_1802b54c0(&Method_System_Array_Resize<int>__);
			DAT_1834433e2 = '\x01';
		}
		if (this->_reserved == this->_count) {
			newSize = this->_reserved * 2;
			this->_reserved = newSize;
			System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)&this->TriangleIndex,newSize,(MethodInfo_824000 *)Method_System_Array_Resize<int>__);
			System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)&this->VertexIndex,this->_reserved,(MethodInfo_824000 *)Method_System_Array_Resize<int>__);
		}
		pSVar3 = this->TriangleIndex;
		if (pSVar3 != (System_Int32_array *)0x0) {
			uVar2 = this->_count;
			if (uVar2 < *(uint *)&pSVar3->max_length) {
				pSVar3->m_Items[(int)uVar2] = triIndex;
				pSVar3 = this->VertexIndex;
				if (pSVar3 == (System_Int32_array *)0x0) goto LAB_1806f6dc5;
				uVar2 = this->_count;
				if (uVar2 < *(uint *)&pSVar3->max_length) {
					pSVar3->m_Items[(int)uVar2] = vertIndex;
					piVar1 = &this->_count;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
	LAB_1806f6dc5:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6F6E90 Offset: 0x6F6290 VA: 0x1806F6E90
	public void PopulateArrays()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__PopulateArrays(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		int32_t size;
		ulonglong uVar3;
		System_Object_array *pSVar4;
		uint uVar5;

		if (DAT_1834433e3 == '\0') {
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<int>_Get__);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<int>_TypeInfo);
			DAT_1834433e3 = '\x01';
		}
		size = this->_reserved;
		pSVar4 = FSG_MeshAnimator_AllocatedArray<object>__Get(size,(MethodInfo_10F48F0 *)Method_FSG_MeshAnimator_AllocatedArray<int>_Get__);
		this->TriangleIndex = (System_Int32_array *)pSVar4;
		thunk_FUN_180331db0(&this->TriangleIndex,pSVar4);
		pSVar4 = FSG_MeshAnimator_AllocatedArray<object>__Get(this->_reserved,(MethodInfo_10F48F0 *)Method_FSG_MeshAnimator_AllocatedArray<int>_Get__);
		this->VertexIndex = (System_Int32_array *)pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->VertexIndex >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x6F6DE0 Offset: 0x6F61E0 VA: 0x1806F6DE0
	public void Clear()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry__Clear(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_VertexEntry_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Int32_array *array;
		uint uVar4;

		if (DAT_1834433e4 == '\0') {
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<int>_Return__);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<int>_TypeInfo);
			DAT_1834433e4 = '\x01';
		}
		array = this->TriangleIndex;
		this->_count = 0;
		FSG_MeshAnimator_AllocatedArray<int>__Return(array,false,(MethodInfo_10F6290 *)Method_FSG_MeshAnimator_AllocatedArray<int>_Return__);
		FSG_MeshAnimator_AllocatedArray<int>__Return(this->VertexIndex,false,(MethodInfo_10F6290 *)Method_FSG_MeshAnimator_AllocatedArray<int>_Return__);
		this->TriangleIndex = (System_Int32_array *)0x0;
		thunk_FUN_180331db0(&this->TriangleIndex,0);
		this->VertexIndex = (System_Int32_array *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->VertexIndex >> 0xc);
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
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class SnapshotMeshAnimation.<>c // TypeDefIndex: 1845
{
	// Fields
	public static readonly SnapshotMeshAnimation.<>c <>9; // 0x0

	// Methods

	// RVA: 0x6F6520 Offset: 0x6F5920 VA: 0x1806F6520
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_1834433e5 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c_TypeInfo);
			DAT_1834433e5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c_TypeInfo->static_fields->__9 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong) FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6F60C0 Offset: 0x6F54C0 VA: 0x1806F60C0
	internal bool <.cctor>b__36_0(Vector3 x, Vector3 y)
	{
		// Ghidra: bool FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c__<_cctor>b__36_0(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation___c_o *this, UnityEngine_Vector3_o *x, UnityEngine_Vector3_o *y, MethodInfo *method)
		if (((x->x == y->x) && (x->y == y->y)) && (x->z == y->z)) {
			return true;
		}
		return false;
	}

	// RVA: 0x6F60F0 Offset: 0x6F54F0 VA: 0x1806F60F0
	internal int <.cctor>b__36_1(Vector3 x)
	{
		// Ghidra: int32_t FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c__<_cctor>b__36_1__ICF3(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation___c_o *this, UnityEngine_Vector3_o *x, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint uVar1;
		int32_t iVar2;
		int32_t iVar3;
		float in_XMM0_Da;
		float __this_00;
		float __this_01;

		uVar1 = System_Single__GetHashCode(in_XMM0_Da);
		iVar2 = System_Single__GetHashCode(__this_00);
		iVar3 = System_Single__GetHashCode(__this_01);
		return iVar3 >> 2 ^ iVar2 * 4 ^ uVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class SnapshotMeshAnimation.<>c__DisplayClass32_0 // TypeDefIndex: 1846
{
	// Fields
	public Mesh mesh; // 0x10
	public Vector3[] normals; // 0x18

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6F61E0 Offset: 0x6F55E0 VA: 0x1806F61E0
	internal void <RecalculateNormals>b__0()
	{
		// Ghidra: void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_<>c__DisplayClass32_0__<RecalculateNormals>b__0(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation___c__DisplayClass32_0_o *this, MethodInfo *method)
		UnityEngine_Object_o *exists;
		UnityEngine_Mesh_o *__this_00;
		UnityEngine_Vector3_array *array;
		code *pcVar1;
		bool bVar2;

		if (DAT_1834433e6 == '\0') {
			FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Return__);
			FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<Vector3>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433e6 = '\x01';
		}
		exists = (UnityEngine_Object_o *)this->mesh;
		bVar2 = UnityEngine_Object__op_Implicit(exists);
		if (bVar2) {
			__this_00 = this->mesh;
			if (__this_00 == (UnityEngine_Mesh_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UnityEngine_Mesh__set_normals(__this_00,this->normals);
		}
		array = this->normals;
		FSG_MeshAnimator_AllocatedArray<Vector3>__Return(array,false,(MethodInfo_10F6580 *)Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Return__);
		return;
	}
}
