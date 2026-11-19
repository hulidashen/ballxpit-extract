// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DVisuals（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DVisuals // TypeDefIndex: 1684
{
	// Fields
	public Slicer2DLineEndingType lineEndingType; // 0x10
	public int lineEndingEdgeCount; // 0x14
	public bool drawSlicer; // 0x18
	public float visualScale; // 0x1C
	public float lineWidth; // 0x20
	public float lineEndWidth; // 0x24
	public float zPosition; // 0x28
	public Color slicerColor; // 0x2C
	public bool lineBorder; // 0x3C
	public float lineEndSize; // 0x40
	public float vertexSpace; // 0x44
	public float borderScale; // 0x48
	public float minVertexDistance; // 0x4C
	public bool customMaterial; // 0x50
	public Material customFillMaterial; // 0x58
	public Material customBoarderMaterial; // 0x60
	public int sortingOrder; // 0x68
	public string sortingLayerName; // 0x70
	public bool customEndingsImage; // 0x78
	public Material customEndingImageMaterial; // 0x80
	public List<Pair2> customEndingsPosition; // 0x88
	private List<Mesh> mesh; // 0x90
	private List<Mesh> meshBorder; // 0x98
	private SmartMaterial fillMaterial; // 0xA0
	private SmartMaterial boarderMaterial; // 0xA8
	public List<Slicer2DVisuals.RendererObject> rendererObjects; // 0xB0
	private GameObject gameObject; // 0xB8
	private Transform transform; // 0xC0
	public VisualMesh visualMesh; // 0xC8
	public VisualMesh visualMeshBorder; // 0xD0

	// Methods

	// RVA: 0x69A390 Offset: 0x699790 VA: 0x18069A390
	public Slicer2DVisuals.RendererObject GetFreeRenderObject()
	{
		// Ghidra: Slicer2D_Slicer2DVisuals_RendererObject_o * Slicer2D_Slicer2DVisuals__GetFreeRenderObject(Slicer2D_Slicer2DVisuals_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *pSVar3;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Renderer_o *pUVar4;
		Slicer2D_Slicer2DVisuals_RendererObject_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		FXMgr_o *pFVar9;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Transform_o *value;
		UnityEngine_MeshRenderer_o *pUVar11;
		UnityEngine_MeshFilter_o *pUVar12;
		Slicer2D_Slicer2DVisuals_RendererObject_o *pSVar13;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Slicer2D_Slicer2DVisuals_RendererObject_o *pSStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Slicer2D_Slicer2DVisuals_RendererObject_o *pSStack_28;

		if (DAT_183443148 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_GetEnumerator__);
			FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_RendererObject_TypeInfo);
			DAT_183443148 = '\x01';
		}
		pSVar3 = this->rendererObjects;
		if (pSVar3 != (System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)pSVar3,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_GetEnumerator__);
			uStack_38 = auStack_50._0_4_;
			uStack_34 = auStack_50._4_4_;
			iStack_30 = (int32_t)uStack_48;
			iStack_2c = uStack_48._4_4_;
			pSStack_28 = pSStack_40;
			auStack_50 = (undefined  [8])0x0;
			uStack_48 = (Il2CppObject *)&uStack_38;
			while (bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_MoveNext__), pSVar13 = pSStack_28, bVar8) {
				if (pSStack_28 == (Slicer2D_Slicer2DVisuals_RendererObject_o *)0x0) goto LAB_18069a6fb;
				if (pSStack_28->drawn == false) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__);
					return pSVar13;
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__);
			__this_00 = this->gameObject;
			pSVar13 = (Slicer2D_Slicer2DVisuals_RendererObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_RendererObject_TypeInfo);
			if (DAT_183443156 == '\0') {
				FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
				FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
				FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
				FUN_1802b54c0(&UnityEngine_MeshFilter_TypeInfo);
				FUN_1802b54c0(&UnityEngine_MeshRenderer_TypeInfo);
				FUN_1802b54c0(&StringLiteral_10972/*"Slicer Visuals Render Object"*/);
				DAT_183443156 = '\x01';
			}
			pFVar9 = (FXMgr_o *)thunk_FUN_1802f0450(UnityEngine_MeshRenderer_TypeInfo);
			FXMgr___ctor__ICF313(pFVar9);
			pSVar13->meshRenderer = (UnityEngine_MeshRenderer_o *)pFVar9;
			thunk_FUN_180331db0(&pSVar13->fields);
			pFVar9 = (FXMgr_o *)thunk_FUN_1802f0450(UnityEngine_MeshFilter_TypeInfo);
			FXMgr___ctor__ICF313(pFVar9);
			pSVar13->meshFilter = (UnityEngine_MeshFilter_o *)pFVar9;
			thunk_FUN_180331db0(&pSVar13->meshFilter);
			Mathk__Log__ICF1633((Il2CppObject *)pSVar13);
			__this_01 = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
			UnityEngine_GameObject___ctor(__this_01,"Slicer Visuals Render Object");
			if (((__this_01 != (UnityEngine_GameObject_o *)0x0) && (pUVar10 = UnityEngine_GameObject__get_transform(__this_01),__this_00 != (UnityEngine_GameObject_o *)0x0)) && (value = UnityEngine_GameObject__get_transform(__this_00),pUVar10 != (UnityEngine_Transform_o *)0x0)) {
				UnityEngine_Transform__set_parent(pUVar10,value);
				pUVar10 = UnityEngine_GameObject__get_transform(__this_01);
				pSVar13->transform = pUVar10;
				thunk_FUN_180331db0(&pSVar13->transform,pUVar10);
				pUVar11 = (UnityEngine_MeshRenderer_o *)UnityEngine_GameObject__AddComponent<object> (__this_01,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
				pSVar13->meshRenderer = pUVar11;
				thunk_FUN_180331db0(&pSVar13->fields,pUVar11);
				pUVar12 = (UnityEngine_MeshFilter_o *)UnityEngine_GameObject__AddComponent<object> (__this_01,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
				pSVar13->meshFilter = pUVar12;
				thunk_FUN_180331db0(&pSVar13->meshFilter,pUVar12);
				pUVar4 = (UnityEngine_Renderer_o *)pSVar13->meshRenderer;
				if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
					UnityEngine_Renderer__set_sortingOrder(pUVar4,this->sortingOrder);
					pUVar4 = (UnityEngine_Renderer_o *)pSVar13->meshRenderer;
					if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
						UnityEngine_Renderer__set_sortingLayerName(pUVar4,this->sortingLayerName);
						pMVar7 = Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_Add__;
						pSVar3 = this->rendererObjects;
						if (pSVar3 != (System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *)0x0) {
							piVar1 = &pSVar3->_version;
							*piVar1 = *piVar1 + 1;
							pSVar5 = pSVar3->_items;
							uVar2 = pSVar3->_size;
							if (pSVar5 != (Slicer2D_Slicer2DVisuals_RendererObject_array *)0x0) {
								if (*(uint *)&pSVar5->max_length <= uVar2) {
									System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pSVar13,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
									return pSVar13;
								}
								pSVar3->_size = uVar2 + 1;
								if (uVar2 < *(uint *)&pSVar5->max_length) {
									pSVar5->m_Items[(int)uVar2] = pSVar13;
									thunk_FUN_180331db0(pSVar5->m_Items + (int)uVar2,pSVar13);
									return pSVar13;
								}
								FUN_1802b5700();
								pcVar6 = (code *)swi(3);
								pSVar13 = (Slicer2D_Slicer2DVisuals_RendererObject_o *)(*pcVar6)();
								return pSVar13;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
	LAB_18069a6fb:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar6 = (code *)swi(3);
		pSVar13 = (Slicer2D_Slicer2DVisuals_RendererObject_o *)(*pcVar6)();
		return pSVar13;
	}

	// RVA: 0x69A710 Offset: 0x699B10 VA: 0x18069A710
	public void SetGameObject(GameObject setGameObject)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__SetGameObject(Slicer2D_Slicer2DVisuals_o *this, UnityEngine_GameObject_o *setGameObject, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar4;
		UnityEngine_Transform_o *pUVar5;
		uint uVar6;

		this->gameObject = setGameObject;
		thunk_FUN_180331db0(&this->gameObject);
		__this_00 = this->gameObject;
		if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pUVar5 = UnityEngine_GameObject__get_transform(__this_00);
		this->transform = pUVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->transform >> 0xc);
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

	// RVA: 0x698060 Offset: 0x697460 VA: 0x180698060
	public void Draw()
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__Draw(Slicer2D_Slicer2DVisuals_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		float fVar3;
		System_Collections_Generic_List_Mesh__o *pSVar4;
		UnityEngine_Renderer_o *pUVar5;
		UnityEngine_MeshFilter_o *pUVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		System_Collections_Generic_List_Guid__o *__this_00;
		code *pcVar8;
		UnityEngine_Vector2_o UVOffset;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		UnityEngine_Vector2_o v;
		UnityEngine_Vector2_o v_00;
		bool bVar24;
		Slicer2D_Slicer2DVisuals_RendererObject_o *pSVar25;
		Slicer2D_SmartMaterial_o *pSVar26;
		UnityEngine_Transform_o *pUVar27;
		UnityEngine_Vector3_o *pUVar28;
		Polygon2D_o *__this_01;
		UnityEngine_Mesh_o *pUVar29;
		UnityEngine_Quaternion_o *pUVar30;
		UnityEngine_Matrix4x4_o *pUVar31;
		UnityEngine_Material_o *pUVar32;
		UnityEngine_Vector3_o UStack_248;
		UnityEngine_Vector3_o UStack_238;
		undefined auStack_228 [16];
		UnityEngine_Vector3_o UStack_218;
		undefined auStack_208 [16];
		undefined auStack_1f8 [8];
		float fStack_1f0;
		float fStack_1ec;
		UnityEngine_Mesh_o *pUStack_1e8;
		UnityEngine_Vector3_o UStack_1d8;
		undefined auStack_1c8 [8];
		float fStack_1c0;
		float fStack_1bc;
		undefined4 uStack_1b8;
		undefined4 uStack_1b4;
		undefined4 uStack_1b0;
		undefined4 uStack_1ac;
		UnityEngine_Vector3_o UStack_1a8;
		UnityEngine_Vector3_o UStack_198;
		UnityEngine_Quaternion_o UStack_188;
		undefined auStack_178 [8];
		float fStack_170;
		float fStack_16c;
		undefined auStack_168 [8];
		UnityEngine_Vector2_o UStack_160;
		UnityEngine_Matrix4x4_o UStack_158;
		UnityEngine_Vector3_o UStack_100;
		UnityEngine_Quaternion_o UStack_f0;
		UnityEngine_Matrix4x4_o aUStack_e0 [3];

		if (DAT_183443149 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Mesh>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Mesh>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Mesh>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
			FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_get_Count__);
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			DAT_183443149 = '\x01';
		}
		_auStack_1f8 = (Il2CppObject)ZEXT816(0);
		pUStack_1e8 = (UnityEngine_Mesh_o *)0x0;
		_auStack_178 = (Il2CppObject)ZEXT816(0);
		_auStack_168 = ZEXT816(0);
		if (this->lineBorder != false) {
			pSVar4 = this->meshBorder;
			if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180698a8f;
			if (0 < pSVar4->_size) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_1c8,(System_Collections_Generic_List_object__o *)pSVar4,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Mesh>_GetEnumerator__);
				auStack_1f8._4_4_ = auStack_1c8._4_4_;
				auStack_1f8._0_4_ = auStack_1c8._0_4_;
				fStack_1f0 = fStack_1c0;
				fStack_1ec = fStack_1bc;
				pUStack_1e8 = (UnityEngine_Mesh_o *)CONCAT44(uStack_1b4,uStack_1b8);
				auStack_228._0_4_ = 0.0;
				auStack_228._4_4_ = 0.0;
				auStack_228._8_8_ = (Il2CppObject *)auStack_1f8;
				while (bVar24 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_1f8,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Mesh>_MoveNext__), pUVar29 = pUStack_1e8, bVar24) {
					pSVar25 = Slicer2D_Slicer2DVisuals__GetFreeRenderObject(this);
					if (pSVar25 == (Slicer2D_Slicer2DVisuals_RendererObject_o *)0x0) {
	LAB_180698a43:
						FUN_1802b5710();
						FUN_1802b1490();
						goto LAB_180698a4f;
					}
					pSVar25->drawn = true;
					pUVar5 = (UnityEngine_Renderer_o *)pSVar25->meshRenderer;
					if (this->customMaterial == false) {
						if (this->boarderMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
							pSVar26 = Slicer2D_MaterialManager__GetVertexLitCopy();
							this->boarderMaterial = pSVar26;
							thunk_FUN_180331db0(&this->boarderMaterial,pSVar26);
						}
						pSVar26 = this->boarderMaterial;
						if (pSVar26 != (Slicer2D_SmartMaterial_o *)0x0) {
							auStack_208._0_4_ = 0.0;
							auStack_208._4_4_ = 0.0;
							auStack_208._8_8_ = (Il2CppObject *)0x3f80000000000000;
							Slicer2D_SmartMaterial__SetColor(pSVar26,(UnityEngine_Color_o *)auStack_208);
							pSVar26 = this->boarderMaterial;
							if (pSVar26 != (Slicer2D_SmartMaterial_o *)0x0) {
								pUVar32 = pSVar26->material;
								goto LAB_1806982ac;
							}
							FUN_1802b5710();
						}
						FUN_1802b5710();
	LAB_180698a25:
						FUN_1802b5710();
	LAB_180698a2a:
						FUN_1802b5710();
	LAB_180698a2f:
						FUN_1802b5710();
	LAB_180698a34:
						FUN_1802b5710();
	LAB_180698a39:
						FUN_1802b5710();
	LAB_180698a3e:
						FUN_1802b5710();
						goto LAB_180698a43;
					}
					pUVar32 = this->customBoarderMaterial;
	LAB_1806982ac:
					if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto LAB_180698a3e;
					UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,pUVar32);
					pUVar6 = pSVar25->meshFilter;
					if (pUVar6 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_180698a39;
					UnityEngine_MeshFilter__set_sharedMesh(pUVar6,pUVar29);
					pUVar27 = pSVar25->transform;
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a34;
					UStack_248.x = (pUVar7->zeroVector).x;
					UStack_248.y = (pUVar7->zeroVector).y;
					UStack_248.z = (pUVar7->zeroVector).z;
					UnityEngine_Transform__set_position(pUVar27,&UStack_248);
					pUVar27 = pSVar25->transform;
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a2f;
					pUVar27 = UnityEngine_Transform__GetParent__ICF3(pUVar27);
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a2a;
					pUVar28 = UnityEngine_Transform__get_lossyScale(&UStack_1d8,pUVar27);
					UStack_218.x = pUVar28->x;
					UStack_218.y = pUVar28->y;
					pUVar27 = pSVar25->transform;
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a25;
					UStack_238.y = 1.0 / UStack_218.y;
					UStack_238.x = 1.0 / (float)UStack_218._0_8_;
					UStack_238.z = 1.0 / pUVar28->z;
					UnityEngine_Transform__set_localScale(pUVar27,&UStack_238);
				}
				Mathk__Log__ICF1633((Il2CppObject *)auStack_1f8,Method_System_Collections_Generic_List_Enumerator<Mesh>_Dispose__);
			}
		}
		pSVar4 = this->mesh;
		if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
			if (0 < pSVar4->_size) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_1c8,(System_Collections_Generic_List_object__o *)pSVar4,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Mesh>_GetEnumerator__);
				auStack_1f8._4_4_ = auStack_1c8._4_4_;
				auStack_1f8._0_4_ = auStack_1c8._0_4_;
				fStack_1f0 = fStack_1c0;
				fStack_1ec = fStack_1bc;
				pUStack_1e8 = (UnityEngine_Mesh_o *)CONCAT44(uStack_1b4,uStack_1b8);
				auStack_228._0_4_ = 0.0;
				auStack_228._4_4_ = 0.0;
				auStack_228._8_8_ = (Il2CppObject *)auStack_1f8;
				while (bVar24 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_1f8,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Mesh>_MoveNext__), pUVar29 = pUStack_1e8, bVar24) {
					pSVar25 = Slicer2D_Slicer2DVisuals__GetFreeRenderObject(this);
					if (pSVar25 == (Slicer2D_Slicer2DVisuals_RendererObject_o *)0x0) goto LAB_180698a77;
					pSVar25->drawn = true;
					pUVar5 = (UnityEngine_Renderer_o *)pSVar25->meshRenderer;
					if (this->customMaterial == false) {
						if (this->fillMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
							pSVar26 = Slicer2D_MaterialManager__GetVertexLitCopy();
							this->fillMaterial = pSVar26;
							thunk_FUN_180331db0(&this->fillMaterial,pSVar26);
						}
						pSVar26 = this->fillMaterial;
						if (pSVar26 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180698a54;
						auStack_208._0_4_ = this->slicerColor.r;
						auStack_208._4_4_ = this->slicerColor.g;
						auStack_208._8_8_ = *(undefined8 *)&this->slicerColor.b;
						Slicer2D_SmartMaterial__SetColor(pSVar26,(UnityEngine_Color_o *)auStack_208);
						pSVar26 = this->fillMaterial;
						if (pSVar26 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180698a4f;
						pUVar32 = pSVar26->material;
					}
					else {
						pUVar32 = this->customFillMaterial;
					}
					if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto LAB_180698a72;
					UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,pUVar32);
					pUVar6 = pSVar25->meshFilter;
					if (pUVar6 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_180698a6d;
					UnityEngine_MeshFilter__set_sharedMesh(pUVar6,pUVar29);
					pUVar27 = pSVar25->transform;
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a68;
					UStack_238.x = (pUVar7->zeroVector).x;
					UStack_238.y = (pUVar7->zeroVector).y;
					UStack_238.z = (pUVar7->zeroVector).z;
					UnityEngine_Transform__set_position(pUVar27,&UStack_238);
					pUVar27 = pSVar25->transform;
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a63;
					pUVar27 = UnityEngine_Transform__GetParent__ICF3(pUVar27);
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a5e;
					pUVar28 = UnityEngine_Transform__get_lossyScale(&UStack_1d8,pUVar27);
					UStack_218.x = pUVar28->x;
					UStack_218.y = pUVar28->y;
					pUVar27 = pSVar25->transform;
					if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a59;
					UStack_248.y = 1.0 / UStack_218.y;
					UStack_248.x = 1.0 / (float)UStack_218._0_8_;
					UStack_248.z = 1.0 / pUVar28->z;
					UnityEngine_Transform__set_localScale(pUVar27,&UStack_248);
				}
				Mathk__Log__ICF1633((Il2CppObject *)auStack_1f8,Method_System_Collections_Generic_List_Enumerator<Mesh>_Dispose__);
			}
			__this_00 = (System_Collections_Generic_List_Guid__o *)this->customEndingsPosition;
			if (__this_00 != (System_Collections_Generic_List_Guid__o *)0x0) {
				if (0 < __this_00->_size) {
					System_Collections_Generic_List<Guid>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_1c8,__this_00,(MethodInfo_134DEC0 *)Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
					auStack_178._4_4_ = auStack_1c8._4_4_;
					auStack_178._0_4_ = auStack_1c8._0_4_;
					fStack_170 = fStack_1c0;
					fStack_16c = fStack_1bc;
					auStack_168._4_4_ = uStack_1b4;
					auStack_168._0_4_ = uStack_1b8;
					UStack_160.x = (float)uStack_1b0;
					UStack_160.y = (float)uStack_1ac;
					auStack_208._0_4_ = 0.0;
					auStack_208._4_4_ = 0.0;
					auStack_208._8_8_ = (Il2CppObject *)auStack_178;
					while (bVar24 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_178,(MethodInfo_10AE640 *)Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__), bVar24) {
						v.fields = (UnityEngine_Vector2_Fields)auStack_168;
						v_00.fields = UStack_160.fields;
						__this_01 = Polygon2D__CreateFromRect((UnityEngine_Vector2_o)0x3f8000003f800000);
						if (DAT_183441d87 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d87 = '\x01';
						}
						if (__this_01 == (Polygon2D_o *)0x0) goto LAB_180698a83;
						UVOffset.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
						UVOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
						pUVar29 = Polygon2D__CreateMesh(__this_01,(UnityEngine_Vector2_o)0x4000000040000000,UVOffset,0);
						pUVar28 = Extensions_Vector2Extension__ToVector3(&UStack_100,v,this->zPosition);
						uVar1._0_4_ = pUVar28->x;
						uVar1._4_4_ = pUVar28->y;
						fVar3 = pUVar28->z;
						UStack_238.x = 0.0;
						UStack_238.y = 0.0;
						UStack_238.z = 0.0;
						pUVar30 = UnityEngine_Quaternion__Internal_FromEulerRad(&UStack_f0,&UStack_238);
						UStack_248.x = 1.0;
						UStack_248.y = 1.0;
						UStack_248.z = 1.0;
						UStack_188.x = pUVar30->x;
						UStack_188.y = pUVar30->y;
						UStack_188.z = pUVar30->z;
						UStack_188.w = pUVar30->w;
						UStack_1a8._0_8_ = uVar1;
						UStack_1a8.z = fVar3;
						pUVar31 = UnityEngine_Matrix4x4__TRS(&UStack_158,&UStack_1a8,&UStack_188,&UStack_248);
						fVar3 = pUVar31->m00;
						fVar9 = pUVar31->m10;
						fVar10 = pUVar31->m20;
						fVar11 = pUVar31->m30;
						fVar12 = pUVar31->m01;
						fVar13 = pUVar31->m11;
						fVar14 = pUVar31->m21;
						fVar15 = pUVar31->m31;
						fVar16 = pUVar31->m02;
						fVar17 = pUVar31->m12;
						fVar18 = pUVar31->m22;
						fVar19 = pUVar31->m32;
						fVar20 = pUVar31->m03;
						fVar21 = pUVar31->m13;
						fVar22 = pUVar31->m23;
						fVar23 = pUVar31->m33;
						pUVar32 = this->customEndingImageMaterial;
						UStack_158.m00 = fVar3;
						UStack_158.m10 = fVar9;
						UStack_158.m20 = fVar10;
						UStack_158.m30 = fVar11;
						UStack_158.m01 = fVar12;
						UStack_158.m11 = fVar13;
						UStack_158.m21 = fVar14;
						UStack_158.m31 = fVar15;
						UStack_158.m02 = fVar16;
						UStack_158.m12 = fVar17;
						UStack_158.m22 = fVar18;
						UStack_158.m32 = fVar19;
						UStack_158.m03 = fVar20;
						UStack_158.m13 = fVar21;
						UStack_158.m23 = fVar22;
						UStack_158.m33 = fVar23;
						UnityEngine_Graphics__DrawMesh(pUVar29,&UStack_158,pUVar32,0);
						pUVar28 = Extensions_Vector2Extension__ToVector3((UnityEngine_Vector3_o *)auStack_228,v_00,this->zPosition);
						uVar2._0_4_ = pUVar28->x;
						uVar2._4_4_ = pUVar28->y;
						fVar3 = pUVar28->z;
						UStack_198.x = 0.0;
						UStack_198.y = 0.0;
						UStack_198.z = 0.0;
						pUVar30 = UnityEngine_Quaternion__Internal_FromEulerRad((UnityEngine_Quaternion_o *)auStack_1c8,&UStack_198);
						UStack_1d8.x = 1.0;
						UStack_1d8.y = 1.0;
						UStack_1d8.z = 1.0;
						UStack_188.x = pUVar30->x;
						UStack_188.y = pUVar30->y;
						UStack_188.z = pUVar30->z;
						UStack_188.w = pUVar30->w;
						UStack_218._0_8_ = uVar2;
						UStack_218.z = fVar3;
						pUVar31 = UnityEngine_Matrix4x4__TRS(aUStack_e0,&UStack_218,&UStack_188,&UStack_1d8);
						UStack_158.m00 = pUVar31->m00;
						UStack_158.m10 = pUVar31->m10;
						UStack_158.m20 = pUVar31->m20;
						UStack_158.m30 = pUVar31->m30;
						UStack_158.m01 = pUVar31->m01;
						UStack_158.m11 = pUVar31->m11;
						UStack_158.m21 = pUVar31->m21;
						UStack_158.m31 = pUVar31->m31;
						UStack_158.m02 = pUVar31->m02;
						UStack_158.m12 = pUVar31->m12;
						UStack_158.m22 = pUVar31->m22;
						UStack_158.m32 = pUVar31->m32;
						UStack_158.m03 = pUVar31->m03;
						UStack_158.m13 = pUVar31->m13;
						UStack_158.m23 = pUVar31->m23;
						UStack_158.m33 = pUVar31->m33;
						UnityEngine_Graphics__DrawMesh(pUVar29,&UStack_158,this->customEndingImageMaterial,0);
					}
					Mathk__Log__ICF1633((Il2CppObject *)auStack_178,Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
				}
				return;
			}
		}
	LAB_180698a8f:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	LAB_180698a4f:
		FUN_1802b5710();
	LAB_180698a54:
		FUN_1802b5710();
	LAB_180698a59:
		FUN_1802b5710();
	LAB_180698a5e:
		FUN_1802b5710();
	LAB_180698a63:
		FUN_1802b5710();
	LAB_180698a68:
		FUN_1802b5710();
	LAB_180698a6d:
		FUN_1802b5710();
	LAB_180698a72:
		FUN_1802b5710();
	LAB_180698a77:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_180698a83:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x697E80 Offset: 0x697280 VA: 0x180697E80
	public void Clear()
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__Clear(Slicer2D_Slicer2DVisuals_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *__this_00;
		System_Collections_Generic_List_Pair2__o *pSVar3;
		System_Collections_Generic_List_Mesh__o *pSVar4;
		code *pcVar5;
		bool bVar6;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_18344314a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_get_Count__);
			DAT_18344314a = '\x01';
		}
		__this_00 = this->rendererObjects;
		if (__this_00 != (System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pIStack_18 = pIStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_MoveNext__);
				if (!bVar6) break;
				if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_180698048;
				*(undefined *)&pIStack_18[2].monitor = 0;
				if ((UnityEngine_MeshFilter_o *)pIStack_18[1].monitor == (UnityEngine_MeshFilter_o *)0x0) goto LAB_180698042;
				UnityEngine_MeshFilter__set_sharedMesh((UnityEngine_MeshFilter_o *)pIStack_18[1].monitor,(UnityEngine_Mesh_o *)0x0);
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__);
			pSVar3 = this->customEndingsPosition;
			if (pSVar3 != (System_Collections_Generic_List_Pair2__o *)0x0) {
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3->_size = 0;
				pSVar4 = this->meshBorder;
				if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
					if (0 < pSVar4->_size) {
						piVar1 = &pSVar4->_version;
						*piVar1 = *piVar1 + 1;
						iVar2 = pSVar4->_size;
						pSVar4->_size = 0;
						if (0 < iVar2) {
							System_Array__Clear((System_Array_o *)pSVar4->_items,0,iVar2);
						}
					}
					pSVar4 = this->mesh;
					if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
						if (0 < pSVar4->_size) {
							piVar1 = &pSVar4->_version;
							*piVar1 = *piVar1 + 1;
							iVar2 = pSVar4->_size;
							pSVar4->_size = 0;
							if (0 < iVar2) {
								System_Array__Clear((System_Array_o *)pSVar4->_items,0,iVar2);
							}
						}
						return;
					}
				}
			}
		}
		FUN_1802b5710();
	LAB_180698042:
		FUN_1802b5710();
	LAB_180698048:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x699BB0 Offset: 0x698FB0 VA: 0x180699BB0
	public void GeneratePointMesh(Pair2 pair)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GeneratePointMesh(Slicer2D_Slicer2DVisuals_o *this, Pair2_o *pair, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		uint uVar6;
		Slicer2D_VisualMesh_o *pSVar7;
		UnityEngine_Transform_o *pUVar8;
		System_Collections_Generic_List_Mesh__o *pSVar9;
		UnityEngine_Mesh_array *pUVar10;
		code *pcVar11;
		MethodInfo *pMVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Mesh_o *pUVar14;
		UnityEngine_Vector3_o UStack_48;
		Pair2_o aPStack_38 [3];

		if (DAT_18344314b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_18344314b = '\x01';
		}
		pSVar7 = this->visualMeshBorder;
		if ((pSVar7 != (Slicer2D_VisualMesh_o *)0x0) && (pUVar8 = this->transform, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
			fVar2 = this->lineWidth;
			fVar3 = this->visualScale;
			fVar4 = this->zPosition;
			fVar5 = this->borderScale;
			pUVar13 = UnityEngine_Transform__get_localScale((UnityEngine_Vector3_o *)aPStack_38,pUVar8);
			UStack_48.x = pUVar13->x;
			UStack_48.y = pUVar13->y;
			UStack_48.z = pUVar13->z;
			aPStack_38[0].a.x = pair->a.x;
			aPStack_38[0].a.y = pair->a.y;
			aPStack_38[0].b.x = pair->b.x;
			aPStack_38[0].b.y = pair->b.y;
			Slicer2D_VisualMesh__CreateLine(pSVar7,aPStack_38,&UStack_48,fVar2 * fVar3 * fVar5,fVar4 + 0.001);
			pSVar7 = this->visualMeshBorder;
			pSVar9 = this->meshBorder;
			if (pSVar7 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180699e14;
			pUVar14 = Slicer2D_VisualMesh__Export(pSVar7,0);
			pMVar12 = Method_System_Collections_Generic_List<Mesh>_Add__;
			if (pSVar9 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180699e14;
			piVar1 = &pSVar9->_version;
			*piVar1 = *piVar1 + 1;
			pUVar10 = pSVar9->_items;
			if (pUVar10 == (UnityEngine_Mesh_array *)0x0) goto LAB_180699e14;
			uVar6 = pSVar9->_size;
			if (uVar6 < *(uint *)&pUVar10->max_length) {
				pSVar9->_size = uVar6 + 1;
				if (*(uint *)&pUVar10->max_length <= uVar6) goto LAB_180699e1a;
				pUVar10->m_Items[(int)uVar6] = pUVar14;
				thunk_FUN_180331db0(pUVar10->m_Items + (int)uVar6,pUVar14);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)pUVar14,(MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
			}
			pSVar7 = this->visualMesh;
			if ((pSVar7 != (Slicer2D_VisualMesh_o *)0x0) && (pUVar8 = this->transform, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
				fVar2 = this->lineWidth;
				fVar3 = this->visualScale;
				fVar4 = this->zPosition;
				pUVar13 = UnityEngine_Transform__get_localScale((UnityEngine_Vector3_o *)aPStack_38,pUVar8);
				UStack_48.x = pUVar13->x;
				UStack_48.y = pUVar13->y;
				UStack_48.z = pUVar13->z;
				aPStack_38[0].a.x = pair->a.x;
				aPStack_38[0].a.y = pair->a.y;
				aPStack_38[0].b.x = pair->b.x;
				aPStack_38[0].b.y = pair->b.y;
				Slicer2D_VisualMesh__CreateLine(pSVar7,aPStack_38,&UStack_48,fVar2 * fVar3,fVar4);
				pSVar7 = this->visualMesh;
				pSVar9 = this->mesh;
				if (pSVar7 != (Slicer2D_VisualMesh_o *)0x0) {
					pUVar14 = Slicer2D_VisualMesh__Export(pSVar7,0);
					pMVar12 = Method_System_Collections_Generic_List<Mesh>_Add__;
					if (pSVar9 != (System_Collections_Generic_List_Mesh__o *)0x0) {
						piVar1 = &pSVar9->_version;
						*piVar1 = *piVar1 + 1;
						pUVar10 = pSVar9->_items;
						if (pUVar10 != (UnityEngine_Mesh_array *)0x0) {
							uVar6 = pSVar9->_size;
							if (uVar6 < *(uint *)&pUVar10->max_length) {
								pSVar9->_size = uVar6 + 1;
								if (*(uint *)&pUVar10->max_length <= uVar6) {
	LAB_180699e1a:
									FUN_1802b5700();
									pcVar11 = (code *)swi(3);
									(*pcVar11)();
									return;
								}
								pUVar10->m_Items[(int)uVar6] = pUVar14;
								thunk_FUN_180331db0(pUVar10->m_Items + (int)uVar6,pUVar14);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)pUVar14,(MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
							}
							return;
						}
					}
				}
			}
		}
	LAB_180699e14:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x699680 Offset: 0x698A80 VA: 0x180699680
	public void GenerateLinearMesh(Pair2 linearPair)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GenerateLinearMesh(Slicer2D_Slicer2DVisuals_o *this, Pair2_o *linearPair, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		System_Guid_o *pSVar3;
		ulonglong uVar4;
		ulonglong uVar5;
		System_Collections_Generic_List_Guid__o *__this_00;
		System_Guid_array *pSVar6;
		Slicer2D_VisualMesh_o *pSVar7;
		System_Collections_Generic_List_Mesh__o *pSVar8;
		UnityEngine_Mesh_array *pUVar9;
		code *pcVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		MethodInfo *pMVar14;
		UnityEngine_Mesh_o *pUVar15;
		uint uVar16;
		undefined auStack_18 [8];
		float fStack_10;
		float fStack_c;

		if (DAT_18344314c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_Add__);
			DAT_18344314c = '\x01';
		}
		pMVar14 = Method_System_Collections_Generic_List<Pair2>_Add__;
		if (this->customEndingsImage != false) {
			__this_00 = (System_Collections_Generic_List_Guid__o *)this->customEndingsPosition;
			if (__this_00 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_18069995c;
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar6 = __this_00->_items;
			if (pSVar6 == (System_Guid_array *)0x0) goto LAB_18069995c;
			uVar16 = __this_00->_size;
			if (uVar16 < *(uint *)&pSVar6->max_length) {
				__this_00->_size = uVar16 + 1;
				if (*(uint *)&pSVar6->max_length <= uVar16) goto LAB_180699962;
				fVar11 = linearPair->a.y;
				fVar12 = linearPair->b.x;
				fVar13 = linearPair->b.y;
				pSVar3 = pSVar6->m_Items + (int)uVar16;
				pSVar3->_a = (int32_t)linearPair->a.x;
				*(float *)&pSVar3->_b = fVar11;
				*(float *)&pSVar3->_d = fVar12;
				*(float *)&pSVar3->_h = fVar13;
			}
			else {
				auStack_18._0_4_ = linearPair->a.x;
				auStack_18._4_4_ = linearPair->a.y;
				fStack_10 = linearPair->b.x;
				fStack_c = linearPair->b.y;
				System_Collections_Generic_List<Guid>__AddWithResize(__this_00,(System_Guid_o *)auStack_18,(MethodInfo_13534D0 *)pMVar14->klass->rgctx_data[0xe].method);
			}
		}
		pSVar7 = this->visualMeshBorder;
		if (pSVar7 != (Slicer2D_VisualMesh_o *)0x0) {
			auStack_18._0_4_ = linearPair->a.x;
			auStack_18._4_4_ = linearPair->a.y;
			fStack_10 = linearPair->b.x;
			fStack_c = linearPair->b.y;
			Slicer2D_VisualMesh__Linear_GenerateMesh(pSVar7,(Pair2_o *)auStack_18,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->zPosition + 0.001,this->lineEndSize * this->visualScale,this->lineEndWidth * this->visualScale * this->borderScale,this->lineEndingType,this->lineEndingEdgeCount);
			pSVar7 = this->visualMeshBorder;
			pSVar8 = this->meshBorder;
			if ((pSVar7 == (Slicer2D_VisualMesh_o *)0x0) || (pUVar15 = Slicer2D_VisualMesh__Export(pSVar7,0),pMVar14 = Method_System_Collections_Generic_List<Mesh>_Add__,pSVar8 == (System_Collections_Generic_List_Mesh__o *)0x0)) goto LAB_18069995c;
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pUVar9 = pSVar8->_items;
			if (pUVar9 == (UnityEngine_Mesh_array *)0x0) goto LAB_18069995c;
			uVar16 = pSVar8->_size;
			if (uVar16 < *(uint *)&pUVar9->max_length) {
				pSVar8->_size = uVar16 + 1;
				if (*(uint *)&pUVar9->max_length <= uVar16) goto LAB_180699962;
				pUVar9->m_Items[(int)uVar16] = pUVar15;
				thunk_FUN_180331db0(pUVar9->m_Items + (int)uVar16,pUVar15);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pUVar15,(MethodInfo_13CF940 *)pMVar14->klass->rgctx_data[0xe].method);
			}
			pSVar7 = this->visualMesh;
			if (pSVar7 != (Slicer2D_VisualMesh_o *)0x0) {
				auStack_18._0_4_ = linearPair->a.x;
				auStack_18._4_4_ = linearPair->a.y;
				fStack_10 = linearPair->b.x;
				fStack_c = linearPair->b.y;
				Slicer2D_VisualMesh__Linear_GenerateMesh(pSVar7,(Pair2_o *)auStack_18,this->transform,this->lineWidth * this->visualScale,this->zPosition,this->lineEndSize * this->visualScale,this->lineEndWidth * this->visualScale,this->lineEndingType,this->lineEndingEdgeCount);
				pSVar7 = this->visualMesh;
				pSVar8 = this->mesh;
				if ((pSVar7 != (Slicer2D_VisualMesh_o *)0x0) && (pUVar15 = Slicer2D_VisualMesh__Export(pSVar7,0),pMVar14 = Method_System_Collections_Generic_List<Mesh>_Add__,pSVar8 != (System_Collections_Generic_List_Mesh__o *)0x0)) {
					piVar1 = &pSVar8->_version;
					*piVar1 = *piVar1 + 1;
					pUVar9 = pSVar8->_items;
					if (pUVar9 != (UnityEngine_Mesh_array *)0x0) {
						uVar16 = pSVar8->_size;
						if (*(uint *)&pUVar9->max_length <= uVar16) {
							System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pUVar15,(MethodInfo_13CF940 *)pMVar14->klass->rgctx_data[0xe].method);
							return;
						}
						pSVar8->_size = uVar16 + 1;
						if (uVar16 < *(uint *)&pUVar9->max_length) {
							pUVar9->m_Items[(int)uVar16] = pUVar15;
							if (_DAT_183459b48 != 0) {
								uVar16 = (uint)((ulonglong)(pUVar9->m_Items + (int)uVar16) >> 0xc);
								puVar2 = (ulonglong *)((ulonglong)((uVar16 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar5 = *puVar2;
									LOCK();
									uVar4 = *puVar2;
									if (uVar5 == uVar4) {
										*puVar2 = uVar5 | 1L << (uVar16 & 0x3f);
									}
									UNLOCK();
								} while (uVar5 != uVar4);
							}
							return;
						}
	LAB_180699962:
						FUN_1802b5700();
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
				}
			}
		}
	LAB_18069995c:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x698CB0 Offset: 0x6980B0 VA: 0x180698CB0
	public void GenerateComplexMesh(Vector2List points)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GenerateComplexMesh(Slicer2D_Slicer2DVisuals_o *this, Vector2List_o points, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Slicer2D_VisualMesh_o *pSVar5;
		System_Collections_Generic_List_Mesh__o *pSVar6;
		UnityEngine_Mesh_array *pUVar7;
		code *pcVar8;
		MethodInfo *pMVar9;
		UnityEngine_Mesh_o *pUVar10;
		uint uVar11;

		if (DAT_18344314d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_18344314d = '\x01';
		}
		pSVar5 = this->visualMeshBorder;
		if (pSVar5 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__Complex_GenerateMesh(pSVar5,points,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->minVertexDistance,this->zPosition + 0.001,this->lineEndSize * this->visualScale,this->lineEndWidth * this->visualScale * this->borderScale,this->vertexSpace,this->lineEndingType,this->lineEndingEdgeCount);
			pSVar5 = this->visualMeshBorder;
			pSVar6 = this->meshBorder;
			if ((pSVar5 == (Slicer2D_VisualMesh_o *)0x0) || (pUVar10 = Slicer2D_VisualMesh__Export(pSVar5,0),pMVar9 = Method_System_Collections_Generic_List<Mesh>_Add__,pSVar6 == (System_Collections_Generic_List_Mesh__o *)0x0)) goto LAB_180698f1f;
			piVar1 = &pSVar6->_version;
			*piVar1 = *piVar1 + 1;
			pUVar7 = pSVar6->_items;
			if (pUVar7 == (UnityEngine_Mesh_array *)0x0) goto LAB_180698f1f;
			uVar11 = pSVar6->_size;
			if (uVar11 < *(uint *)&pUVar7->max_length) {
				pSVar6->_size = uVar11 + 1;
				if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_180698f25;
				pUVar7->m_Items[(int)uVar11] = pUVar10;
				thunk_FUN_180331db0(pUVar7->m_Items + (int)uVar11,pUVar10);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar10,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
			}
			pSVar5 = this->visualMesh;
			if (pSVar5 != (Slicer2D_VisualMesh_o *)0x0) {
				Slicer2D_VisualMesh__Complex_GenerateMesh(pSVar5,points,this->transform,this->lineWidth * this->visualScale,this->minVertexDistance,this->zPosition,this->lineEndSize * this->visualScale,this->lineEndWidth * this->visualScale,this->vertexSpace,this->lineEndingType,this->lineEndingEdgeCount);
				pSVar5 = this->visualMesh;
				pSVar6 = this->mesh;
				if ((pSVar5 != (Slicer2D_VisualMesh_o *)0x0) && (pUVar10 = Slicer2D_VisualMesh__Export(pSVar5,0),pMVar9 = Method_System_Collections_Generic_List<Mesh>_Add__,pSVar6 != (System_Collections_Generic_List_Mesh__o *)0x0)) {
					piVar1 = &pSVar6->_version;
					*piVar1 = *piVar1 + 1;
					pUVar7 = pSVar6->_items;
					if (pUVar7 != (UnityEngine_Mesh_array *)0x0) {
						uVar11 = pSVar6->_size;
						if (*(uint *)&pUVar7->max_length <= uVar11) {
							System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar10,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
							return;
						}
						pSVar6->_size = uVar11 + 1;
						if (uVar11 < *(uint *)&pUVar7->max_length) {
							pUVar7->m_Items[(int)uVar11] = pUVar10;
							if (_DAT_183459b48 != 0) {
								uVar11 = (uint)((ulonglong)(pUVar7->m_Items + (int)uVar11) >> 0xc);
								puVar2 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar4 = *puVar2;
									LOCK();
									uVar3 = *puVar2;
									if (uVar4 == uVar3) {
										*puVar2 = uVar4 | 1L << (uVar11 & 0x3f);
									}
									UNLOCK();
								} while (uVar4 != uVar3);
							}
							return;
						}
	LAB_180698f25:
						FUN_1802b5700();
						pcVar8 = (code *)swi(3);
						(*pcVar8)();
						return;
					}
				}
			}
		}
	LAB_180698f1f:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x699460 Offset: 0x698860 VA: 0x180699460
	public void GenerateLinearCutMesh(Pair2 linearPair, float cutSize)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GenerateLinearCutMesh(Slicer2D_Slicer2DVisuals_o *this, Pair2_o *linearPair, float cutSize, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Slicer2D_VisualMesh_o *pSVar3;
		System_Collections_Generic_List_Mesh__o *pSVar4;
		UnityEngine_Mesh_array *pUVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		UnityEngine_Mesh_o *pUVar8;
		Pair2_o aPStack_28 [2];

		if (DAT_18344314e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_18344314e = '\x01';
		}
		pSVar3 = this->visualMeshBorder;
		if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
			aPStack_28[0].a.x = linearPair->a.x;
			aPStack_28[0].a.y = linearPair->a.y;
			aPStack_28[0].b.x = linearPair->b.x;
			aPStack_28[0].b.y = linearPair->b.y;
			Slicer2D_VisualMesh__Linear_GenerateCutMesh(pSVar3,aPStack_28,cutSize * this->visualScale,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->zPosition + 0.001);
			pSVar3 = this->visualMeshBorder;
			pSVar4 = this->meshBorder;
			if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_18069966f;
			pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
			pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
			if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_18069966f;
			piVar1 = &pSVar4->_version;
			*piVar1 = *piVar1 + 1;
			pUVar5 = pSVar4->_items;
			if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_18069966f;
			uVar2 = pSVar4->_size;
			if (uVar2 < *(uint *)&pUVar5->max_length) {
				pSVar4->_size = uVar2 + 1;
				if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180699675;
				pUVar5->m_Items[(int)uVar2] = pUVar8;
				thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
			}
			pSVar3 = this->visualMesh;
			if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
				aPStack_28[0].a.x = linearPair->a.x;
				aPStack_28[0].a.y = linearPair->a.y;
				aPStack_28[0].b.x = linearPair->b.x;
				aPStack_28[0].b.y = linearPair->b.y;
				Slicer2D_VisualMesh__Linear_GenerateCutMesh(pSVar3,aPStack_28,cutSize * this->visualScale,this->transform,this->lineWidth * this->visualScale,this->zPosition);
				pSVar3 = this->visualMesh;
				pSVar4 = this->mesh;
				if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
					pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
					pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
					if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
						piVar1 = &pSVar4->_version;
						*piVar1 = *piVar1 + 1;
						pUVar5 = pSVar4->_items;
						if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
							uVar2 = pSVar4->_size;
							if (uVar2 < *(uint *)&pUVar5->max_length) {
								pSVar4->_size = uVar2 + 1;
								if (*(uint *)&pUVar5->max_length <= uVar2) {
	LAB_180699675:
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								pUVar5->m_Items[(int)uVar2] = pUVar8;
								thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							}
							return;
						}
					}
				}
			}
		}
	LAB_18069966f:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x699970 Offset: 0x698D70 VA: 0x180699970
	public void GenerateLinearTrackerMesh(Vector2 pos, Dictionary<Slicer2D, SlicerTrackerObject> trackerList)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GenerateLinearTrackerMesh(Slicer2D_Slicer2DVisuals_o *this, UnityEngine_Vector2_o pos, System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *trackerList, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Slicer2D_VisualMesh_o *pSVar3;
		System_Collections_Generic_List_Mesh__o *pSVar4;
		UnityEngine_Mesh_array *pUVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		UnityEngine_Mesh_o *pUVar8;

		if (DAT_18344314f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_18344314f = '\x01';
		}
		pSVar3 = this->visualMeshBorder;
		if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__Linear_GenerateTrackerMesh(pSVar3,pos,trackerList,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->zPosition + 0.001,this->lineEndSize * this->visualScale,this->lineEndingType,this->lineEndingEdgeCount);
			pSVar3 = this->visualMeshBorder;
			pSVar4 = this->meshBorder;
			if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180699ba3;
			pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
			pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
			if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180699ba3;
			piVar1 = &pSVar4->_version;
			*piVar1 = *piVar1 + 1;
			pUVar5 = pSVar4->_items;
			if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_180699ba3;
			uVar2 = pSVar4->_size;
			if (uVar2 < *(uint *)&pUVar5->max_length) {
				pSVar4->_size = uVar2 + 1;
				if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180699ba9;
				pUVar5->m_Items[(int)uVar2] = pUVar8;
				thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
			}
			pSVar3 = this->visualMesh;
			if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
				Slicer2D_VisualMesh__Linear_GenerateTrackerMesh(pSVar3,pos,trackerList,this->transform,this->lineWidth * this->visualScale,this->zPosition,this->lineEndSize * this->visualScale,this->lineEndingType,this->lineEndingEdgeCount);
				pSVar3 = this->visualMesh;
				pSVar4 = this->mesh;
				if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
					pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
					pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
					if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
						piVar1 = &pSVar4->_version;
						*piVar1 = *piVar1 + 1;
						pUVar5 = pSVar4->_items;
						if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
							uVar2 = pSVar4->_size;
							if (uVar2 < *(uint *)&pUVar5->max_length) {
								pSVar4->_size = uVar2 + 1;
								if (*(uint *)&pUVar5->max_length <= uVar2) {
	LAB_180699ba9:
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								pUVar5->m_Items[(int)uVar2] = pUVar8;
								thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							}
							return;
						}
					}
				}
			}
		}
	LAB_180699ba3:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x698AA0 Offset: 0x697EA0 VA: 0x180698AA0
	public void GenerateComplexCutMesh(List<Vector2D> pointsList, float cutSize)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GenerateComplexCutMesh(Slicer2D_Slicer2DVisuals_o *this, System_Collections_Generic_List_Vector2D__o *pointsList, float cutSize, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Slicer2D_VisualMesh_o *pSVar3;
		System_Collections_Generic_List_Mesh__o *pSVar4;
		UnityEngine_Mesh_array *pUVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		UnityEngine_Mesh_o *pUVar8;

		if (DAT_183443150 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_183443150 = '\x01';
		}
		pSVar3 = this->visualMeshBorder;
		if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__Complex_GenerateCutMesh(pSVar3,pointsList,cutSize * this->visualScale,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->zPosition + 0.001);
			pSVar3 = this->visualMeshBorder;
			pSVar4 = this->meshBorder;
			if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180698c9b;
			pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
			pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
			if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180698c9b;
			piVar1 = &pSVar4->_version;
			*piVar1 = *piVar1 + 1;
			pUVar5 = pSVar4->_items;
			if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_180698c9b;
			uVar2 = pSVar4->_size;
			if (uVar2 < *(uint *)&pUVar5->max_length) {
				pSVar4->_size = uVar2 + 1;
				if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180698ca1;
				pUVar5->m_Items[(int)uVar2] = pUVar8;
				thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
			}
			pSVar3 = this->visualMesh;
			if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
				Slicer2D_VisualMesh__Complex_GenerateCutMesh(pSVar3,pointsList,cutSize * this->visualScale,this->transform,this->lineWidth * this->visualScale,this->zPosition);
				pSVar3 = this->visualMesh;
				pSVar4 = this->mesh;
				if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
					pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
					pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
					if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
						piVar1 = &pSVar4->_version;
						*piVar1 = *piVar1 + 1;
						pUVar5 = pSVar4->_items;
						if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
							uVar2 = pSVar4->_size;
							if (uVar2 < *(uint *)&pUVar5->max_length) {
								pSVar4->_size = uVar2 + 1;
								if (*(uint *)&pUVar5->max_length <= uVar2) {
	LAB_180698ca1:
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								pUVar5->m_Items[(int)uVar2] = pUVar8;
								thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							}
							return;
						}
					}
				}
			}
		}
	LAB_180698c9b:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x699170 Offset: 0x698570 VA: 0x180699170
	public void GenerateCreateMesh(Vector2 pos, Polygon2D.PolygonType polygonType, float polygonSize, Slicer2DCreateControllerObject.CreateType createType, List<Vector2D> pointsList, Pair2D linearPair)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GenerateCreateMesh(Slicer2D_Slicer2DVisuals_o *this, UnityEngine_Vector2_o pos, int32_t polygonType, float polygonSize, int32_t createType, System_Collections_Generic_List_Vector2D__o *pointsList, Pair2D_o *linearPair, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Slicer2D_VisualMesh_o *pSVar3;
		System_Collections_Generic_List_Mesh__o *pSVar4;
		UnityEngine_Mesh_array *pUVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		UnityEngine_Mesh_o *pUVar8;

		if (DAT_183443151 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_183443151 = '\x01';
		}
		pSVar3 = this->visualMeshBorder;
		if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__GenerateCreateMesh(pSVar3,pos,polygonType,polygonSize,createType,pointsList,linearPair,this->minVertexDistance,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->zPosition + 0.001,this->lineEndSize,this->lineEndingType,this->lineEndingEdgeCount);
			pSVar3 = this->visualMeshBorder;
			pSVar4 = this->meshBorder;
			if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180699445;
			pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
			pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
			if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180699445;
			piVar1 = &pSVar4->_version;
			*piVar1 = *piVar1 + 1;
			pUVar5 = pSVar4->_items;
			if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_180699445;
			uVar2 = pSVar4->_size;
			if (uVar2 < *(uint *)&pUVar5->max_length) {
				pSVar4->_size = uVar2 + 1;
				if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_18069944b;
				pUVar5->m_Items[(int)uVar2] = pUVar8;
				thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
			}
			pSVar3 = this->visualMesh;
			if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
				Slicer2D_VisualMesh__GenerateCreateMesh(pSVar3,pos,polygonType,polygonSize,createType,pointsList,linearPair,this->minVertexDistance,this->transform,this->lineWidth * this->visualScale,this->zPosition,this->lineEndSize,this->lineEndingType,this->lineEndingEdgeCount);
				pSVar3 = this->visualMesh;
				pSVar4 = this->mesh;
				if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
					pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
					pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
					if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
						piVar1 = &pSVar4->_version;
						*piVar1 = *piVar1 + 1;
						pUVar5 = pSVar4->_items;
						if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
							uVar2 = pSVar4->_size;
							if (uVar2 < *(uint *)&pUVar5->max_length) {
								pSVar4->_size = uVar2 + 1;
								if (*(uint *)&pUVar5->max_length <= uVar2) {
	LAB_18069944b:
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								pUVar5->m_Items[(int)uVar2] = pUVar8;
								thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							}
							return;
						}
					}
				}
			}
		}
	LAB_180699445:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x69A070 Offset: 0x699470 VA: 0x18069A070
	public void GenerateTrailMesh(Dictionary<Slicer2D, SlicerTrailObject> trailList)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GenerateTrailMesh(Slicer2D_Slicer2DVisuals_o *this, System_Collections_Generic_Dictionary_Slicer2D__SlicerTrailObject__o *trailList, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Slicer2D_VisualMesh_o *pSVar5;
		System_Collections_Generic_List_Mesh__o *pSVar6;
		UnityEngine_Mesh_array *pUVar7;
		code *pcVar8;
		MethodInfo *pMVar9;
		UnityEngine_Mesh_o *pUVar10;
		uint uVar11;

		if (DAT_183443152 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_183443152 = '\x01';
		}
		pSVar5 = this->visualMeshBorder;
		if (pSVar5 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__GenerateTrailMesh(pSVar5,trailList,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->zPosition + 0.001,this->lineEndSize * this->visualScale);
			pSVar5 = this->visualMeshBorder;
			pSVar6 = this->meshBorder;
			if ((pSVar5 == (Slicer2D_VisualMesh_o *)0x0) || (pUVar10 = Slicer2D_VisualMesh__Export(pSVar5,0),pMVar9 = Method_System_Collections_Generic_List<Mesh>_Add__,pSVar6 == (System_Collections_Generic_List_Mesh__o *)0x0)) goto LAB_18069a272;
			piVar1 = &pSVar6->_version;
			*piVar1 = *piVar1 + 1;
			pUVar7 = pSVar6->_items;
			if (pUVar7 == (UnityEngine_Mesh_array *)0x0) goto LAB_18069a272;
			uVar11 = pSVar6->_size;
			if (uVar11 < *(uint *)&pUVar7->max_length) {
				pSVar6->_size = uVar11 + 1;
				if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_18069a278;
				pUVar7->m_Items[(int)uVar11] = pUVar10;
				thunk_FUN_180331db0(pUVar7->m_Items + (int)uVar11,pUVar10);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar10,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
			}
			pSVar5 = this->visualMesh;
			if (pSVar5 != (Slicer2D_VisualMesh_o *)0x0) {
				Slicer2D_VisualMesh__GenerateTrailMesh(pSVar5,trailList,this->transform,this->lineWidth * this->visualScale,this->zPosition,this->lineEndSize * this->visualScale);
				pSVar5 = this->visualMesh;
				pSVar6 = this->mesh;
				if ((pSVar5 != (Slicer2D_VisualMesh_o *)0x0) && (pUVar10 = Slicer2D_VisualMesh__Export(pSVar5,0),pMVar9 = Method_System_Collections_Generic_List<Mesh>_Add__,pSVar6 != (System_Collections_Generic_List_Mesh__o *)0x0)) {
					piVar1 = &pSVar6->_version;
					*piVar1 = *piVar1 + 1;
					pUVar7 = pSVar6->_items;
					if (pUVar7 != (UnityEngine_Mesh_array *)0x0) {
						uVar11 = pSVar6->_size;
						if (*(uint *)&pUVar7->max_length <= uVar11) {
							System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar10,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
							return;
						}
						pSVar6->_size = uVar11 + 1;
						if (uVar11 < *(uint *)&pUVar7->max_length) {
							pUVar7->m_Items[(int)uVar11] = pUVar10;
							if (_DAT_183459b48 != 0) {
								uVar11 = (uint)((ulonglong)(pUVar7->m_Items + (int)uVar11) >> 0xc);
								puVar2 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar4 = *puVar2;
									LOCK();
									uVar3 = *puVar2;
									if (uVar4 == uVar3) {
										*puVar2 = uVar4 | 1L << (uVar11 & 0x3f);
									}
									UNLOCK();
								} while (uVar4 != uVar3);
							}
							return;
						}
	LAB_18069a278:
						FUN_1802b5700();
						pcVar8 = (code *)swi(3);
						(*pcVar8)();
						return;
					}
				}
			}
		}
	LAB_18069a272:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x699E20 Offset: 0x699220 VA: 0x180699E20
	public void GeneratePolygonMesh(Vector2 pos, Polygon2D.PolygonType polygonType, float polygonSize)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GeneratePolygonMesh(Slicer2D_Slicer2DVisuals_o *this, UnityEngine_Vector2_o pos, int32_t polygonType, float polygonSize, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Slicer2D_VisualMesh_o *pSVar3;
		System_Collections_Generic_List_Mesh__o *pSVar4;
		UnityEngine_Mesh_array *pUVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		UnityEngine_Mesh_o *pUVar8;

		if (DAT_183443153 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_183443153 = '\x01';
		}
		pSVar3 = this->visualMeshBorder;
		if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__GeneratePolygonMesh(pSVar3,pos,polygonType,polygonSize * this->visualScale,this->minVertexDistance,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->zPosition + 0.001);
			pSVar3 = this->visualMeshBorder;
			pSVar4 = this->meshBorder;
			if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_18069a061;
			pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
			pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
			if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_18069a061;
			piVar1 = &pSVar4->_version;
			*piVar1 = *piVar1 + 1;
			pUVar5 = pSVar4->_items;
			if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_18069a061;
			uVar2 = pSVar4->_size;
			if (uVar2 < *(uint *)&pUVar5->max_length) {
				pSVar4->_size = uVar2 + 1;
				if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_18069a067;
				pUVar5->m_Items[(int)uVar2] = pUVar8;
				thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
			}
			pSVar3 = this->visualMesh;
			if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
				Slicer2D_VisualMesh__GeneratePolygonMesh(pSVar3,pos,polygonType,polygonSize * this->visualScale,this->minVertexDistance,this->transform,this->lineWidth * this->visualScale,this->zPosition);
				pSVar3 = this->visualMesh;
				pSVar4 = this->mesh;
				if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
					pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
					pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
					if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
						piVar1 = &pSVar4->_version;
						*piVar1 = *piVar1 + 1;
						pUVar5 = pSVar4->_items;
						if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
							uVar2 = pSVar4->_size;
							if (uVar2 < *(uint *)&pUVar5->max_length) {
								pSVar4->_size = uVar2 + 1;
								if (*(uint *)&pUVar5->max_length <= uVar2) {
	LAB_18069a067:
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								pUVar5->m_Items[(int)uVar2] = pUVar8;
								thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							}
							return;
						}
					}
				}
			}
		}
	LAB_18069a061:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x698F30 Offset: 0x698330 VA: 0x180698F30
	public void GenerateComplexTrackerMesh(Vector2 pos, Dictionary<Slicer2D, SlicerTrackerObject> trackerList)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals__GenerateComplexTrackerMesh(Slicer2D_Slicer2DVisuals_o *this, UnityEngine_Vector2_o pos, System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *trackerList, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Slicer2D_VisualMesh_o *pSVar3;
		System_Collections_Generic_List_Mesh__o *pSVar4;
		UnityEngine_Mesh_array *pUVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		UnityEngine_Mesh_o *pUVar8;

		if (DAT_183443154 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
			DAT_183443154 = '\x01';
		}
		pSVar3 = this->visualMeshBorder;
		if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__Complex_GenerateTrackerMesh(pSVar3,pos,trackerList,this->transform,this->lineWidth * this->visualScale * this->borderScale,this->zPosition + 0.001,this->lineEndSize * this->visualScale,this->lineEndingType,this->lineEndingEdgeCount);
			pSVar3 = this->visualMeshBorder;
			pSVar4 = this->meshBorder;
			if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180699163;
			pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
			pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
			if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180699163;
			piVar1 = &pSVar4->_version;
			*piVar1 = *piVar1 + 1;
			pUVar5 = pSVar4->_items;
			if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_180699163;
			uVar2 = pSVar4->_size;
			if (uVar2 < *(uint *)&pUVar5->max_length) {
				pSVar4->_size = uVar2 + 1;
				if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180699169;
				pUVar5->m_Items[(int)uVar2] = pUVar8;
				thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
			}
			pSVar3 = this->visualMesh;
			if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
				Slicer2D_VisualMesh__Complex_GenerateTrackerMesh(pSVar3,pos,trackerList,this->transform,this->lineWidth * this->visualScale,this->zPosition,this->lineEndSize * this->visualScale,this->lineEndingType,this->lineEndingEdgeCount);
				pSVar3 = this->visualMesh;
				pSVar4 = this->mesh;
				if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
					pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0);
					pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
					if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
						piVar1 = &pSVar4->_version;
						*piVar1 = *piVar1 + 1;
						pUVar5 = pSVar4->_items;
						if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
							uVar2 = pSVar4->_size;
							if (uVar2 < *(uint *)&pUVar5->max_length) {
								pSVar4->_size = uVar2 + 1;
								if (*(uint *)&pUVar5->max_length <= uVar2) {
	LAB_180699169:
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								pUVar5->m_Items[(int)uVar2] = pUVar8;
								thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							}
							return;
						}
					}
				}
			}
		}
	LAB_180699163:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void Initialize(GameObject gameObject)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x69A280 Offset: 0x699680 VA: 0x18069A280
	public Material GetBorderMaterial()
	{
		// Ghidra: UnityEngine_Material_o * Slicer2D_Slicer2DVisuals__GetBorderMaterial(Slicer2D_Slicer2DVisuals_o *this, MethodInfo *method)
		code *pcVar1;
		Slicer2D_SmartMaterial_o *pSVar2;
		UnityEngine_Material_o *pUVar3;
		UnityEngine_Color_o UStack_18;

		if (this->customMaterial != false) {
			return this->customBoarderMaterial;
		}
		if (this->boarderMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
			pSVar2 = Slicer2D_MaterialManager__GetVertexLitCopy();
			this->boarderMaterial = pSVar2;
			thunk_FUN_180331db0(&this->boarderMaterial,pSVar2);
		}
		pSVar2 = this->boarderMaterial;
		if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
			UStack_18.r = 0.0;
			UStack_18.g = 0.0;
			UStack_18.b = 0.0;
			UStack_18.a = 1.0;
			Slicer2D_SmartMaterial__SetColor(pSVar2,&UStack_18);
			pSVar2 = this->boarderMaterial;
			if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
				return pSVar2->material;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
		return pUVar3;
	}

	// RVA: 0x69A310 Offset: 0x699710 VA: 0x18069A310
	public Material GetFillMaterial()
	{
		// Ghidra: UnityEngine_Material_o * Slicer2D_Slicer2DVisuals__GetFillMaterial(Slicer2D_Slicer2DVisuals_o *this, MethodInfo *method)
		code *pcVar1;
		Slicer2D_SmartMaterial_o *pSVar2;
		UnityEngine_Material_o *pUVar3;
		UnityEngine_Color_o UStack_18;

		if (this->customMaterial != false) {
			return this->customFillMaterial;
		}
		if (this->fillMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
			pSVar2 = Slicer2D_MaterialManager__GetVertexLitCopy();
			this->fillMaterial = pSVar2;
			thunk_FUN_180331db0(&this->fillMaterial,pSVar2);
		}
		pSVar2 = this->fillMaterial;
		if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
			UStack_18.r = this->slicerColor.r;
			UStack_18.g = this->slicerColor.g;
			UStack_18.b = this->slicerColor.b;
			UStack_18.a = this->slicerColor.a;
			Slicer2D_SmartMaterial__SetColor(pSVar2,&UStack_18);
			pSVar2 = this->fillMaterial;
			if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
				return pSVar2->material;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
		return pUVar3;
	}

	// RVA: 0x69A760 Offset: 0x699B60 VA: 0x18069A760
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals___ctor(Slicer2D_Slicer2DVisuals_o *this, MethodInfo *method)
		System_Collections_Generic_List_Pair2__o *__this_00;
		System_Collections_Generic_List_Mesh__o *pSVar1;
		System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *__this_01;
		Slicer2D_VisualMesh_o *pSVar2;

		if (DAT_183443155 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Mesh>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<Pair2>_TypeInfo);
			FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
			DAT_183443155 = '\x01';
		}
		this->lineEndingEdgeCount = 6;
		this->drawSlicer = true;
		this->visualScale = 1.0;
		this->lineWidth = 1.0;
		this->lineEndWidth = 1.0;
		this->slicerColor.r = 1.0;
		this->slicerColor.g = 1.0;
		this->slicerColor.b = 1.0;
		this->slicerColor.a = 1.0;
		this->lineBorder = true;
		this->lineEndSize = 0.5;
		this->vertexSpace = 0.25;
		this->borderScale = 2.0;
		this->minVertexDistance = 1.0;
		__this_00 = (System_Collections_Generic_List_Pair2__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2>__ctor__);
		this->customEndingsPosition = __this_00;
		thunk_FUN_180331db0(&this->customEndingsPosition,__this_00);
		pSVar1 = (System_Collections_Generic_List_Mesh__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Mesh>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Mesh>__ctor__);
		this->mesh = pSVar1;
		thunk_FUN_180331db0(&this->mesh,pSVar1);
		pSVar1 = (System_Collections_Generic_List_Mesh__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Mesh>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Mesh>__ctor__);
		this->meshBorder = pSVar1;
		thunk_FUN_180331db0(&this->meshBorder,pSVar1);
		__this_01 = (System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>__ctor__);
		this->rendererObjects = __this_01;
		thunk_FUN_180331db0(&this->rendererObjects);
		pSVar2 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
		Slicer2D_VisualMesh___ctor(pSVar2);
		this->visualMesh = pSVar2;
		thunk_FUN_180331db0(&this->visualMesh);
		pSVar2 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
		Slicer2D_VisualMesh___ctor(pSVar2);
		this->visualMeshBorder = pSVar2;
		thunk_FUN_180331db0(&this->visualMeshBorder);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public class Slicer2DVisuals.RendererObject // TypeDefIndex: 1683
{
	// Fields
	public MeshRenderer meshRenderer; // 0x10
	public MeshFilter meshFilter; // 0x18
	public Transform transform; // 0x20
	public bool drawn; // 0x28

	// Methods

	// RVA: 0x6979D0 Offset: 0x696DD0 VA: 0x1806979D0
	public void .ctor(GameObject gameObject)
	{
		// Ghidra: void Slicer2D_Slicer2DVisuals_RendererObject___ctor(Slicer2D_Slicer2DVisuals_RendererObject_o *this, UnityEngine_GameObject_o *gameObject, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		FXMgr_o *pFVar5;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Transform_o *value;
		UnityEngine_MeshRenderer_o *pUVar7;
		UnityEngine_MeshFilter_o *pUVar8;
		uint uVar9;

		if (DAT_183443156 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_MeshFilter_TypeInfo);
			FUN_1802b54c0(&UnityEngine_MeshRenderer_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10972/*"Slicer Visuals Render Object"*/);
			DAT_183443156 = '\x01';
		}
		pFVar5 = (FXMgr_o *)thunk_FUN_1802f0450(UnityEngine_MeshRenderer_TypeInfo);
		FXMgr___ctor__ICF313(pFVar5);
		this->meshRenderer = (UnityEngine_MeshRenderer_o *)pFVar5;
		thunk_FUN_180331db0(&this->fields);
		pFVar5 = (FXMgr_o *)thunk_FUN_1802f0450(UnityEngine_MeshFilter_TypeInfo);
		FXMgr___ctor__ICF313(pFVar5);
		this->meshFilter = (UnityEngine_MeshFilter_o *)pFVar5;
		thunk_FUN_180331db0(&this->meshFilter);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		__this_00 = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
		UnityEngine_GameObject___ctor(__this_00,"Slicer Visuals Render Object");
		if (((__this_00 != (UnityEngine_GameObject_o *)0x0) && (pUVar6 = UnityEngine_GameObject__get_transform(__this_00),gameObject != (UnityEngine_GameObject_o *)0x0)) && (value = UnityEngine_GameObject__get_transform(gameObject),pUVar6 != (UnityEngine_Transform_o *)0x0)) {
			UnityEngine_Transform__set_parent(pUVar6,value);
			pUVar6 = UnityEngine_GameObject__get_transform(__this_00);
			this->transform = pUVar6;
			thunk_FUN_180331db0(&this->transform,pUVar6);
			pUVar7 = (UnityEngine_MeshRenderer_o *)UnityEngine_GameObject__AddComponent<object> (__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
			this->meshRenderer = pUVar7;
			thunk_FUN_180331db0(&this->fields,pUVar7);
			pUVar8 = (UnityEngine_MeshFilter_o *)UnityEngine_GameObject__AddComponent<object> (__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
			this->meshFilter = pUVar8;
			if (_DAT_183459b48 != 0) {
				uVar9 = (uint)((ulonglong)&this->meshFilter >> 0xc);
				puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
				do {
					uVar3 = *puVar1;
					LOCK();
					uVar2 = *puVar1;
					if (uVar3 == uVar2) {
						*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
					}
					UNLOCK();
				} while (uVar3 != uVar2);
			}
			return;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}
