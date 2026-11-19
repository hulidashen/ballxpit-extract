// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameTileMgr（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameTileMgr : TileMgr // TypeDefIndex: 509
{
	// Fields
	public static GameTileMgr I; // 0x0
	private Material[][] _matArrByWallIdx; // 0x30
	public Transform WrapperLeftWall; // 0x38
	public Transform WrapperRightWall; // 0x40
	public Transform WrapperGround; // 0x48
	public MeshRenderer LevelFakeLight; // 0x50
	public SerializedObjectPool<GameWallPiece> LeftWallPool; // 0x58
	public SerializedObjectPool<GameWallPiece> RightWallPool; // 0x60
	public SerializedObjectPool<GameWallPiece> GroundPool; // 0x68
	public PartSysGroup ExpandPartsLeft; // 0x70
	public PartSysGroup ExpandPartsRight; // 0x78
	public MeshRenderer[] DisplacementSmoke; // 0x80
	private OuterTilemapSet _curOuterTilemap; // 0x88
	private int _numExpansions; // 0x90
	private float _curExpansionPct; // 0x94
	public Mesh TiledGroundMesh; // 0x98
	private List<float> _chunkY; // 0xA0
	private List<LvlChunkObj> _leftChunks; // 0xA8
	private List<LvlChunkObj> _rightChunks; // 0xB0
	public GameCompleteObj GameComplete; // 0xB8
	private const float kTgtExpandAlpha = 0.3;

	// Methods

	// RVA: 0x3D6300 Offset: 0x3D5700 VA: 0x1803D6300
	private void Awake()
	{
		// Ghidra: void GameTileMgr__Awake(GameTileMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183441e6f == '\0') {
			FUN_1802b54c0(&GameTileMgr_TypeInfo);
			DAT_183441e6f = '\x01';
		}
		GameTileMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)GameTileMgr_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x3D7D40 Offset: 0x3D7140 VA: 0x1803D7D40
	public void InitTiles()
	{
		// Ghidra: void GameTileMgr__InitTiles(GameTileMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		int iVar2;
		LevelMgr_o *pLVar3;
		LevelInfo_o *pLVar4;
		GridMgr_o *pGVar5;
		BattleSaveData_o *pBVar6;
		AddressablesMgr_o *pAVar7;
		LevelAssetState_array *pLVar8;
		SerializedObjectPool_T__o *pSVar9;
		UnityEngine_Mesh_array *pUVar10;
		UnityEngine_MeshFilter_o *pUVar11;
		SerializedObjectPool_GameWallPiece__o *__this_00;
		UnityEngine_MeshRenderer_array *pUVar12;
		PartSysGroup_o *pPVar13;
		UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *pUVar14;
		code *pcVar15;
		bool bVar16;
		int32_t iVar17;
		uint uVar18;
		uint uVar19;
		UnityEngine_Material_o *pUVar20;
		UnityEngine_Material_o *pUVar21;
		UnityEngine_Transform_o *pUVar22;
		Il2CppObject *pIVar23;
		UnityEngine_GameObject_o *pUVar24;
		OuterTilemapSet_o *pOVar25;
		UnityEngine_Material_array *pUVar26;
		longlong lVar27;
		UnityEngine_Material_array_array *pUVar28;
		UnityEngine_Component_o *__this_01;
		UnityEngine_Component_o *__this_02;
		System_String_array *values;
		UnityEngine_Component_o *__this_03;
		System_String_o *pSVar29;
		GameCompleteObj_o *pGVar30;
		undefined8 uVar31;
		UnityEngine_Material_array **ppUVar32;
		UnityEngine_Renderer_o *pUVar33;
		UnityEngine_MeshRenderer_array *pUVar34;
		GameCompleteObj_c *pGVar35;
		UnityEngine_Material_array *pUVar36;
		uint uVar37;
		float fVar38;
		float yPos;
		float fVar39;
		float fVar40;
		int aiStackX_8 [2];
		uint auStackX_18 [2];
		uint auStackX_20 [2];
		UnityEngine_Vector3_o UStack_108;
		UnityEngine_Color_o UStack_f8;
		ChunkSet_o *pCStack_e8;
		ChunkSet_o *pCStack_e0;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o aUStack_a8 [9];

		if (DAT_183441e70 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GameCompleteObjDLC_TypeInfo);
			FUN_1802b54c0(&GameCompleteObj_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<GameCompleteObjDLC>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<GameCompleteObj>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<OuterTilemapSet>__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material_____TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Item__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_14889/*": "*/);
			FUN_1802b54c0(&StringLiteral_14130/*"_Color"*/);
			FUN_1802b54c0(&StringLiteral_14837/*"_Intensity"*/);
			FUN_1802b54c0(&StringLiteral_14137/*"_Color2"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_7507/*"%)"*/);
			DAT_183441e70 = '\x01';
		}
		pUVar33 = (UnityEngine_Renderer_o *)this->LevelFakeLight;
		aiStackX_8[0] = 0;
		pCStack_e8 = (ChunkSet_o *)0x0;
		pCStack_e0 = (ChunkSet_o *)0x0;
		auStackX_18[0] = 0;
		auStackX_20[0] = 0;
		if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
		pUVar20 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar33);
		pUVar21 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
		UnityEngine_Material___ctor(pUVar21,pUVar20);
		UnityEngine_Renderer__SetMaterial__ICF3(pUVar33,pUVar21);
		pUVar33 = (UnityEngine_Renderer_o *)this->LevelFakeLight;
		if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
		pUVar20 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar33);
		pLVar3 = LevelMgr_TypeInfo->static_fields->I;
		if (((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) || (pUVar20 == (UnityEngine_Material_o *)0x0)) goto LAB_1803d9610;
		UStack_f8.r = pLVar4->FakeLightColor.r;
		UStack_f8.g = pLVar4->FakeLightColor.g;
		UStack_f8.b = pLVar4->FakeLightColor.b;
		UStack_f8.a = pLVar4->FakeLightColor.a;
		UnityEngine_Material__SetColor(pUVar20,"_Color",&UStack_f8);
		pUVar33 = (UnityEngine_Renderer_o *)this->LevelFakeLight;
		if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
		pUVar20 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar33);
		pLVar3 = LevelMgr_TypeInfo->static_fields->I;
		if (((pLVar3 == (LevelMgr_o *)0x0) || (pLVar4 = pLVar3->CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) || (pUVar20 == (UnityEngine_Material_o *)0x0)) goto LAB_1803d9610;
		UnityEngine_Material__SetFloat(pUVar20,"_Intensity",pLVar4->FakeLightIntensity);
		pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pGVar5 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar5 == (GridMgr_o *)0x0) || (pBVar6 = pGVar5->_bSave, pBVar6 == (BattleSaveData_o *)0x0)) goto LAB_1803d9610;
		if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d9610;
		UStack_108.y = ((0.0 - ((float)pBVar6->NumRows - 1.0) * 0.5) + 0.0) * 1.125 - 0.5625;
		UStack_108.x = ((0.0 - ((float)pBVar6->NumCols - 1.0) * 0.5) + 0.0) * 1.125 - 0.5625;
		UStack_108.z = 0.0;
		UnityEngine_Transform__set_position(pUVar22,&UStack_108);
		pLVar3 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1803d9610;
		iVar2 = pLVar3->CurLevel;
		if (DAT_183441ed0 == '\0') {
			FUN_1802b54c0(&AddressablesMgr_TypeInfo);
			DAT_183441ed0 = '\x01';
		}
		pAVar7 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
		if (((pAVar7 == (AddressablesMgr_o *)0x0) || (pLVar3 = LevelMgr_TypeInfo->static_fields->I, pLVar3 == (LevelMgr_o *)0x0)) || (pLVar8 = pAVar7->LoadedLevelAssets, pLVar8 == (LevelAssetState_array *)0x0)) goto LAB_1803d9610;
		uVar37 = pLVar3->CurLevel;
		if (*(uint *)&pLVar8->max_length <= uVar37) goto LAB_1803d954a;
		if (pLVar8->m_Items[(int)uVar37] == (LevelAssetState_o *)0x0) goto LAB_1803d9610;
		pIVar23 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o *)&(pLVar8->m_Items[(int)uVar37]->fields).LoadedOuterTiles,(MethodInfo_D5B510 *)Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__);
		pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pUVar24 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object> (pIVar23,pUVar22,(MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
		if ((pUVar24 == (UnityEngine_GameObject_o *)0x0) || (pUVar22 = UnityEngine_GameObject__get_transform(pUVar24),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9610;
		UStack_108.z = -0.02;
		UStack_108.x = 0.0;
		UStack_108.y = 0.0;
		UnityEngine_Transform__set_localPosition(pUVar22,&UStack_108);
		UnityEngine_GameObject__SetActive(pUVar24,true);
		pOVar25 = (OuterTilemapSet_o *)UnityEngine_GameObject__GetComponent<object> (pUVar24,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<OuterTilemapSet>__);
		this->_curOuterTilemap = pOVar25;
		thunk_FUN_180331db0(&this->_curOuterTilemap);
		pOVar25 = this->_curOuterTilemap;
		if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
		uVar37 = 1;
		if (pOVar25->UsePrefabs == false) {
			if (iVar2 == 3) {
				pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,3);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar20 = pOVar25->EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
				pUVar26->m_Items[0] = pUVar20;
				thunk_FUN_180331db0(pUVar26->m_Items,pUVar20);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar36 = pOVar25->ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if (*(int *)&pUVar36->max_length == 0) goto LAB_1803d954a;
				pUVar20 = pUVar36->m_Items[0];
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(uint *)&pUVar26->max_length < 2) goto LAB_1803d954a;
				pUVar26->m_Items[1] = pUVar20;
				thunk_FUN_180331db0(pUVar26->m_Items + 1,pUVar20);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar36 = pOVar25->ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if (*(uint *)&pUVar36->max_length < 2) goto LAB_1803d954a;
				pUVar20 = pUVar36->m_Items[1];
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(uint *)&pUVar26->max_length < 3) goto LAB_1803d954a;
				pUVar26->m_Items[2] = pUVar20;
				ppUVar32 = (UnityEngine_Material_array **)(pUVar26->m_Items + 2);
			}
			else if (iVar2 == 4) {
				pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,2);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar20 = pOVar25->EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
				pUVar26->m_Items[0] = pUVar20;
				thunk_FUN_180331db0(pUVar26->m_Items,pUVar20);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar36 = pOVar25->ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if (*(int *)&pUVar36->max_length == 0) goto LAB_1803d954a;
				pUVar20 = pUVar36->m_Items[0];
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(uint *)&pUVar26->max_length < 2) goto LAB_1803d954a;
				pUVar26->m_Items[1] = pUVar20;
				ppUVar32 = (UnityEngine_Material_array **)(pUVar26->m_Items + 1);
			}
			else if (iVar2 == 7) {
				pUVar28 = (UnityEngine_Material_array_array *)FUN_1802b4870(UnityEngine_Material_____TypeInfo,2);
				this->_matArrByWallIdx = pUVar28;
				thunk_FUN_180331db0(&this->_matArrByWallIdx,pUVar28);
				pUVar28 = this->_matArrByWallIdx;
				pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,1);
				if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
				if ((pUVar26 != (UnityEngine_Material_array *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar26,(((pUVar28->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(int *)&pUVar28->max_length == 0) goto LAB_1803d954a;
				pUVar28->m_Items[0] = pUVar26;
				thunk_FUN_180331db0(pUVar28->m_Items,pUVar26);
				pUVar28 = this->_matArrByWallIdx;
				if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
				if (*(int *)&pUVar28->max_length == 0) goto LAB_1803d954a;
				pOVar25 = this->_curOuterTilemap;
				pUVar26 = pUVar28->m_Items[0];
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar20 = pOVar25->EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
				pUVar26->m_Items[0] = pUVar20;
				thunk_FUN_180331db0(pUVar26->m_Items,pUVar20);
				pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,3);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar20 = pOVar25->EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
				pUVar26->m_Items[0] = pUVar20;
				thunk_FUN_180331db0(pUVar26->m_Items,pUVar20);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar36 = pOVar25->ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if (*(int *)&pUVar36->max_length == 0) goto LAB_1803d954a;
				pUVar20 = pUVar36->m_Items[0];
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(uint *)&pUVar26->max_length < 2) goto LAB_1803d954a;
				pUVar26->m_Items[1] = pUVar20;
				thunk_FUN_180331db0(pUVar26->m_Items + 1,pUVar20);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar36 = pOVar25->ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if (*(uint *)&pUVar36->max_length < 2) goto LAB_1803d954a;
				pUVar20 = pUVar36->m_Items[1];
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(uint *)&pUVar26->max_length < 3) goto LAB_1803d954a;
				pUVar26->m_Items[2] = pUVar20;
				thunk_FUN_180331db0(pUVar26->m_Items + 2,pUVar20);
				pUVar28 = this->_matArrByWallIdx;
				if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
				lVar27 = thunk_FUN_1802ef2d0(pUVar26,(((pUVar28->obj).klass)->_1).element_class);
				if (lVar27 == 0) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(uint *)&pUVar28->max_length < 2) goto LAB_1803d954a;
				pUVar28->m_Items[1] = pUVar26;
				ppUVar32 = pUVar28->m_Items + 1;
			}
			else {
				this->_matArrByWallIdx = (UnityEngine_Material_array_array *)0x0;
				thunk_FUN_180331db0(&this->_matArrByWallIdx,0);
				pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,1);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar20 = pOVar25->EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0)) goto LAB_1803d9610;
				if ((pUVar20 != (UnityEngine_Material_o *)0x0) && (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),lVar27 == 0)) {
					uVar31 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar31,0);
					pcVar15 = (code *)swi(3);
					(*pcVar15)();
					return;
				}
				if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
				pUVar26->m_Items[0] = pUVar20;
				ppUVar32 = (UnityEngine_Material_array **)pUVar26->m_Items;
			}
			thunk_FUN_180331db0(ppUVar32);
			pLVar3 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1803d9610;
			iVar17 = LevelMgr__GetFinalTurn(pLVar3);
			pOVar25 = this->_curOuterTilemap;
			if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
			pfVar1 = &pOVar25->TileLength;
			fVar39 = (float)((uint)pOVar25->TileLength ^ 0x80000000) * 4.0;
			if (*pfVar1 <= 40.0 && *pfVar1 != 40.0) {
				fVar39 = fVar39 - (40.0 - pOVar25->TileLength);
			}
			fVar40 = -0.01;
			if (iVar2 == 7) {
				fVar40 = -0.04;
			}
			do {
				pOVar25 = this->_curOuterTilemap;
				if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
				fVar38 = (float)aiStackX_8[0] * pOVar25->TileLength;
				pSVar9 = (SerializedObjectPool_T__o *)this->LeftWallPool;
				yPos = fVar38 + fVar39;
				if ((pSVar9 == (SerializedObjectPool_T__o *)0x0) || (__this_01 = (UnityEngine_Component_o *)SerializedObjectPool<object>__Get(pSVar9,this->WrapperLeftWall,(MethodInfo_BEB120 *)Method_SerializedObjectPool<GameWallPiece>_Get__),__this_01 == (UnityEngine_Component_o *)0x0)) goto LAB_1803d9610;
				pUVar22 = UnityEngine_Component__get_transform(__this_01);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9610;
				UStack_108.x = pOVar25->DefaultScale.x;
				UStack_108.y = pOVar25->DefaultScale.y;
				UStack_108.z = pOVar25->DefaultScale.z;
				UnityEngine_Transform__set_localScale(pUVar22,&UStack_108);
				pUVar22 = UnityEngine_Component__get_transform(__this_01);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9610;
				UStack_d8.y = yPos;
				UStack_d8.x = pOVar25->LeftWallX;
				UStack_d8.z = fVar40;
				UnityEngine_Transform__set_localPosition(pUVar22,&UStack_d8);
				pUVar22 = UnityEngine_Component__get_transform(__this_01);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9610;
				UStack_c8.x = pOVar25->DefaultWallRot.x;
				UStack_c8.y = pOVar25->DefaultWallRot.y;
				UStack_c8.z = pOVar25->DefaultWallRot.z;
				UnityEngine_Transform__set_localEulerAngles(pUVar22,&UStack_c8);
				pSVar9 = (SerializedObjectPool_T__o *)this->RightWallPool;
				if ((pSVar9 == (SerializedObjectPool_T__o *)0x0) || (__this_02 = (UnityEngine_Component_o *)SerializedObjectPool<object>__Get(pSVar9,this->WrapperRightWall,(MethodInfo_BEB120 *)Method_SerializedObjectPool<GameWallPiece>_Get__),__this_02 == (UnityEngine_Component_o *)0x0)) goto LAB_1803d9610;
				pUVar22 = UnityEngine_Component__get_transform(__this_02);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9610;
				UStack_b8.x = pOVar25->DefaultScale.x;
				UStack_b8.y = pOVar25->DefaultScale.y;
				UStack_b8.z = pOVar25->DefaultScale.z;
				UnityEngine_Transform__set_localScale(pUVar22,&UStack_b8);
				pUVar22 = UnityEngine_Component__get_transform(__this_02);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9610;
				aUStack_a8[0].y = yPos;
				aUStack_a8[0].x = pOVar25->RightWallX;
				aUStack_a8[0].z = fVar40;
				UnityEngine_Transform__set_localPosition(pUVar22,aUStack_a8);
				pUVar22 = UnityEngine_Component__get_transform(__this_02);
				pOVar25 = this->_curOuterTilemap;
				if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9610;
				UStack_f8.r = pOVar25->DefaultWallRot.x;
				UStack_f8.g = pOVar25->DefaultWallRot.y;
				UStack_f8.b = pOVar25->DefaultWallRot.z;
				UnityEngine_Transform__set_localEulerAngles(pUVar22,(UnityEngine_Vector3_o *)&UStack_f8);
				pOVar25 = this->_curOuterTilemap;
				if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
				bVar16 = OuterTilemapSet__HasChunkProgression(pOVar25);
				pOVar25 = this->_curOuterTilemap;
				if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
				if (bVar16) {
					OuterTilemapSet__PickWalls(pOVar25,fVar38 / ((float)iVar17 * 1.125),&pCStack_e8,&pCStack_e0,(int32_t *)auStackX_18,(int32_t *)auStackX_20);
					values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
					__this_00 = this->LeftWallPool;
					if ((((__this_00 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (__this_03 = (UnityEngine_Component_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)__this_00,aiStackX_8[0],(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),__this_03 == (UnityEngine_Component_o *)0x0)) || (pUVar22 = UnityEngine_Component__get_transform(__this_03),pUVar22 == (UnityEngine_Transform_o *)0x0)) || (pSVar29 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar22),values == (System_String_array *)0x0)) goto LAB_1803d9610;
					if (*(int *)&values->max_length == 0) goto LAB_1803d954a;
					values->m_Items[0] = pSVar29;
					thunk_FUN_180331db0(values->m_Items,pSVar29);
					if (*(uint *)&values->max_length < 2) goto LAB_1803d954a;
					values->m_Items[1] = "/";
					thunk_FUN_180331db0(values->m_Items + 1);
					pSVar29 = System_Int32__ToString((int32_t)aiStackX_8);
					if (*(uint *)&values->max_length < 3) goto LAB_1803d954a;
					values->m_Items[2] = pSVar29;
					thunk_FUN_180331db0(values->m_Items + 2,pSVar29);
					if (*(uint *)&values->max_length < 4) goto LAB_1803d954a;
					values->m_Items[3] = ": ";
					fVar38 = (float)thunk_FUN_180331db0(values->m_Items + 3);
					pSVar29 = System_Single__ToString(fVar38);
					if (*(uint *)&values->max_length < 5) goto LAB_1803d954a;
					values->m_Items[4] = pSVar29;
					thunk_FUN_180331db0(values->m_Items + 4,pSVar29);
					if (*(uint *)&values->max_length < 6) goto LAB_1803d954a;
					values->m_Items[5] = "%)";
					thunk_FUN_180331db0(values->m_Items + 5);
					pSVar29 = System_String__Concat(values);
					UnityEngine_Debug__Log((Il2CppObject *)pSVar29);
					if ((pCStack_e8 == (ChunkSet_o *)0x0) || (pUVar10 = pCStack_e8->LeftWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803d9610;
					if (*(uint *)&pUVar10->max_length <= auStackX_18[0]) goto LAB_1803d954a;
					pUVar11 = (UnityEngine_MeshFilter_o *)__this_01[1].super.m_CachedPtr;
					if (((pUVar11 == (UnityEngine_MeshFilter_o *)0x0) || (UnityEngine_MeshFilter__set_sharedMesh(pUVar11,pUVar10->m_Items[(int)auStackX_18[0]]),pCStack_e0 == (ChunkSet_o *)0x0)) || (pUVar10 = pCStack_e0->RightWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803d9610;
					if (*(uint *)&pUVar10->max_length <= auStackX_20[0]) goto LAB_1803d954a;
					pUVar11 = (UnityEngine_MeshFilter_o *)__this_02[1].super.m_CachedPtr;
					if (pUVar11 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803d9610;
					UnityEngine_MeshFilter__set_sharedMesh(pUVar11,pUVar10->m_Items[(int)auStackX_20[0]]);
					if (iVar2 != 7) {
						if ((UnityEngine_Renderer_o *)__this_02[1].monitor != (UnityEngine_Renderer_o *)0x0) {
							UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)__this_02[1].monitor,pUVar26);
							pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
							goto joined_r0x0001803d8e5d;
						}
						goto LAB_1803d9610;
					}
					pOVar25 = this->_curOuterTilemap;
					if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
					if (((pCStack_e8 == pOVar25->MidChunks) && (auStackX_18[0] == 1)) || (pCStack_e8 == ((this->_curOuterTilemap)->fields).EndChunks)) {
						pUVar28 = this->_matArrByWallIdx;
						if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
						if (*(uint *)&pUVar28->max_length < 2) goto LAB_1803d954a;
						pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
						if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
						pUVar36 = pUVar28->m_Items[1];
					}
					else {
						pUVar28 = this->_matArrByWallIdx;
						if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
						if (*(int *)&pUVar28->max_length == 0) goto LAB_1803d954a;
						pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
						if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
						pUVar36 = pUVar28->m_Items[0];
					}
					UnityEngine_Renderer__set_materials__ICF2(pUVar33,pUVar36);
					pOVar25 = this->_curOuterTilemap;
					if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
					if (((pCStack_e0 == pOVar25->MidChunks) && (auStackX_20[0] == 1)) || (pCStack_e0 == ((this->_curOuterTilemap)->fields).EndChunks)) {
						pUVar28 = this->_matArrByWallIdx;
						if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
						if (*(uint *)&pUVar28->max_length < 2) goto LAB_1803d954a;
						pUVar33 = (UnityEngine_Renderer_o *)__this_02[1].monitor;
						if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
						pUVar36 = pUVar28->m_Items[1];
					}
					else {
						pUVar28 = this->_matArrByWallIdx;
						if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
						if (*(int *)&pUVar28->max_length == 0) goto LAB_1803d954a;
						pUVar33 = (UnityEngine_Renderer_o *)__this_02[1].monitor;
						if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
						pUVar36 = pUVar28->m_Items[0];
					}
				}
				else {
					pUVar10 = pOVar25->LeftWallMeshes;
					if (pUVar10 == (UnityEngine_Mesh_array *)0x0) goto LAB_1803d9610;
					uVar18 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar10->max_length);
					pOVar25 = this->_curOuterTilemap;
					if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar10 = pOVar25->RightWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803d9610;
					uVar19 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar10->max_length);
					while (uVar19 == uVar18) {
						pOVar25 = this->_curOuterTilemap;
						if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar10 = pOVar25->RightWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803d9610;
						if (*(int *)&pUVar10->max_length < 2) break;
						uVar19 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&(pOVar25->RightWallMeshes)->max_length);
					}
					pOVar25 = this->_curOuterTilemap;
					if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar10 = pOVar25->LeftWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803d9610;
					if (*(uint *)&pUVar10->max_length <= uVar18) goto LAB_1803d954a;
					pUVar11 = (UnityEngine_MeshFilter_o *)__this_01[1].super.m_CachedPtr;
					if (pUVar11 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803d9610;
					UnityEngine_MeshFilter__set_sharedMesh(pUVar11,pUVar10->m_Items[(int)uVar18]);
					pOVar25 = this->_curOuterTilemap;
					if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar10 = pOVar25->RightWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803d9610;
					if (*(uint *)&pUVar10->max_length <= uVar19) goto LAB_1803d954a;
					pUVar11 = (UnityEngine_MeshFilter_o *)__this_02[1].super.m_CachedPtr;
					if (pUVar11 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803d9610;
					UnityEngine_MeshFilter__set_sharedMesh(pUVar11,pUVar10->m_Items[(int)uVar19]);
					if (this->_matArrByWallIdx == (UnityEngine_Material_array_array *)0x0) {
						if ((UnityEngine_Renderer_o *)__this_02[1].monitor == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
						UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)__this_02[1].monitor,pUVar26);
						pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
	joined_r0x0001803d8e5d:
						pUVar36 = pUVar26;
						if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
					}
					else {
						pUVar28 = this->_matArrByWallIdx;
						if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
						if (*(uint *)&pUVar28->max_length <= uVar19) goto LAB_1803d954a;
						if ((UnityEngine_Renderer_o *)__this_02[1].monitor == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
						UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)__this_02[1].monitor,pUVar28->m_Items[(int)uVar19]);
						pUVar28 = this->_matArrByWallIdx;
						if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
						if (*(uint *)&pUVar28->max_length <= uVar18) goto LAB_1803d954a;
						pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
						if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
						pUVar36 = pUVar28->m_Items[(int)uVar18];
					}
				}
				UnityEngine_Renderer__set_materials__ICF2(pUVar33,pUVar36);
				GameTileMgr__InitGround(this,aiStackX_8[0],yPos);
				aiStackX_8[0] = aiStackX_8[0] + 1;
			} while (aiStackX_8[0] < 8);
		}
		else {
			GameTileMgr__InitPrefabs(this);
		}
		GameTileMgr__SetExpansionPct(this,0,0.0);
		pUVar34 = this->DisplacementSmoke;
		if (pUVar34 != (UnityEngine_MeshRenderer_array *)0x0) {
			if (*(int *)&pUVar34->max_length == 0) {
	LAB_1803d954a:
				FUN_1802b5700();
				pcVar15 = (code *)swi(3);
				(*pcVar15)();
				return;
			}
			pUVar33 = (UnityEngine_Renderer_o *)pUVar34->m_Items[0];
			if ((UnityEngine_Renderer_o *)pUVar34->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
				pUVar20 = UnityEngine_Renderer__GetSharedMaterial__ICF2((UnityEngine_Renderer_o *)pUVar34->m_Items[0]);
				pUVar21 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
				UnityEngine_Material___ctor(pUVar21,pUVar20);
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar33,pUVar21);
				pUVar34 = this->DisplacementSmoke;
				if (pUVar34 != (UnityEngine_MeshRenderer_array *)0x0) {
					lVar27 = 0x28;
					while (pUVar12 = this->DisplacementSmoke,(int)uVar37 < *(int *)&pUVar34->max_length) {
						if (pUVar12 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1803d9610;
						if ((*(uint *)&pUVar12->max_length <= uVar37) || (pUVar33 = *(UnityEngine_Renderer_o **)((longlong)pUVar12->m_Items + lVar27 + -0x20),*(int *)&pUVar12->max_length == 0)) goto LAB_1803d954a;
						if (((UnityEngine_Renderer_o *)pUVar12->m_Items[0] == (UnityEngine_Renderer_o *)0x0) || (pUVar20 = UnityEngine_Renderer__GetSharedMaterial__ICF2((UnityEngine_Renderer_o *)pUVar12->m_Items[0]),pUVar33 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1803d9610;
						UnityEngine_Renderer__SetMaterial__ICF3(pUVar33,pUVar20);
						pUVar34 = this->DisplacementSmoke;
						uVar37 = uVar37 + 1;
						lVar27 = lVar27 + 8;
						if (pUVar34 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1803d9610;
					}
					if (pUVar12 != (UnityEngine_MeshRenderer_array *)0x0) {
						if (*(int *)&pUVar12->max_length == 0) goto LAB_1803d954a;
						if ((UnityEngine_Renderer_o *)pUVar12->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
							pUVar20 = UnityEngine_Renderer__GetSharedMaterial__ICF2((UnityEngine_Renderer_o *)pUVar12->m_Items[0]);
							pLVar3 = LevelMgr_TypeInfo->static_fields->I;
							if (((pLVar3 != (LevelMgr_o *)0x0) && (pLVar4 = pLVar3->CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0)) && (pUVar20 != (UnityEngine_Material_o *)0x0)) {
								UStack_f8.r = pLVar4->DustColor.r;
								UStack_f8.g = pLVar4->DustColor.g;
								UStack_f8.b = pLVar4->DustColor.b;
								UStack_f8.a = pLVar4->DustColor.a;
								UnityEngine_Material__SetColor(pUVar20,"_Color",&UStack_f8);
								pUVar34 = this->DisplacementSmoke;
								if (pUVar34 != (UnityEngine_MeshRenderer_array *)0x0) {
									if (*(int *)&pUVar34->max_length == 0) goto LAB_1803d954a;
									if ((UnityEngine_Renderer_o *)pUVar34->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
										pUVar20 = UnityEngine_Renderer__GetSharedMaterial__ICF2((UnityEngine_Renderer_o *)pUVar34->m_Items[0]);
										pLVar3 = LevelMgr_TypeInfo->static_fields->I;
										if (((pLVar3 != (LevelMgr_o *)0x0) && (pLVar4 = pLVar3->CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0)) && (pUVar20 != (UnityEngine_Material_o *)0x0)) {
											UStack_f8.r = pLVar4->DustColor2.r;
											UStack_f8.g = pLVar4->DustColor2.g;
											UStack_f8.b = pLVar4->DustColor2.b;
											UStack_f8.a = pLVar4->DustColor2.a;
											UnityEngine_Material__SetColor(pUVar20,"_Color2",&UStack_f8);
											pPVar13 = this->ExpandPartsLeft;
											if ((pPVar13 != (PartSysGroup_o *)0x0) && (pUVar24 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar13),pUVar24 != (UnityEngine_GameObject_o *)0x0)) {
												UnityEngine_GameObject__SetActive(pUVar24,false);
												pPVar13 = this->ExpandPartsRight;
												if ((pPVar13 != (PartSysGroup_o *)0x0) && (pUVar24 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar13), pUVar24 != (UnityEngine_GameObject_o *)0x0)) {
													UnityEngine_GameObject__SetActive(pUVar24,false);
													pLVar3 = LevelMgr_TypeInfo->static_fields->I;
													if (pLVar3 != (LevelMgr_o *)0x0) {
														if (pLVar3->CurLevel == 5) {
															if (DAT_183441ed0 == '\0') {
																FUN_1802b54c0(&AddressablesMgr_TypeInfo);
																DAT_183441ed0 = '\x01';
															}
															pAVar7 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
															if (pAVar7 != (AddressablesMgr_o *)0x0) {
																pLVar8 = pAVar7->LoadedLevelAssets;
																pLVar3 = LevelMgr_TypeInfo->static_fields->I;
																if ((pLVar3 != (LevelMgr_o *)0x0) && (pLVar8 != (LevelAssetState_array *)0x0)) {
																	uVar37 = pLVar3->CurLevel;
																	if (*(uint *)&pLVar8->max_length <= uVar37) goto LAB_1803d954a;
																	if ((pLVar8->m_Items[(int)uVar37] != (LevelAssetState_o *)0x0) && (pUVar14 = (pLVar8->m_Items[(int)uVar37]->fields).LoadedExtraObjs, pUVar14 != (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)0x0)) {
																		if (*(int *)&pUVar14->max_length == 0) goto LAB_1803d954a;
																		pIVar23 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o *)pUVar14->m_Items,(MethodInfo_D5B510 *)Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__);
																		pUVar24 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object> (pIVar23,(UnityEngine_Transform_o *)0x0,(MethodInfo_95DA00 *)

																										Method_UnityEngine_Object_Instantiate<GameObject>__);
																		if (pUVar24 != (UnityEngine_GameObject_o *)0x0) {
																			UnityEngine_GameObject__SetActive(pUVar24,false);
																			pGVar30 = (GameCompleteObj_o *)UnityEngine_GameObject__GetComponent<object> (pUVar24,(MethodInfo_9017D0 *)

																										Method_UnityEngine_GameObject_GetComponent<GameCompleteObj>__);
																			this->GameComplete = pGVar30;
																			thunk_FUN_180331db0(&this->GameComplete,pGVar30);
																			pGVar30 = this->GameComplete;
																			GameCompleteObj_TypeInfo->static_fields->I = pGVar30;
																			pGVar35 = GameCompleteObj_TypeInfo;
	LAB_1803d9399:
																			thunk_FUN_180331db0(pGVar35->static_fields,pGVar30);
																			return;
																		}
																	}
																}
															}
														}
														else {
															pLVar3 = LevelMgr_TypeInfo->static_fields->I;
															if (pLVar3 != (LevelMgr_o *)0x0) {
																if (pLVar3->CurLevel != 0xb) {
																	return;
																}
																if (DAT_183441ed0 == '\0') {
																	FUN_1802b54c0(&AddressablesMgr_TypeInfo);
																	DAT_183441ed0 = '\x01';
																}
																pAVar7 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
																if (pAVar7 != (AddressablesMgr_o *)0x0) {
																	pLVar8 = pAVar7->LoadedLevelAssets;
																	pLVar3 = LevelMgr_TypeInfo->static_fields->I;
																	if ((pLVar3 != (LevelMgr_o *)0x0) && (pLVar8 != (LevelAssetState_array *)0x0)) {
																		uVar37 = pLVar3->CurLevel;
																		if (*(uint *)&pLVar8->max_length <= uVar37) goto LAB_1803d954a;
																		if ((pLVar8->m_Items[(int)uVar37] != (LevelAssetState_o *)0x0) && (pUVar14 = (pLVar8->m_Items[(int)uVar37]->fields).LoadedExtraObjs,pUVar14 != (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *)0x0)) {
																			if (*(int *)&pUVar14->max_length == 0) goto LAB_1803d954a;
																			pIVar23 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o *)pUVar14->m_Items,(MethodInfo_D5B510 *)Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__);
																			pUVar24 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object> (pIVar23,(UnityEngine_Transform_o *)0x0,(MethodInfo_95DA00 *)

																										Method_UnityEngine_Object_Instantiate<GameObject>__);
																			if (pUVar24 != (UnityEngine_GameObject_o *)0x0) {
																				UnityEngine_GameObject__SetActive(pUVar24,false);
																				pGVar30 = (GameCompleteObj_o *)UnityEngine_GameObject__GetComponent<object> (pUVar24,(MethodInfo_9017D0 *)

																										Method_UnityEngine_GameObject_GetComponent<GameCompleteObjDLC>__);
																				GameCompleteObjDLC_TypeInfo->static_fields->I = (GameCompleteObjDLC_o *)pGVar30;
																				pGVar35 = (GameCompleteObj_c *)GameCompleteObjDLC_TypeInfo;
																				goto LAB_1803d9399;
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
				}
			}
		}
	LAB_1803d9610:
		FUN_1802b5710();
		pcVar15 = (code *)swi(3);
		(*pcVar15)();
		return;
	}

	// RVA: 0x3D6BF0 Offset: 0x3D5FF0 VA: 0x1803D6BF0
	private void InitPrefabs()
	{
		// Ghidra: void GameTileMgr__InitPrefabs(GameTileMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		float fVar2;
		undefined8 uVar3;
		PoolMgr_o *pPVar4;
		LevelMgr_o *pLVar5;
		LvlChunkObj_array *pLVar6;
		LvlChunkObj_array *pLVar7;
		LvlChunkObj_array *pLVar8;
		ObjectPool_LvlChunkObj__array *pOVar9;
		Il2CppObject *pIVar10;
		code *pcVar11;
		int32_t iVar12;
		ObjectPool_LvlChunkObj__array *pOVar13;
		longlong lVar14;
		ObjectPool_T__o *pOVar15;
		longlong lVar16;
		OuterTilemapSet_o *pOVar17;
		System_Collections_Generic_List_LvlChunkObj__o *pSVar18;
		System_Collections_Generic_List_float__o *__this_00;
		UnityEngine_Component_o *pUVar19;
		UnityEngine_Transform_o *pUVar20;
		UnityEngine_Vector3_o *pUVar21;
		undefined8 uVar22;
		ObjectPool_LvlChunkObj__array_array *pOVar23;
		int iVar24;
		uint uVar25;
		int32_t prevRightIdx;
		uint uVar26;
		int32_t prevLeftIdx;
		float fVar27;
		float yPos;
		float fVar28;
		ObjectPool_LvlChunkObj__o **ppOStackX_18;
		ObjectPool_LvlChunkObj__o **ppOStackX_20;
		LvlChunkObj_o *pLStack_158;
		LvlChunkObj_o *pLStack_150;
		UnityEngine_Vector3_o UStack_148;
		UnityEngine_Vector3_o UStack_138;
		UnityEngine_Vector3_o UStack_128;
		UnityEngine_Vector3_o UStack_118;
		UnityEngine_Vector3_o UStack_108;
		UnityEngine_Vector3_o UStack_f8;
		UnityEngine_Vector3_o aUStack_e8 [2];
		float fStack_d0;
		UnityEngine_Vector3_o aUStack_c8 [12];

		if (DAT_183441e71 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<float>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<LvlChunkObj>_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&ObjectPool<LvlChunkObj>___TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>_Get__);
			FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>__ctor__);
			FUN_1802b54c0(&ObjectPool<LvlChunkObj>_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_183441e71 = '\x01';
		}
		uVar25 = 0;
		pLStack_158 = (LvlChunkObj_o *)0x0;
		pLStack_150 = (LvlChunkObj_o *)0x0;
		pPVar4 = PoolMgr_TypeInfo->static_fields->I;
		if (pPVar4 != (PoolMgr_o *)0x0) {
			pOVar23 = pPVar4->LvlChunkPool;
			pLVar5 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar5 != (LevelMgr_o *)0x0) && (pOVar23 != (ObjectPool_LvlChunkObj__array_array *)0x0)) {
				uVar26 = pLVar5->CurLevel;
				if (*(uint *)&pOVar23->max_length <= uVar26) goto LAB_1803d7cad;
				if (pOVar23->m_Items[(int)uVar26] == (ObjectPool_LvlChunkObj__array *)0x0) {
					pOVar17 = this->_curOuterTilemap;
					if ((((pOVar17 != (OuterTilemapSet_o *)0x0) && (pLVar6 = pOVar17->EarlyLvlPrefabs, pLVar6 != (LvlChunkObj_array *)0x0)) && (pLVar7 = pOVar17->MidLvlPrefabs, pLVar7 != (LvlChunkObj_array *)0x0)) && (pLVar8 = pOVar17->EndLvlPrefabs, pLVar8 != (LvlChunkObj_array *)0x0)) {
						iVar24 = *(int *)&pLVar8->max_length + *(int *)&pLVar7->max_length + *(int *)&pLVar6->max_length;
						pPVar4 = PoolMgr_TypeInfo->static_fields->I;
						if (pPVar4 != (PoolMgr_o *)0x0) {
							pOVar23 = pPVar4->LvlChunkPool;
							pLVar5 = LevelMgr_TypeInfo->static_fields->I;
							if (pLVar5 != (LevelMgr_o *)0x0) {
								uVar26 = pLVar5->CurLevel;
								pOVar13 = (ObjectPool_LvlChunkObj__array *)FUN_1802b4870(ObjectPool<LvlChunkObj>___TypeInfo,iVar24);
								if (pOVar23 != (ObjectPool_LvlChunkObj__array_array *)0x0) {
									if ((pOVar13 != (ObjectPool_LvlChunkObj__array *)0x0) && (lVar14 = thunk_FUN_1802ef2d0(pOVar13,(((pOVar23->obj).klass)->_1).element_class), lVar14 == 0)) {
										uVar22 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar22,0);
										pcVar11 = (code *)swi(3);
										(*pcVar11)();
										return;
									}
									if (*(uint *)&pOVar23->max_length <= uVar26) goto LAB_1803d7cad;
									pOVar23->m_Items[(int)uVar26] = pOVar13;
									thunk_FUN_180331db0(pOVar23->m_Items + (int)uVar26,pOVar13);
									pOVar17 = this->_curOuterTilemap;
									if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
									if (((pOVar17->SplitEarlyChunkPrefabs != false) || (pOVar17->SplitMidChunkPrefabs != false)) || (pOVar17->SplitLateChunkPrefabs != false)) {
										pPVar4 = PoolMgr_TypeInfo->static_fields->I;
										if (pPVar4 == (PoolMgr_o *)0x0) goto LAB_1803d7cd3;
										pOVar23 = pPVar4->LvlAltChunkPool;
										pLVar5 = LevelMgr_TypeInfo->static_fields->I;
										if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803d7cd3;
										uVar26 = pLVar5->CurLevel;
										pOVar13 = (ObjectPool_LvlChunkObj__array *)FUN_1802b4870(ObjectPool<LvlChunkObj>___TypeInfo,iVar24);
										if (pOVar23 == (ObjectPool_LvlChunkObj__array_array *)0x0) goto LAB_1803d7cd3;
										if ((pOVar13 != (ObjectPool_LvlChunkObj__array *)0x0) && (lVar14 = thunk_FUN_1802ef2d0(pOVar13,(((pOVar23->obj).klass)->_1).element_class), lVar14 == 0)) {
											uVar22 = thunk_FUN_1802c9ca0();
											FUN_1802b56d0(uVar22,0);
											pcVar11 = (code *)swi(3);
											(*pcVar11)();
											return;
										}
										if (*(uint *)&pOVar23->max_length <= uVar26) goto LAB_1803d7cad;
										pOVar23->m_Items[(int)uVar26] = pOVar13;
										thunk_FUN_180331db0(pOVar23->m_Items + (int)uVar26,pOVar13);
									}
									pPVar4 = PoolMgr_TypeInfo->static_fields->I;
									if (pPVar4 != (PoolMgr_o *)0x0) {
										pOVar23 = pPVar4->LvlChunkPool;
										pLVar5 = LevelMgr_TypeInfo->static_fields->I;
										if ((pLVar5 != (LevelMgr_o *)0x0) && (pOVar23 != (ObjectPool_LvlChunkObj__array_array *)0x0)) {
											uVar26 = pLVar5->CurLevel;
											if (*(uint *)&pOVar23->max_length <= uVar26) {
	LAB_1803d7cad:
												FUN_1802b5700();
												pcVar11 = (code *)swi(3);
												(*pcVar11)();
												return;
											}
											pOVar13 = pOVar23->m_Items[(int)uVar26];
											pPVar4 = PoolMgr_TypeInfo->static_fields->I;
											if (pPVar4 != (PoolMgr_o *)0x0) {
												pOVar23 = pPVar4->LvlAltChunkPool;
												if (pOVar23 != (ObjectPool_LvlChunkObj__array_array *)0x0) {
													uVar26 = (LevelMgr_TypeInfo->static_fields->I->fields).CurLevel;
													if (*(uint *)&pOVar23->max_length <= uVar26) goto LAB_1803d7cad;
													pOVar9 = pOVar23->m_Items[(int)uVar26];
													pOVar17 = this->_curOuterTilemap;
													if (pOVar17 != (OuterTilemapSet_o *)0x0) {
														ppOStackX_18 = (ObjectPool_LvlChunkObj__o **)0x0;
														UStack_138._0_8_ = 0x20;
														lVar14 = 0x20;
														while (pLVar6 = pOVar17->EarlyLvlPrefabs,pLVar6 != (LvlChunkObj_array *)0x0) {
															pOVar17 = this->_curOuterTilemap;
															if (*(int *)&pLVar6->max_length <= (int)uVar25) {
																uVar26 = 0;
																if (pOVar17 != (OuterTilemapSet_o *)0x0) {
																	UStack_148._0_8_ = 0x20;
																	ppOStackX_20 = pOVar9->m_Items + (longlong)ppOStackX_18;
																	UStack_128._0_8_ = (longlong)pOVar13 - (longlong)pOVar9;
																	goto LAB_1803d7220;
																}
																break;
															}
															if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pLVar6 = pOVar17->EarlyLvlPrefabs,pLVar6 == (LvlChunkObj_array *)0x0)) break;
															if (*(uint *)&pLVar6->max_length <= uVar25) goto LAB_1803d7cad;
															lVar16 = *(longlong *)((longlong)pLVar6->m_Items + lVar14 + -0x20);
															if (lVar16 == 0) break;
															*(uint *)(lVar16 + 0x20) = uVar25;
															pOVar17 = this->_curOuterTilemap;
															if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pLVar6 = pOVar17->EarlyLvlPrefabs,pLVar6 == (LvlChunkObj_array *)0x0)) break;
															if (*(uint *)&pLVar6->max_length <= uVar25) goto LAB_1803d7cad;
															pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + lVar14 + -0x20);
															pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
															ObjectPool<object>___ctor(pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
															if (pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0) break;
															if ((pOVar15 != (ObjectPool_T__o *)0x0) && (lVar16 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar13->obj).klass)->_1).element_class), lVar16 == 0)) {
																uVar22 = thunk_FUN_1802c9ca0();
																FUN_1802b56d0(uVar22,0);
																pcVar11 = (code *)swi(3);
																(*pcVar11)();
																return;
															}
															if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
															*(ObjectPool_T__o **)((longlong)pOVar13->m_Items + lVar14 + -0x20) = pOVar15;
															thunk_FUN_180331db0(pOVar13->m_Items + (int)uVar25,pOVar15);
															pOVar17 = this->_curOuterTilemap;
															if (pOVar17 == (OuterTilemapSet_o *)0x0) break;
															if (pOVar17->SplitEarlyChunkPrefabs != false) {
																pLVar6 = pOVar17->EarlyLvlPrefabsRight;
																if (pLVar6 == (LvlChunkObj_array *)0x0) break;
																if (*(uint *)&pLVar6->max_length <= uVar25) goto LAB_1803d7cad;
																pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + lVar14 + -0x20);
																pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
																ObjectPool<object>___ctor(pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
																if (pOVar9 == (ObjectPool_LvlChunkObj__array *)0x0) break;
																if ((pOVar15 != (ObjectPool_T__o *)0x0) && (lVar16 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar9->obj).klass)->_1).element_class), lVar16 == 0)) {
																	uVar22 = thunk_FUN_1802c9ca0();
																	FUN_1802b56d0(uVar22,0);
																	pcVar11 = (code *)swi(3);
																	(*pcVar11)();
																	return;
																}
																if (*(uint *)&pOVar9->max_length <= uVar25) goto LAB_1803d7cad;
																*(ObjectPool_T__o **)((longlong)pOVar9->m_Items + lVar14 + -0x20) = pOVar15;
																thunk_FUN_180331db0(pOVar9->m_Items + (int)uVar25,pOVar15);
															}
															uVar25 = uVar25 + 1;
															pOVar17 = this->_curOuterTilemap;
															ppOStackX_18 = (ObjectPool_LvlChunkObj__o **)((longlong)ppOStackX_18 + 1);
															lVar14 = lVar14 + 8;
															if (pOVar17 == (OuterTilemapSet_o *)0x0) break;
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
				else {
	LAB_1803d7609:
					iVar24 = 0;
					pLVar5 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar5 != (LevelMgr_o *)0x0) {
						iVar12 = LevelMgr__GetFinalTurn(pLVar5);
						pOVar17 = this->_curOuterTilemap;
						if (pOVar17 != (OuterTilemapSet_o *)0x0) {
							fVar28 = (float)((uint)pOVar17->TileLength ^ 0x80000000) * 4.0;
							pSVar18 = (System_Collections_Generic_List_LvlChunkObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LvlChunkObj>_TypeInfo);
							System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar18,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LvlChunkObj>__ctor__);
							this->_leftChunks = pSVar18;
							thunk_FUN_180331db0(&this->_leftChunks,pSVar18);
							pSVar18 = (System_Collections_Generic_List_LvlChunkObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LvlChunkObj>_TypeInfo);
							System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar18,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LvlChunkObj>__ctor__);
							this->_rightChunks = pSVar18;
							thunk_FUN_180331db0(&this->_rightChunks,pSVar18);
							__this_00 = (System_Collections_Generic_List_float__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
							System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
							this->_chunkY = __this_00;
							thunk_FUN_180331db0(&this->_chunkY,__this_00);
							pOVar17 = this->_curOuterTilemap;
							if (pOVar17 != (OuterTilemapSet_o *)0x0) {
								pfVar1 = &pOVar17->TileLength;
								if (*pfVar1 <= 40.0 && *pfVar1 != 40.0) {
									fVar28 = fVar28 - (40.0 - pOVar17->TileLength);
								}
								fVar2 = pOVar17->TileZ;
								prevLeftIdx = -1;
								prevRightIdx = -1;
								while (pOVar17 = this->_curOuterTilemap,pOVar17 != (OuterTilemapSet_o *)0x0) {
									fVar27 = (float)iVar24 * pOVar17->TileLength;
									yPos = fVar27 + fVar28;
									OuterTilemapSet__PickPrefabs(this->_curOuterTilemap,fVar27 / ((float)iVar12 * 1.125),prevLeftIdx,prevRightIdx,&pLStack_158,&pLStack_150);
									if (pLStack_158 == (LvlChunkObj_o *)0x0) break;
									pPVar4 = PoolMgr_TypeInfo->static_fields->I;
									if (pLStack_158->IsAlt == false) {
										if (pPVar4 == (PoolMgr_o *)0x0) break;
										pOVar23 = pPVar4->LvlChunkPool;
									}
									else {
										if (pPVar4 == (PoolMgr_o *)0x0) break;
										pOVar23 = pPVar4->LvlAltChunkPool;
									}
									pLVar5 = LevelMgr_TypeInfo->static_fields->I;
									if ((pLVar5 == (LevelMgr_o *)0x0) || (pOVar23 == (ObjectPool_LvlChunkObj__array_array *)0x0)) break;
									uVar25 = pLVar5->CurLevel;
									if (*(uint *)&pOVar23->max_length <= uVar25) goto LAB_1803d7cad;
									if ((pLStack_158 == (LvlChunkObj_o *)0x0) || (pOVar13 = pOVar23->m_Items[(int)uVar25],pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0)) break;
									uVar25 = pLStack_158->Idx;
									if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
									if (((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar25] == (ObjectPool_T__o *)0x0) || (pUVar19 = (UnityEngine_Component_o *)ObjectPool<object>__Get((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar25],this->WrapperLeftWall,(MethodInfo_AEA800 *)Method_ObjectPool<LvlChunkObj>_Get__),pUVar19 == (UnityEngine_Component_o *)0x0)) break;
									pUVar20 = UnityEngine_Component__get_transform(pUVar19);
									pOVar17 = this->_curOuterTilemap;
									if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
									UStack_128.x = pOVar17->DefaultScale.x;
									UStack_128.y = pOVar17->DefaultScale.y;
									UStack_128.z = pOVar17->DefaultScale.z;
									UnityEngine_Transform__set_localScale(pUVar20,&UStack_128);
									pUVar20 = UnityEngine_Component__get_transform(pUVar19);
									pOVar17 = this->_curOuterTilemap;
									if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
									UStack_138._0_8_ = CONCAT44(yPos,pOVar17->LeftWallX);
									UStack_138.z = fVar2;
									UnityEngine_Transform__set_localPosition(pUVar20,&UStack_138);
									pUVar20 = UnityEngine_Component__get_transform(pUVar19);
									pOVar17 = this->_curOuterTilemap;
									if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
									UStack_148.x = pOVar17->DefaultWallRot.x;
									UStack_148.y = pOVar17->DefaultWallRot.y;
									UStack_148.z = pOVar17->DefaultWallRot.z;
									UnityEngine_Transform__set_localEulerAngles(pUVar20,&UStack_148);
									pSVar18 = this->_leftChunks;
									prevLeftIdx = *(int32_t *)&pUVar19[1].monitor;
									if ((pSVar18 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) || (FUN_180001f30(pSVar18,pUVar19,Method_System_Collections_Generic_List<LvlChunkObj>_Add__),pLStack_150 == (LvlChunkObj_o *)0x0)) break;
									pPVar4 = PoolMgr_TypeInfo->static_fields->I;
									if (pLStack_150->IsAlt == false) {
										if (pPVar4 == (PoolMgr_o *)0x0) break;
										pOVar23 = pPVar4->LvlChunkPool;
									}
									else {
										if (pPVar4 == (PoolMgr_o *)0x0) break;
										pOVar23 = pPVar4->LvlAltChunkPool;
									}
									pLVar5 = LevelMgr_TypeInfo->static_fields->I;
									if ((pLVar5 == (LevelMgr_o *)0x0) || (pOVar23 == (ObjectPool_LvlChunkObj__array_array *)0x0)) break;
									uVar25 = pLVar5->CurLevel;
									if (*(uint *)&pOVar23->max_length <= uVar25) goto LAB_1803d7cad;
									if ((pLStack_150 == (LvlChunkObj_o *)0x0) || (pOVar13 = pOVar23->m_Items[(int)uVar25],pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0)) break;
									uVar25 = pLStack_150->Idx;
									if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
									if ((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar25] == (ObjectPool_T__o *)0x0) break;
									pUVar19 = (UnityEngine_Component_o *)ObjectPool<object>__Get((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar25],this->WrapperRightWall,(MethodInfo_AEA800 *)Method_ObjectPool<LvlChunkObj>_Get__);
									pOVar17 = this->_curOuterTilemap;
									if (pOVar17 == (OuterTilemapSet_o *)0x0) break;
									uVar22._0_4_ = pOVar17->DefaultScale.x;
									uVar22._4_4_ = pOVar17->DefaultScale.y;
									fVar27 = pOVar17->DefaultScale.z;
									UStack_118._0_8_ = uVar22;
									UStack_118.z = fVar27;
									pUVar21 = Mathk__Scale(aUStack_c8,&UStack_118,-1.0,1.0,1.0);
									fStack_d0 = pUVar21->z;
									uVar3._0_4_ = pUVar21->x;
									uVar3._4_4_ = pUVar21->y;
									pOVar17 = this->_curOuterTilemap;
									if (pOVar17 == (OuterTilemapSet_o *)0x0) break;
									fVar27 = fStack_d0;
									if (pOVar17->RightSideHasNegativeZScale != false) {
										fVar27 = (float)((uint)fStack_d0 & 0x7fffffff) * -1.0;
									}
									if ((pUVar19 == (UnityEngine_Component_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform(pUVar19),pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
									UStack_108._0_8_ = uVar3;
									UStack_108.z = fVar27;
									UnityEngine_Transform__set_localScale(pUVar20,&UStack_108);
									pUVar20 = UnityEngine_Component__get_transform(pUVar19);
									pOVar17 = this->_curOuterTilemap;
									if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
									UStack_f8.y = yPos;
									UStack_f8.x = pOVar17->RightWallX;
									UStack_f8.z = fVar2;
									UnityEngine_Transform__set_localPosition(pUVar20,&UStack_f8);
									pUVar20 = UnityEngine_Component__get_transform(pUVar19);
									pOVar17 = this->_curOuterTilemap;
									if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
									aUStack_e8[0].x = pOVar17->DefaultWallRot.x;
									aUStack_e8[0].y = pOVar17->DefaultWallRot.y;
									aUStack_e8[0].z = pOVar17->DefaultWallRot.z;
									UnityEngine_Transform__set_localEulerAngles(pUVar20,aUStack_e8);
									pSVar18 = this->_rightChunks;
									prevRightIdx = *(int32_t *)&pUVar19[1].monitor;
									if ((pSVar18 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) || (FUN_180001f30(pSVar18,pUVar19,Method_System_Collections_Generic_List<LvlChunkObj>_Add__),this->_chunkY == (System_Collections_Generic_List_float__o *)0x0)) break;
									FUN_180003940();
									GameTileMgr__InitGround(this,iVar24,yPos);
									iVar24 = iVar24 + 1;
									if (7 < iVar24) {
										return;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1803d7cd3:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	LAB_1803d7220:
		pLVar6 = pOVar17->MidLvlPrefabs;
		if (pLVar6 == (LvlChunkObj_array *)0x0) goto LAB_1803d7cd3;
		pOVar17 = this->_curOuterTilemap;
		if (*(int *)&pLVar6->max_length <= (int)uVar26) {
			uVar26 = 0;
			if (pOVar17 != (OuterTilemapSet_o *)0x0) {
				lVar14 = 0x20;
				ppOStackX_18 = pOVar9->m_Items + (longlong)ppOStackX_18;
				goto LAB_1803d7430;
			}
			goto LAB_1803d7cd3;
		}
		if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pLVar6 = pOVar17->MidLvlPrefabs, pLVar6 == (LvlChunkObj_array *)0x0)) goto LAB_1803d7cd3;
		if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
		lVar14 = *(longlong *)((longlong)pLVar6->m_Items + UStack_148._0_8_ + -0x20);
		if (lVar14 == 0) goto LAB_1803d7cd3;
		*(uint *)(lVar14 + 0x20) = uVar25;
		pOVar17 = this->_curOuterTilemap;
		if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pLVar6 = pOVar17->MidLvlPrefabs, pLVar6 == (LvlChunkObj_array *)0x0)) goto LAB_1803d7cd3;
		if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
		pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + UStack_148._0_8_ + -0x20);
		pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
		ObjectPool<object>___ctor(pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
		if (pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803d7cd3;
		if ((pOVar15 != (ObjectPool_T__o *)0x0) && (lVar14 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
			uVar22 = thunk_FUN_1802c9ca0();
			FUN_1802b56d0(uVar22,0);
			pcVar11 = (code *)swi(3);
			(*pcVar11)();
			return;
		}
		if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
		*(ObjectPool_T__o **)(UStack_128._0_8_ + (longlong)ppOStackX_20) = pOVar15;
		thunk_FUN_180331db0(pOVar13->m_Items + (int)uVar25,pOVar15);
		pOVar17 = this->_curOuterTilemap;
		if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
		if (pOVar17->SplitMidChunkPrefabs != false) {
			pLVar6 = pOVar17->MidLvlPrefabsRight;
			if (pLVar6 == (LvlChunkObj_array *)0x0) goto LAB_1803d7cd3;
			if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
			pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + UStack_148._0_8_ + -0x20);
			pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
			ObjectPool<object>___ctor(pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
			if (pOVar9 == (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803d7cd3;
			if ((pOVar15 != (ObjectPool_T__o *)0x0) && (lVar14 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar9->obj).klass)->_1).element_class), lVar14 == 0)) {
				uVar22 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar22,0);
				pcVar11 = (code *)swi(3);
				(*pcVar11)();
				return;
			}
			if (*(uint *)&pOVar9->max_length <= uVar25) goto LAB_1803d7cad;
			*ppOStackX_20 = (ObjectPool_LvlChunkObj__o *)pOVar15;
			thunk_FUN_180331db0(pOVar9->m_Items + (int)uVar25,pOVar15);
		}
		uVar26 = uVar26 + 1;
		ppOStackX_18 = (ObjectPool_LvlChunkObj__o **)((longlong)ppOStackX_18 + 1);
		ppOStackX_20 = ppOStackX_20 + 1;
		UStack_148._0_8_ = UStack_148._0_8_ + 8;
		pOVar17 = this->_curOuterTilemap;
		uVar25 = uVar25 + 1;
		if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
		goto LAB_1803d7220;
	LAB_1803d7430:
		pLVar6 = pOVar17->EndLvlPrefabs;
		if (pLVar6 == (LvlChunkObj_array *)0x0) goto LAB_1803d7cd3;
		if (*(int *)&pLVar6->max_length <= (int)uVar26) goto LAB_1803d7609;
		pOVar17 = this->_curOuterTilemap;
		if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pLVar6 = pOVar17->EndLvlPrefabs, pLVar6 == (LvlChunkObj_array *)0x0)) goto LAB_1803d7cd3;
		if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
		lVar16 = *(longlong *)((longlong)pLVar6->m_Items + lVar14 + -0x20);
		if (lVar16 == 0) goto LAB_1803d7cd3;
		*(uint *)(lVar16 + 0x20) = uVar25;
		pOVar17 = this->_curOuterTilemap;
		if ((pOVar17 == (OuterTilemapSet_o *)0x0) || (pLVar6 = pOVar17->EndLvlPrefabs, pLVar6 == (LvlChunkObj_array *)0x0)) goto LAB_1803d7cd3;
		if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
		pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + lVar14 + -0x20);
		pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
		ObjectPool<object>___ctor(pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
		if (pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803d7cd3;
		if ((pOVar15 != (ObjectPool_T__o *)0x0) && (lVar14 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar13->obj).klass)->_1).element_class), lVar14 == 0)) {
			uVar22 = thunk_FUN_1802c9ca0();
			FUN_1802b56d0(uVar22,0);
			pcVar11 = (code *)swi(3);
			(*pcVar11)();
			return;
		}
		if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
		*(ObjectPool_T__o **)((longlong)ppOStackX_18 + ((longlong)pOVar13 - (longlong)pOVar9)) = pOVar15;
		thunk_FUN_180331db0(pOVar13->m_Items + (int)uVar25,pOVar15);
		pOVar17 = this->_curOuterTilemap;
		if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
		if (pOVar17->SplitLateChunkPrefabs != false) {
			pLVar6 = pOVar17->EndLvlPrefabsRight;
			if (pLVar6 == (LvlChunkObj_array *)0x0) goto LAB_1803d7cd3;
			if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
			pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + UStack_138._0_8_ + -0x20);
			pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
			ObjectPool<object>___ctor(pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
			if (pOVar9 == (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803d7cd3;
			if ((pOVar15 != (ObjectPool_T__o *)0x0) && (lVar14 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar9->obj).klass)->_1).element_class), lVar14 == 0)) {
				uVar22 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar22,0);
				pcVar11 = (code *)swi(3);
				(*pcVar11)();
				return;
			}
			if (*(uint *)&pOVar9->max_length <= uVar25) goto LAB_1803d7cad;
			*ppOStackX_18 = (ObjectPool_LvlChunkObj__o *)pOVar15;
			thunk_FUN_180331db0(pOVar9->m_Items + (int)uVar25,pOVar15);
		}
		uVar26 = uVar26 + 1;
		ppOStackX_18 = ppOStackX_18 + 1;
		lVar14 = UStack_138._0_8_ + 8;
		pOVar17 = this->_curOuterTilemap;
		uVar25 = uVar25 + 1;
		UStack_138._0_8_ = lVar14;
		if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
		goto LAB_1803d7430;
	}

	// RVA: 0x3D64E0 Offset: 0x3D58E0 VA: 0x1803D64E0
	private void InitGround(int i, float yPos)
	{
		// Ghidra: void GameTileMgr__InitGround(GameTileMgr_o *this, int32_t i, float yPos, MethodInfo *method)
		undefined8 uVar1;
		OuterTilemapSet_o *pOVar2;
		SerializedObjectPool_T__o *pSVar3;
		LevelMgr_o *pLVar4;
		UnityEngine_Object_o *pUVar5;
		UnityEngine_Vector3_StaticFields *pUVar6;
		code *pcVar7;
		bool bVar8;
		UnityEngine_Component_o *pUVar9;
		UnityEngine_Transform_o *pUVar10;
		System_String_o *pSVar11;
		UnityEngine_Vector3_o *pUVar12;
		Il2CppObject *message;
		UnityEngine_MeshFilter_o *pUVar13;
		UnityEngine_Mesh_o *pUVar14;
		float fVar15;
		int32_t aiStackX_10 [2];
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		aiStackX_10[0] = i;
		if (DAT_183441e72 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_Get__);
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7237/*"scalin with lvl.. "*/);
			DAT_183441e72 = '\x01';
		}
		pOVar2 = this->_curOuterTilemap;
		if (pOVar2 != (OuterTilemapSet_o *)0x0) {
			if (pOVar2->ScaleGroundWithLevel == false) {
				pSVar3 = (SerializedObjectPool_T__o *)this->GroundPool;
				if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) && (pUVar9 = (UnityEngine_Component_o *)SerializedObjectPool<object>__Get(pSVar3,this->WrapperGround,(MethodInfo_BEB120 *)Method_SerializedObjectPool<GameWallPiece>_Get__), pUVar9 != (UnityEngine_Component_o *)0x0)) {
					pUVar10 = UnityEngine_Component__get_transform(pUVar9);
					pOVar2 = this->_curOuterTilemap;
					if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
						UStack_48.y = yPos;
						UStack_48.x = pOVar2->GroundX;
						UStack_48.z = pOVar2->GroundZ;
						UnityEngine_Transform__set_localPosition(pUVar10,&UStack_48);
						pOVar2 = this->_curOuterTilemap;
						if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].super.m_CachedPtr,pUVar13 != (UnityEngine_MeshFilter_o *)0x0)) {
							UnityEngine_MeshFilter__set_sharedMesh(pUVar13,pOVar2->GroundMesh);
							pLVar4 = LevelMgr_TypeInfo->static_fields->I;
							if (pLVar4 != (LevelMgr_o *)0x0) {
								if (pLVar4->CurLevel == 10) {
									pUVar10 = UnityEngine_Component__get_transform(pUVar9);
									pOVar2 = this->_curOuterTilemap;
									if (pOVar2 == (OuterTilemapSet_o *)0x0) goto LAB_1803d6bd5;
									uVar1._0_4_ = pOVar2->DefaultScale.x;
									uVar1._4_4_ = pOVar2->DefaultScale.y;
									if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d6bd5;
									UStack_48.y = (float)((ulonglong)uVar1 >> 0x20) + 0.0;
									UStack_48.x = (float)uVar1 + 0.05;
									UStack_48.z = pOVar2->DefaultScale.z + 0.0;
								}
								else {
									pUVar10 = UnityEngine_Component__get_transform(pUVar9);
									pOVar2 = this->_curOuterTilemap;
									if ((pOVar2 == (OuterTilemapSet_o *)0x0) || (pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d6bd5;
									UStack_48.x = pOVar2->DefaultScale.x;
									UStack_48.y = pOVar2->DefaultScale.y;
									UStack_48.z = pOVar2->DefaultScale.z;
								}
								UnityEngine_Transform__set_localScale(pUVar10,&UStack_48);
								pOVar2 = this->_curOuterTilemap;
								if ((pOVar2 != (OuterTilemapSet_o *)0x0) && ((UnityEngine_Renderer_o *)pUVar9[1].monitor != (UnityEngine_Renderer_o *)0x0)) {
									UnityEngine_Renderer__SetMaterial__ICF3((UnityEngine_Renderer_o *)pUVar9[1].monitor,pOVar2->EnviroMat);
									return;
								}
							}
						}
					}
				}
			}
			else {
				pSVar11 = System_Int32__ToString((int32_t)aiStackX_10);
				pSVar11 = System_String__Concat("scalin with lvl.. ",pSVar11);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar11);
				pLVar4 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar4 != (LevelMgr_o *)0x0) {
					if (pLVar4->CurLevel == 8) {
						pSVar3 = (SerializedObjectPool_T__o *)this->GroundPool;
						if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) && (pUVar9 = (UnityEngine_Component_o *)SerializedObjectPool<object>__Get(pSVar3,this->WrapperGround,(MethodInfo_BEB120 *)Method_SerializedObjectPool<GameWallPiece>_Get__),pUVar9 != (UnityEngine_Component_o *)0x0)) {
							pUVar10 = UnityEngine_Component__get_transform(pUVar9);
							pOVar2 = this->_curOuterTilemap;
							if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
								aUStack_38[0].x = pOVar2->DefaultGroundScale.x;
								aUStack_38[0].y = pOVar2->DefaultGroundScale.y;
								aUStack_38[0].z = pOVar2->DefaultGroundScale.z;
								UnityEngine_Transform__set_localScale(pUVar10,aUStack_38);
								pOVar2 = this->_curOuterTilemap;
								if (pOVar2 != (OuterTilemapSet_o *)0x0) {
									fVar15 = pOVar2->GroundZ;
									pUVar10 = UnityEngine_Component__get_transform(pUVar9);
									pOVar2 = this->_curOuterTilemap;
									if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
										aUStack_38[0].y = yPos;
										aUStack_38[0].x = pOVar2->GroundX;
										aUStack_38[0].z = fVar15;
										UnityEngine_Transform__set_localPosition(pUVar10,aUStack_38);
										pOVar2 = this->_curOuterTilemap;
										if (pOVar2 != (OuterTilemapSet_o *)0x0) {
											pUVar5 = (UnityEngine_Object_o *)pOVar2->GroundMesh;
											bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
											if (bVar8) {
												pOVar2 = this->_curOuterTilemap;
												if ((pOVar2 == (OuterTilemapSet_o *)0x0) || (pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].super.m_CachedPtr,pUVar13 == (UnityEngine_MeshFilter_o *)0x0)) goto LAB_1803d6bd5;
												pUVar14 = pOVar2->GroundMesh;
											}
											else {
												pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].super.m_CachedPtr;
												if (pUVar13 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803d6bd5;
												pUVar14 = this->TiledGroundMesh;
											}
											UnityEngine_MeshFilter__set_sharedMesh(pUVar13,pUVar14);
											pOVar2 = this->_curOuterTilemap;
											if ((pOVar2 != (OuterTilemapSet_o *)0x0) && ((UnityEngine_Renderer_o *)pUVar9[1].monitor != (UnityEngine_Renderer_o *)0x0)) {
												UnityEngine_Renderer__SetMaterial__ICF3((UnityEngine_Renderer_o *)pUVar9[1].monitor,pOVar2->TileableGroundMat);
												pUVar10 = UnityEngine_Component__get_transform(pUVar9);
												pOVar2 = this->_curOuterTilemap;
												if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
													aUStack_38[0].x = pOVar2->DefaultScale.x;
													aUStack_38[0].y = pOVar2->DefaultScale.y;
													aUStack_38[0].z = pOVar2->DefaultScale.z;
													UnityEngine_Transform__set_localScale(pUVar10,aUStack_38);
													pUVar10 = UnityEngine_Component__get_transform(pUVar9);
													if (DAT_183441b81 == '\0') {
														FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
														DAT_183441b81 = '\x01';
													}
													pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
													if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
														aUStack_38[0].x = (pUVar6->zeroVector).x;
														aUStack_38[0].y = (pUVar6->zeroVector).y;
														aUStack_38[0].z = (pUVar6->zeroVector).z;
														UnityEngine_Transform__set_localEulerAngles(pUVar10,aUStack_38);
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
					else {
						if (aiStackX_10[0] != 0) {
							return;
						}
						pSVar3 = (SerializedObjectPool_T__o *)this->GroundPool;
						if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) && (pUVar9 = (UnityEngine_Component_o *)SerializedObjectPool<object>__Get(pSVar3,this->WrapperGround,(MethodInfo_BEB120 *)Method_SerializedObjectPool<GameWallPiece>_Get__),pUVar9 != (UnityEngine_Component_o *)0x0)) {
							pUVar10 = UnityEngine_Component__get_transform(pUVar9);
							pOVar2 = this->_curOuterTilemap;
							if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
								UStack_48.y = yPos;
								UStack_48.x = pOVar2->GroundX;
								UStack_48.z = 0.0;
								UnityEngine_Transform__set_localPosition(pUVar10,&UStack_48);
								pOVar2 = this->_curOuterTilemap;
								if (pOVar2 != (OuterTilemapSet_o *)0x0) {
									pUVar5 = (UnityEngine_Object_o *)pOVar2->GroundMesh;
									bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
									if (bVar8) {
										pOVar2 = this->_curOuterTilemap;
										if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].super.m_CachedPtr,pUVar13 != (UnityEngine_MeshFilter_o *)0x0)) {
											pUVar14 = pOVar2->GroundMesh;
											goto LAB_1803d68bb;
										}
									}
									else {
										pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].super.m_CachedPtr;
										if (pUVar13 != (UnityEngine_MeshFilter_o *)0x0) {
											pUVar14 = this->TiledGroundMesh;
	LAB_1803d68bb:
											UnityEngine_MeshFilter__set_sharedMesh(pUVar13,pUVar14);
											pOVar2 = this->_curOuterTilemap;
											if ((pOVar2 != (OuterTilemapSet_o *)0x0) && ((UnityEngine_Renderer_o *)pUVar9[1].monitor != (UnityEngine_Renderer_o *)0x0)) {
												UnityEngine_Renderer__SetMaterial__ICF3((UnityEngine_Renderer_o *)pUVar9[1].monitor,pOVar2->TileableGroundMat);
												pUVar10 = UnityEngine_Component__get_transform(pUVar9);
												pOVar2 = this->_curOuterTilemap;
												if (pOVar2 != (OuterTilemapSet_o *)0x0) {
													UStack_48.x = pOVar2->DefaultGroundScale.x;
													UStack_48.y = pOVar2->DefaultGroundScale.y;
													fVar15 = (float)UStack_48._0_8_;
													if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
														UStack_48.y = SUB84(UStack_48._0_8_,4) + 0.0;
														UStack_48.x = fVar15 + 0.0;
														UStack_48.z = pOVar2->DefaultGroundScale.z + 1000.0;
														UnityEngine_Transform__set_localScale(pUVar10,&UStack_48);
														pUVar10 = UnityEngine_Component__get_transform(pUVar9);
														if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
															pUVar12 = UnityEngine_Transform__get_localScale(&UStack_48,pUVar10);
															aUStack_38[0].x = pUVar12->x;
															aUStack_38[0].y = pUVar12->y;
															aUStack_38[0].z = pUVar12->z;
															message = (Il2CppObject *)il2cpp_value_box(UnityEngine_Vector3_TypeInfo);
															UnityEngine_Debug__Log(message);
															return;
														}
													}
												}
											}
											FUN_1802b5710();
											pcVar7 = (code *)swi(3);
											(*pcVar7)();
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
	LAB_1803d6bd5:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x3D64B0 Offset: 0x3D58B0 VA: 0x1803D64B0
	public float GetTileHeight()
	{
		// Ghidra: float GameTileMgr__GetTileHeight(GameTileMgr_o *this, MethodInfo *method)
		OuterTilemapSet_o *pOVar1;
		code *pcVar2;
		float fVar3;

		pOVar1 = this->_curOuterTilemap;
		if (pOVar1 != (OuterTilemapSet_o *)0x0) {
			return pOVar1->TileLength;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x3D9BC0 Offset: 0x3D8FC0 VA: 0x1803D9BC0
	public void WrapTiles(int numRows, bool isBackwards)
	{
		// Ghidra: void GameTileMgr__WrapTiles(GameTileMgr_o *this, int32_t numRows, bool isBackwards, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		OuterTilemapSet_o *pOVar4;
		BattleSaveData_o *pBVar5;
		LevelMgr_o *pLVar6;
		SerializedObjectPool_GameWallPiece__o *pSVar7;
		UnityEngine_Mesh_array *pUVar8;
		UnityEngine_Material_array_array *pUVar9;
		OuterTilemapSet_o *__this_00;
		ChunkSet_o *pCVar10;
		System_Collections_Generic_List_LvlChunkObj__o *pSVar11;
		PoolMgr_o *pPVar12;
		ObjectPool_LvlChunkObj__array *pOVar13;
		System_Collections_Generic_List_float__o *pSVar14;
		code *pcVar15;
		bool bVar16;
		int32_t iVar17;
		int32_t iVar18;
		uint uVar19;
		uint uVar20;
		System_String_o *pSVar21;
		System_String_o *str3;
		Il2CppObject *pIVar22;
		UnityEngine_Mesh_o *pUVar23;
		UnityEngine_Material_array *pUVar24;
		int64_t iVar25;
		UnityEngine_Component_o *pUVar26;
		UnityEngine_Transform_o *pUVar27;
		UnityEngine_Vector3_o *pUVar28;
		LvlChunkObj_o *pLVar29;
		Il2CppClass *pIVar30;
		UnityEngine_MeshFilter_o *pUVar31;
		int iVar32;
		ObjectPool_LvlChunkObj__array_array *pOVar33;
		int index;
		int iVar34;
		int32_t prevRightIdx;
		float fVar35;
		uint auStackX_8 [2];
		uint auStack_198 [2];
		LvlChunkObj_o *pLStack_190;
		LvlChunkObj_o *pLStack_188;
		int32_t aiStack_180 [2];
		ChunkSet_o *pCStack_178;
		ChunkSet_o *pCStack_170;
		UnityEngine_Vector3_o UStack_168;
		UnityEngine_Vector3_o UStack_158;
		UnityEngine_Vector3_o UStack_148;
		UnityEngine_Vector3_o UStack_138;
		UnityEngine_Vector3_o UStack_128;
		UnityEngine_Vector3_o UStack_118;
		UnityEngine_Vector3_o UStack_108;
		undefined8 uStack_f8;
		UnityEngine_Vector3_o UStack_e8;
		undefined8 uStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o aUStack_98 [9];

		if (DAT_183441e73 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>_Get__);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Item__);
			FUN_1802b54c0(&StringLiteral_12112/*"turn "*/);
			FUN_1802b54c0(&StringLiteral_5730/*" of "*/);
			DAT_183441e73 = '\x01';
		}
		pOVar4 = this->_curOuterTilemap;
		pLStack_190 = (LvlChunkObj_o *)0x0;
		pLStack_188 = (LvlChunkObj_o *)0x0;
		pCStack_178 = (ChunkSet_o *)0x0;
		pCStack_170 = (ChunkSet_o *)0x0;
		iVar32 = 0;
		auStackX_8[0] = 0;
		auStack_198[0] = 0;
		if (pOVar4 != (OuterTilemapSet_o *)0x0) {
			if (pOVar4->UsePrefabs == false) {
				if (isBackwards) {
					pSVar7 = this->LeftWallPool;
					if (pSVar7 != (SerializedObjectPool_GameWallPiece__o *)0x0) {
						iVar17 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar7,(MethodInfo_AEC120 *)Method_SerializedObjectPool<GameWallPiece>_get_Count__);
						iVar32 = iVar17 + -1;
						if (-1 < iVar32) {
							iVar34 = iVar32 - numRows;
							do {
								if (iVar34 < 0) {
									pOVar4 = this->_curOuterTilemap;
									if (((pOVar4 == (OuterTilemapSet_o *)0x0) || (pCVar10 = pOVar4->EndChunks, pCVar10 == (ChunkSet_o *)0x0)) || (pUVar8 = pCVar10->LeftWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803db211;
									uVar19 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar8->max_length);
									pOVar4 = this->_curOuterTilemap;
									if (((pOVar4 == (OuterTilemapSet_o *)0x0) || (pCVar10 = pOVar4->EndChunks, pCVar10 == (ChunkSet_o *)0x0)) || (pUVar8 = pCVar10->RightWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803db211;
									uVar20 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar8->max_length);
									while (uVar20 == uVar19) {
										pOVar4 = this->_curOuterTilemap;
										if (((pOVar4 == (OuterTilemapSet_o *)0x0) || (pCVar10 = pOVar4->EndChunks, pCVar10 == (ChunkSet_o *)0x0)) || (pUVar8 = pCVar10->RightWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803db211;
										if (*(int *)&pUVar8->max_length < 2) break;
										uVar20 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&(((pOVar4->EndChunks)->fields).RightWallMeshes)->max_length);
									}
									pSVar7 = this->LeftWallPool;
									if ((((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),pIVar22 == (Il2CppObject *)0x0)) || (pOVar4 = this->_curOuterTilemap, pOVar4 == (OuterTilemapSet_o *)0x0)) || ((pCVar10 = pOVar4->EndChunks, pCVar10 == (ChunkSet_o *)0x0 || (pUVar8 = pCVar10->LeftWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)))) goto LAB_1803db211;
									if (*(uint *)&pUVar8->max_length <= uVar19) goto LAB_1803db20b;
									if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803db211;
									UnityEngine_MeshFilter__set_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,pUVar8->m_Items[(int)uVar19]);
									pSVar7 = this->RightWallPool;
									if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),pIVar22 == (Il2CppObject *)0x0)) || ((pOVar4 = this->_curOuterTilemap, pOVar4 == (OuterTilemapSet_o *)0x0 || ((pCVar10 = pOVar4->EndChunks, pCVar10 == (ChunkSet_o *)0x0 || (pUVar8 = pCVar10->RightWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)))))) goto LAB_1803db211;
									if (*(uint *)&pUVar8->max_length <= uVar20) goto LAB_1803db20b;
									pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
									if (pUVar31 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803db211;
									pUVar23 = pUVar8->m_Items[(int)uVar20];
								}
								else {
									pSVar7 = this->LeftWallPool;
									if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),pIVar22 == (Il2CppObject *)0x0)) goto LAB_1803db211;
									pSVar7 = this->LeftWallPool;
									pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
									if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (((pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar34,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),pIVar22 == (Il2CppObject *)0x0 || ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0)) || (pUVar23 = UnityEngine_MeshFilter__get_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor),pUVar31 == (UnityEngine_MeshFilter_o *)0x0)))) goto LAB_1803db211;
									UnityEngine_MeshFilter__set_sharedMesh(pUVar31,pUVar23);
									pSVar7 = this->RightWallPool;
									if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),pIVar22 == (Il2CppObject *)0x0)) goto LAB_1803db211;
									pSVar7 = this->RightWallPool;
									pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
									if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (((pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar34,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),pIVar22 == (Il2CppObject *)0x0 || ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0)) || (pUVar23 = UnityEngine_MeshFilter__get_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor),pUVar31 == (UnityEngine_MeshFilter_o *)0x0)))) goto LAB_1803db211;
								}
								UnityEngine_MeshFilter__set_sharedMesh(pUVar31,pUVar23);
								iVar34 = iVar34 + -1;
								iVar32 = iVar32 + -1;
							} while (-1 < iVar32);
						}
						return;
					}
				}
				else {
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar5 != (BattleSaveData_o *)0x0) {
						pSVar21 = System_Int32__ToString((int)pBVar5 + 0x54);
						pLVar6 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar6 != (LevelMgr_o *)0x0) {
							aiStack_180[0] = LevelMgr__GetFinalTurn(pLVar6);
							str3 = System_Int32__ToString((int32_t)aiStack_180);
							pSVar21 = System_String__Concat("turn ",pSVar21," of ",str3);
							UnityEngine_Debug__Log((Il2CppObject *)pSVar21);
							pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar5 != (BattleSaveData_o *)0x0) {
								iVar34 = pBVar5->CurTurn;
								pLVar6 = LevelMgr_TypeInfo->static_fields->I;
								if (pLVar6 != (LevelMgr_o *)0x0) {
									iVar17 = LevelMgr__GetFinalTurn(pLVar6);
									pSVar7 = this->LeftWallPool;
									while (pSVar7 != (SerializedObjectPool_GameWallPiece__o *)0x0) {
										iVar18 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar7,(MethodInfo_AEC120 *)Method_SerializedObjectPool<GameWallPiece>_get_Count__);
										if (iVar18 <= iVar32) {
											return;
										}
										pSVar7 = this->LeftWallPool;
										if (pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) break;
										iVar18 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar7,(MethodInfo_AEC120 *)Method_SerializedObjectPool<GameWallPiece>_get_Count__);
										if (iVar32 + numRows < iVar18) {
											pSVar7 = this->LeftWallPool;
											if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),pIVar22 == (Il2CppObject *)0x0)) break;
											pSVar7 = this->LeftWallPool;
											pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
											if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (((pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32 + numRows,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0 || ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0)) || (pUVar23 = UnityEngine_MeshFilter__get_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor),pUVar31 == (UnityEngine_MeshFilter_o *)0x0)))) break;
											UnityEngine_MeshFilter__set_sharedMesh(pUVar31,pUVar23);
											pSVar7 = this->RightWallPool;
											if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__),pIVar22 == (Il2CppObject *)0x0)) break;
											pSVar7 = this->RightWallPool;
											pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
											if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (((pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32 + numRows,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0 || ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0)) || (pUVar23 = UnityEngine_MeshFilter__get_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor),pUVar31 == (UnityEngine_MeshFilter_o *)0x0)))) break;
											UnityEngine_MeshFilter__set_sharedMesh(pUVar31,pUVar23);
											if (this->_matArrByWallIdx != (UnityEngine_Material_array_array *)0x0) {
												pSVar7 = this->LeftWallPool;
												if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) break;
												pSVar7 = this->LeftWallPool;
												pIVar30 = pIVar22[2].klass;
												if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (((pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32 + numRows,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0 || (pIVar22[2].klass == (Il2CppClass *)0x0)) || (pUVar24 = UnityEngine_Renderer__get_sharedMaterials__ICF2((UnityEngine_Renderer_o *)pIVar22[2].klass), pIVar30 == (Il2CppClass *)0x0)))) break;
												UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)pIVar30,pUVar24);
												pSVar7 = this->RightWallPool;
												if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) break;
												pSVar7 = this->RightWallPool;
												pIVar30 = pIVar22[2].klass;
												if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (((pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32 + numRows,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0 || (pIVar22[2].klass == (Il2CppClass *)0x0)) || (pUVar24 = UnityEngine_Renderer__get_sharedMaterials__ICF2((UnityEngine_Renderer_o *)pIVar22[2].klass), pIVar30 == (Il2CppClass *)0x0)))) break;
												UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)pIVar30,pUVar24);
											}
										}
										else {
											pOVar4 = this->_curOuterTilemap;
											if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
											bVar16 = OuterTilemapSet__HasChunkProgression(pOVar4);
											pOVar4 = this->_curOuterTilemap;
											if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
											if (bVar16) {
												__this_00 = this->_curOuterTilemap;
												if (__this_00 == (OuterTilemapSet_o *)0x0) break;
												OuterTilemapSet__PickWalls(__this_00,((float)iVar32 * pOVar4->TileLength + (float)iVar34 * 1.125) / ((float)iVar17 * 1.125),&pCStack_178,&pCStack_170,(int32_t *)auStackX_8,(int32_t *)auStack_198);
												pSVar7 = this->LeftWallPool;
												if ((((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || (pCStack_178 == (ChunkSet_o *)0x0)) || (pUVar8 = pCStack_178->LeftWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)) break;
												if (*(uint *)&pUVar8->max_length <= auStackX_8[0]) goto LAB_1803db20b;
												if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0) break;
												UnityEngine_MeshFilter__set_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,pUVar8->m_Items[(int)auStackX_8[0]]);
												pSVar7 = this->RightWallPool;
												if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || ((pCStack_170 == (ChunkSet_o *)0x0 || (pUVar8 = pCStack_170->RightWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)))) break;
												if (*(uint *)&pUVar8->max_length <= auStack_198[0]) goto LAB_1803db20b;
												if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0) break;
												UnityEngine_MeshFilter__set_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,pUVar8->m_Items[(int)auStack_198[0]]);
												pLVar6 = LevelMgr_TypeInfo->static_fields->I;
												if (pLVar6 == (LevelMgr_o *)0x0) break;
												if (pLVar6->CurLevel == 7) {
													pOVar4 = this->_curOuterTilemap;
													if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
													if (((pCStack_178 == pOVar4->MidChunks) && (auStackX_8[0] == 1)) || (pCStack_178 == ((this->_curOuterTilemap)->fields).EndChunks)) {
														pSVar7 = this->LeftWallPool;
														if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)

																										Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || (pUVar9 = this->_matArrByWallIdx,pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
														if (*(uint *)&pUVar9->max_length < 2) {
	LAB_1803db20b:
															FUN_1802b5700();
															pcVar15 = (code *)swi(3);
															(*pcVar15)();
															return;
														}
														pIVar30 = pIVar22[2].klass;
														if (pIVar30 == (Il2CppClass *)0x0) break;
														pUVar24 = pUVar9->m_Items[1];
													}
													else {
														pSVar7 = this->LeftWallPool;
														if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)

																										Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || (pUVar9 = this->_matArrByWallIdx,pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
														if (*(int *)&pUVar9->max_length == 0) goto LAB_1803db20b;
														pIVar30 = pIVar22[2].klass;
														if (pIVar30 == (Il2CppClass *)0x0) break;
														pUVar24 = pUVar9->m_Items[0];
													}
													UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)pIVar30,pUVar24);
													pOVar4 = this->_curOuterTilemap;
													if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
													if (((pCStack_170 == pOVar4->MidChunks) && (auStack_198[0] == 1)) || (pCStack_170 == ((this->_curOuterTilemap)->fields).EndChunks)) {
														pSVar7 = this->RightWallPool;
														if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)

																										Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || (pUVar9 = this->_matArrByWallIdx,pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
														if (*(uint *)&pUVar9->max_length < 2) goto LAB_1803db20b;
														if (pIVar22[2].klass == (Il2CppClass *)0x0) break;
														UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)pIVar22[2].klass,pUVar9->m_Items[1]);
													}
													else {
														pSVar7 = this->RightWallPool;
														if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)

																										Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || (pUVar9 = this->_matArrByWallIdx,pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
														if (*(int *)&pUVar9->max_length == 0) goto LAB_1803db20b;
														if (pIVar22[2].klass == (Il2CppClass *)0x0) break;
														UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)pIVar22[2].klass,pUVar9->m_Items[0]);
													}
												}
											}
											else {
												pUVar8 = pOVar4->LeftWallMeshes;
												if (pUVar8 == (UnityEngine_Mesh_array *)0x0) break;
												uVar19 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar8->max_length);
												pOVar4 = this->_curOuterTilemap;
												if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (pUVar8 = pOVar4->RightWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)) break;
												uVar20 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar8->max_length);
												while (uVar20 == uVar19) {
													pOVar4 = this->_curOuterTilemap;
													if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (pUVar8 = pOVar4->RightWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803db211;
													if (*(int *)&pUVar8->max_length < 2) break;
													uVar20 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&(pOVar4->RightWallMeshes)->max_length);
												}
												pSVar7 = this->LeftWallPool;
												if ((((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || (pOVar4 = this->_curOuterTilemap,pOVar4 == (OuterTilemapSet_o *)0x0)) || (pUVar8 = pOVar4->LeftWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)) break;
												if (*(uint *)&pUVar8->max_length <= uVar19) goto LAB_1803db20b;
												if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0) break;
												UnityEngine_MeshFilter__set_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,pUVar8->m_Items[(int)uVar19]);
												pSVar7 = this->RightWallPool;
												if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || ((pOVar4 = this->_curOuterTilemap,pOVar4 == (OuterTilemapSet_o *)0x0 || (pUVar8 = pOVar4->RightWallMeshes,pUVar8 == (UnityEngine_Mesh_array *)0x0)))) break;
												if (*(uint *)&pUVar8->max_length <= uVar20) goto LAB_1803db20b;
												if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor == (UnityEngine_MeshFilter_o *)0x0) break;
												UnityEngine_MeshFilter__set_sharedMesh((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,pUVar8->m_Items[(int)uVar20]);
												if (this->_matArrByWallIdx != (UnityEngine_Material_array_array *)0x0) {
													pSVar7 = this->RightWallPool;
													if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || (pUVar9 = this->_matArrByWallIdx,pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
													if (*(uint *)&pUVar9->max_length <= uVar20) goto LAB_1803db20b;
													if (pIVar22[2].klass == (Il2CppClass *)0x0) break;
													UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)pIVar22[2].klass,pUVar9->m_Items[(int)uVar20]);
													pSVar7 = this->LeftWallPool;
													if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pIVar22 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar7,iVar32,(MethodInfo_AEC140 *)Method_SerializedObjectPool<GameWallPiece>_get_Item__), pIVar22 == (Il2CppObject *)0x0)) || (pUVar9 = this->_matArrByWallIdx,pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
													if (*(uint *)&pUVar9->max_length <= uVar19) goto LAB_1803db20b;
													if (pIVar22[2].klass == (Il2CppClass *)0x0) break;
													UnityEngine_Renderer__set_materials__ICF2((UnityEngine_Renderer_o *)pIVar22[2].klass,pUVar9->m_Items[(int)uVar19]);
												}
											}
										}
										iVar32 = iVar32 + 1;
										pSVar7 = this->LeftWallPool;
									}
								}
							}
						}
					}
				}
			}
			else {
				pOVar4 = this->_curOuterTilemap;
				if (pOVar4 != (OuterTilemapSet_o *)0x0) {
					fVar1 = pOVar4->TileZ;
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar5 != (BattleSaveData_o *)0x0) {
						iVar34 = pBVar5->CurTurn;
						pLVar6 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar6 != (LevelMgr_o *)0x0) {
							iVar17 = LevelMgr__GetFinalTurn(pLVar6);
							pSVar11 = this->_leftChunks;
							if ((pSVar11 != (System_Collections_Generic_List_LvlChunkObj__o *)0x0) && (iVar25 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,pSVar11->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__),iVar25 != 0)) {
								pSVar11 = this->_rightChunks;
								iVar18 = *(int32_t *)(iVar25 + 0x20);
								if ((pSVar11 != (System_Collections_Generic_List_LvlChunkObj__o *)0x0) && (iVar25 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,pSVar11->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__), iVar25 != 0)) {
									prevRightIdx = *(int32_t *)(iVar25 + 0x20);
									pSVar11 = this->_leftChunks;
									while (pSVar11 != (System_Collections_Generic_List_LvlChunkObj__o *)0x0) {
										if (pSVar11->_size <= iVar32) {
											return;
										}
										pSVar11 = this->_leftChunks;
										if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
										index = (iVar32 + numRows) % pSVar11->_size;
										if (iVar32 + numRows < ((this->_leftChunks)->fields)._size) {
											pSVar11 = this->_leftChunks;
											if (((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) || (pUVar26 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,iVar32,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__), pUVar26 == (UnityEngine_Component_o *)0x0)) || (pUVar27 = UnityEngine_Component__get_transform(pUVar26),pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
											pUVar28 = UnityEngine_Transform__get_localPosition(&UStack_a8,pUVar27);
											pSVar14 = this->_chunkY;
											uStack_f8._0_4_ = pUVar28->x;
											uStack_f8._4_4_ = pUVar28->y;
											fVar2 = pUVar28->z;
											if (pSVar14 == (System_Collections_Generic_List_float__o *)0x0) break;
											fVar35 = System_Collections_Generic_List<float>__get_Item(pSVar14,iVar32,(MethodInfo_1400A30 *)Method_System_Collections_Generic_List<float>_get_Item__);
											pSVar11 = this->_leftChunks;
											uStack_f8._4_4_ = fVar35;
											if (((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) || (pUVar26 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,index,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__), pUVar26 == (UnityEngine_Component_o *)0x0)) || (pUVar27 = UnityEngine_Component__get_transform(pUVar26),pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
											UStack_e8.x = (float)uStack_f8;
											UStack_e8.y = uStack_f8._4_4_;
											UStack_e8.z = fVar2;
											UnityEngine_Transform__set_localPosition(pUVar27,&UStack_e8);
											pPVar12 = PoolMgr_TypeInfo->static_fields->I;
											pSVar11 = this->_leftChunks;
											if ((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) || (pLVar29 = (LvlChunkObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,iVar32,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__), pPVar12 == (PoolMgr_o *)0x0)) break;
											PoolMgr__DisableLvlChunk(pPVar12,pLVar29);
											pSVar11 = this->_leftChunks;
											if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
											pIVar22 = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__);
											System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)pSVar11,iVar32,pIVar22,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
											pSVar11 = this->_rightChunks;
											if (((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) || (pUVar26 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,iVar32,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__), pUVar26 == (UnityEngine_Component_o *)0x0)) || (pUVar27 = UnityEngine_Component__get_transform(pUVar26),pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
											pUVar28 = UnityEngine_Transform__get_localPosition(aUStack_98,pUVar27);
											pSVar14 = this->_chunkY;
											uStack_d8._0_4_ = pUVar28->x;
											uStack_d8._4_4_ = pUVar28->y;
											fVar2 = pUVar28->z;
											if (pSVar14 == (System_Collections_Generic_List_float__o *)0x0) break;
											fVar35 = System_Collections_Generic_List<float>__get_Item(pSVar14,iVar32,(MethodInfo_1400A30 *)Method_System_Collections_Generic_List<float>_get_Item__);
											pSVar11 = this->_rightChunks;
											uStack_d8._4_4_ = fVar35;
											if (((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) || (pUVar26 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,index,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__), pUVar26 == (UnityEngine_Component_o *)0x0)) || (pUVar27 = UnityEngine_Component__get_transform(pUVar26),pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
											UStack_c8.x = (float)uStack_d8;
											UStack_c8.y = uStack_d8._4_4_;
											UStack_c8.z = fVar2;
											UnityEngine_Transform__set_localPosition(pUVar27,&UStack_c8);
											pPVar12 = PoolMgr_TypeInfo->static_fields->I;
											pSVar11 = this->_rightChunks;
											if ((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) || (pLVar29 = (LvlChunkObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,iVar32,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__), pPVar12 == (PoolMgr_o *)0x0)) break;
											PoolMgr__DisableLvlChunk(pPVar12,pLVar29);
											pSVar11 = this->_rightChunks;
											if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
											pIVar22 = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__);
											System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)pSVar11,iVar32,pIVar22,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
										}
										else {
											pOVar4 = this->_curOuterTilemap;
											if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (OuterTilemapSet__PickPrefabs(this->_curOuterTilemap,((float)iVar32 * pOVar4->TileLength + (float)iVar34 * 1.125) / ((float)iVar17 * 1.125),iVar18,prevRightIdx,&pLStack_190,&pLStack_188),pLStack_190 == (LvlChunkObj_o *)0x0)) break;
											pPVar12 = PoolMgr_TypeInfo->static_fields->I;
											if (pLStack_190->IsAlt == false) {
												if (pPVar12 == (PoolMgr_o *)0x0) break;
												pOVar33 = pPVar12->LvlChunkPool;
											}
											else {
												if (pPVar12 == (PoolMgr_o *)0x0) break;
												pOVar33 = pPVar12->LvlAltChunkPool;
											}
											pLVar6 = LevelMgr_TypeInfo->static_fields->I;
											if ((pLVar6 == (LevelMgr_o *)0x0) || (pOVar33 == (ObjectPool_LvlChunkObj__array_array *)0x0)) break;
											uVar19 = pLVar6->CurLevel;
											if (*(uint *)&pOVar33->max_length <= uVar19) goto LAB_1803db20b;
											if ((pLStack_190 == (LvlChunkObj_o *)0x0) || (pOVar13 = pOVar33->m_Items[(int)uVar19],pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0)) break;
											uVar19 = pLStack_190->Idx;
											if (*(uint *)&pOVar13->max_length <= uVar19) goto LAB_1803db20b;
											if (((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar19] == (ObjectPool_T__o *)0x0) || (pUVar26 = (UnityEngine_Component_o *)ObjectPool<object>__Get((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar19],this->WrapperLeftWall,(MethodInfo_AEA800 *)Method_ObjectPool<LvlChunkObj>_Get__),pUVar26 == (UnityEngine_Component_o *)0x0)) break;
											pUVar27 = UnityEngine_Component__get_transform(pUVar26);
											pOVar4 = this->_curOuterTilemap;
											if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
											UStack_168.x = pOVar4->DefaultScale.x;
											UStack_168.y = pOVar4->DefaultScale.y;
											UStack_168.z = pOVar4->DefaultScale.z;
											UnityEngine_Transform__set_localScale(pUVar27,&UStack_168);
											pUVar27 = UnityEngine_Component__get_transform(pUVar26);
											pOVar4 = this->_curOuterTilemap;
											if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (pSVar14 = this->_chunkY,pSVar14 == (System_Collections_Generic_List_float__o *)0x0)) break;
											fVar2 = pOVar4->LeftWallX;
											fVar35 = System_Collections_Generic_List<float>__get_Item(pSVar14,iVar32,(MethodInfo_1400A30 *)Method_System_Collections_Generic_List<float>_get_Item__);
											if (pUVar27 == (UnityEngine_Transform_o *)0x0) break;
											UStack_158.y = fVar35;
											UStack_158.x = fVar2;
											UStack_158.z = fVar1;
											UnityEngine_Transform__set_localPosition(pUVar27,&UStack_158);
											pUVar27 = UnityEngine_Component__get_transform(pUVar26);
											pOVar4 = this->_curOuterTilemap;
											if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
											UStack_148.x = pOVar4->DefaultWallRot.x;
											UStack_148.y = pOVar4->DefaultWallRot.y;
											UStack_148.z = pOVar4->DefaultWallRot.z;
											UnityEngine_Transform__set_localEulerAngles(pUVar27,&UStack_148);
											pSVar11 = this->_leftChunks;
											if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
											System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)pSVar11,iVar32,(Il2CppObject *)pUVar26,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
											iVar18 = *(int32_t *)&pUVar26[1].monitor;
											if (pLStack_188 == (LvlChunkObj_o *)0x0) break;
											pPVar12 = PoolMgr_TypeInfo->static_fields->I;
											if (pLStack_188->IsAlt == false) {
												if (pPVar12 == (PoolMgr_o *)0x0) break;
												pOVar33 = pPVar12->LvlChunkPool;
											}
											else {
												if (pPVar12 == (PoolMgr_o *)0x0) break;
												pOVar33 = pPVar12->LvlAltChunkPool;
											}
											pLVar6 = LevelMgr_TypeInfo->static_fields->I;
											if ((pLVar6 == (LevelMgr_o *)0x0) || (pOVar33 == (ObjectPool_LvlChunkObj__array_array *)0x0)) break;
											uVar19 = pLVar6->CurLevel;
											if (*(uint *)&pOVar33->max_length <= uVar19) goto LAB_1803db20b;
											if ((pLStack_188 == (LvlChunkObj_o *)0x0) || (pOVar13 = pOVar33->m_Items[(int)uVar19],pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0)) break;
											uVar19 = pLStack_188->Idx;
											if (*(uint *)&pOVar13->max_length <= uVar19) goto LAB_1803db20b;
											if (((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar19] == (ObjectPool_T__o *)0x0) || (pUVar26 = (UnityEngine_Component_o *)ObjectPool<object>__Get((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar19],this->WrapperRightWall,(MethodInfo_AEA800 *)Method_ObjectPool<LvlChunkObj>_Get__),pUVar26 == (UnityEngine_Component_o *)0x0)) break;
											pUVar27 = UnityEngine_Component__get_transform(pUVar26);
											pOVar4 = this->_curOuterTilemap;
											if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
											uVar3._0_4_ = pOVar4->DefaultScale.x;
											uVar3._4_4_ = pOVar4->DefaultScale.y;
											fVar2 = pOVar4->DefaultScale.z;
											UStack_138._0_8_ = uVar3;
											UStack_138.z = fVar2;
											pUVar28 = Mathk__Scale(&UStack_b8,&UStack_138,-1.0,1.0,1.0);
											if (pUVar27 == (UnityEngine_Transform_o *)0x0) break;
											UStack_128.x = pUVar28->x;
											UStack_128.y = pUVar28->y;
											UStack_128.z = pUVar28->z;
											UnityEngine_Transform__set_localScale(pUVar27,&UStack_128);
											pUVar27 = UnityEngine_Component__get_transform(pUVar26);
											pOVar4 = this->_curOuterTilemap;
											if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (pSVar14 = this->_chunkY,pSVar14 == (System_Collections_Generic_List_float__o *)0x0)) break;
											fVar2 = pOVar4->RightWallX;
											fVar35 = System_Collections_Generic_List<float>__get_Item(pSVar14,iVar32,(MethodInfo_1400A30 *)Method_System_Collections_Generic_List<float>_get_Item__);
											if (pUVar27 == (UnityEngine_Transform_o *)0x0) break;
											UStack_118.y = fVar35;
											UStack_118.x = fVar2;
											UStack_118.z = fVar1;
											UnityEngine_Transform__set_localPosition(pUVar27,&UStack_118);
											pUVar27 = UnityEngine_Component__get_transform(pUVar26);
											pOVar4 = this->_curOuterTilemap;
											if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
											UStack_108.x = pOVar4->DefaultWallRot.x;
											UStack_108.y = pOVar4->DefaultWallRot.y;
											UStack_108.z = pOVar4->DefaultWallRot.z;
											UnityEngine_Transform__set_localEulerAngles(pUVar27,&UStack_108);
											pSVar11 = this->_rightChunks;
											if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
											System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)pSVar11,iVar32,(Il2CppObject *)pUVar26,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
											prevRightIdx = *(int32_t *)&pUVar26[1].monitor;
										}
										iVar32 = iVar32 + 1;
										pSVar11 = this->_leftChunks;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1803db211:
		FUN_1802b5710();
		pcVar15 = (code *)swi(3);
		(*pcVar15)();
		return;
	}

	// RVA: 0x3D96A0 Offset: 0x3D8AA0 VA: 0x1803D96A0
	public void SetExpansionPct(int numExpansions, float pct)
	{
		// Ghidra: void GameTileMgr__SetExpansionPct(GameTileMgr_o *this, int32_t numExpansions, float pct, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		BattleSaveData_o *pBVar3;
		OuterTilemapSet_o *pOVar4;
		LevelMgr_o *pLVar5;
		SerializedObjectPool_GameWallPiece__o *pSVar6;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Component_o *pUVar13;
		int i;
		float fVar14;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183441e74 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Item__);
			DAT_183441e74 = '\x01';
		}
		this->_curExpansionPct = pct;
		this->_numExpansions = numExpansions;
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar3 != (BattleSaveData_o *)0x0) {
			fVar14 = (float)pBVar3->NumTimesExpanded * 1.125;
			if (pct < 0.0) {
				pct = 0.0;
			}
			else if (1.0 < pct) {
				pct = 1.0;
			}
			pUVar11 = this->WrapperLeftWall;
			fVar14 = ((float)(pBVar3->NumTimesExpanded + numExpansions) * 1.125 - fVar14) * pct + fVar14;
			if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
				pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar11);
				pUVar11 = this->WrapperLeftWall;
				if ((pUVar11 != (UnityEngine_Transform_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar11),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
					pUVar12 = UnityEngine_Transform__get_localPosition(aUStack_58,pUVar11);
					if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
						aUStack_58[0].z = 0.0;
						aUStack_58[0]._0_8_ = CONCAT44(pUVar12->y,fVar14) ^ 0x80000000;
						UnityEngine_Transform__set_localPosition(pUVar10,aUStack_58);
						pUVar11 = this->WrapperRightWall;
						if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar11);
							pUVar11 = this->WrapperRightWall;
							if ((pUVar11 != (UnityEngine_Transform_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar11),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
								pUVar12 = UnityEngine_Transform__get_localPosition(aUStack_58,pUVar11);
								if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
									aUStack_58[0].z = 0.0;
									aUStack_58[0]._0_8_ = CONCAT44(pUVar12->y,fVar14 + 1.125);
									UnityEngine_Transform__set_localPosition(pUVar10,aUStack_58);
									pOVar4 = this->_curOuterTilemap;
									if (pOVar4 != (OuterTilemapSet_o *)0x0) {
										pUVar11 = pOVar4->WrapperLeftParallax;
										bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
										if (bVar8) {
											pOVar4 = this->_curOuterTilemap;
											if (pOVar4 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9bab;
											pUVar11 = pOVar4->WrapperLeftParallax;
											if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d9bab;
											aUStack_58[0]._0_8_ = ZEXT48((uint)fVar14 ^ 0x80000000);
											aUStack_58[0].z = 0.0;
											UnityEngine_Transform__set_localPosition(pUVar11,aUStack_58);
										}
										pOVar4 = this->_curOuterTilemap;
										if (pOVar4 != (OuterTilemapSet_o *)0x0) {
											pUVar11 = pOVar4->WrapperRightParallax;
											bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
											if (bVar8) {
												pOVar4 = this->_curOuterTilemap;
												if ((pOVar4 == (OuterTilemapSet_o *)0x0) || (pUVar11 = pOVar4->WrapperRightParallax,pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9bab;
												aUStack_58[0].z = 0.0;
												aUStack_58[0]._0_8_ = ZEXT48((uint)fVar14);
												UnityEngine_Transform__set_localPosition(pUVar11,aUStack_58);
											}
											pOVar4 = this->_curOuterTilemap;
											if (pOVar4 != (OuterTilemapSet_o *)0x0) {
												if (pOVar4->ScaleGroundWithLevel == false) {
													return;
												}
												pLVar5 = LevelMgr_TypeInfo->static_fields->I;
												if (pLVar5 != (LevelMgr_o *)0x0) {
													pSVar6 = this->GroundPool;
													i = 0;
													if (pLVar5->CurLevel == 8) {
														while (pSVar6 != (SerializedObjectPool_GameWallPiece__o *)0x0) {
															iVar9 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar6,(MethodInfo_AEC120 *)Method_SerializedObjectPool<GameWallPiece>_get_Count__);
															if (iVar9 <= i) {
																return;
															}
															pSVar6 = this->GroundPool;
															if ((pSVar6 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pUVar13 = (UnityEngine_Component_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar6,i,(MethodInfo_AEC140 *)

																										Method_SerializedObjectPool<GameWallPiece>_get_Item__), pUVar13 == (UnityEngine_Component_o *)0x0)) break;
															pUVar11 = UnityEngine_Component__get_transform(pUVar13);
															pOVar4 = this->_curOuterTilemap;
															if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
															uVar2._0_4_ = pOVar4->DefaultGroundScale.x;
															uVar2._4_4_ = pOVar4->DefaultGroundScale.y;
															if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
															aUStack_58[0]._0_8_ = CONCAT44((float)((ulonglong)uVar2 >> 0x20) + 0.0,fVar14 * pOVar4->GroundExpandScaleFactor + (float)uVar2);
															aUStack_58[0].z = pOVar4->DefaultGroundScale.z + 0.0;
															UnityEngine_Transform__set_localScale(pUVar11,aUStack_58);
															i = i + 1;
															pSVar6 = this->GroundPool;
														}
													}
													else {
														while (pSVar6 != (SerializedObjectPool_GameWallPiece__o *)0x0) {
															iVar9 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar6,(MethodInfo_AEC120 *)Method_SerializedObjectPool<GameWallPiece>_get_Count__);
															if (iVar9 <= i) {
																return;
															}
															pSVar6 = this->GroundPool;
															if ((pSVar6 == (SerializedObjectPool_GameWallPiece__o *)0x0) || (pUVar13 = (UnityEngine_Component_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar6,i,(MethodInfo_AEC140 *)

																										Method_SerializedObjectPool<GameWallPiece>_get_Item__), pUVar13 == (UnityEngine_Component_o *)0x0)) break;
															pUVar11 = UnityEngine_Component__get_transform(pUVar13);
															pOVar4 = this->_curOuterTilemap;
															if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
															uVar1._0_4_ = pOVar4->DefaultGroundScale.x;
															uVar1._4_4_ = pOVar4->DefaultGroundScale.y;
															if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
															aUStack_58[0]._0_8_ = CONCAT44((float)((ulonglong)uVar1 >> 0x20) + 0.0,fVar14 * pOVar4->GroundExpandScaleFactor + (float)uVar1);
															aUStack_58[0].z = pOVar4->DefaultGroundScale.z + 1000.0;
															UnityEngine_Transform__set_localScale(pUVar11,aUStack_58);
															i = i + 1;
															pSVar6 = this->GroundPool;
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
	LAB_1803d9bab:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x3D64A0 Offset: 0x3D58A0 VA: 0x1803D64A0
	public OuterTilemapSet GetCurOuterTilemap()
	{
		// Ghidra: UnityEngine_Material_o * TMPro_TMP_Asset__get_material__ICF49(TMPro_TMP_Asset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Material;
	}

	// RVA: 0x3D6400 Offset: 0x3D5800 VA: 0x1803D6400
	public void EnableExpandVFX()
	{
		// Ghidra: void GameTileMgr__EnableExpandVFX(GameTileMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e75 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e75 = '\x01';
		}
		if (DAT_183441e77 == '\0') {
			FUN_1802b54c0(&GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
			DAT_183441e77 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	// RVA: 0x3D9620 Offset: 0x3D8A20 VA: 0x1803D9620
	private void SetDisplacementSmokeOpacity(float alpha)
	{
		// Ghidra: void GameTileMgr__SetDisplacementSmokeOpacity(GameTileMgr_o *this, float alpha, MethodInfo *method)
		UnityEngine_MeshRenderer_array *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *__this_00;

		if (DAT_183441e76 == '\0') {
			FUN_1802b54c0(&StringLiteral_15187/*"_Opacity"*/);
			DAT_183441e76 = '\x01';
		}
		pUVar1 = this->DisplacementSmoke;
		if (pUVar1 != (UnityEngine_MeshRenderer_array *)0x0) {
			if (*(int *)&pUVar1->max_length == 0) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if ((UnityEngine_Renderer_o *)pUVar1->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
				__this_00 = UnityEngine_Renderer__GetSharedMaterial__ICF2((UnityEngine_Renderer_o *)pUVar1->m_Items[0]);
				if (__this_00 != (UnityEngine_Material_o *)0x0) {
					UnityEngine_Material__SetFloat(__this_00,"_Opacity",alpha);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(GameTileMgr.<_RunExpandVFX>d__31))]
	// RVA: 0x3DB290 Offset: 0x3DA690 VA: 0x1803DB290
	private IEnumerator<float> _RunExpandVFX()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameTileMgr___RunExpandVFX(GameTileMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e77 == '\0') {
			FUN_1802b54c0(&GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
			DAT_183441e77 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3D6360 Offset: 0x3D5760 VA: 0x1803D6360
	public void DisableExpandVFX()
	{
		// Ghidra: void GameTileMgr__DisableExpandVFX(GameTileMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e78 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e78 = '\x01';
		}
		if (DAT_183441e79 == '\0') {
			FUN_1802b54c0(&GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
			DAT_183441e79 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(GameTileMgr.<_RunDisableExpandVFX>d__33))]
	// RVA: 0x3DB220 Offset: 0x3DA620 VA: 0x1803DB220
	private IEnumerator<float> _RunDisableExpandVFX()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameTileMgr___RunDisableExpandVFX(GameTileMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e79 == '\0') {
			FUN_1802b54c0(&GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
			DAT_183441e79 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3844C0 Offset: 0x3838C0 VA: 0x1803844C0
	public void .ctor()
	{
		// Ghidra: void MatMgr___ctor__ICF29(MatMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameTileMgr.<_RunDisableExpandVFX>d__33 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 507
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameTileMgr <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <len>5__3; // 0x24

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3F2EC0 Offset: 0x3F22C0 VA: 0x1803F2EC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameTileMgr_<_RunDisableExpandVFX>d__33__MoveNext(GameTileMgr___RunDisableExpandVFX_d__33_o *this, MethodInfo *method)
		int iVar1;
		GameTileMgr_o *__this_00;
		PartSysGroup_o *pPVar2;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_GameObject_o *pUVar5;
		float fVar6;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar6 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar6;
			this->_len_5__3 = 0.3;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar6 = UnityEngine_Time__get_time();
		if (this->_len_5__3 <= fVar6 - this->_startTime_5__2) {
			if (((__this_00 != (GameTileMgr_o *)0x0) && (pPVar2 = __this_00->ExpandPartsLeft, pPVar2 != (PartSysGroup_o *)0x0)) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar2),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar5,false);
				pPVar2 = __this_00->ExpandPartsRight;
				if ((pPVar2 != (PartSysGroup_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar2),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar5,false);
					return false;
				}
			}
		}
		else {
			fVar6 = UnityEngine_Time__get_time();
			if (__this_00 != (GameTileMgr_o *)0x0) {
				GameTileMgr__SetDisplacementSmokeOpacity(__this_00,(1.0 - (fVar6 - this->_startTime_5__2) / this->_len_5__3) * 0.3);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3F2FD0 Offset: 0x3F23D0 VA: 0x1803F2FD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameTileMgr_<_RunDisableExpandVFX>d__33__System_Collections_IEnumerator_Reset(GameTileMgr___RunDisableExpandVFX_d__33_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameTileMgr_<_RunDisableExpandVFX>d__33_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameTileMgr.<_RunExpandVFX>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 508
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameTileMgr <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <len>5__3; // 0x24

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3F3010 Offset: 0x3F2410 VA: 0x1803F3010 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameTileMgr_<_RunExpandVFX>d__31__MoveNext(GameTileMgr___RunExpandVFX_d__31_o *this, MethodInfo *method)
		int iVar1;
		GameTileMgr_o *__this_00;
		PartSysGroup_o *pPVar2;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_GameObject_o *pUVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_38 [4];

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (GameTileMgr_o *)0x0) || (pPVar2 = __this_00->ExpandPartsLeft, pPVar2 == (PartSysGroup_o *)0x0)) || (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803f32b1;
			UnityEngine_GameObject__SetActive(pUVar5,true);
			pPVar2 = __this_00->ExpandPartsRight;
			if ((pPVar2 == (PartSysGroup_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803f32b1;
			UnityEngine_GameObject__SetActive(pUVar5,true);
			pPVar2 = __this_00->ExpandPartsLeft;
			if (pPVar2 == (PartSysGroup_o *)0x0) goto LAB_1803f32b1;
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2);
			pPVar2 = __this_00->ExpandPartsLeft;
			if ((pPVar2 == (PartSysGroup_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f32b1;
			pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7);
			pPVar2 = __this_00->ExpandPartsLeft;
			fVar9 = pUVar8->x;
			if ((pPVar2 == (PartSysGroup_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f32b1;
			pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7);
			if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f32b1;
			aUStack_38[0]._0_8_ = ZEXT48((uint)fVar9);
			aUStack_38[0].z = pUVar8->z;
			UnityEngine_Transform__set_position(pUVar6,aUStack_38);
			pPVar2 = __this_00->ExpandPartsRight;
			if (pPVar2 == (PartSysGroup_o *)0x0) goto LAB_1803f32b1;
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2);
			pPVar2 = __this_00->ExpandPartsRight;
			if ((pPVar2 == (PartSysGroup_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f32b1;
			pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7);
			pPVar2 = __this_00->ExpandPartsRight;
			fVar9 = pUVar8->x;
			if ((pPVar2 == (PartSysGroup_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f32b1;
			pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7);
			if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f32b1;
			aUStack_38[0]._0_8_ = ZEXT48((uint)fVar9);
			aUStack_38[0].z = pUVar8->z;
			UnityEngine_Transform__set_position(pUVar6,aUStack_38);
			pPVar2 = __this_00->ExpandPartsLeft;
			if (pPVar2 == (PartSysGroup_o *)0x0) goto LAB_1803f32b1;
			pPVar2->Run() /*virtual slot 7*/;
			pPVar2 = __this_00->ExpandPartsRight;
			if (pPVar2 == (PartSysGroup_o *)0x0) goto LAB_1803f32b1;
			pPVar2->Run() /*virtual slot 7*/;
			fVar9 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar9;
			this->_len_5__3 = 0.2;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar9 = UnityEngine_Time__get_time();
		if (this->_len_5__3 <= fVar9 - this->_startTime_5__2) {
			return false;
		}
		fVar9 = UnityEngine_Time__get_time();
		if (__this_00 != (GameTileMgr_o *)0x0) {
			GameTileMgr__SetDisplacementSmokeOpacity(__this_00,((fVar9 - this->_startTime_5__2) / this->_len_5__3) * 0.3);
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
	LAB_1803f32b1:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3F32C0 Offset: 0x3F26C0 VA: 0x1803F32C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameTileMgr_<_RunExpandVFX>d__31__System_Collections_IEnumerator_Reset(GameTileMgr___RunExpandVFX_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameTileMgr_<_RunExpandVFX>d__31_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
