// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MatMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MatMgr : SerializedMonoBehaviour // TypeDefIndex: 354
{
	// Fields
	public static MatMgr I; // 0x0
	public Material MatPieceDefault; // 0x60
	public Material[][] EnemyGPUAnimMats; // 0x68
	public Material MatBabyBallDefault; // 0x70
	public Material MatBabyTrailDefault; // 0x78
	public Material[] MatBabyBallVariants; // 0x80
	public Material[] MatBabyTrailVariants; // 0x88
	public Material DefaultMatPieceMesh; // 0x90
	public Material DefaultMatPieceMeshInstanced; // 0x98
	public Material DefaultMatPieceMeshInstancedInviz; // 0xA0
	public Material DefaultMatPieceMeshInstancedCrackable; // 0xA8
	[NamedArray(typeof(LevelType))]
	public Material[] MatPieceMesh; // 0xB0
	[NamedArray(typeof(LevelType))]
	public Material[] MatPieceMeshInstanced; // 0xB8
	[NamedArray(typeof(LevelType))]
	public Material[] MatPieceMeshInstancedInviz; // 0xC0
	[NamedArray(typeof(LevelType))]
	public Material[] MatPieceMeshInstancedCrackable; // 0xC8
	public Texture[] TexBlds; // 0xD0
	public BuildingMatSet[] BldMatSets; // 0xD8
	public Material MatBuildingDefault; // 0xE0
	public Material MatBuildingOverlay; // 0xE8
	public Material MatUIDefault; // 0xF0
	public Material MatUIOutlined; // 0xF8
	public Material MatUIEncycloSilhouette; // 0x100
	public Material MatUIEncycloEnemySilhouette; // 0x108
	[Header("Noise texture")]
	public Texture2D TexVoronoi3; // 0x110
	public Texture2D TexVoronoiCracks; // 0x118
	public Texture2D TexNoise1024; // 0x120
	public Material[] PrecompiledMats; // 0x128

	// Methods

	// RVA: 0x73EE30 Offset: 0x73E230 VA: 0x18073EE30
	private void Awake()
	{
		// Ghidra: void MatMgr__Awake(MatMgr_o *this, MethodInfo *method)
		BuildingMatSet_o *__this_00;
		code *pcVar1;
		UnityEngine_Material_array *pUVar2;
		BuildingMatSet_array *pBVar3;
		uint uVar4;
		longlong lVar5;

		if (DAT_1834435c1 == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
			FUN_1802b54c0(&StringLiteral_143/*"Noise1024"*/);
			FUN_1802b54c0(&StringLiteral_8645/*"VoronoiCracks"*/);
			FUN_1802b54c0(&StringLiteral_8638/*"Voronoi3"*/);
			DAT_1834435c1 = '\x01';
		}
		MatMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(MatMgr_TypeInfo->static_fields,this);
		UnityEngine_Shader__SetGlobalTexture("Voronoi3",(UnityEngine_Texture_o *)this->TexVoronoi3);
		UnityEngine_Shader__SetGlobalTexture("VoronoiCracks",(UnityEngine_Texture_o *)this->TexVoronoiCracks);
		UnityEngine_Shader__SetGlobalTexture("Noise1024",(UnityEngine_Texture_o *)this->TexNoise1024);
		pUVar2 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,0x72);
		this->MatBabyBallVariants = pUVar2;
		thunk_FUN_180331db0(&this->MatBabyBallVariants,pUVar2);
		pUVar2 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,0x72);
		this->MatBabyTrailVariants = pUVar2;
		thunk_FUN_180331db0(&this->MatBabyTrailVariants,pUVar2);
		pBVar3 = this->BldMatSets;
		uVar4 = 0;
		if (pBVar3 != (BuildingMatSet_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pBVar3->max_length <= (int)uVar4) {
					return;
				}
				pBVar3 = this->BldMatSets;
				if (pBVar3 == (BuildingMatSet_array *)0x0) break;
				if (*(uint *)&pBVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				__this_00 = *(BuildingMatSet_o **)((longlong)pBVar3->m_Items + lVar5 + -0x20);
				if (__this_00 == (BuildingMatSet_o *)0x0) break;
				BuildingMatSet__InitRuntime(__this_00,this->MatBuildingOverlay);
				pBVar3 = this->BldMatSets;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pBVar3 != (BuildingMatSet_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x73FF40 Offset: 0x73F340 VA: 0x18073FF40
	private void Start()
	{
		// Ghidra: void MatMgr__Start(MatMgr_o *this, MethodInfo *method)
		int iVar1;
		SceneMgr_o *pSVar2;
		InfoDB_o *pIVar3;
		LevelInfo_array *pLVar4;
		code *pcVar5;
		int iVar6;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		UnityEngine_Material_array_array *pUVar8;
		longlong lVar9;
		longlong lVar10;
		undefined8 uVar11;
		uint uVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		DelegateUtl_NoArgsEvent_o *pDVar15;
		longlong lVar16;

		if (DAT_1834435c2 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_MatMgr_OnSceneAboutToChange__);
			FUN_1802b54c0(&UnityEngine_Material_____TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_1834435c2 = '\x01';
		}
		pSVar2 = SceneMgr_TypeInfo->static_fields->I;
		if (pSVar2 != (SceneMgr_o *)0x0) {
			pDVar14 = pSVar2->OnSceneAboutToChange;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MatMgr_OnSceneAboutToChange__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar14,(System_Delegate_o *)__this_00);
			pDVar15 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar14 = pDVar15;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pSVar2->OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar13 = pDVar15;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar13 = pDVar7;
				}
				if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pSVar2->OnSceneAboutToChange = pDVar13;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar14 = pDVar7;
				}
				if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pSVar2->OnSceneAboutToChange,pDVar14);
			pUVar8 = (UnityEngine_Material_array_array *)FUN_1802b4870(UnityEngine_Material_____TypeInfo,0xc);
			this->EnemyGPUAnimMats = pUVar8;
			thunk_FUN_180331db0(&this->EnemyGPUAnimMats,pUVar8);
			pUVar8 = this->EnemyGPUAnimMats;
			if (pUVar8 != (UnityEngine_Material_array_array *)0x0) {
				lVar16 = 0x20;
				while( true ) {
					uVar12 = (uint)pDVar15;
					if (*(int *)&pUVar8->max_length <= (int)uVar12) {
						return;
					}
					pIVar3 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar3 == (InfoDB_o *)0x0) || (pLVar4 = pIVar3->Levels, pLVar4 == (LevelInfo_array *)0x0)) break;
					if (*(uint *)&pLVar4->max_length <= uVar12) {
	LAB_180740188:
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					lVar9 = *(longlong *)((longlong)pLVar4->m_Items + lVar16 + -0x20);
					if ((lVar9 == 0) || (lVar9 = *(longlong *)(lVar9 + 0xb0), lVar9 == 0)) break;
					iVar1 = *(int *)(lVar9 + 0x18);
					pUVar8 = this->EnemyGPUAnimMats;
					iVar6 = iVar1 + 10;
					if (uVar12 != 6) {
						iVar6 = iVar1;
					}
					lVar9 = FUN_1802b4870(UnityEngine_Material___TypeInfo,iVar6);
					if (pUVar8 == (UnityEngine_Material_array_array *)0x0) break;
					if ((lVar9 != 0) && (lVar10 = thunk_FUN_1802ef2d0(lVar9,(((pUVar8->obj).klass)->_1).element_class),lVar10 == 0)) {
						uVar11 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar11,0);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (*(uint *)&pUVar8->max_length <= uVar12) goto LAB_180740188;
					*(longlong *)((longlong)pUVar8->m_Items + lVar16 + -0x20) = lVar9;
					thunk_FUN_180331db0(pUVar8->m_Items + (int)uVar12,lVar9);
					pUVar8 = this->EnemyGPUAnimMats;
					pDVar15 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar12 + 1);
					lVar16 = lVar16 + 8;
					if (pUVar8 == (UnityEngine_Material_array_array *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnSceneAboutToChange()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x73FB20 Offset: 0x73EF20 VA: 0x18073FB20
	public void OnLvlMaterialsLoaded(LevelType lt)
	{
		// Ghidra: void MatMgr__OnLvlMaterialsLoaded(MatMgr_o *this, int32_t lt, MethodInfo *method)
		UnityEngine_Material_array *pUVar1;
		UnityEngine_Material_o *pUVar2;
		AddressablesMgr_o *pAVar3;
		LevelAssetState_array *pLVar4;
		code *pcVar5;
		bool bVar6;
		System_String_o *value;
		System_String_o *str1;
		System_String_o *pSVar7;
		UnityEngine_Material_o *pUVar8;
		longlong lVar9;
		undefined8 uVar10;

		if (DAT_1834435c3 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Texture>_get_Result__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18325/*"loaded enemy tex: "*/);
			FUN_1802b54c0(&StringLiteral_15040/*"_MainTex"*/);
			DAT_1834435c3 = '\x01';
		}
		pUVar1 = this->MatPieceMesh;
		if (pUVar1 != (UnityEngine_Material_array *)0x0) {
			if (*(uint *)&pUVar1->max_length <= (uint)lt) {
	LAB_18073ff0f:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pUVar2 = pUVar1->m_Items[lt];
			bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
			if (!bVar6) {
				return;
			}
			if (DAT_183441ed0 == '\0') {
				FUN_1802b54c0(&AddressablesMgr_TypeInfo);
				DAT_183441ed0 = '\x01';
			}
			pAVar3 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
			if ((pAVar3 != (AddressablesMgr_o *)0x0) && (pLVar4 = pAVar3->LoadedLevelAssets, pLVar4 != (LevelAssetState_array *)0x0)) {
				if (*(uint *)&pLVar4->max_length <= (uint)lt) goto LAB_18073ff0f;
				if (pLVar4->m_Items[lt] != (LevelAssetState_o *)0x0) {
					value = (System_String_o *)UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o *)&(pLVar4->m_Items[lt]->fields).LoadedEnemyTex,(MethodInfo_D5B510 *)Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Texture>_get_Result__);
					pSVar7 = "loaded enemy tex: ";
					str1 = value;
					if (value != (System_String_o *)0x0) {
						str1 = (System_String_o *)value->ToString() /*virtual slot 3*/;
					}
					pSVar7 = System_String__Concat(pSVar7,str1);
					UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
					pUVar2 = this->DefaultMatPieceMesh;
					pUVar8 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
					UnityEngine_Material___ctor(pUVar8,pUVar2);
					if (pUVar8 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__SetTexture(pUVar8,"_MainTex",(UnityEngine_Texture_o *)value);
						pUVar1 = this->MatPieceMesh;
						if (pUVar1 != (UnityEngine_Material_array *)0x0) {
							lVar9 = thunk_FUN_1802ef2d0(pUVar8,(((pUVar1->obj).klass)->_1).element_class);
							if (lVar9 == 0) {
								uVar10 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar10,0);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							if (*(uint *)&pUVar1->max_length <= (uint)lt) goto LAB_18073ff0f;
							pUVar1->m_Items[lt] = pUVar8;
							thunk_FUN_180331db0(pUVar1->m_Items + lt,pUVar8);
							pUVar2 = this->DefaultMatPieceMeshInstanced;
							pUVar8 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
							UnityEngine_Material___ctor(pUVar8,pUVar2);
							if (pUVar8 != (UnityEngine_Material_o *)0x0) {
								UnityEngine_Material__SetTexture(pUVar8,"_MainTex",(UnityEngine_Texture_o *)value);
								pUVar1 = this->MatPieceMeshInstanced;
								if (pUVar1 != (UnityEngine_Material_array *)0x0) {
									lVar9 = thunk_FUN_1802ef2d0(pUVar8,(((pUVar1->obj).klass)->_1).element_class);
									if (lVar9 == 0) {
										uVar10 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar10,0);
										pcVar5 = (code *)swi(3);
										(*pcVar5)();
										return;
									}
									if (*(uint *)&pUVar1->max_length <= (uint)lt) goto LAB_18073ff0f;
									pUVar1->m_Items[lt] = pUVar8;
									thunk_FUN_180331db0(pUVar1->m_Items + lt,pUVar8);
									pUVar2 = this->DefaultMatPieceMeshInstancedInviz;
									pUVar8 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
									UnityEngine_Material___ctor(pUVar8,pUVar2);
									if (pUVar8 != (UnityEngine_Material_o *)0x0) {
										UnityEngine_Material__SetTexture(pUVar8,"_MainTex",(UnityEngine_Texture_o *)value);
										pUVar1 = this->MatPieceMeshInstancedInviz;
										if (pUVar1 != (UnityEngine_Material_array *)0x0) {
											lVar9 = thunk_FUN_1802ef2d0(pUVar8,(((pUVar1->obj).klass)->_1).element_class);
											if (lVar9 == 0) {
												uVar10 = thunk_FUN_1802c9ca0();
												FUN_1802b56d0(uVar10,0);
												pcVar5 = (code *)swi(3);
												(*pcVar5)();
												return;
											}
											if (*(uint *)&pUVar1->max_length <= (uint)lt) goto LAB_18073ff0f;
											pUVar1->m_Items[lt] = pUVar8;
											thunk_FUN_180331db0(pUVar1->m_Items + lt,pUVar8);
											pUVar2 = this->DefaultMatPieceMeshInstancedCrackable;
											pUVar8 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
											UnityEngine_Material___ctor(pUVar8,pUVar2);
											if (pUVar8 != (UnityEngine_Material_o *)0x0) {
												UnityEngine_Material__SetTexture(pUVar8,"_MainTex",(UnityEngine_Texture_o *)value);
												pUVar1 = this->MatPieceMeshInstancedCrackable;
												if (pUVar1 != (UnityEngine_Material_array *)0x0) {
													lVar9 = thunk_FUN_1802ef2d0(pUVar8,(((pUVar1->obj).klass)->_1).element_class);
													if (lVar9 == 0) {
														uVar10 = thunk_FUN_1802c9ca0();
														FUN_1802b56d0(uVar10,0);
														pcVar5 = (code *)swi(3);
														(*pcVar5)();
														return;
													}
													if ((uint)lt < *(uint *)&pUVar1->max_length) {
														pUVar1->m_Items[lt] = pUVar8;
														thunk_FUN_180331db0(pUVar1->m_Items + lt,pUVar8);
														return;
													}
													goto LAB_18073ff0f;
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x73FA40 Offset: 0x73EE40 VA: 0x18073FA40
	public Material GetMatPieceDefault(LevelType l, bool hasMesh)
	{
		// Ghidra: UnityEngine_Material_o * MatMgr__GetMatPieceDefault(MatMgr_o *this, int32_t l, bool hasMesh, MethodInfo *method)
		UnityEngine_Material_array *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *__this_00;
		UnityEngine_Material_o *pUVar3;
		float value;

		if (DAT_1834435c4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15425/*"_RandomSeed"*/);
			DAT_1834435c4 = '\x01';
		}
		if (hasMesh) {
			pUVar1 = this->MatPieceMesh;
			if (pUVar1 != (UnityEngine_Material_array *)0x0) {
				if ((uint)l < *(uint *)&pUVar1->max_length) {
					return pUVar1->m_Items[l];
				}
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pUVar3 = (UnityEngine_Material_o *)(*pcVar2)();
				return pUVar3;
			}
		}
		else {
			pUVar3 = this->MatPieceDefault;
			__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_00,pUVar3);
			value = UnityEngine_Random__Range(-100000.0,100000.0);
			if (__this_00 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(__this_00,"_RandomSeed",value);
				return __this_00;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar3 = (UnityEngine_Material_o *)(*pcVar2)();
		return pUVar3;
	}

	// RVA: 0x73E710 Offset: 0x73DB10 VA: 0x18073E710
	public void ApplyStatusEffectProps(Material m, int hash)
	{
		// Ghidra: void MatMgr__ApplyStatusEffectProps(MatMgr_o *this, UnityEngine_Material_o *m, int32_t hash, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		uint uVar6;
		uint uVar7;
		int32_t iVar8;
		uint uVar9;
		float value;
		float value_00;
		UnityEngine_Color_o aUStack_88 [8];

		if (DAT_1834435c5 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15418/*"_RampAmount"*/);
			FUN_1802b54c0(&StringLiteral_14655/*"_Frozen1"*/);
			FUN_1802b54c0(&StringLiteral_15712/*"_SlowAmount"*/);
			FUN_1802b54c0(&StringLiteral_13920/*"_Bleeding"*/);
			FUN_1802b54c0(&StringLiteral_13941/*"_Blending"*/);
			FUN_1802b54c0(&StringLiteral_14158/*"_ColorBlend"*/);
			DAT_1834435c5 = '\x01';
		}
		iVar2 = Mathk__Pow2(1);
		uVar3 = hash / iVar2 & 0x80000001;
		if ((int)uVar3 < 0) {
			uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(2);
		uVar4 = hash / iVar2 & 0x80000001;
		if ((int)uVar4 < 0) {
			uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(0x14);
		uVar5 = hash / iVar2 & 0x80000001;
		if ((int)uVar5 < 0) {
			uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(3);
		uVar6 = hash / iVar2 & 0x80000001;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
		}
		value_00 = (float)uVar6;
		iVar2 = Mathk__Pow2(8);
		uVar6 = hash / iVar2 & 0x80000001;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(7);
		uVar7 = hash / iVar2 & 0x80000001;
		if ((int)uVar7 < 0) {
			uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(6);
		iVar8 = Mathk__Pow2(0x17);
		uVar9 = hash / iVar8 & 0x80000001;
		if ((int)uVar9 < 0) {
			uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
		}
		if (m == (UnityEngine_Material_o *)0x0) {
			FUN_1802b5710(iVar8,(longlong)hash % (longlong)iVar8 & 0xffffffff);
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		UnityEngine_Material__SetFloat(m,"_Frozen1",(float)uVar3);
		UnityEngine_Material__SetFloat(m,"_SlowAmount",(float)uVar7);
		UnityEngine_Material__SetFloat(m,"_RampAmount",(float)uVar9);
		uVar3 = hash / iVar2 & 0x80000001;
		if ((int)uVar3 < 0) {
			uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
		}
		if (0.0 < (float)uVar3) {
			aUStack_88[0].r = 0.47;
			aUStack_88[0].g = 0.52;
			aUStack_88[0].b = 0.0;
	LAB_18073e9d9:
			aUStack_88[0].a = 1.0;
			UnityEngine_Material__SetColor(m,"_ColorBlend",aUStack_88);
			value = 1.0;
		}
		else {
			if (0.0 < (float)uVar5) {
				aUStack_88[0].r = 0.47;
				aUStack_88[0].g = 0.72;
				aUStack_88[0].b = 0.67;
				goto LAB_18073e9d9;
			}
			if (0.0 < (float)uVar4) {
				aUStack_88[0].r = 0.47;
				aUStack_88[0].g = 0.72;
				aUStack_88[0].b = 0.07;
				goto LAB_18073e9d9;
			}
			if (0.0 < (float)uVar6) {
				aUStack_88[0].r = 1.0;
				aUStack_88[0].g = 0.5;
				aUStack_88[0].b = 0.5;
				goto LAB_18073e9d9;
			}
			if ((float)uVar7 <= 0.0) goto LAB_18073ea0f;
			aUStack_88[0].r = 0.5;
			aUStack_88[0].g = 0.7;
			aUStack_88[0].b = 0.95;
			aUStack_88[0].a = 1.0;
			UnityEngine_Material__SetColor(m,"_ColorBlend",aUStack_88);
			value = 0.5;
		}
		UnityEngine_Material__SetFloat(m,"_Blending",value);
	LAB_18073ea0f:
		if (PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood != false) {
			value_00 = 0.0;
		}
		UnityEngine_Material__SetFloat(m,"_Bleeding",value_00);
		return;
	}

	// RVA: 0x73EAA0 Offset: 0x73DEA0 VA: 0x18073EAA0
	public void ApplyStatusEffectProps(MaterialPropertyBlock m, int hash)
	{
		// Ghidra: void MatMgr__ApplyStatusEffectProps(MatMgr_o *this, UnityEngine_MaterialPropertyBlock_o *m, int32_t hash, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		uint uVar3;
		uint uVar4;
		uint uVar5;
		uint uVar6;
		uint uVar7;
		int32_t iVar8;
		uint uVar9;
		float value;
		float value_00;
		UnityEngine_Color_o aUStack_88 [8];

		if (DAT_1834435c6 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15418/*"_RampAmount"*/);
			FUN_1802b54c0(&StringLiteral_14655/*"_Frozen1"*/);
			FUN_1802b54c0(&StringLiteral_15712/*"_SlowAmount"*/);
			FUN_1802b54c0(&StringLiteral_13920/*"_Bleeding"*/);
			FUN_1802b54c0(&StringLiteral_13941/*"_Blending"*/);
			FUN_1802b54c0(&StringLiteral_14158/*"_ColorBlend"*/);
			DAT_1834435c6 = '\x01';
		}
		iVar2 = Mathk__Pow2(1);
		uVar3 = hash / iVar2 & 0x80000001;
		if ((int)uVar3 < 0) {
			uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(2);
		uVar4 = hash / iVar2 & 0x80000001;
		if ((int)uVar4 < 0) {
			uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(0x14);
		uVar5 = hash / iVar2 & 0x80000001;
		if ((int)uVar5 < 0) {
			uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(3);
		uVar6 = hash / iVar2 & 0x80000001;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
		}
		value_00 = (float)uVar6;
		iVar2 = Mathk__Pow2(8);
		uVar6 = hash / iVar2 & 0x80000001;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(7);
		uVar7 = hash / iVar2 & 0x80000001;
		if ((int)uVar7 < 0) {
			uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
		}
		iVar2 = Mathk__Pow2(6);
		iVar8 = Mathk__Pow2(0x17);
		uVar9 = hash / iVar8 & 0x80000001;
		if ((int)uVar9 < 0) {
			uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
		}
		if (m == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
			FUN_1802b5710(iVar8,(longlong)hash % (longlong)iVar8 & 0xffffffff);
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		UnityEngine_MaterialPropertyBlock__SetFloat(m,"_Frozen1",(float)uVar3);
		UnityEngine_MaterialPropertyBlock__SetFloat(m,"_SlowAmount",(float)uVar7);
		UnityEngine_MaterialPropertyBlock__SetFloat(m,"_RampAmount",(float)uVar9);
		uVar3 = hash / iVar2 & 0x80000001;
		if ((int)uVar3 < 0) {
			uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
		}
		if (0.0 < (float)uVar3) {
			aUStack_88[0].r = 0.47;
			aUStack_88[0].g = 0.52;
			aUStack_88[0].b = 0.0;
	LAB_18073ed69:
			aUStack_88[0].a = 1.0;
			UnityEngine_MaterialPropertyBlock__SetColor(m,"_ColorBlend",aUStack_88);
			value = 1.0;
		}
		else {
			if (0.0 < (float)uVar5) {
				aUStack_88[0].r = 0.47;
				aUStack_88[0].g = 0.72;
				aUStack_88[0].b = 0.67;
				goto LAB_18073ed69;
			}
			if (0.0 < (float)uVar4) {
				aUStack_88[0].r = 0.47;
				aUStack_88[0].g = 0.72;
				aUStack_88[0].b = 0.07;
				goto LAB_18073ed69;
			}
			if (0.0 < (float)uVar6) {
				aUStack_88[0].r = 1.0;
				aUStack_88[0].g = 0.5;
				aUStack_88[0].b = 0.5;
				goto LAB_18073ed69;
			}
			if ((float)uVar7 <= 0.0) goto LAB_18073ed9f;
			aUStack_88[0].r = 0.5;
			aUStack_88[0].g = 0.7;
			aUStack_88[0].b = 0.95;
			aUStack_88[0].a = 1.0;
			UnityEngine_MaterialPropertyBlock__SetColor(m,"_ColorBlend",aUStack_88);
			value = 0.5;
		}
		UnityEngine_MaterialPropertyBlock__SetFloat(m,"_Blending",value);
	LAB_18073ed9f:
		if (PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood != false) {
			value_00 = 0.0;
		}
		UnityEngine_MaterialPropertyBlock__SetFloat(m,"_Bleeding",value_00);
		return;
	}

	// RVA: 0x73EFC0 Offset: 0x73E3C0 VA: 0x18073EFC0
	public void CopyEnemyMatProps(Material fromMat, Material toMat)
	{
		// Ghidra: void MatMgr__CopyEnemyMatProps(MatMgr_o *this, UnityEngine_Material_o *fromMat, UnityEngine_Material_o *toMat, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Color_o *pUVar2;
		float fVar3;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834435c7 == '\0') {
			FUN_1802b54c0(&StringLiteral_15418/*"_RampAmount"*/);
			FUN_1802b54c0(&StringLiteral_14655/*"_Frozen1"*/);
			FUN_1802b54c0(&StringLiteral_14809/*"_HitEffectColor"*/);
			FUN_1802b54c0(&StringLiteral_13920/*"_Bleeding"*/);
			FUN_1802b54c0(&StringLiteral_13941/*"_Blending"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			FUN_1802b54c0(&StringLiteral_14158/*"_ColorBlend"*/);
			DAT_1834435c7 = '\x01';
		}
		if (fromMat != (UnityEngine_Material_o *)0x0) {
			fVar3 = UnityEngine_Material__GetFloat(fromMat,"_Frozen1");
			if (toMat != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(toMat,"_Frozen1",fVar3);
				pUVar2 = UnityEngine_Material__GetColor(&UStack_18,fromMat,"_ColorBlend");
				UStack_18.r = pUVar2->r;
				UStack_18.g = pUVar2->g;
				UStack_18.b = pUVar2->b;
				UStack_18.a = pUVar2->a;
				UnityEngine_Material__SetColor(toMat,"_ColorBlend",&UStack_18);
				fVar3 = UnityEngine_Material__GetFloat(fromMat,"_Blending");
				UnityEngine_Material__SetFloat(toMat,"_Blending",fVar3);
				fVar3 = UnityEngine_Material__GetFloat(fromMat,"_Bleeding");
				UnityEngine_Material__SetFloat(toMat,"_Bleeding",fVar3);
				fVar3 = UnityEngine_Material__GetFloat(fromMat,"_RampAmount");
				UnityEngine_Material__SetFloat(toMat,"_RampAmount",fVar3);
				fVar3 = UnityEngine_Material__GetFloat(fromMat,"_HitEffectBlend");
				UnityEngine_Material__SetFloat(toMat,"_HitEffectBlend",fVar3);
				pUVar2 = UnityEngine_Material__GetColor(&UStack_18,fromMat,"_HitEffectColor");
				UStack_18.r = pUVar2->r;
				UStack_18.g = pUVar2->g;
				UStack_18.b = pUVar2->b;
				UStack_18.a = pUVar2->a;
				UnityEngine_Material__SetColor(toMat,"_HitEffectColor",&UStack_18);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x73F190 Offset: 0x73E590 VA: 0x18073F190
	public Material GetBabyMatVariant(HeroInfo hInf)
	{
		// Ghidra: UnityEngine_Material_o * MatMgr__GetBabyMatVariant(MatMgr_o *this, HeroInfo_o *hInf, MethodInfo *method)
		uint uVar1;
		UnityEngine_Material_array *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Material_o *__this_00;
		longlong lVar5;
		undefined8 uVar6;
		UnityEngine_Material_o *pUVar7;
		UnityEngine_Color_o UStack_28;

		if (DAT_1834435c8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14130/*"_Color"*/);
			DAT_1834435c8 = '\x01';
		}
		if ((hInf == (HeroInfo_o *)0x0) || (pUVar2 = this->MatBabyBallVariants, pUVar2 == (UnityEngine_Material_array *)0x0)) goto LAB_18073f37e;
		uVar1 = hInf->Type;
		if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f394;
		pUVar7 = pUVar2->m_Items[(int)uVar1];
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pUVar2 = this->MatBabyBallVariants;
			uVar1 = hInf->Type;
			pUVar7 = this->MatBabyBallDefault;
			__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_00,pUVar7);
			if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f37e;
			if (__this_00 != (UnityEngine_Material_o *)0x0) {
				lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar2->obj).klass)->_1).element_class);
				if (lVar5 == 0) {
					uVar6 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar6,0);
					pcVar3 = (code *)swi(3);
					pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
					return pUVar7;
				}
			}
			if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f394;
			pUVar2->m_Items[(int)uVar1] = __this_00;
			thunk_FUN_180331db0(pUVar2->m_Items + (int)uVar1,__this_00);
			pUVar2 = this->MatBabyBallVariants;
			if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f37e;
			uVar1 = hInf->Type;
			if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f394;
			UStack_28.r = hInf->BallColor.r * 3.0;
			UStack_28.g = hInf->BallColor.g * 3.0;
			UStack_28.a = hInf->BallColor.a * 3.0;
			UStack_28.b = hInf->BallColor.b * 3.0;
			if (pUVar2->m_Items[(int)uVar1] == (UnityEngine_Material_o *)0x0) goto LAB_18073f37e;
			UnityEngine_Material__SetColor(pUVar2->m_Items[(int)uVar1],"_Color",&UStack_28);
		}
		pUVar2 = this->MatBabyBallVariants;
		if (pUVar2 != (UnityEngine_Material_array *)0x0) {
			uVar1 = hInf->Type;
			if (uVar1 < *(uint *)&pUVar2->max_length) {
				return pUVar2->m_Items[(int)uVar1];
			}
	LAB_18073f394:
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
			return pUVar7;
		}
	LAB_18073f37e:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
		return pUVar7;
	}

	// RVA: 0x73F3A0 Offset: 0x73E7A0 VA: 0x18073F3A0
	public Material GetBabyTrailMatVariant(HeroInfo hInf)
	{
		// Ghidra: UnityEngine_Material_o * MatMgr__GetBabyTrailMatVariant(MatMgr_o *this, HeroInfo_o *hInf, MethodInfo *method)
		uint uVar1;
		UnityEngine_Material_array *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Material_o *__this_00;
		longlong lVar5;
		undefined8 uVar6;
		UnityEngine_Material_o *pUVar7;
		UnityEngine_Color_o UStack_28;

		if (DAT_1834435c9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14130/*"_Color"*/);
			DAT_1834435c9 = '\x01';
		}
		if ((hInf == (HeroInfo_o *)0x0) || (pUVar2 = this->MatBabyTrailVariants, pUVar2 == (UnityEngine_Material_array *)0x0)) goto LAB_18073f58e;
		uVar1 = hInf->Type;
		if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f5a4;
		pUVar7 = pUVar2->m_Items[(int)uVar1];
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pUVar2 = this->MatBabyTrailVariants;
			uVar1 = hInf->Type;
			pUVar7 = this->MatBabyTrailDefault;
			__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_00,pUVar7);
			if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f58e;
			if (__this_00 != (UnityEngine_Material_o *)0x0) {
				lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar2->obj).klass)->_1).element_class);
				if (lVar5 == 0) {
					uVar6 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar6,0);
					pcVar3 = (code *)swi(3);
					pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
					return pUVar7;
				}
			}
			if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f5a4;
			pUVar2->m_Items[(int)uVar1] = __this_00;
			thunk_FUN_180331db0(pUVar2->m_Items + (int)uVar1,__this_00);
			pUVar2 = this->MatBabyTrailVariants;
			if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f58e;
			uVar1 = hInf->Type;
			if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f5a4;
			UStack_28.r = hInf->BallColor.r * 1.5;
			UStack_28.g = hInf->BallColor.g * 1.5;
			UStack_28.a = hInf->BallColor.a * 1.5;
			UStack_28.b = hInf->BallColor.b * 1.5;
			if (pUVar2->m_Items[(int)uVar1] == (UnityEngine_Material_o *)0x0) goto LAB_18073f58e;
			UnityEngine_Material__SetColor(pUVar2->m_Items[(int)uVar1],"_Color",&UStack_28);
		}
		pUVar2 = this->MatBabyTrailVariants;
		if (pUVar2 != (UnityEngine_Material_array *)0x0) {
			uVar1 = hInf->Type;
			if (uVar1 < *(uint *)&pUVar2->max_length) {
				return pUVar2->m_Items[(int)uVar1];
			}
	LAB_18073f5a4:
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
			return pUVar7;
		}
	LAB_18073f58e:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
		return pUVar7;
	}

	// RVA: 0x73E660 Offset: 0x73DA60 VA: 0x18073E660
	public void ApplySilhouette(Image img, bool isSilhouette, Color defaultColor)
	{
		// Ghidra: void MatMgr__ApplySilhouette(MatMgr_o *this, UnityEngine_UI_Image_o *img, bool isSilhouette, UnityEngine_Color_o *defaultColor, MethodInfo *method)
		Il2CppMethodPointer pIVar1;
		code *pcVar2;
		undefined8 uStack_18;
		undefined8 uStack_10;

		if (img == (UnityEngine_UI_Image_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		pIVar1 = (img->klass->vtable)._23_set_color.methodPtr;
		if (!isSilhouette) {
			uStack_18._0_4_ = defaultColor->r;
			uStack_18._4_4_ = defaultColor->g;
			uStack_10._0_4_ = defaultColor->b;
			uStack_10._4_4_ = defaultColor->a;
			(*pIVar1)();
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			img->set_material(this->MatUIDefault) /*virtual slot 33*/;
			return;
		}
		uStack_18 = 0;
		uStack_10 = 0x3f80000000000000;
		(*pIVar1)(img,&uStack_18,(img->klass->vtable)._23_set_color.method);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		img->set_material(this->MatUIOutlined) /*virtual slot 33*/;
		return;
	}

	// RVA: 0x73F5B0 Offset: 0x73E9B0 VA: 0x18073F5B0
	public Material GetGPUAnimMat(LevelType t, GridPieceInfo inf, int idx)
	{
		// Ghidra: UnityEngine_Material_o * MatMgr__GetGPUAnimMat(MatMgr_o *this, int32_t t, GridPieceInfo_o *inf, int32_t idx, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t p;
		UnityEngine_Material_array_array *pUVar1;
		UnityEngine_Material_array *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Material_o *__this_00;
		longlong lVar5;
		undefined8 uVar6;
		UnityEngine_Material_o *pUVar7;
		UnityEngine_Material_array *pUVar8;

		if (DAT_1834435ca == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834435ca = '\x01';
		}
		pUVar1 = this->EnemyGPUAnimMats;
		if (pUVar1 == (UnityEngine_Material_array_array *)0x0) {
	LAB_18073f9d9:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
			return pUVar7;
		}
		if ((uint)t < *(uint *)&pUVar1->max_length) {
			pUVar8 = pUVar1->m_Items[t];
			if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
			if ((uint)idx < *(uint *)&pUVar8->max_length) {
				pUVar7 = pUVar8->m_Items[idx];
				bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					if (inf == (GridPieceInfo_o *)0x0) goto LAB_18073f9d9;
					p = inf->Type;
					bVar4 = StatUtl__IsBoss(p);
					if (bVar4) {
						if ((inf->Type == 0x60) || (inf->Type == 0x61)) {
							pUVar1 = this->EnemyGPUAnimMats;
							if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar2 = this->MatPieceMeshInstancedInviz;
							pUVar8 = pUVar1->m_Items[t];
							if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar2->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar7 = pUVar2->m_Items[t];
							__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
							UnityEngine_Material___ctor(__this_00,pUVar7);
							if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if ((__this_00 != (UnityEngine_Material_o *)0x0) && (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),lVar5 == 0)) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar3 = (code *)swi(3);
								pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
								return pUVar7;
							}
						}
						else {
							pUVar1 = this->EnemyGPUAnimMats;
							if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar2 = this->MatPieceMeshInstancedCrackable;
							pUVar8 = pUVar1->m_Items[t];
							if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar2->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar7 = pUVar2->m_Items[t];
							__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
							UnityEngine_Material___ctor(__this_00,pUVar7);
							if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if ((__this_00 != (UnityEngine_Material_o *)0x0) && (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),lVar5 == 0)) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar3 = (code *)swi(3);
								pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
								return pUVar7;
							}
						}
					}
					else {
						pUVar8 = this->MatPieceMeshInstanced;
						if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
						if (*(uint *)&pUVar8->max_length <= (uint)t) goto LAB_18073fa2f;
						pUVar7 = pUVar8->m_Items[t];
						bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
						if (bVar4) {
							pUVar1 = this->EnemyGPUAnimMats;
							if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar8 = pUVar1->m_Items[t];
							pUVar7 = this->DefaultMatPieceMeshInstanced;
							__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
							UnityEngine_Material___ctor(__this_00,pUVar7);
							if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if ((__this_00 != (UnityEngine_Material_o *)0x0) && (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),lVar5 == 0)) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar3 = (code *)swi(3);
								pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
								return pUVar7;
							}
						}
						else if ((inf->Type == 0x5d) || (inf->Type == 0x5e)) {
							pUVar1 = this->EnemyGPUAnimMats;
							if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar2 = this->MatPieceMeshInstancedInviz;
							pUVar8 = pUVar1->m_Items[t];
							if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar2->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar7 = pUVar2->m_Items[t];
							__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
							UnityEngine_Material___ctor(__this_00,pUVar7);
							if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if ((__this_00 != (UnityEngine_Material_o *)0x0) && (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),lVar5 == 0)) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar3 = (code *)swi(3);
								pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
								return pUVar7;
							}
						}
						else {
							pUVar1 = this->EnemyGPUAnimMats;
							if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar2 = this->MatPieceMeshInstanced;
							pUVar8 = pUVar1->m_Items[t];
							if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if (*(uint *)&pUVar2->max_length <= (uint)t) goto LAB_18073fa2f;
							pUVar7 = pUVar2->m_Items[t];
							__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
							UnityEngine_Material___ctor(__this_00,pUVar7);
							if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
							if ((__this_00 != (UnityEngine_Material_o *)0x0) && (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),lVar5 == 0)) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar3 = (code *)swi(3);
								pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
								return pUVar7;
							}
						}
					}
					if (*(uint *)&pUVar8->max_length <= (uint)idx) goto LAB_18073fa2f;
					pUVar8->m_Items[idx] = __this_00;
					thunk_FUN_180331db0(pUVar8->m_Items + idx,__this_00);
				}
				pUVar1 = this->EnemyGPUAnimMats;
				if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
				if ((uint)t < *(uint *)&pUVar1->max_length) {
					pUVar8 = pUVar1->m_Items[t];
					if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
					if ((uint)idx < *(uint *)&pUVar8->max_length) {
						return pUVar8->m_Items[idx];
					}
				}
			}
		}
	LAB_18073fa2f:
		FUN_1802b5700();
		pcVar3 = (code *)swi(3);
		pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
		return pUVar7;
	}

	// RVA: 0x73FF20 Offset: 0x73F320 VA: 0x18073FF20
	public bool ShouldRefreshMatForStatusEffect(StatusEffectType st)
	{
		// Ghidra: bool MatMgr__ShouldRefreshMatForStatusEffect(MatMgr_o *this, int32_t st, MethodInfo *method)
		if (((uint)st < 0x15) && ((0x10018eU >> (st & 0x1fU) & 1) != 0)) {
			return true;
		}
		return st == 0x17;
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
