// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ArrowObj（另含 5 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ArrowObj : MonoBehaviour // TypeDefIndex: 215
{
	// Fields
	public ArrowType Type; // 0x20
	public Collider2D Col; // 0x28
	public Collider DmgCol; // 0x30
	public GridSpriteObj SpriteObj; // 0x38
	public Renderer Rend; // 0x40
	public Renderer[] ExtraRend; // 0x48
	public GridPieceInst Shooter; // 0x50
	public BabyParticleEmitter[] PartEmitter; // 0x58
	public Vector3 DefaultVizLocalPos; // 0x60
	public Transform VizWrapper; // 0x70
	public GameObject ShadowWrapper; // 0x78
	public EventReference SFXOnHit; // 0x80
	public Vector3 AimDir; // 0x90
	public bool IsReflected; // 0x9C
	private CoroutineHandle _fixedUpdateAnim; // 0xA0
	private CoroutineHandle _updateAnim; // 0xA4
	public PartSys[] Particles; // 0xA8
	public TrailRenderer[] Trails; // 0xB0
	private Material _matAlive; // 0xB8
	private Material _matDead; // 0xC0
	public int Health; // 0xC8
	private CoroutineHandle _curAnim; // 0xCC
	private bool _isFriendlyShot; // 0xD0
	private PassiveInst _passiveSrc; // 0xD8
	private int _minFriendlyDmg; // 0xE0
	private int _maxFriendlyDmg; // 0xE4
	private bool _isRemoving; // 0xE8
	private float _spinDir; // 0xEC
	private float _frozenTimeLeft; // 0xF0
	public Vector3 DefaultScale; // 0xF4
	private const float kTargetZ = -0.5;
	public const float kHitDist = 0.25;
	public const float kHitDistSqr = 0.0625;
	public const float kArrowSpeed = 2;
	private const float kExpireLen = 1;

	// Methods

	// RVA: 0x58B7F0 Offset: 0x58ABF0 VA: 0x18058B7F0 Slot: 4
	public virtual void Run(GridPieceInst shooter, Vector2 aimDir, Vector3 pos)
	{
		// Ghidra: void ArrowObj__Run(ArrowObj_o *this, GridPieceInst_o *shooter, UnityEngine_Vector2_o aimDir, UnityEngine_Vector3_o *pos, MethodInfo *method)
		int iVar1;
		GridSpriteObj_o *pGVar2;
		UnityEngine_SpriteRenderer_o *__this_00;
		PoolMgr_o *pPVar3;
		ArrowBatchRenderSettings_array *pAVar4;
		ArrowBatchRenderGroup_array *pAVar5;
		UnityEngine_Object_o *pUVar6;
		UnityEngine_Renderer_o *pUVar7;
		UnityEngine_Behaviour_o *__this_01;
		UnityEngine_Collider_o *__this_02;
		GridPieceInst_o *pGVar8;
		UpgradeMgr_o *pUVar9;
		CharBattleInst_o *__this_03;
		longlong *plVar10;
		UnityEngine_TrailRenderer_o *__this_04;
		BabyParticleEmitter_o *__this_05;
		code *pcVar11;
		bool bVar12;
		int32_t iVar13;
		UnityEngine_Material_o *pUVar14;
		UnityEngine_Material_o *__this_06;
		UnityEngine_Renderer_array *pUVar15;
		UnityEngine_Transform_o *pUVar16;
		PassiveInst_o *pPVar17;
		UnityEngine_GameObject_o *pUVar18;
		PartSys_array *pPVar19;
		UnityEngine_TrailRenderer_array *pUVar20;
		BabyParticleEmitter_array *pBVar21;
		Il2CppObject *pIVar22;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		ColMgr_o *__this_07;
		ArrowObj___AnimateGrow_d__52_c *pAVar23;
		undefined8 uVar24;
		uint uVar25;
		uint uVar26;
		longlong lVar27;
		longlong lVar28;
		float fVar29;
		float fVar30;
		UnityEngine_Vector3_o aUStack_48 [2];

		if (DAT_1834428d9 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834428d9 = '\x01';
		}
		pGVar2 = this->SpriteObj;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			pUVar14 = this->_matAlive;
			bVar12 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar14,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				pGVar2 = this->SpriteObj;
				if ((pGVar2 == (GridSpriteObj_o *)0x0) || (__this_00 = pGVar2->Rend, __this_00 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_18058c177;
				pUVar14 = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)__this_00);
				__this_06 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
				UnityEngine_Material___ctor(__this_06,pUVar14);
				this->_matAlive = __this_06;
				thunk_FUN_180331db0(&this->_matAlive,__this_06);
			}
			pGVar2 = this->SpriteObj;
			if (pGVar2 == (GridSpriteObj_o *)0x0) goto LAB_18058c177;
			GridSpriteObj__SetMat(pGVar2,this->_matAlive);
		}
		pPVar3 = PoolMgr_TypeInfo->static_fields->I;
		if ((pPVar3 != (PoolMgr_o *)0x0) && (pAVar4 = pPVar3->ArrowBatchSettings, pAVar4 != (ArrowBatchRenderSettings_array *)0x0)) {
			uVar26 = this->Type;
			if (*(uint *)&pAVar4->max_length <= uVar26) {
	LAB_18058c171:
				FUN_1802b5700();
				pcVar11 = (code *)swi(3);
				(*pcVar11)();
				return;
			}
			if ((pAVar4->m_Items[(int)uVar26] != (ArrowBatchRenderSettings_o *)0x0) && (pAVar5 = (pAVar4->m_Items[(int)uVar26]->fields).RenderGroups,pAVar5 != (ArrowBatchRenderGroup_array *)0x0)) {
				iVar1 = *(int *)&pAVar5->max_length;
				pUVar6 = (UnityEngine_Object_o *)this->Rend;
				bVar12 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
				if (bVar12) {
					pUVar7 = this->Rend;
					if (pUVar7 == (UnityEngine_Renderer_o *)0x0) goto LAB_18058c177;
					UnityEngine_Renderer__set_enabled(pUVar7,iVar1 == 0);
				}
				pUVar15 = this->ExtraRend;
				uVar26 = 0;
				if (pUVar15 != (UnityEngine_Renderer_array *)0x0) {
					lVar27 = 0x20;
					lVar28 = 0x20;
					uVar25 = uVar26;
	LAB_18058ba20:
					if ((int)uVar25 < *(int *)&pUVar15->max_length) {
						pUVar15 = this->ExtraRend;
						if (pUVar15 != (UnityEngine_Renderer_array *)0x0) {
							if (*(uint *)&pUVar15->max_length <= uVar25) goto LAB_18058c171;
							pUVar7 = *(UnityEngine_Renderer_o **)((longlong)pUVar15->m_Items + lVar28 + -0x20);
							if (pUVar7 != (UnityEngine_Renderer_o *)0x0) goto code_r0x00018058ba48;
						}
						goto LAB_18058c177;
					}
					this->IsReflected = false;
					this->_isRemoving = false;
					this->Shooter = shooter;
					thunk_FUN_180331db0(&this->Shooter,shooter);
					ArrowObj__SetAimDir(this,aimDir);
					fVar29 = pos->z;
					pos->z = 0.0;
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18058c177;
					aUStack_48[0].x = pos->x;
					aUStack_48[0].y = pos->y;
					aUStack_48[0].z = 0.0;
					UnityEngine_Transform__set_position(pUVar16,aUStack_48);
					__this_01 = (UnityEngine_Behaviour_o *)this->Col;
					if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18058c177;
					UnityEngine_Behaviour__set_enabled(__this_01,true);
					__this_02 = this->DmgCol;
					if (__this_02 == (UnityEngine_Collider_o *)0x0) goto LAB_18058c177;
					UnityEngine_Collider__set_enabled(__this_02,true);
					pUVar16 = this->VizWrapper;
					bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar16,(UnityEngine_Object_o *)0x0);
					if ((bVar12) && (this->Type != 0x12)) {
						pUVar16 = this->VizWrapper;
						fVar30 = -0.5;
						if (fVar29 <= -0.5) {
							fVar30 = fVar29;
						}
						aUStack_48[0].x = this->DefaultVizLocalPos.x;
						aUStack_48[0].y = this->DefaultVizLocalPos.y;
						fVar29 = (float)aUStack_48[0]._0_8_;
						if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18058c177;
						aUStack_48[0].y = SUB84(aUStack_48[0]._0_8_,4) + 0.0;
						aUStack_48[0].x = fVar29 + 0.0;
						aUStack_48[0].z = this->DefaultVizLocalPos.z + fVar30;
						UnityEngine_Transform__set_localPosition(pUVar16,aUStack_48);
					}
					pUVar6 = (UnityEngine_Object_o *)this->ShadowWrapper;
					bVar12 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
					if (bVar12) {
						pUVar18 = this->ShadowWrapper;
						if (pUVar18 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058c177;
						UnityEngine_GameObject__SetActive(pUVar18,true);
					}
					this->_isFriendlyShot = false;
					this->_passiveSrc = (PassiveInst_o *)0x0;
					thunk_FUN_180331db0(&this->_passiveSrc);
					if (this->Type == 4) {
						pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar9 == (UpgradeMgr_o *)0x0) goto LAB_18058c177;
						pPVar17 = UpgradeMgr__GetPassive(pUVar9,0x23);
						this->_passiveSrc = pPVar17;
						thunk_FUN_180331db0(&this->_passiveSrc,pPVar17);
						pPVar17 = this->_passiveSrc;
						if (pPVar17 == (PassiveInst_o *)0x0) goto LAB_18058c177;
						iVar13 = pPVar17->GetProperty(0,0xffffffff) /*virtual slot 5*/;
						pPVar17 = this->_passiveSrc;
						this->_minFriendlyDmg = iVar13;
						if (pPVar17 == (PassiveInst_o *)0x0) goto LAB_18058c177;
						uVar24 = 1;
	LAB_18058bd90:
						iVar13 = pPVar17->GetProperty(uVar24,0xffffffff) /*virtual slot 5*/;
	LAB_18058bda9:
						this->_maxFriendlyDmg = iVar13;
						this->_isFriendlyShot = true;
					}
					else if (this->Shooter != (GridPieceInst_o *)0x0) {
						iVar13 = ((this->Shooter)->fields).Type;
						iVar13 = StatUtl__GetPassiveSource(iVar13);
						if (iVar13 != 0x75) {
							pGVar8 = this->Shooter;
							pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
							if (pGVar8 != (GridPieceInst_o *)0x0) {
								iVar13 = pGVar8->Type;
								iVar13 = StatUtl__GetPassiveSource(iVar13);
								if (pUVar9 != (UpgradeMgr_o *)0x0) {
									pPVar17 = UpgradeMgr__GetPassive(pUVar9,iVar13);
									this->_passiveSrc = pPVar17;
									thunk_FUN_180331db0(&this->_passiveSrc);
									if (this->_passiveSrc == (PassiveInst_o *)0x0) {
										this->_minFriendlyDmg = 10;
										iVar13 = 0x14;
										goto LAB_18058bda9;
									}
									pPVar17 = this->_passiveSrc;
									if (pPVar17 != (PassiveInst_o *)0x0) {
										iVar13 = pPVar17->GetProperty(0x54,0xffffffff) /*virtual slot 5*/;
										pPVar17 = this->_passiveSrc;
										this->_minFriendlyDmg = iVar13;
										if (pPVar17 != (PassiveInst_o *)0x0) {
											uVar24 = 0x55;
											goto LAB_18058bd90;
										}
									}
								}
							}
							goto LAB_18058c177;
						}
					}
					__this_03 = CharBattleInst_TypeInfo->static_fields->I;
					if (__this_03 == (CharBattleInst_o *)0x0) goto LAB_18058c177;
					iVar13 = CharBattleInst__GetTimeMode(__this_03);
					if (iVar13 == 1) {
	code_r0x00018058bddc:
						this->Health = 1;
						goto LAB_18058be8e;
					}
					switch(this->Type) {
					case 0:
					case 3:
					case 0x15:
						this->Health = 1;
						goto code_r0x00018058be35;
					case 1:
					case 4:
					case 5:
					case 6:
					case 8:
					case 0xb:
					case 0xc:
					case 0xf:
					case 0x10:
					case 0x13:
						this->Health = 9999;
	code_r0x00018058be35:
						pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						__this_07 = ColMgr_TypeInfo->static_fields->I;
						if (__this_07 != (ColMgr_o *)0x0) {
							iVar13 = 2;
							goto code_r0x00018058becf;
						}
						goto LAB_18058c177;
					case 2:
					case 0xe:
					case 0x11:
						goto code_r0x00018058bddc;
					case 7:
					case 0xd:
					case 0x12:
					case 0x14:
					case 0x16:
					case 0x17:
					case 0x18:
					case 0x19:
						this->Health = 9999;
						break;
					case 9:
						this->Health = 2;
						break;
					case 10:
						this->Health = 3;
						break;
					default:
						goto LAB_18058beed;
					}
	LAB_18058be8e:
					pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					__this_07 = ColMgr_TypeInfo->static_fields->I;
					if (__this_07 != (ColMgr_o *)0x0) {
						iVar13 = 9;
	code_r0x00018058becf:
						iVar13 = ColMgr__GetGameLayer(__this_07,iVar13);
						if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__set_layer(pUVar18,iVar13);
	LAB_18058beed:
							pPVar19 = this->Particles;
							if (pPVar19 != (PartSys_array *)0x0) {
								lVar28 = 0x20;
								uVar25 = uVar26;
								goto LAB_18058bf06;
							}
						}
					}
				}
			}
		}
		goto LAB_18058c177;
	code_r0x00018058ba48:
		UnityEngine_Renderer__set_enabled(pUVar7,iVar1 == 0);
		pUVar15 = this->ExtraRend;
		uVar25 = uVar25 + 1;
		lVar28 = lVar28 + 8;
		if (pUVar15 == (UnityEngine_Renderer_array *)0x0) goto LAB_18058c177;
		goto LAB_18058ba20;
		while( true ) {
			pPVar19 = this->Particles;
			if (pPVar19 == (PartSys_array *)0x0) break;
			if (*(uint *)&pPVar19->max_length <= uVar25) goto LAB_18058c171;
			plVar10 = *(longlong **)((longlong)pPVar19->m_Items + lVar28 + -0x20);
			if (plVar10 == (longlong *)0x0) break;
			(**(code **)(*plVar10 + 0x1a8))();
			pPVar19 = this->Particles;
			uVar25 = uVar25 + 1;
			lVar28 = lVar28 + 8;
			if (pPVar19 == (PartSys_array *)0x0) break;
	LAB_18058bf06:
			if (*(int *)&pPVar19->max_length <= (int)uVar25) {
				pUVar20 = this->Trails;
				if (pUVar20 != (UnityEngine_TrailRenderer_array *)0x0) {
					lVar28 = 0x20;
					uVar25 = uVar26;
					goto LAB_18058bf76;
				}
				break;
			}
		}
		goto LAB_18058c177;
		while( true ) {
			pUVar20 = this->Trails;
			if (pUVar20 == (UnityEngine_TrailRenderer_array *)0x0) break;
			if (*(uint *)&pUVar20->max_length <= uVar25) goto LAB_18058c171;
			__this_04 = *(UnityEngine_TrailRenderer_o **)((longlong)pUVar20->m_Items + lVar28 + -0x20);
			if (__this_04 == (UnityEngine_TrailRenderer_o *)0x0) break;
			UnityEngine_TrailRenderer__Clear(__this_04);
			pUVar20 = this->Trails;
			uVar25 = uVar25 + 1;
			lVar28 = lVar28 + 8;
			if (pUVar20 == (UnityEngine_TrailRenderer_array *)0x0) break;
	LAB_18058bf76:
			if (*(int *)&pUVar20->max_length <= (int)uVar25) {
				pBVar21 = this->PartEmitter;
				if (pBVar21 != (BabyParticleEmitter_array *)0x0) goto LAB_18058bfd4;
				break;
			}
		}
		goto LAB_18058c177;
		while( true ) {
			if (*(uint *)&pBVar21->max_length <= uVar26) goto LAB_18058c171;
			__this_05 = *(BabyParticleEmitter_o **)((longlong)pBVar21->m_Items + lVar27 + -0x20);
			if (__this_05 == (BabyParticleEmitter_o *)0x0) break;
			BabyParticleEmitter__Start__ICF2(__this_05);
			pBVar21 = this->PartEmitter;
			uVar26 = uVar26 + 1;
			lVar27 = lVar27 + 8;
			if (pBVar21 == (BabyParticleEmitter_array *)0x0) break;
	LAB_18058bfd4:
			if (*(int *)&pBVar21->max_length <= (int)uVar26) {
				if (DAT_1834428e7 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_1834428e7 = '\x01';
				}
				if (this->Type == 0x10) {
					pAVar23 = (ArrowObj___AnimateGrow_d__52_c *)ArrowObj_<_AnimateGrowOnlyZ>d__53_TypeInfo;
					if (DAT_1834428e9 == '\0') {
						FUN_1802b54c0(&ArrowObj_<_AnimateGrowOnlyZ>d__53_TypeInfo);
						DAT_1834428e9 = '\x01';
						pAVar23 = (ArrowObj___AnimateGrow_d__52_c *)ArrowObj_<_AnimateGrowOnlyZ>d__53_TypeInfo;
					}
				}
				else {
					pAVar23 = ArrowObj_<_AnimateGrow>d__52_TypeInfo;
					if (DAT_1834428e8 == '\0') {
						FUN_1802b54c0(&ArrowObj_<_AnimateGrow>d__52_TypeInfo);
						DAT_1834428e8 = '\x01';
						pAVar23 = ArrowObj_<_AnimateGrow>d__52_TypeInfo;
					}
				}
				pIVar22 = (Il2CppObject *)thunk_FUN_1802f0450(pAVar23);
				Mathk__Log__ICF1633(pIVar22);
				*(undefined4 *)&pIVar22[1].klass = 0;
				pIVar22[1].monitor = this;
				thunk_FUN_180331db0(&pIVar22[1].monitor);
				pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)pIVar22,pUVar18);
				MEC_Timing__RunCoroutine(coroutine);
				if (DAT_1834428db == '\0') {
					FUN_1802b54c0(&ArrowObj_<_WaitAndRunFixedUpdate>d__33_TypeInfo);
					DAT_1834428db = '\x01';
				}
				pIVar22 = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObj_<_WaitAndRunFixedUpdate>d__33_TypeInfo);
				Mathk__Log__ICF1633(pIVar22);
				*(undefined4 *)&pIVar22[1].klass = 0;
				pIVar22[1].monitor = this;
				thunk_FUN_180331db0(&pIVar22[1].monitor);
				MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar22);
				return;
			}
			pBVar21 = this->PartEmitter;
			if (pBVar21 == (BabyParticleEmitter_array *)0x0) break;
		}
	LAB_18058c177:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x58B4C0 Offset: 0x58A8C0 VA: 0x18058B4C0
	public void Run(GridPieceInst shooter, Vector2 aimDir)
	{
		// Ghidra: void ArrowObj__Run(ArrowObj_o *this, GridPieceInst_o *shooter, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		undefined8 uVar1;
		GridPieceObj_o *pGVar2;
		EnemyMeshController_o *pEVar3;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		PoolMgr_o *__this_01;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		float fVar8;
		float fStack_48;
		float fStack_44;
		undefined8 uStack_38;
		float fStack_30;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834428da == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10538/*"ShootXfm"*/);
			DAT_1834428da = '\x01';
		}
		if (shooter != (GridPieceInst_o *)0x0) {
			pGVar2 = shooter->Obj;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pGVar2 = shooter->Obj;
				if (pGVar2 != (GridPieceObj_o *)0x0) {
					pEVar3 = pGVar2->MeshController;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar3,(UnityEngine_Object_o *)0x0);
					fStack_48 = aimDir.x;
					fStack_44 = aimDir.y;
					if (bVar5) {
						pGVar2 = shooter->Obj;
						if ((pGVar2 == (GridPieceObj_o *)0x0) || (pEVar3 = pGVar2->MeshController, pEVar3 == (EnemyMeshController_o *)0x0)) goto LAB_18058b7e0;
						if ((pEVar3->TaggedXfms != (System_Collections_Generic_Dictionary_string__Transform__o *)0x0) && (bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey((System_Collections_Generic_Dictionary_object__int__o *)pEVar3->TaggedXfms,(Il2CppObject *)"ShootXfm",(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_ContainsKey__), bVar5)) {
							pGVar2 = shooter->Obj;
							if ((((pGVar2 == (GridPieceObj_o *)0x0) || (pEVar3 = pGVar2->MeshController, pEVar3 == (EnemyMeshController_o *)0x0)) || (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pEVar3->TaggedXfms,__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) || (pUVar6 = (UnityEngine_Transform_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_00,(Il2CppObject *)"ShootXfm",(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__), pUVar6 == (UnityEngine_Transform_o *)0x0)) goto LAB_18058b7e0;
							pUVar7 = UnityEngine_Transform__get_position(aUStack_28,pUVar6);
							uStack_38._0_4_ = pUVar7->x;
							uStack_38._4_4_ = pUVar7->y;
							fStack_30 = pUVar7->z;
							if (shooter->Type == 0x45) {
								pGVar2 = shooter->Obj;
								if (pGVar2 == (GridPieceObj_o *)0x0) goto LAB_18058b7e0;
								fVar8 = pGVar2->_size.y * 0.25 * 0.25;
								uStack_38._4_4_ = (float)((ulonglong)uStack_38 >> 0x20);
								fStack_30 = fVar8 * 0.0 + fStack_30;
								uStack_38 = CONCAT44(fVar8 * fStack_44 + uStack_38._4_4_,fVar8 * fStack_48 + (float)uStack_38);
							}
							goto LAB_18058b76f;
						}
					}
					pGVar2 = shooter->Obj;
					if ((pGVar2 != (GridPieceObj_o *)0x0) && (pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2),pUVar6 != (UnityEngine_Transform_o *)0x0)) {
						pUVar7 = UnityEngine_Transform__get_position(aUStack_28,pUVar6);
						pGVar2 = shooter->Obj;
						if (pGVar2 != (GridPieceObj_o *)0x0) {
							fVar8 = pGVar2->_size.y * 0.25 * 0.25;
							uVar1._0_4_ = pUVar7->x;
							uVar1._4_4_ = pUVar7->y;
							fStack_30 = fVar8 * 0.0 + pUVar7->z;
							uStack_38 = CONCAT44(fVar8 * fStack_44 + (float)((ulonglong)uVar1 >> 0x20),fVar8 * fStack_48 + (float)uVar1);
	LAB_18058b76f:
							this->Run(shooter,aimDir.fields,&uStack_38) /*virtual slot 4*/;
							return;
						}
					}
				}
				goto LAB_18058b7e0;
			}
		}
		__this_01 = PoolMgr_TypeInfo->static_fields->I;
		if (__this_01 != (PoolMgr_o *)0x0) {
			PoolMgr__RemoveArrow(__this_01,this);
			return;
		}
	LAB_18058b7e0:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(ArrowObj.<_WaitAndRunFixedUpdate>d__33))]
	// RVA: 0x58C480 Offset: 0x58B880 VA: 0x18058C480
	private IEnumerator<float> _WaitAndRunFixedUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ArrowObj___WaitAndRunFixedUpdate(ArrowObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428db == '\0') {
			FUN_1802b54c0(&ArrowObj_<_WaitAndRunFixedUpdate>d__33_TypeInfo);
			DAT_1834428db = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObj_<_WaitAndRunFixedUpdate>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x58C1C0 Offset: 0x58B5C0 VA: 0x18058C1C0
	public void SetAimDir(Vector2 aimDir)
	{
		// Ghidra: void ArrowObj__SetAimDir(ArrowObj_o *this, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		float fVar2;
		UnityEngine_Vector3_o aUStack_48 [5];

		this->AimDir.x = aimDir.x;
		this->AimDir.y = aimDir.y;
		this->AimDir.z = 0.0;
		if (DAT_183441d84 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d84 = '\x01';
		}
		fVar2 = UnityEngine_Vector2__SignedAngle(aimDir,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		aUStack_48[0].z = (float)((uint)fVar2 ^ 0x80000000) + 90.0;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_48[0].x = 0.0;
			aUStack_48[0].y = 0.0;
			UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_48);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x589D70 Offset: 0x589170 VA: 0x180589D70
	private void MyUpdate()
	{
		// Ghidra: void ArrowObj__MyUpdate(ArrowObj_o *this, MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		UnityEngine_Vector2_Fields aimDir;
		int iVar5;
		GridMgr_o *pGVar6;
		UnityEngine_Component_o *pUVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		FXMgr_o *__this_00;
		CamMgr_o *pCVar9;
		code *pcVar10;
		undefined4 uVar11;
		bool bVar12;
		int32_t t;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		UnityEngine_Vector2_Fields *pUVar15;
		undefined8 *puVar16;
		TimeMgr_o *pTVar17;
		float fVar18;
		float fVar19;
		float angle;
		UnityEngine_Vector2_Fields UStack_58;
		float fStack_50;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834428dc == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834428dc = '\x01';
		}
		fVar18 = this->_frozenTimeLeft;
		if (0.0 < fVar18) {
			pTVar17 = TimeMgr_TypeInfo->static_fields->I;
			fVar19 = fStack_50;
			if (pTVar17 != (TimeMgr_o *)0x0) {
				this->_frozenTimeLeft = fVar18 - pTVar17->_gameDeltaTime;
				return;
			}
			goto LAB_18058a453;
		}
		pGVar6 = GridMgr_TypeInfo->static_fields->I;
		fVar19 = fStack_50;
		if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18058a453;
		bVar12 = GridMgr__ShouldTimeMoveForward(pGVar6);
		if (!bVar12) {
			return;
		}
		iVar5 = this->Type;
		fVar19 = fStack_50;
		if (iVar5 < 7) {
			if (iVar5 == 2) {
				pUVar7 = (UnityEngine_Component_o *)this->Rend;
				if (pUVar7 == (UnityEngine_Component_o *)0x0) goto LAB_18058a453;
				pUVar13 = UnityEngine_Component__get_transform(pUVar7);
				if (DAT_183442941 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183442941 = '\x01';
				}
				pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
				pTVar17 = TimeMgr_TypeInfo->static_fields->I;
				fVar19 = fStack_50;
				if ((pTVar17 == (TimeMgr_o *)0x0) || (pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18058a453;
				uVar3._0_4_ = (pUVar8->forwardVector).x;
				uVar3._4_4_ = (pUVar8->forwardVector).y;
				fVar18 = (float)uVar3;
				fVar19 = (float)((ulonglong)uVar3 >> 0x20);
				fStack_50 = (pUVar8->forwardVector).z;
			}
			else {
				if (iVar5 != 6) goto LAB_18058a006;
				pUVar7 = (UnityEngine_Component_o *)this->Rend;
				if (pUVar7 == (UnityEngine_Component_o *)0x0) goto LAB_18058a453;
				pUVar13 = UnityEngine_Component__get_transform(pUVar7);
				if (DAT_183441fc1 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441fc1 = '\x01';
				}
				pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
				pTVar17 = TimeMgr_TypeInfo->static_fields->I;
				fVar19 = fStack_50;
				if ((pTVar17 == (TimeMgr_o *)0x0) || (pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18058a453;
				uVar4._0_4_ = (pUVar8->upVector).x;
				uVar4._4_4_ = (pUVar8->upVector).y;
				fVar18 = (float)uVar4;
				fVar19 = (float)((ulonglong)uVar4 >> 0x20);
				fStack_50 = (pUVar8->upVector).z;
			}
			angle = pTVar17->_gameDeltaTime * 360.0 * this->_spinDir;
	LAB_180589fe7:
			UStack_58.y = fVar19;
			UStack_58.x = fVar18;
			UnityEngine_Transform__Rotate(pUVar13,(UnityEngine_Vector3_o *)&UStack_58,angle,1);
		}
		else if ((iVar5 - 9U < 2) || (iVar5 == 0xe)) {
			pUVar7 = (UnityEngine_Component_o *)this->Rend;
			if (pUVar7 == (UnityEngine_Component_o *)0x0) goto LAB_18058a453;
			pUVar13 = UnityEngine_Component__get_transform(pUVar7);
			if (DAT_183442940 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183442940 = '\x01';
			}
			pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
			pTVar17 = TimeMgr_TypeInfo->static_fields->I;
			fVar19 = fStack_50;
			if ((pTVar17 == (TimeMgr_o *)0x0) || (pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18058a453;
			angle = pTVar17->_gameDeltaTime * 360.0;
			fStack_50 = (pUVar8->rightVector).z;
			uVar2._0_4_ = (pUVar8->rightVector).x;
			uVar2._4_4_ = (pUVar8->rightVector).y;
			fVar18 = (float)uVar2;
			fVar19 = (float)((ulonglong)uVar2 >> 0x20);
			goto LAB_180589fe7;
		}
	LAB_18058a006:
		if (this->Type != 0x12) {
			pUVar13 = this->VizWrapper;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				pUVar13 = this->VizWrapper;
				fVar19 = fStack_50;
				if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18058a453;
				pUVar14 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)&UStack_58,pUVar13);
				pfVar1 = &pUVar14->z;
				if (*pfVar1 <= -0.5 && *pfVar1 != -0.5) {
					pUVar13 = this->VizWrapper;
					fVar19 = fStack_50;
					if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18058a453;
					pUVar15 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)&UStack_58,pUVar13);
					fVar19 = pUVar15[1].x;
					pTVar17 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar17 == (TimeMgr_o *)0x0) goto LAB_18058a453;
					fVar18 = fVar19 + pTVar17->_gameDeltaTime;
					pUVar13 = this->VizWrapper;
					fStack_50 = -0.5;
					if (fVar18 <= -0.5) {
						fStack_50 = fVar18;
					}
					if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18058a453;
					UStack_58 = *pUVar15;
					UnityEngine_Transform__set_localPosition(pUVar13,(UnityEngine_Vector3_o *)&UStack_58);
				}
			}
		}
		if ((this->Type == 0x10) || (this->Type == 0x12)) {
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			fVar19 = fStack_50;
			if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
				pUVar14 = UnityEngine_Transform__get_position(aUStack_48,pUVar13);
				fVar18 = pUVar14->x;
				pCVar9 = CamMgr_TypeInfo->static_fields->I;
				fVar19 = fStack_50;
				if (pCVar9 != (CamMgr_o *)0x0) {
					fVar19 = CamMgr__GetMinX(pCVar9);
					if ((fVar18 < fVar19 - 1.25) && (pUVar14 = &this->AimDir,pUVar14->x <= 0.0 && pUVar14->x != 0.0)) {
	LAB_18058a412:
						ArrowObj__Reset(this);
						ArrowObj__Remove(this);
						return;
					}
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					fVar19 = fStack_50;
					if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
						pUVar14 = UnityEngine_Transform__get_position(aUStack_48,pUVar13);
						fVar18 = pUVar14->x;
						pCVar9 = CamMgr_TypeInfo->static_fields->I;
						fVar19 = fStack_50;
						if (pCVar9 != (CamMgr_o *)0x0) {
							fVar19 = CamMgr__GetMaxX(pCVar9);
							if (fVar18 <= fVar19 + 1.25) {
								return;
							}
							if (this->AimDir.x <= 0.0) {
								return;
							}
							goto LAB_18058a412;
						}
					}
				}
			}
		}
		else {
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			fVar19 = fStack_50;
			if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
				pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_58,pUVar13);
				fVar18 = pUVar14->x;
				pGVar6 = GridMgr_TypeInfo->static_fields->I;
				fVar19 = fStack_50;
				if (pGVar6 != (GridMgr_o *)0x0) {
					if ((pGVar6->LeftBorderX - 0.25 <= fVar18) || (pUVar14 = &this->AimDir,0.0 < pUVar14->x || pUVar14->x == 0.0)) {
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						fVar19 = fStack_50;
						if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18058a453;
						pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_58,pUVar13);
						fVar18 = pUVar14->x;
						pGVar6 = GridMgr_TypeInfo->static_fields->I;
						fVar19 = fStack_50;
						if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18058a453;
						if (fVar18 <= pGVar6->RightBorderX + 0.25) {
							return;
						}
						if (this->AimDir.x <= 0.0) {
							return;
						}
					}
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					fVar19 = fStack_50;
					if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
						pUVar15 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_48,pUVar13);
						__this_00 = FXMgr_TypeInfo->static_fields->I;
						t = ArrowObj__GetImpactPartType(this);
						aimDir.x = this->AimDir.x;
						aimDir.y = this->AimDir.y;
						UStack_58 = aimDir;
						fVar19 = this->AimDir.z;
						if (__this_00 != (FXMgr_o *)0x0) {
							UStack_58 = *pUVar15;
							fStack_50 = pUVar15[1].x;
							FXMgr__CreatePartSys(__this_00,t,(UnityEngine_Vector3_o *)&UStack_58,(UnityEngine_Vector2_o)aimDir);
							if ((this->Type == 0x13) || (this->Type == 0x14)) {
								fVar18 = -1.0;
								this->AimDir.x = this->AimDir.x * -1.0;
								if (0.5 <= (float)((uint)this->AimDir.y & 0x7fffffff)) {
									return;
								}
								fVar19 = this->AimDir.y;
								if (0.0 <= fVar19) {
									fVar18 = 1.0;
								}
								this->AimDir.y = fVar18 * 0.15 + fVar19;
								puVar16 = (undefined8 *)FUN_18037c1b0(aUStack_48,&this->AimDir,0);
								uVar11 = *(undefined4 *)((longlong)puVar16 + 4);
								fVar18 = *(float *)(puVar16 + 1);
								this->AimDir.x = (float)*(undefined4 *)puVar16;
								this->AimDir.y = (float)uVar11;
								this->AimDir.z = fVar18;
								return;
							}
							goto LAB_18058a412;
						}
					}
				}
			}
		}
	LAB_18058a453:
		fStack_50 = fVar19;
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x589170 Offset: 0x588570 VA: 0x180589170
	private PartSysType GetImpactPartType()
	{
		// Ghidra: int32_t ArrowObj__GetImpactPartType(ArrowObj_o *this, MethodInfo *method)
		int32_t iVar1;

		iVar1 = 0;
		switch(this->Type) {
		case 0:
			return 0x24;
		case 2:
		case 7:
			return 0x25;
		case 5:
			return 0x27;
		case 6:
			return 0x26;
		case 8:
			return 0x29;
		case 9:
		case 0xe:
			return 0x2b;
		case 10:
			return 0x2c;
		case 0xb:
		case 0xc:
			return 0x28;
		case 0xd:
			return 0x23;
		case 0xf:
			return 0x3b;
		case 0x10:
			return 0x3e;
		case 0x11:
			return 0x3c;
		case 0x12:
			return 0x46;
		case 0x15:
			return 0x39;
		case 0x16:
			return 0x3a;
		case 0x17:
			return 0x3d;
		case 0x19:
			iVar1 = 0x3f;
		}
		return iVar1;
	}

	// RVA: 0x58AED0 Offset: 0x58A2D0 VA: 0x18058AED0
	private void OnValidate()
	{
		// Ghidra: void ArrowObj__OnValidate(ArrowObj_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		UnityEngine_Transform_o *pUVar3;
		code *pcVar4;
		float fVar5;
		bool bVar6;
		UnityEngine_Vector3_o *pUVar7;
		float fVar8;
		float fStack_28;
		float fStack_24;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834428dd == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834428dd = '\x01';
		}
		pUVar3 = this->VizWrapper;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pUVar3 = this->VizWrapper;
			uVar1._0_4_ = this->DefaultVizLocalPos.x;
			uVar1._4_4_ = this->DefaultVizLocalPos.y;
			fVar8 = this->DefaultVizLocalPos.z;
			if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
	LAB_18058afcf:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pUVar7 = UnityEngine_Transform__get_localPosition(&UStack_18,pUVar3);
			fStack_28 = (float)uVar1;
			fStack_24 = (float)((ulonglong)uVar1 >> 0x20);
			uVar2._0_4_ = pUVar7->x;
			uVar2._4_4_ = pUVar7->y;
			fStack_28 = fStack_28 - (float)uVar2;
			fStack_24 = fStack_24 - (float)((ulonglong)uVar2 >> 0x20);
			fVar8 = fVar8 - pUVar7->z;
			if (9.999999e-11 <= fStack_24 * fStack_24 + fStack_28 * fStack_28 + fVar8 * fVar8) {
				pUVar3 = this->VizWrapper;
				if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_18058afcf;
				pUVar7 = UnityEngine_Transform__get_localPosition(&UStack_18,pUVar3);
				fVar5 = pUVar7->y;
				fVar8 = pUVar7->z;
				this->DefaultVizLocalPos.x = pUVar7->x;
				this->DefaultVizLocalPos.y = fVar5;
				this->DefaultVizLocalPos.z = fVar8;
			}
		}
		return;
	}

	// RVA: 0x5892B0 Offset: 0x5886B0 VA: 0x1805892B0
	private void MyFixedUpdate()
	{
		// Ghidra: void ArrowObj__MyFixedUpdate(ArrowObj_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		ColMgr_o *pCVar3;
		System_Collections_Generic_List_Collider2D____o *__this_00;
		UnityEngine_Collider2D_o *col;
		GridMgr_o *pGVar4;
		System_Collections_Generic_Dictionary_object__int__o *pSVar5;
		System_Collections_Generic_Dictionary_object__object__o *pSVar6;
		ThreadSafeRandom_o *__this_01;
		Player_o *pPVar7;
		PlayerCharController_array *pPVar8;
		UpgradeMgr_o *pUVar9;
		CharBattleInst_o *__this_02;
		TimeMgr_o *pTVar10;
		CamMgr_o *pCVar11;
		PoolMgr_o *__this_03;
		code *pcVar12;
		bool bVar13;
		int32_t iVar14;
		int64_t iVar15;
		Il2CppObject *pIVar16;
		StatusEffect_o *__this_04;
		UnityEngine_Transform_o *pUVar17;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_Vector2_o aimDir;
		longlong lVar19;
		ulonglong uVar20;
		ulonglong uVar21;
		float fVar22;
		float fVar23;
		float fVar24;
		int32_t aiStackX_8 [2];
		longlong lStackX_18;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o aUStack_98 [8];

		if (DAT_1834428de == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StatusEffect_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834428de = '\x01';
		}
		uVar20 = 0;
		aiStackX_8[0] = 0;
		if (this->_isRemoving != false) {
			return;
		}
		if (0.0 < this->_frozenTimeLeft) {
			return;
		}
		if ((this->IsReflected != false) || (this->_isFriendlyShot != false)) {
			pCVar3 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar3 == (ColMgr_o *)0x0) goto LAB_180589d5b;
			iVar14 = ColMgr__OverlapCollider(pCVar3,this->Col,ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,aiStackX_8);
			if (0 < iVar14) {
				lStackX_18 = (longlong)iVar14;
				lVar19 = 0x20;
				uVar21 = uVar20;
				do {
					pCVar3 = ColMgr_TypeInfo->static_fields->I;
					if (((pCVar3 == (ColMgr_o *)0x0) || (__this_00 = pCVar3->ColAlloc,__this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,aiStackX_8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),iVar15 == 0)) goto LAB_180589d5b;
					if (*(uint *)(iVar15 + 0x18) <= (uint)uVar21) goto LAB_180589d61;
					col = *(UnityEngine_Collider2D_o **)(lVar19 + iVar15);
					pGVar4 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar4 == (GridMgr_o *)0x0) || (pSVar5 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar4->PieceColDict,pSVar5 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_180589d5b;
					bVar13 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(pSVar5,(Il2CppObject *)col,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
					if (bVar13) {
						pGVar4 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar4 == (GridMgr_o *)0x0) || (pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar4->PieceColDict,pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_180589d5b;
						pIVar16 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar6,(Il2CppObject *)col,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
						if (this->_isFriendlyShot != false) {
							if ((pIVar16 == (Il2CppObject *)0x0) || (pIVar16[6].monitor == (void *)0x0)) goto LAB_180589d5b;
							iVar14 = *(int32_t *)((longlong)pIVar16[6].monitor + 0x10);
							bVar13 = StatUtl__IsAlly(iVar14);
							if ((bVar13) || ((GridPieceInst_o *)pIVar16[6].monitor == this->Shooter)) goto LAB_1805895bc;
						}
						pGVar4 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar4 == (GridMgr_o *)0x0) || (__this_01 = pGVar4->MiscRndThreadSafe, __this_01 == (ThreadSafeRandom_o *)0x0)) goto LAB_180589d5b;
						iVar14 = ThreadSafeRandom__RandomRange(__this_01,this->_minFriendlyDmg,this->_maxFriendlyDmg + 1);
						pGVar4 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180589d5b;
						bVar13 = GridMgr__DamageCollider(pGVar4,col,iVar14,0,(BallObj_o *)0x0,3);
						if ((bVar13) && (this->_passiveSrc != (PassiveInst_o *)0x0)) {
							pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
							if (pUVar9 == (UpgradeMgr_o *)0x0) goto LAB_180589d5b;
							UpgradeMgr__LogPassiveBonusDamage(pUVar9,((this->_passiveSrc)->fields).Type,(longlong)iVar14);
						}
						if (this->Type == 2) {
							if (pIVar16 == (Il2CppObject *)0x0) goto LAB_180589d5b;
							if ((pIVar16[6].monitor != (void *)0x0) && (*(int *)((longlong)pIVar16[6].monitor + 0x48) != 1)) {
								__this_04 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
								StatusEffect___ctor(__this_04,1,1.0);
								if ((GridPieceInst_o *)pIVar16[6].monitor == (GridPieceInst_o *)0x0) goto LAB_180589d5b;
								GridPieceInst__ApplyStatusEffect((GridPieceInst_o *)pIVar16[6].monitor,__this_04,(HeroInst_o *)0x0);
							}
						}
						pGVar4 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar4 == (GridMgr_o *)0x0) || (pSVar5 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar4->PieceColDict,pSVar5 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_180589d5b;
						bVar13 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(pSVar5,(Il2CppObject *)col,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
						if (bVar13) {
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if ((pGVar4 == (GridMgr_o *)0x0) || (pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar4->PieceColDict,pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_180589d5b;
							pIVar16 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar6,(Il2CppObject *)col,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
							pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if ((pUVar17 == (UnityEngine_Transform_o *)0x0) || (pUVar18 = UnityEngine_Transform__get_position(aUStack_98,pUVar17),pIVar16 == (Il2CppObject *)0x0)) goto LAB_180589d5b;
							UStack_a8.x = pUVar18->x;
							UStack_a8.y = pUVar18->y;
							UStack_a8.z = pUVar18->z;
							(*pIVar16->klass->vtable[0x53].methodPtr)(pIVar16);
							ArrowObj__Remove(this);
						}
						break;
					}
	LAB_1805895bc:
					uVar21 = (ulonglong)((uint)uVar21 + 1);
					uVar20 = uVar20 + 1;
					lVar19 = lVar19 + 8;
				} while ((longlong)uVar20 < lStackX_18);
			}
			pCVar3 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar3 == (ColMgr_o *)0x0) goto LAB_180589d5b;
			ColMgr__ReleaseColAlloc(pCVar3,aiStackX_8[0]);
		}
		pGVar4 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180589d5b;
		bVar13 = GridMgr__ShouldTimeMoveForward(pGVar4);
		if (!bVar13) {
			return;
		}
		if (((this->Type == 3) || (this->Type == 0xe)) && (this->IsReflected == false)) {
			pPVar7 = Player_TypeInfo->static_fields->I;
			if ((pPVar7 == (Player_o *)0x0) || (pPVar8 = pPVar7->CharControllers, pPVar8 == (PlayerCharController_array *)0x0)) goto LAB_180589d5b;
			if (*(int *)&pPVar8->max_length == 0) {
	LAB_180589d61:
				FUN_1802b5700();
				pcVar12 = (code *)swi(3);
				(*pcVar12)();
				return;
			}
			if ((pPVar8->m_Items[0] == (PlayerCharController_o *)0x0) || (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8->m_Items[0]),pUVar17 == (UnityEngine_Transform_o *)0x0)) goto LAB_180589d5b;
			pUVar18 = UnityEngine_Transform__get_position(aUStack_98,pUVar17);
			UStack_a8.x = pUVar18->x;
			UStack_a8.y = pUVar18->y;
			UStack_a8.z = pUVar18->z;
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_180589d5b;
			pUVar18 = UnityEngine_Transform__get_position(aUStack_98,pUVar17);
			aUStack_98[0].x = pUVar18->x;
			aUStack_98[0].y = pUVar18->y;
			aUStack_98[0].z = pUVar18->z;
			lStackX_18 = CONCAT44(UStack_a8.y - SUB84(aUStack_98[0]._0_8_,4),UStack_a8.x - (float)aUStack_98[0]._0_8_);
			aimDir = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&lStackX_18);
			ArrowObj__SetAimDir(this,aimDir);
		}
		pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar9 == (UpgradeMgr_o *)0x0) goto LAB_180589d5b;
		fVar22 = pUVar9->ProjSpeedMult;
		__this_02 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_02 == (CharBattleInst_o *)0x0) goto LAB_180589d5b;
		iVar14 = CharBattleInst__GetTimeMode(__this_02);
		if (iVar14 == 1) {
			fVar22 = fVar22 * 0.5;
		}
		if (this->IsReflected != false) {
			fVar22 = fVar22 + fVar22;
		}
		pTVar10 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_180589d5b;
		fVar1 = pTVar10->_gameDeltaTime;
		pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_180589d5b;
		pUVar18 = UnityEngine_Transform__get_position(aUStack_98,pUVar17);
		UStack_a8.x = this->AimDir.x;
		UStack_a8.y = this->AimDir.y;
		fVar23 = SUB84(UStack_a8._0_8_,4) * fVar1 * fVar22;
		fVar24 = (float)UStack_a8._0_8_ * fVar1 * fVar22;
		fVar22 = this->AimDir.z * fVar1 * fVar22;
		uVar2._0_4_ = pUVar18->x;
		uVar2._4_4_ = pUVar18->y;
		fVar1 = pUVar18->z;
		fVar24 = fVar24 + fVar24 + (float)uVar2;
		fVar23 = fVar23 + fVar23 + (float)((ulonglong)uVar2 >> 0x20);
		pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_180589d5b;
		UStack_a8.y = fVar23;
		UStack_a8.x = fVar24;
		UStack_a8.z = fVar22 + fVar22 + fVar1;
		UnityEngine_Transform__set_position(pUVar17,&UStack_a8);
		if ((this->Type != 0x13) && (this->Type != 0x14)) {
			pCVar11 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar11 != (CamMgr_o *)0x0) {
				fVar22 = CamMgr__GetMinY(pCVar11);
				if (fVar22 - 1.5 < fVar23) {
					pCVar11 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar11 == (CamMgr_o *)0x0) goto LAB_180589d5b;
					fVar22 = CamMgr__GetMaxY(pCVar11);
					if (fVar23 < fVar22 + 8.5) {
						pCVar11 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar11 == (CamMgr_o *)0x0) goto LAB_180589d5b;
						fVar22 = CamMgr__GetMinX(pCVar11);
						if (fVar22 - 4.5 < fVar24) {
							pCVar11 = CamMgr_TypeInfo->static_fields->I;
							if (pCVar11 == (CamMgr_o *)0x0) goto LAB_180589d5b;
							fVar22 = CamMgr__GetMaxX(pCVar11);
							if (fVar24 < fVar22 + 4.5) {
								return;
							}
						}
					}
				}
				if (DAT_1834428e5 == '\0') {
					FUN_1802b54c0(&PoolMgr_TypeInfo);
					DAT_1834428e5 = '\x01';
				}
				__this_03 = PoolMgr_TypeInfo->static_fields->I;
				if (__this_03 != (PoolMgr_o *)0x0) {
					PoolMgr__RemoveArrow(__this_03,this);
					return;
				}
			}
			goto LAB_180589d5b;
		}
		pCVar11 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar11 == (CamMgr_o *)0x0) goto LAB_180589d5b;
		fVar22 = CamMgr__GetMinY(pCVar11);
		if (fVar23 <= fVar22) {
			fVar22 = (float)((uint)this->AimDir.y & 0x7fffffff);
	LAB_180589cc0:
			this->AimDir.y = fVar22;
		}
		else if (this->Type == 0x14) {
			pCVar11 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar11 == (CamMgr_o *)0x0) goto LAB_180589d5b;
			fVar22 = CamMgr__GetMaxY(pCVar11);
			if (fVar22 <= fVar23) {
				fVar22 = (float)((uint)this->AimDir.y & 0x7fffffff ^ 0x80000000);
				goto LAB_180589cc0;
			}
		}
		pCVar11 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar11 != (CamMgr_o *)0x0) {
			fVar22 = CamMgr__GetMaxY(pCVar11);
			if (fVar23 < fVar22 + 8.5) {
				pCVar11 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar11 == (CamMgr_o *)0x0) goto LAB_180589d5b;
				fVar22 = CamMgr__GetMinX(pCVar11);
				if (fVar22 - 4.5 < fVar24) {
					pCVar11 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar11 == (CamMgr_o *)0x0) goto LAB_180589d5b;
					fVar22 = CamMgr__GetMaxX(pCVar11);
					if (fVar24 < fVar22 + 4.5) {
						return;
					}
				}
			}
			ArrowObj__Remove(this);
			return;
		}
	LAB_180589d5b:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	// RVA: 0x58A460 Offset: 0x589860 VA: 0x18058A460
	public void OnHitPlayer(PlayerCharController c)
	{
		// Ghidra: void ArrowObj__OnHitPlayer(ArrowObj_o *this, PlayerCharController_o *c, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		UnityEngine_Vector2_Fields aimDir;
		UnityEngine_Vector2_Fields aimDir_00;
		undefined8 uVar1;
		UpgradeMgr_o *pUVar2;
		AudioMgr_o *pAVar3;
		Player_o *pPVar4;
		CamMgr_o *pCVar5;
		BallMgr_o *__this_00;
		PoolMgr_o *__this_01;
		FXMgr_o *pFVar6;
		GridPieceInst_o *__this_02;
		code *pcVar7;
		int32_t iVar8;
		int32_t iVar9;
		int32_t iVar10;
		bool bVar11;
		int32_t iVar12;
		UnityEngine_Transform_o *pUVar13;
		PassiveInst_o *p;
		UnityEngine_Vector2_Fields *pUVar14;
		PlayerStatusEffect_o *__this_03;
		UnityEngine_Transform_o *__this_04;
		float fVar15;
		UnityEngine_Vector2_Fields UStack_48;
		float fStack_40;
		FMODUnity_EventReference_o aFStack_38 [2];

		if (DAT_1834428df == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&PlayerStatusEffect_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10375/*"event:/player/heal_oneoff"*/);
			FUN_1802b54c0(&StringLiteral_10396/*"event:/player/ricochet"*/);
			DAT_1834428df = '\x01';
		}
		if (this->Type != 0x12) {
			pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_18058aec5;
			if (0 < pUVar2->ProjArrowReflectMin) {
				pAVar3 = AudioMgr_TypeInfo->static_fields->I;
				pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pAVar3 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar3,"event:/player/ricochet",pUVar13,1.0);
					__this_00 = BallMgr_TypeInfo->static_fields->I;
					pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar2 != (UpgradeMgr_o *)0x0) {
						p = UpgradeMgr__GetPassive(pUVar2,0x3d);
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
							pUVar14 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_38,pUVar13);
							pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
							if ((pUVar2 != (UpgradeMgr_o *)0x0) && (__this_00 != (BallMgr_o *)0x0)) {
								UStack_48 = *pUVar14;
								fStack_40 = pUVar14[1].x;
								BallMgr__LaunchRandomBabiesPassive(__this_00,p,(UnityEngine_Vector3_o *)&UStack_48,pUVar2->ProjArrowReflectMin,pUVar2->ProjArrowReflectMax,9999.0,9999.0);
								if (DAT_1834428e5 == '\0') {
									FUN_1802b54c0(&PoolMgr_TypeInfo);
									DAT_1834428e5 = '\x01';
								}
								__this_01 = PoolMgr_TypeInfo->static_fields->I;
								if (__this_01 != (PoolMgr_o *)0x0) {
									PoolMgr__RemoveArrow(__this_01,this);
									return;
								}
							}
						}
					}
				}
				goto LAB_18058aec5;
			}
			if (0.0 < pUVar2->ProjReflectChance) {
				fVar15 = UnityEngine_Random__get_value();
				pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_18058aec5;
				if (fVar15 < pUVar2->ProjReflectChance) {
					pAVar3 = AudioMgr_TypeInfo->static_fields->I;
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pAVar3 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayEvent(pAVar3,"event:/player/ricochet",pUVar13,1.0);
						pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar2 != (UpgradeMgr_o *)0x0) {
							if (pUVar2->ProjHealAmt < 1) {
	LAB_18058a70d:
								ArrowObj__PlayerReflect(this);
								return;
							}
							pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
							if ((pUVar2 != (UpgradeMgr_o *)0x0) && (pPVar4 = Player_TypeInfo->static_fields->I, pPVar4 != (Player_o *)0x0)) {
								Player__Heal(pPVar4,(float)pUVar2->ProjHealAmt);
								pAVar3 = AudioMgr_TypeInfo->static_fields->I;
								pPVar4 = Player_TypeInfo->static_fields->I;
								if ((pPVar4 != (Player_o *)0x0) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar4),pAVar3 != (AudioMgr_o *)0x0)) {
									AudioMgr__PlayEvent(pAVar3,"event:/player/heal_oneoff",pUVar13,1.0);
									pCVar5 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar5 != (CamMgr_o *)0x0) {
										(*(pCVar5->klass->vtable)._10_ShakeScreen.methodPtr)();
										goto LAB_18058a70d;
									}
								}
							}
						}
					}
					goto LAB_18058aec5;
				}
			}
			pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_18058aec5;
			if (0 < pUVar2->ProjHealAmt) {
				fVar15 = UnityEngine_Random__get_value();
				pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_18058aec5;
				if (fVar15 < pUVar2->ProjHealChance) {
					pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
					if ((pUVar2 == (UpgradeMgr_o *)0x0) || (pPVar4 = Player_TypeInfo->static_fields->I, pPVar4 == (Player_o *)0x0)) goto LAB_18058aec5;
					Player__Heal(pPVar4,(float)pUVar2->ProjHealAmt);
					pAVar3 = AudioMgr_TypeInfo->static_fields->I;
					pPVar4 = Player_TypeInfo->static_fields->I;
					if ((pPVar4 == (Player_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar4),pAVar3 == (AudioMgr_o *)0x0)) goto LAB_18058aec5;
					AudioMgr__PlayEvent(pAVar3,"event:/player/heal_oneoff",pUVar13,1.0);
					pCVar5 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar5 == (CamMgr_o *)0x0) goto LAB_18058aec5;
					(*(pCVar5->klass->vtable)._10_ShakeScreen.methodPtr)();
					goto LAB_18058a89b;
				}
			}
		}
		pFVar6 = FXMgr_TypeInfo->static_fields->I;
		iVar12 = ArrowObj__GetImpactPartType(this);
		pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18058aec5;
		pUVar14 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_38,pUVar13);
		aimDir.x = this->AimDir.x;
		aimDir.y = this->AimDir.y;
		fStack_40 = this->AimDir.z;
		UStack_48 = aimDir;
		if (pFVar6 == (FXMgr_o *)0x0) goto LAB_18058aec5;
		UStack_48 = *pUVar14;
		fStack_40 = pUVar14[1].x;
		FXMgr__CreatePartSys(pFVar6,iVar12,(UnityEngine_Vector3_o *)&UStack_48,(UnityEngine_Vector2_o)aimDir);
		pPVar4 = Player_TypeInfo->static_fields->I;
		if (pPVar4 == (Player_o *)0x0) goto LAB_18058aec5;
		bVar11 = Player__CanBeDamaged(pPVar4,1);
		if (bVar11) {
			__this_02 = this->Shooter;
			pPVar4 = Player_TypeInfo->static_fields->I;
			if ((__this_02 == (GridPieceInst_o *)0x0) || (iVar12 = GridPieceInst__GetArrowDamage(__this_02),pPVar4 == (Player_o *)0x0)) goto LAB_18058aec5;
			iVar12 = Player__Damage(pPVar4,(float)iVar12,1);
			if (iVar12 == 0) {
				bVar11 = FMODUnity_EventReference__get_IsNull(&this->SFXOnHit);
				if (!bVar11) {
					iVar12 = this->SFXOnHit.Guid.Data1;
					iVar8 = this->SFXOnHit.Guid.Data2;
					iVar9 = this->SFXOnHit.Guid.Data3;
					iVar10 = this->SFXOnHit.Guid.Data4;
					pAVar3 = AudioMgr_TypeInfo->static_fields->I;
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pAVar3 == (AudioMgr_o *)0x0) goto LAB_18058aec5;
					aFStack_38[0].Guid.Data1 = iVar12;
					aFStack_38[0].Guid.Data2 = iVar8;
					aFStack_38[0].Guid.Data3 = iVar9;
					aFStack_38[0].Guid.Data4 = iVar10;
					AudioMgr__PlayEvent(pAVar3,aFStack_38,pUVar13,1.0);
				}
				if (this->Type == 5) {
					__this_03 = (PlayerStatusEffect_o *)thunk_FUN_1802f0450(PlayerStatusEffect_TypeInfo);
					PlayerStatusEffect___ctor(__this_03,1,2.0);
					if (__this_03 == (PlayerStatusEffect_o *)0x0) goto LAB_18058aec5;
					__this_03->MinIntensity = 0x19;
					__this_03->MaxIntensity = 0x19;
				}
				else if (this->Type == 2) {
					__this_03 = (PlayerStatusEffect_o *)thunk_FUN_1802f0450(PlayerStatusEffect_TypeInfo);
					PlayerStatusEffect___ctor(__this_03,2,1.0);
				}
				else if ((this->Type == 0xb) || (this->Type == 0xc)) {
					__this_03 = (PlayerStatusEffect_o *)thunk_FUN_1802f0450(PlayerStatusEffect_TypeInfo);
					PlayerStatusEffect___ctor(__this_03,3,4.0);
					if (__this_03 == (PlayerStatusEffect_o *)0x0) goto LAB_18058aec5;
					__this_03->MinIntensity = 1;
					__this_03->MaxIntensity = 1;
				}
				else {
					if (this->Type != 8) {
						if (this->Type == 0x10) {
							pFVar6 = FXMgr_TypeInfo->static_fields->I;
							if ((c == (PlayerCharController_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)c),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18058aec5;
							pUVar14 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_38,pUVar13);
							aimDir_00.x = this->AimDir.x;
							aimDir_00.y = this->AimDir.y;
							fStack_40 = this->AimDir.z;
							UStack_48 = aimDir_00;
							if (pFVar6 == (FXMgr_o *)0x0) goto LAB_18058aec5;
							UStack_48 = *pUVar14;
							fStack_40 = pUVar14[1].x;
							FXMgr__CreatePartSys(pFVar6,0x3b,(UnityEngine_Vector3_o *)&UStack_48,(UnityEngine_Vector2_o)aimDir_00);
						}
						goto LAB_18058adc6;
					}
					__this_03 = (PlayerStatusEffect_o *)thunk_FUN_1802f0450(PlayerStatusEffect_TypeInfo);
					PlayerStatusEffect___ctor(__this_03,4,3.0);
					if (__this_03 == (PlayerStatusEffect_o *)0x0) goto LAB_18058aec5;
					__this_03->MinIntensity = 2;
					__this_03->MaxIntensity = 2;
				}
				pPVar4 = Player_TypeInfo->static_fields->I;
				if (pPVar4 == (Player_o *)0x0) goto LAB_18058aec5;
				Player__ApplyStatusEffect(pPVar4,__this_03);
			}
		}
	LAB_18058adc6:
		if ((this->Type != 0x13) && (this->Type != 0x14)) {
	LAB_18058a89b:
			ArrowObj__Remove(this);
			return;
		}
		fStack_40 = this->AimDir.z;
		UStack_48.x = this->AimDir.x;
		UStack_48.y = this->AimDir.y;
		ArrowObj__SetAimDir(this,(UnityEngine_Vector2_o)(UStack_48 ^ 0x8000000080000000));
		pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if ((c != (PlayerCharController_o *)0x0) && (__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)c),__this_04 != (UnityEngine_Transform_o *)0x0)) {
			pUVar14 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_38,__this_04);
			uVar1._0_4_ = this->AimDir.x;
			uVar1._4_4_ = this->AimDir.y;
			UStack_48 = *pUVar14;
			fVar15 = UStack_48.x;
			if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
				UStack_48.y = (float)((ulonglong)uVar1 >> 0x20) * 0.5 + UStack_48.y;
				UStack_48.x = (float)uVar1 * 0.5 + fVar15;
				fStack_40 = this->AimDir.z * 0.5 + pUVar14[1].x;
				UnityEngine_Transform__set_position(pUVar13,(UnityEngine_Vector3_o *)&UStack_48);
				return;
			}
		}
	LAB_18058aec5:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x58B430 Offset: 0x58A830 VA: 0x18058B430
	public void Reset()
	{
		// Ghidra: void ArrowObj__Reset(ArrowObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		UnityEngine_Collider_o *__this_00;
		code *pcVar1;

		if (DAT_1834428e0 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834428e0 = '\x01';
		}
		__this_00 = this->DmgCol;
		this->_isRemoving = false;
		if (__this_00 != (UnityEngine_Collider_o *)0x0) {
			UnityEngine_Collider__set_enabled(__this_00,false);
			handle._id = (MEC_CoroutineHandle_Fields)this->_fixedUpdateAnim._id;
			MEC_Timing__KillCoroutines(handle);
			MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_updateAnim._id);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x588E70 Offset: 0x588270 VA: 0x180588E70
	public void Damage(BallObj b)
	{
		// Ghidra: void ArrowObj__Damage(ArrowObj_o *this, BallObj_o *b, MethodInfo *method)
		int iVar1;
		FXMgr_o *pFVar2;
		LevelMgr_o *__this_00;
		AudioMgr_o *__this_01;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		Il2CppObject *msg;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834428e1 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9892/*"event:/enemy/enemy_hit_shield"*/);
			DAT_1834428e1 = '\x01';
		}
		if (this->_isFriendlyShot != false) {
			return;
		}
		if (this->IsReflected != false) {
			return;
		}
		iVar1 = this->Type;
		if (iVar1 == 7) {
	LAB_180588ff0:
			pFVar2 = FXMgr_TypeInfo->static_fields->I;
			if (((b == (BallObj_o *)0x0) || (pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b),pUVar5 == (UnityEngine_Transform_o *)0x0)) || (pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5),pFVar2 == (FXMgr_o *)0x0)) goto LAB_18058914d;
			UStack_28.x = pUVar6->x;
			UStack_28.y = pUVar6->y;
			UStack_28.z = pUVar6->z;
			FXMgr__CreatePartSys(pFVar2,0,&UStack_28);
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
			if (__this_01 == (AudioMgr_o *)0x0) goto LAB_18058914d;
			AudioMgr__PlayEvent(__this_01,"event:/enemy/enemy_hit_shield",pUVar5,1.0);
		}
		else if (iVar1 - 9U < 2) {
			pFVar2 = FXMgr_TypeInfo->static_fields->I;
			if (((b == (BallObj_o *)0x0) || (pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b),pUVar5 == (UnityEngine_Transform_o *)0x0)) || (pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5),pFVar2 == (FXMgr_o *)0x0)) goto LAB_18058914d;
			UStack_28.x = pUVar6->x;
			UStack_28.y = pUVar6->y;
			UStack_28.z = pUVar6->z;
			FXMgr__CreatePartSys(pFVar2,0,&UStack_28);
			__this_00 = LevelMgr_TypeInfo->static_fields->I;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
			if ((pUVar5 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5),__this_00 == (LevelMgr_o *)0x0)) goto LAB_18058914d;
			UStack_28.x = pUVar6->x;
			UStack_28.y = pUVar6->y;
			UStack_28.z = pUVar6->z;
			LevelMgr__PlayWallBounceSFX(__this_00,&UStack_28);
		}
		else if (iVar1 == 0x18) goto LAB_180588ff0;
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar4);
		if (b != (BallObj_o *)0x0) {
			if (DAT_1834428e2 == '\0') {
				FUN_1802b54c0(&ArrowObj_<_RunDamage>d__46_TypeInfo);
				DAT_1834428e2 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObj_<_RunDamage>d__46_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar4._id;
			return;
		}
	LAB_18058914d:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(ArrowObj.<_RunDamage>d__46))]
	// RVA: 0x58C3A0 Offset: 0x58B7A0 VA: 0x18058C3A0
	private IEnumerator<float> _RunDamage(Vector2 dir)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ArrowObj___RunDamage(ArrowObj_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428e2 == '\0') {
			FUN_1802b54c0(&ArrowObj_<_RunDamage>d__46_TypeInfo);
			DAT_1834428e2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObj_<_RunDamage>d__46_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x58B190 Offset: 0x58A590 VA: 0x18058B190
	public void PlayerReflect()
	{
		// Ghidra: void ArrowObj__PlayerReflect(ArrowObj_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields aimDir;
		undefined8 uVar1;
		undefined8 uVar2;
		UpgradeMgr_o *__this_00;
		FXMgr_o *__this_01;
		code *pcVar3;
		int32_t iVar4;
		PassiveInst_o *pPVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector2_Fields *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		UnityEngine_Vector2_Fields UStack_28;
		float fStack_20;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834428e3 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834428e3 = '\x01';
		}
		__this_00 = UpgradeMgr_TypeInfo->static_fields->I;
		if (__this_00 != (UpgradeMgr_o *)0x0) {
			pPVar5 = UpgradeMgr__GetPassive(__this_00,0x15);
			this->_passiveSrc = pPVar5;
			thunk_FUN_180331db0(&this->_passiveSrc,pPVar5);
			pPVar5 = this->_passiveSrc;
			if (pPVar5 != (PassiveInst_o *)0x0) {
				iVar4 = pPVar5->GetProperty(0,0xffffffff) /*virtual slot 5*/;
				pPVar5 = this->_passiveSrc;
				this->_minFriendlyDmg = iVar4;
				if (pPVar5 != (PassiveInst_o *)0x0) {
					iVar4 = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)(pPVar5,1);
					UStack_28.x = this->AimDir.x;
					UStack_28.y = this->AimDir.y;
					this->_maxFriendlyDmg = iVar4;
					fStack_20 = this->AimDir.z;
					ArrowObj__SetAimDir(this,(UnityEngine_Vector2_o)(UStack_28 ^ 0x8000000080000000));
					__this_01 = FXMgr_TypeInfo->static_fields->I;
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
						pUVar7 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(&UStack_18,pUVar6);
						aimDir.x = this->AimDir.x;
						aimDir.y = this->AimDir.y;
						fStack_20 = this->AimDir.z;
						UStack_28 = aimDir;
						if (__this_01 != (FXMgr_o *)0x0) {
							UStack_28 = *pUVar7;
							fStack_20 = pUVar7[1].x;
							FXMgr__CreateImpactPart(__this_01,(UnityEngine_Vector3_o *)&UStack_28,(UnityEngine_Vector2_o)aimDir);
							pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
								pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
								uVar1._0_4_ = this->AimDir.x;
								uVar1._4_4_ = this->AimDir.y;
								uVar2._0_4_ = pUVar8->x;
								uVar2._4_4_ = pUVar8->y;
								fStack_20 = this->AimDir.z + pUVar8->z;
								UStack_28.y = (float)((ulonglong)uVar1 >> 0x20) + (float)((ulonglong)uVar2 >> 0x20);
								UStack_28.x = (float)uVar1 + (float)uVar2;
								UnityEngine_Transform__set_position(pUVar6,(UnityEngine_Vector3_o *)&UStack_28);
								this->IsReflected = true;
								return;
							}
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

	// RVA: 0x58AFE0 Offset: 0x58A3E0 VA: 0x18058AFE0
	public void PetReflect(int minDmg, int maxDmg)
	{
		// Ghidra: void ArrowObj__PetReflect(ArrowObj_o *this, int32_t minDmg, int32_t maxDmg, MethodInfo *method)
		UnityEngine_Vector2_Fields aimDir;
		undefined8 uVar1;
		undefined8 uVar2;
		FXMgr_o *__this_00;
		code *pcVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Vector2_Fields *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector2_Fields UStack_28;
		float fStack_20;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834428e4 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_1834428e4 = '\x01';
		}
		fStack_20 = this->AimDir.z;
		UStack_28.x = this->AimDir.x;
		UStack_28.y = this->AimDir.y;
		this->_minFriendlyDmg = minDmg;
		this->_maxFriendlyDmg = maxDmg;
		ArrowObj__SetAimDir(this,(UnityEngine_Vector2_o)(UStack_28 ^ 0x8000000080000000));
		__this_00 = FXMgr_TypeInfo->static_fields->I;
		pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
			pUVar5 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(&UStack_18,pUVar4);
			aimDir.x = this->AimDir.x;
			aimDir.y = this->AimDir.y;
			fStack_20 = this->AimDir.z;
			UStack_28 = aimDir;
			if (__this_00 != (FXMgr_o *)0x0) {
				UStack_28 = *pUVar5;
				fStack_20 = pUVar5[1].x;
				FXMgr__CreateImpactPart(__this_00,(UnityEngine_Vector3_o *)&UStack_28,(UnityEngine_Vector2_o)aimDir);
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
					pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar4);
					uVar1._0_4_ = this->AimDir.x;
					uVar1._4_4_ = this->AimDir.y;
					uVar2._0_4_ = pUVar6->x;
					uVar2._4_4_ = pUVar6->y;
					fStack_20 = this->AimDir.z + pUVar6->z;
					UStack_28.y = (float)((ulonglong)uVar1 >> 0x20) + (float)((ulonglong)uVar2 >> 0x20);
					UStack_28.x = (float)uVar1 + (float)uVar2;
					UnityEngine_Transform__set_position(pUVar4,(UnityEngine_Vector3_o *)&UStack_28);
					this->IsReflected = true;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x58B3D0 Offset: 0x58A7D0 VA: 0x18058B3D0
	public void Remove()
	{
		// Ghidra: void ArrowObj__Remove(ArrowObj_o *this, MethodInfo *method)
		PoolMgr_o *__this_00;
		code *pcVar1;

		if (DAT_1834428e5 == '\0') {
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_1834428e5 = '\x01';
		}
		__this_00 = PoolMgr_TypeInfo->static_fields->I;
		if (__this_00 != (PoolMgr_o *)0x0) {
			PoolMgr__RemoveArrow(__this_00,this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(ArrowObj.<_WaitAndRemove>d__50))]
	// RVA: 0x58C410 Offset: 0x58B810 VA: 0x18058C410
	private IEnumerator<float> _WaitAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ArrowObj___WaitAndRemove(ArrowObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428e6 == '\0') {
			FUN_1802b54c0(&ArrowObj_<_WaitAndRemove>d__50_TypeInfo);
			DAT_1834428e6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObj_<_WaitAndRemove>d__50_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x588D80 Offset: 0x588180 VA: 0x180588D80
	public void AnimateGrow()
	{
		// Ghidra: void ArrowObj__AnimateGrow(ArrowObj_o *this, MethodInfo *method)
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		ArrowObj___AnimateGrow_d__52_c *pAVar1;

		if (DAT_1834428e7 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834428e7 = '\x01';
		}
		if (this->Type == 0x10) {
			pAVar1 = (ArrowObj___AnimateGrow_d__52_c *)ArrowObj_<_AnimateGrowOnlyZ>d__53_TypeInfo;
			if (DAT_1834428e9 == '\0') {
				FUN_1802b54c0(&ArrowObj_<_AnimateGrowOnlyZ>d__53_TypeInfo);
				DAT_1834428e9 = '\x01';
				pAVar1 = (ArrowObj___AnimateGrow_d__52_c *)ArrowObj_<_AnimateGrowOnlyZ>d__53_TypeInfo;
			}
		}
		else {
			pAVar1 = ArrowObj_<_AnimateGrow>d__52_TypeInfo;
			if (DAT_1834428e8 == '\0') {
				FUN_1802b54c0(&ArrowObj_<_AnimateGrow>d__52_TypeInfo);
				DAT_1834428e8 = '\x01';
				pAVar1 = ArrowObj_<_AnimateGrow>d__52_TypeInfo;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(pAVar1);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MEC_Timing__RunCoroutine(coroutine);
		return;
	}

	[IteratorStateMachine(typeof(ArrowObj.<_AnimateGrow>d__52))]
	// RVA: 0x58C330 Offset: 0x58B730 VA: 0x18058C330
	private IEnumerator<float> _AnimateGrow()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ArrowObj___AnimateGrow(ArrowObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428e8 == '\0') {
			FUN_1802b54c0(&ArrowObj_<_AnimateGrow>d__52_TypeInfo);
			DAT_1834428e8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObj_<_AnimateGrow>d__52_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(ArrowObj.<_AnimateGrowOnlyZ>d__53))]
	// RVA: 0x58C2C0 Offset: 0x58B6C0 VA: 0x18058C2C0
	private IEnumerator<float> _AnimateGrowOnlyZ()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ArrowObj___AnimateGrowOnlyZ(ArrowObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428e9 == '\0') {
			FUN_1802b54c0(&ArrowObj_<_AnimateGrowOnlyZ>d__53_TypeInfo);
			DAT_1834428e9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObj_<_AnimateGrowOnlyZ>d__53_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x589160 Offset: 0x588560 VA: 0x180589160
	public void Freeze(float len)
	{
		// Ghidra: void ArrowObj__Freeze(ArrowObj_o *this, float len, MethodInfo *method)
		this->_frozenTimeLeft = len;
		return;
	}

	// RVA: 0x589290 Offset: 0x588690 VA: 0x180589290
	public bool IsFriendly()
	{
		// Ghidra: bool ArrowObj__IsFriendly(ArrowObj_o *this, MethodInfo *method)
		undefined uVar1;

		uVar1 = 1;
		if (this->IsReflected == false) {
			uVar1 = this->_isFriendlyShot;
		}
		return (bool)uVar1;
	}

	// RVA: 0x588D10 Offset: 0x588110 VA: 0x180588D10
	public void .ctor()
	{
		// Ghidra: void ArrowObj___ctor__ICF2(ArrowObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		this->_spinDir = 1.0;
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		this->DefaultScale.x = (pUVar2->oneVector).x;
		this->DefaultScale.y = fVar3;
		this->DefaultScale.z = fVar1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ArrowObj.<_AnimateGrow>d__52 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 210
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ArrowObj <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x59BDA0 Offset: 0x59B1A0 VA: 0x18059BDA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ArrowObj_<_AnimateGrow>d__52__MoveNext(ArrowObj___AnimateGrow_d__52_o *this, MethodInfo *method)
		int iVar1;
		float fVar2;
		ArrowObj_o *pAVar3;
		TimeMgr_o *pTVar4;
		UnityEngine_Transform_o *pUVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar7;
		undefined uVar8;
		float fVar9;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834428ea == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834428ea = '\x01';
		}
		iVar1 = this->__1__state;
		pAVar3 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18059bf53;
			this->_startTime_5__2 = pTVar4->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			if (0.5 <= pTVar4->_gameTime - this->_startTime_5__2) {
				if ((pAVar3 != (ArrowObj_o *)0x0) && (pUVar5 = pAVar3->VizWrapper, pUVar5 != (UnityEngine_Transform_o *)0x0)) {
					UStack_18.x = pAVar3->DefaultScale.x;
					UStack_18.y = pAVar3->DefaultScale.y;
					UStack_18.z = pAVar3->DefaultScale.z;
					UnityEngine_Transform__set_localScale(pUVar5,&UStack_18);
					return false;
				}
			}
			else if (pAVar3 != (ArrowObj_o *)0x0) {
				UStack_18.x = pAVar3->DefaultScale.x;
				UStack_18.y = pAVar3->DefaultScale.y;
				pUVar5 = pAVar3->VizWrapper;
				fVar2 = pAVar3->DefaultScale.z;
				pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar6 != (AnimCurveMgr_o *)0x0) {
					__this_00 = pAVar6->CrvPopInSlow;
					fVar9 = pTVar4->_gameTime - this->_startTime_5__2;
					if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar9 + fVar9);
						UStack_18.z = fVar2 * fVar9;
						if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
							UStack_18.y = UStack_18.y * fVar9;
							UStack_18.x = UStack_18.x * fVar9;
							UnityEngine_Transform__set_localScale(pUVar5,&UStack_18);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_18059bf53:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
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
	// RVA: 0x59BF60 Offset: 0x59B360 VA: 0x18059BF60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ArrowObj_<_AnimateGrow>d__52__System_Collections_IEnumerator_Reset(ArrowObj___AnimateGrow_d__52_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ArrowObj_<_AnimateGrow>d__52_System_Collections_IEnumerator_Reset__);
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
private sealed class ArrowObj.<_AnimateGrowOnlyZ>d__53 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 211
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ArrowObj <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x59BBC0 Offset: 0x59AFC0 VA: 0x18059BBC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ArrowObj_<_AnimateGrowOnlyZ>d__53__MoveNext(ArrowObj___AnimateGrowOnlyZ_d__53_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		ArrowObj_o *pAVar3;
		TimeMgr_o *pTVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_00;
		UnityEngine_Transform_o *pUVar6;
		code *pcVar7;
		undefined uVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834428eb == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834428eb = '\x01';
		}
		iVar2 = this->__1__state;
		pAVar3 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18059bd52;
			this->_startTime_5__2 = pTVar4->_gameTime;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			if (0.5 <= pTVar4->_gameTime - this->_startTime_5__2) {
				if ((pAVar3 != (ArrowObj_o *)0x0) && (pUVar6 = pAVar3->VizWrapper, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
					aUStack_28[0].x = pAVar3->DefaultScale.x;
					aUStack_28[0].y = pAVar3->DefaultScale.y;
					aUStack_28[0].z = pAVar3->DefaultScale.z;
					UnityEngine_Transform__set_localScale(pUVar6,aUStack_28);
					return false;
				}
			}
			else if (pAVar3 != (ArrowObj_o *)0x0) {
				aUStack_28[0].z = pAVar3->DefaultScale.z;
				uVar1._0_4_ = pAVar3->DefaultScale.x;
				uVar1._4_4_ = pAVar3->DefaultScale.y;
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AnimCurveMgr_o *)0x0) {
					__this_00 = pAVar5->CrvPopInSlow;
					fVar9 = pTVar4->_gameTime - this->_startTime_5__2;
					if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar9 + fVar9);
						pUVar6 = pAVar3->VizWrapper;
						if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
							aUStack_28[0]._0_8_ = uVar1;
							aUStack_28[0].z = fVar9 * aUStack_28[0].z;
							UnityEngine_Transform__set_localScale(pUVar6,aUStack_28);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_18059bd52:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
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
	// RVA: 0x59BD60 Offset: 0x59B160 VA: 0x18059BD60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ArrowObj_<_AnimateGrowOnlyZ>d__53__System_Collections_IEnumerator_Reset(ArrowObj___AnimateGrowOnlyZ_d__53_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ArrowObj_<_AnimateGrowOnlyZ>d__53_System_Collections_IEnumerator_Reset__);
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
private sealed class ArrowObj.<_RunDamage>d__46 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 212
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ArrowObj <>4__this; // 0x18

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

	// RVA: 0x59C300 Offset: 0x59B700 VA: 0x18059C300 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ArrowObj_<_RunDamage>d__46__MoveNext(ArrowObj___RunDamage_d__46_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields aimDir;
		UnityEngine_Vector2_Fields UVar3;
		ArrowObj_o *__this_00;
		FXMgr_o *pFVar4;
		AudioMgr_o *__this_01;
		PoolMgr_o *__this_02;
		GridSpriteObj_o *pGVar5;
		UnityEngine_SpriteRenderer_o *pUVar6;
		TimeMgr_o *__this_03;
		code *pcVar7;
		System_String_o *evName;
		bool bVar8;
		undefined uVar9;
		int iVar10;
		int32_t t;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Vector2_Fields *pUVar13;
		UnityEngine_Material_o *pUVar14;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar15;
		float fVar16;
		float fVar17;
		UnityEngine_Vector2_Fields UStack_38;
		float fStack_30;
		undefined4 uStack_2c;

		if (DAT_1834428ec == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9724/*"event:/enemy/arrow_break"*/);
			FUN_1802b54c0(&StringLiteral_14809/*"_HitEffectColor"*/);
			FUN_1802b54c0(&StringLiteral_9976/*"event:/enemy/rock_break"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			FUN_1802b54c0(&StringLiteral_9983/*"event:/enemy/rock_break_big"*/);
			DAT_1834428ec = '\x01';
		}
		iVar10 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar10 != 0) {
			if (iVar10 != 1) {
				return (bool)0;
			}
			this->__1__state = -1;
			if ((((__this_00 != (ArrowObj_o *)0x0) && (pGVar5 = __this_00->SpriteObj, pGVar5 != (GridSpriteObj_o *)0x0)) && (pUVar6 = pGVar5->Rend, pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0)) && (pUVar14 = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)pUVar6),pUVar14 != (UnityEngine_Material_o *)0x0)) {
				UnityEngine_Material__SetFloat(pUVar14,"_HitEffectBlend",0.0);
				return (bool)0;
			}
			goto LAB_18059c876;
		}
		this->__1__state = -1;
		if (__this_00 == (ArrowObj_o *)0x0) goto LAB_18059c876;
		iVar10 = __this_00->Health + -1;
		__this_00->Health = iVar10;
		if (0 < iVar10) {
			pGVar5 = __this_00->SpriteObj;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar5,(UnityEngine_Object_o *)0x0);
			if (!bVar8) {
				return (bool)0;
			}
			pGVar5 = __this_00->SpriteObj;
			if (((pGVar5 != (GridSpriteObj_o *)0x0) && (pUVar6 = pGVar5->Rend, pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0)) && (pUVar14 = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)pUVar6),pUVar14 != (UnityEngine_Material_o *)0x0)) {
				UnityEngine_Material__SetFloat(pUVar14,"_HitEffectBlend",0.25);
				pGVar5 = __this_00->SpriteObj;
				if (((pGVar5 != (GridSpriteObj_o *)0x0) && (pUVar6 = pGVar5->Rend, pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0)) && (pUVar14 = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)pUVar6),pUVar14 != (UnityEngine_Material_o *)0x0)) {
					UStack_38.x = 1.0;
					UStack_38.y = 1.0;
					fStack_30 = 1.0;
					uStack_2c = 0x3f800000;
					UnityEngine_Material__SetColor(pUVar14,"_HitEffectColor",(UnityEngine_Color_o *)&UStack_38);
					__this_03 = TimeMgr_TypeInfo->static_fields->I;
					if (__this_03 != (TimeMgr_o *)0x0) {
						routine = TimeMgr___WaitForGameSeconds(__this_03,0.0035);
						fVar15 = MECUtl__WaitUntilDone(routine,0);
						this->__2__current = fVar15;
						this->__1__state = 1;
						return true;
					}
				}
			}
			goto LAB_18059c876;
		}
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18059c876;
		pUVar12 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_38,pUVar11);
		pUVar11 = __this_00->VizWrapper;
		uVar1._0_4_ = pUVar12->x;
		uVar1._4_4_ = pUVar12->y;
		fVar16 = (float)uVar1;
		fVar17 = (float)((ulonglong)uVar1 >> 0x20);
		fVar15 = pUVar12->z;
		bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			pUVar11 = __this_00->VizWrapper;
			if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18059c876;
			pUVar12 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_38,pUVar11);
			uVar2._0_4_ = pUVar12->x;
			uVar2._4_4_ = pUVar12->y;
			fVar16 = (float)uVar2;
			fVar17 = (float)((ulonglong)uVar2 >> 0x20);
			fVar15 = pUVar12->z;
		}
		iVar10 = __this_00->Type;
		if (iVar10 == 0) {
			aimDir.x = __this_00->AimDir.x;
			aimDir.y = __this_00->AimDir.y;
			fStack_30 = __this_00->AimDir.z;
			pFVar4 = FXMgr_TypeInfo->static_fields->I;
			UStack_38 = aimDir;
			if (pFVar4 == (FXMgr_o *)0x0) goto LAB_18059c876;
			UStack_38.y = fVar17;
			UStack_38.x = fVar16;
			fStack_30 = fVar15;
			FXMgr__CreatePartSys(pFVar4,0xd,(UnityEngine_Vector3_o *)&UStack_38,(UnityEngine_Vector2_o)aimDir);
		}
		else if (iVar10 == 3) {
			UVar3.x = __this_00->AimDir.x;
			UVar3.y = __this_00->AimDir.y;
			fStack_30 = __this_00->AimDir.z;
			pFVar4 = FXMgr_TypeInfo->static_fields->I;
			UStack_38 = UVar3;
			if (pFVar4 == (FXMgr_o *)0x0) goto LAB_18059c876;
			UStack_38.y = fVar17;
			UStack_38.x = fVar16;
			fStack_30 = fVar15;
			FXMgr__CreatePartSys(pFVar4,0x22,(UnityEngine_Vector3_o *)&UStack_38,(UnityEngine_Vector2_o)UVar3);
		}
		else {
			t = ArrowObj__GetImpactPartType(__this_00);
			pFVar4 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar4 == (FXMgr_o *)0x0) goto LAB_18059c876;
			UStack_38.y = fVar17;
			UStack_38.x = fVar16;
			fStack_30 = fVar15;
			FXMgr__CreatePartSys(pFVar4,t,(UnityEngine_Vector3_o *)&UStack_38);
		}
		iVar10 = __this_00->Type;
		if (iVar10 < 4) {
			if ((iVar10 == 0) || (iVar10 == 3)) {
				__this_01 = AudioMgr_TypeInfo->static_fields->I;
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				evName = "event:/enemy/arrow_break";
				goto joined_r0x00018059c63a;
			}
		}
		else {
			if (iVar10 != 9) {
				if (iVar10 == 10) {
					__this_01 = AudioMgr_TypeInfo->static_fields->I;
					pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					evName = "event:/enemy/rock_break_big";
					goto joined_r0x00018059c63a;
				}
				if (iVar10 != 0xe) goto LAB_18059c65f;
			}
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			evName = "event:/enemy/rock_break";
	joined_r0x00018059c63a:
			if (__this_01 == (AudioMgr_o *)0x0) goto LAB_18059c876;
			AudioMgr__PlayEvent(__this_01,evName,pUVar11,1.0);
		}
	LAB_18059c65f:
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
			pUVar13 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_38,pUVar11);
			UVar3 = *pUVar13;
			fStack_30 = pUVar13[1].x;
			pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
				fStack_30 = 0.0;
				UStack_38 = UVar3;
				UnityEngine_Transform__set_position(pUVar11,(UnityEngine_Vector3_o *)&UStack_38);
				ArrowObj__Reset(__this_00);
				if (DAT_1834428e5 == '\0') {
					FUN_1802b54c0(&PoolMgr_TypeInfo);
					DAT_1834428e5 = '\x01';
				}
				__this_02 = PoolMgr_TypeInfo->static_fields->I;
				if (__this_02 != (PoolMgr_o *)0x0) {
					PoolMgr__RemoveArrow(__this_02,__this_00);
					return false;
				}
			}
		}
	LAB_18059c876:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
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
	// RVA: 0x59C880 Offset: 0x59BC80 VA: 0x18059C880 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ArrowObj_<_RunDamage>d__46__System_Collections_IEnumerator_Reset(ArrowObj___RunDamage_d__46_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ArrowObj_<_RunDamage>d__46_System_Collections_IEnumerator_Reset__);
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
private sealed class ArrowObj.<_WaitAndRemove>d__50 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 213
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ArrowObj <>4__this; // 0x18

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

	// RVA: 0x59D460 Offset: 0x59C860 VA: 0x18059D460 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ArrowObj_<_WaitAndRemove>d__50__MoveNext(ArrowObj___WaitAndRemove_d__50_o *this, MethodInfo *method)
		int iVar1;
		ArrowObj_o *ao;
		UnityEngine_Object_o *pUVar2;
		UnityEngine_Renderer_o *pUVar3;
		UnityEngine_Renderer_array *pUVar4;
		UnityEngine_GameObject_o *__this_00;
		PartSys_array *pPVar5;
		UnityEngine_ParticleSystem_o *__this_01;
		UnityEngine_Behaviour_o *__this_02;
		UnityEngine_Collider_o *__this_03;
		TimeMgr_o *__this_04;
		PoolMgr_o *__this_05;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		uint uVar9;
		longlong lVar10;
		longlong lVar11;
		float fVar12;

		if (DAT_1834428ed == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834428ed = '\x01';
		}
		iVar1 = this->__1__state;
		ao = this->__4__this;
		if (iVar1 != 0) {
			if (iVar1 == 1) {
				this->__1__state = -1;
				__this_05 = PoolMgr_TypeInfo->static_fields->I;
				if (__this_05 == (PoolMgr_o *)0x0) goto LAB_18059d6a5;
				PoolMgr__RemoveArrow(__this_05,ao);
			}
			return false;
		}
		this->__1__state = -1;
		if (ao != (ArrowObj_o *)0x0) {
			pUVar2 = (UnityEngine_Object_o *)ao->Rend;
			ao->_isRemoving = true;
			bVar7 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
			if (bVar7) {
				pUVar3 = ao->Rend;
				if (pUVar3 == (UnityEngine_Renderer_o *)0x0) goto LAB_18059d6a5;
				UnityEngine_Renderer__set_enabled(pUVar3,false);
			}
			lVar10 = 0x20;
			uVar9 = 0;
			lVar11 = 0x20;
			while (pUVar4 = ao->ExtraRend, pUVar4 != (UnityEngine_Renderer_array *)0x0) {
				if (*(int *)&pUVar4->max_length <= (int)uVar9) {
					pUVar2 = (UnityEngine_Object_o *)ao->ShadowWrapper;
					bVar7 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
					uVar9 = 0;
					if (!bVar7) goto LAB_18059d5ac;
					__this_00 = ao->ShadowWrapper;
					if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_00,false);
						uVar9 = 0;
						goto LAB_18059d5ac;
					}
					break;
				}
				if (*(uint *)&pUVar4->max_length <= uVar9) goto LAB_18059d6ab;
				pUVar3 = *(UnityEngine_Renderer_o **)((longlong)pUVar4->m_Items + lVar11 + -0x20);
				if (pUVar3 == (UnityEngine_Renderer_o *)0x0) break;
				UnityEngine_Renderer__set_enabled(pUVar3,false);
				uVar9 = uVar9 + 1;
				lVar11 = lVar11 + 8;
			}
		}
	LAB_18059d6a5:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
		return (bool)uVar8;
	LAB_18059d5ac:
		pPVar5 = ao->Particles;
		if (pPVar5 == (PartSys_array *)0x0) goto LAB_18059d6a5;
		if (*(int *)&pPVar5->max_length <= (int)uVar9) {
			__this_02 = (UnityEngine_Behaviour_o *)ao->Col;
			if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
				UnityEngine_Behaviour__set_enabled(__this_02,false);
				__this_03 = ao->DmgCol;
				if (__this_03 != (UnityEngine_Collider_o *)0x0) {
					UnityEngine_Collider__set_enabled(__this_03,false);
					__this_04 = TimeMgr_TypeInfo->static_fields->I;
					if (__this_04 != (TimeMgr_o *)0x0) {
						fVar12 = TimeMgr__WaitForGameSeconds(__this_04,3.0);
						this->__2__current = fVar12;
						this->__1__state = 1;
						return true;
					}
				}
			}
			goto LAB_18059d6a5;
		}
		if (*(uint *)&pPVar5->max_length <= uVar9) {
	LAB_18059d6ab:
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			uVar8 = (*pcVar6)();
			return (bool)uVar8;
		}
		lVar11 = *(longlong *)((longlong)pPVar5->m_Items + lVar10 + -0x20);
		if ((lVar11 == 0) || (__this_01 = *(UnityEngine_ParticleSystem_o **)(lVar11 + 0x28),__this_01 == (UnityEngine_ParticleSystem_o *)0x0)) goto LAB_18059d6a5;
		UnityEngine_ParticleSystem__Stop(__this_01);
		uVar9 = uVar9 + 1;
		lVar10 = lVar10 + 8;
		goto LAB_18059d5ac;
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
	// RVA: 0x59D6C0 Offset: 0x59CAC0 VA: 0x18059D6C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ArrowObj_<_WaitAndRemove>d__50__System_Collections_IEnumerator_Reset(ArrowObj___WaitAndRemove_d__50_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ArrowObj_<_WaitAndRemove>d__50_System_Collections_IEnumerator_Reset__);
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
private sealed class ArrowObj.<_WaitAndRunFixedUpdate>d__33 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 214
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ArrowObj <>4__this; // 0x18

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

	// RVA: 0x59D700 Offset: 0x59CB00 VA: 0x18059D700 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ArrowObj_<_WaitAndRunFixedUpdate>d__33__MoveNext(ArrowObj___WaitAndRunFixedUpdate_d__33_o *this, MethodInfo *method)
		int iVar1;
		ArrowObj_o *scr;
		code *pcVar2;
		undefined uVar3;
		int32_t iVar4;
		System_Action_o *pSVar5;

		if (DAT_1834428ee == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_ArrowObj_MyFixedUpdate__);
			FUN_1802b54c0(&Method_ArrowObj_MyUpdate__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_1834428ee = '\x01';
		}
		iVar1 = this->__1__state;
		scr = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (scr == (ArrowObj_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			if (scr->Type == 6) {
				iVar4 = Mathk__RandomSign();
				scr->_spinDir = (float)iVar4;
			}
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)scr,(intptr_t)Method_ArrowObj_MyUpdate__);
			MECUtl__RunEmulateUpdate(pSVar5,(UnityEngine_MonoBehaviour_o *)scr,&scr->_updateAnim,0);
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)scr,(intptr_t)Method_ArrowObj_MyFixedUpdate__);
			MECUtl__RunEmulateUpdate(pSVar5,(UnityEngine_MonoBehaviour_o *)scr,&scr->_fixedUpdateAnim,0);
		}
		return false;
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
	// RVA: 0x59D850 Offset: 0x59CC50 VA: 0x18059D850 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ArrowObj_<_WaitAndRunFixedUpdate>d__33__System_Collections_IEnumerator_Reset(ArrowObj___WaitAndRunFixedUpdate_d__33_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ArrowObj_<_WaitAndRunFixedUpdate>d__33_System_Collections_IEnumerator_Reset__);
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
