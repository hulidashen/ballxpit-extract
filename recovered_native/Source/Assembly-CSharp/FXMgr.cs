// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FXMgr（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FXMgr : MonoBehaviour // TypeDefIndex: 299
{
	// Fields
	public static FXMgr I; // 0x0
	[NamedArray(typeof(PartSysType))]
	public SerializedObjectPool<PartSys>[] PartSysPool; // 0x20
	private int _numPartSysInstantiatedThisFrame; // 0x28
	[NamedArray(typeof(LineFXType))]
	public SerializedObjectPool<LineFX>[] LineFXPool; // 0x30
	[NamedArray(typeof(StatusEffectType))]
	public SerializedObjectPool<StatusEffInd>[] StatusEffIndPool; // 0x38
	[NamedArray(typeof(PlayerStatusEffectType))]
	public SerializedObjectPool<PlayerStatusEffInd>[] PlayerStatusEffIndPool; // 0x40
	[NamedArray(typeof(TrailVFXType))]
	public SerializedObjectPool<TrailVFX>[] TrailVFXPool; // 0x48
	[NamedArray(typeof(RadialVFXType))]
	public SerializedObjectPool<RadialVFX>[] RadialVFXPool; // 0x50
	[NamedArray(typeof(BallAttachmentType))]
	public SerializedObjectPool<BallAttachment>[] BallAttachmentPool; // 0x58
	public ObjectPool<BallVFXController>[] BallVFXPool; // 0x60
	public SerializedObjectPool<BallVFXController> BabyVFXPool; // 0x68
	public FastPool<DamageNumber> DamageNumberPool; // 0x70
	private int _numDamageNumbersInstantiatedThisFrame; // 0x78
	[NamedArray(typeof(TouchableTrailType))]
	public SerializedObjectPool<TouchableTrailObj>[] TouchTrailPool; // 0x80
	[Header("Laser")]
	[NamedArray(typeof(LaserFXType))]
	public LaserFXInfo[] LaserInfo; // 0x88
	public SerializedObjectPool<SpriteAnimator> SimplePartPool; // 0x90
	public SerializedObjectPool<AlertSprite> AlertSpritePool; // 0x98
	public SerializedObjectPool<RangeViz> RangeVizPool; // 0xA0
	public SerializedObjectPool<CannonballObj> CannonballPool; // 0xA8
	public SerializedObjectPool<EnemyLaserObj> EnemyLaserPool; // 0xB0
	public SerializedObjectPool<BoxRangeViz> BoxRangeVizPool; // 0xB8
	public SerializedObjectPool<NumberSprite> NumberSpritePool; // 0xC0
	private const int kMaxDamageNumbersPerFrame = 10;

	// Methods

	// RVA: 0x706540 Offset: 0x705940 VA: 0x180706540
	private void Awake()
	{
		// Ghidra: void FXMgr__Awake(FXMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		longlong lVar4;
		UnityEngine_Object_o *pUVar5;
		SerializedObjectPool_BallAttachment__array *pSVar6;
		code *pcVar7;
		bool bVar8;
		SerializedObjectPool_PartSys__array *pSVar9;
		SerializedObjectPool_StatusEffInd__array *pSVar10;
		SerializedObjectPool_PlayerStatusEffInd__array *pSVar11;
		SerializedObjectPool_TouchableTrailObj__array *pSVar12;
		SerializedObjectPool_TrailVFX__array *pSVar13;
		SerializedObjectPool_RadialVFX__array *pSVar14;
		ObjectPool_BallVFXController__array *pOVar15;
		SerializedObjectPool_LineFX__array *pSVar16;
		longlong lVar17;
		uint uVar18;
		uint uVar19;
		longlong lVar20;

		if (DAT_1834434c9 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&ObjectPool<BallVFXController>___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434c9 = '\x01';
		}
		FXMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(FXMgr_TypeInfo->static_fields);
		pSVar9 = this->PartSysPool;
		uVar19 = 0;
		uVar18 = 0;
		if (pSVar9 != (SerializedObjectPool_PartSys__array *)0x0) {
			lVar20 = 0x20;
			lVar17 = 0x20;
			do {
				if (*(int *)&pSVar9->max_length <= (int)uVar18) {
					pSVar16 = this->LineFXPool;
					uVar18 = 0;
					if (pSVar16 != (SerializedObjectPool_LineFX__array *)0x0) {
						lVar17 = 0x20;
						goto LAB_180706690;
					}
					break;
				}
				pSVar9 = this->PartSysPool;
				if (pSVar9 == (SerializedObjectPool_PartSys__array *)0x0) break;
				if (*(uint *)&pSVar9->max_length <= uVar18) goto LAB_180706b1f;
				lVar4 = *(longlong *)((longlong)pSVar9->m_Items + lVar17 + -0x20);
				if (lVar4 == 0) break;
				pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
				bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
				if (bVar8) {
					pSVar9 = this->PartSysPool;
					if (pSVar9 == (SerializedObjectPool_PartSys__array *)0x0) break;
					if (*(uint *)&pSVar9->max_length <= uVar18) goto LAB_180706b1f;
					lVar4 = *(longlong *)((longlong)pSVar9->m_Items + lVar17 + -0x20);
					if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
					*(uint *)(lVar4 + 0x20) = uVar18;
				}
				pSVar9 = this->PartSysPool;
				uVar18 = uVar18 + 1;
				lVar17 = lVar17 + 8;
			} while (pSVar9 != (SerializedObjectPool_PartSys__array *)0x0);
		}
		goto LAB_180706b19;
	LAB_180706690:
		if (*(int *)&pSVar16->max_length <= (int)uVar18) {
			pSVar10 = this->StatusEffIndPool;
			uVar18 = 0;
			if (pSVar10 != (SerializedObjectPool_StatusEffInd__array *)0x0) {
				lVar17 = 0x20;
				goto LAB_1807066f4;
			}
			goto LAB_180706b19;
		}
		pSVar16 = this->LineFXPool;
		if (pSVar16 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180706b19;
		if (*(uint *)&pSVar16->max_length <= uVar18) goto LAB_180706b1f;
		lVar4 = *(longlong *)((longlong)pSVar16->m_Items + lVar17 + -0x20);
		if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) goto LAB_180706b19;
		*(uint *)(lVar4 + 0x20) = uVar18;
		lVar17 = lVar17 + 8;
		pSVar16 = this->LineFXPool;
		uVar18 = uVar18 + 1;
		if (pSVar16 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180706b19;
		goto LAB_180706690;
		while( true ) {
			pSVar10 = this->StatusEffIndPool;
			if (pSVar10 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
			if (*(uint *)&pSVar10->max_length <= uVar18) goto LAB_180706b1f;
			lVar4 = *(longlong *)((longlong)pSVar10->m_Items + lVar17 + -0x20);
			if (lVar4 == 0) break;
			pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
			bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pSVar10 = this->StatusEffIndPool;
				if (pSVar10 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
				if (*(uint *)&pSVar10->max_length <= uVar18) goto LAB_180706b1f;
				lVar4 = *(longlong *)((longlong)pSVar10->m_Items + lVar17 + -0x20);
				if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
				*(uint *)(lVar4 + 0x28) = uVar18;
			}
			pSVar10 = this->StatusEffIndPool;
			uVar18 = uVar18 + 1;
			lVar17 = lVar17 + 8;
			if (pSVar10 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
	LAB_1807066f4:
			if (*(int *)&pSVar10->max_length <= (int)uVar18) {
				pSVar11 = this->PlayerStatusEffIndPool;
				uVar18 = 0;
				if (pSVar11 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
					lVar17 = 0x20;
					goto LAB_1807067b0;
				}
				break;
			}
		}
		goto LAB_180706b19;
		while( true ) {
			pSVar11 = this->PlayerStatusEffIndPool;
			if (pSVar11 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
			if (*(uint *)&pSVar11->max_length <= uVar18) goto LAB_180706b1f;
			lVar4 = *(longlong *)((longlong)pSVar11->m_Items + lVar17 + -0x20);
			if (lVar4 == 0) break;
			pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
			bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pSVar11 = this->PlayerStatusEffIndPool;
				if (pSVar11 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
				if (*(uint *)&pSVar11->max_length <= uVar18) goto LAB_180706b1f;
				lVar4 = *(longlong *)((longlong)pSVar11->m_Items + lVar17 + -0x20);
				if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
				*(uint *)(lVar4 + 0x20) = uVar18;
			}
			pSVar11 = this->PlayerStatusEffIndPool;
			uVar18 = uVar18 + 1;
			lVar17 = lVar17 + 8;
			if (pSVar11 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
	LAB_1807067b0:
			if (*(int *)&pSVar11->max_length <= (int)uVar18) {
				pSVar12 = this->TouchTrailPool;
				uVar18 = 0;
				if (pSVar12 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
					lVar17 = 0x20;
					goto LAB_180706870;
				}
				break;
			}
		}
		goto LAB_180706b19;
		while( true ) {
			pSVar12 = this->TouchTrailPool;
			if (pSVar12 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
			if (*(uint *)&pSVar12->max_length <= uVar18) goto LAB_180706b1f;
			lVar4 = *(longlong *)((longlong)pSVar12->m_Items + lVar17 + -0x20);
			if (lVar4 == 0) break;
			pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
			bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pSVar12 = this->TouchTrailPool;
				if (pSVar12 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
				if (*(uint *)&pSVar12->max_length <= uVar18) goto LAB_180706b1f;
				lVar4 = *(longlong *)((longlong)pSVar12->m_Items + lVar17 + -0x20);
				if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
				*(uint *)(lVar4 + 0x20) = uVar18;
			}
			pSVar12 = this->TouchTrailPool;
			uVar18 = uVar18 + 1;
			lVar17 = lVar17 + 8;
			if (pSVar12 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
	LAB_180706870:
			if (*(int *)&pSVar12->max_length <= (int)uVar18) {
				pSVar13 = this->TrailVFXPool;
				uVar18 = 0;
				if (pSVar13 != (SerializedObjectPool_TrailVFX__array *)0x0) {
					lVar17 = 0x20;
					goto LAB_180706932;
				}
				break;
			}
		}
		goto LAB_180706b19;
		while( true ) {
			pSVar13 = this->TrailVFXPool;
			if (pSVar13 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
			if (*(uint *)&pSVar13->max_length <= uVar18) goto LAB_180706b1f;
			lVar4 = *(longlong *)((longlong)pSVar13->m_Items + lVar17 + -0x20);
			if (lVar4 == 0) break;
			pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
			bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pSVar13 = this->TrailVFXPool;
				if (pSVar13 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
				if (*(uint *)&pSVar13->max_length <= uVar18) goto LAB_180706b1f;
				lVar4 = *(longlong *)((longlong)pSVar13->m_Items + lVar17 + -0x20);
				if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
				*(uint *)(lVar4 + 0x20) = uVar18;
			}
			pSVar13 = this->TrailVFXPool;
			uVar18 = uVar18 + 1;
			lVar17 = lVar17 + 8;
			if (pSVar13 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
	LAB_180706932:
			if (*(int *)&pSVar13->max_length <= (int)uVar18) {
				pSVar14 = this->RadialVFXPool;
				uVar18 = 0;
				if (pSVar14 != (SerializedObjectPool_RadialVFX__array *)0x0) {
					lVar17 = 0x20;
					goto LAB_1807069f0;
				}
				break;
			}
		}
		goto LAB_180706b19;
	joined_r0x000180706a9d:
		if (pSVar6 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_180706b19;
		if (*(int *)&pSVar6->max_length <= (int)uVar19) {
			pOVar15 = (ObjectPool_BallVFXController__array *)FUN_1802b4870(ObjectPool<BallVFXController>___TypeInfo,0x72);
			this->BallVFXPool = pOVar15;
			if (_DAT_183459b48 != 0) {
				uVar19 = (uint)((ulonglong)&this->BallVFXPool >> 0xc);
				puVar1 = (ulonglong *)((ulonglong)((uVar19 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
				do {
					uVar3 = *puVar1;
					LOCK();
					uVar2 = *puVar1;
					if (uVar3 == uVar2) {
						*puVar1 = uVar3 | 1L << (uVar19 & 0x3f);
					}
					UNLOCK();
				} while (uVar3 != uVar2);
			}
			return;
		}
		pSVar6 = this->BallAttachmentPool;
		if (pSVar6 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_180706b19;
		if (*(uint *)&pSVar6->max_length <= uVar19) {
	LAB_180706b1f:
			FUN_1802b5700();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		if (*(longlong *)((longlong)pSVar6->m_Items + lVar20 + -0x20) != 0) {
			lVar17 = *(longlong *)(*(longlong *)((longlong)pSVar6->m_Items + lVar20 + -0x20) + 0x10);
			if (lVar17 == 0) goto LAB_180706b19;
			*(uint *)(lVar17 + 0x20) = uVar19;
		}
		pSVar6 = this->BallAttachmentPool;
		uVar19 = uVar19 + 1;
		lVar20 = lVar20 + 8;
		goto joined_r0x000180706a9d;
		while( true ) {
			pSVar14 = this->RadialVFXPool;
			uVar18 = uVar18 + 1;
			lVar17 = lVar17 + 8;
			if (pSVar14 == (SerializedObjectPool_RadialVFX__array *)0x0) break;
	LAB_1807069f0:
			if (*(int *)&pSVar14->max_length <= (int)uVar18) {
				pSVar6 = this->BallAttachmentPool;
				goto joined_r0x000180706a9d;
			}
			pSVar14 = this->RadialVFXPool;
			if (pSVar14 == (SerializedObjectPool_RadialVFX__array *)0x0) break;
			if (*(uint *)&pSVar14->max_length <= uVar18) goto LAB_180706b1f;
			lVar4 = *(longlong *)((longlong)pSVar14->m_Items + lVar17 + -0x20);
			if (lVar4 == 0) break;
			pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
			bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pSVar14 = this->RadialVFXPool;
				if (pSVar14 == (SerializedObjectPool_RadialVFX__array *)0x0) break;
				if (*(uint *)&pSVar14->max_length <= uVar18) goto LAB_180706b1f;
				lVar4 = *(longlong *)((longlong)pSVar14->m_Items + lVar17 + -0x20);
				if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
				*(uint *)(lVar4 + 0x60) = uVar18;
			}
		}
	LAB_180706b19:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x70B880 Offset: 0x70AC80 VA: 0x18070B880
	private void Start()
	{
		// Ghidra: void FXMgr__Start(FXMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		SceneMgr_o *pSVar4;
		code *pcVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		uint uVar11;

		if (DAT_1834434ca == '\0') {
			FUN_1802b54c0(&Method_FXMgr_OnSceneAboutToChange__);
			FUN_1802b54c0(&Method_FXMgr_OnSceneLoaded__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_1834434ca = '\x01';
		}
		pSVar4 = SceneMgr_TypeInfo->static_fields->I;
		if (pSVar4 != (SceneMgr_o *)0x0) {
			pDVar8 = pSVar4->OnSceneAboutToChange;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_FXMgr_OnSceneAboutToChange__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pSVar4->OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pSVar4->OnSceneAboutToChange = pDVar9;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar7;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pSVar4->OnSceneAboutToChange,pDVar8);
			pSVar4 = SceneMgr_TypeInfo->static_fields->I;
			if (pSVar4 != (SceneMgr_o *)0x0) {
				pDVar8 = pSVar4->OnSceneLoaded;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_FXMgr_OnSceneLoaded__);
				pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pSVar4->OnSceneLoaded = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar7 = pDVar10;
					if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar8;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar8);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pSVar4->OnSceneLoaded = pDVar7;
					if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar8;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar8);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
				}
				if (_DAT_183459b48 != 0) {
					uVar11 = (uint)((ulonglong)&pSVar4->OnSceneLoaded >> 0xc);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x709150 Offset: 0x708550 VA: 0x180709150
	private void LateUpdate()
	{
		// Ghidra: void FXMgr__LateUpdate(FXMgr_o *this, MethodInfo *method)
		FastPool_T__o *__this_00;
		code *pcVar1;

		if (DAT_1834434cb == '\0') {
			FUN_1802b54c0(&Method_FastPool<DamageNumber>_LateUpdate__);
			DAT_1834434cb = '\x01';
		}
		__this_00 = (FastPool_T__o *)this->DamageNumberPool;
		this->_numDamageNumbersInstantiatedThisFrame = 0;
		this->_numPartSysInstantiatedThisFrame = 0;
		if (__this_00 != (FastPool_T__o *)0x0) {
			FastPool<object>__LateUpdate(__this_00,(MethodInfo_1224280 *)Method_FastPool<DamageNumber>_LateUpdate__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x709530 Offset: 0x708930 VA: 0x180709530
	private void OnSceneAboutToChange()
	{
		// Ghidra: void FXMgr__OnSceneAboutToChange(FXMgr_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *pSVar1;
		FastPool_T__o *pFVar2;
		ObjectPool_BallVFXController__array *pOVar3;
		ObjectPool_T__o *__this_00;
		SceneMgr_o *pSVar4;
		System_Collections_Generic_List_HeroInst__o *pSVar5;
		code *pcVar6;
		int32_t iVar7;
		SerializedObjectPool_PartSys__array *pSVar8;
		UnityEngine_Transform_o *pUVar9;
		SerializedObjectPool_LineFX__array *pSVar10;
		SerializedObjectPool_StatusEffInd__array *pSVar11;
		Il2CppObject *pIVar12;
		SerializedObjectPool_PlayerStatusEffInd__array *pSVar13;
		SerializedObjectPool_TouchableTrailObj__array *pSVar14;
		TouchableTrailObj_o *__this_01;
		SerializedObjectPool_TrailVFX__array *pSVar15;
		TrailVFX_o *__this_02;
		SerializedObjectPool_RadialVFX__array *pSVar16;
		RadialVFX_o *__this_03;
		SerializedObjectPool_BallAttachment__array *pSVar17;
		SerializedObjectPool_RangeViz__o *__this_04;
		RangeViz_o *__this_05;
		HeroInst_o *__this_06;
		BattleSaveData_o *pBVar18;
		uint index;
		longlong lVar19;
		uint uVar20;
		uint uVar21;
		longlong lVar22;

		if (DAT_1834434cc == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_FastPool<DamageNumber>_DisableAll__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_ObjectPool<BallVFXController>_DisableAllAndSetParent__);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<AlertSprite>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<BallVFXController>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SpriteAnimator>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PlayerStatusEffInd>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<CannonballObj>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EnemyLaserObj>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_get_Item__);
			DAT_1834434cc = '\x01';
		}
		pSVar8 = this->PartSysPool;
		index = 0;
		if (pSVar8 != (SerializedObjectPool_PartSys__array *)0x0) {
			lVar22 = 0x20;
			lVar19 = 0x20;
			uVar20 = index;
			do {
				if (*(int *)&pSVar8->max_length <= (int)uVar20) {
					pSVar10 = this->LineFXPool;
					if (pSVar10 != (SerializedObjectPool_LineFX__array *)0x0) {
						lVar19 = 0x20;
						uVar20 = index;
						goto LAB_180709780;
					}
					break;
				}
				pSVar8 = this->PartSysPool;
				if (pSVar8 == (SerializedObjectPool_PartSys__array *)0x0) break;
				if (*(uint *)&pSVar8->max_length <= uVar20) goto LAB_18070a029;
				pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar8->m_Items + lVar19 + -0x20);
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
				SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<PartSys>_DisableAllAndSetParent__);
				pSVar8 = this->PartSysPool;
				uVar20 = uVar20 + 1;
				lVar19 = lVar19 + 8;
			} while (pSVar8 != (SerializedObjectPool_PartSys__array *)0x0);
		}
		goto LAB_18070a02f;
		while( true ) {
			pSVar10 = this->LineFXPool;
			if (pSVar10 == (SerializedObjectPool_LineFX__array *)0x0) break;
			if (*(uint *)&pSVar10->max_length <= uVar20) goto LAB_18070a029;
			pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar10->m_Items + lVar19 + -0x20);
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
			SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<LineFX>_DisableAllAndSetParent__);
			pSVar10 = this->LineFXPool;
			uVar20 = uVar20 + 1;
			lVar19 = lVar19 + 8;
			if (pSVar10 == (SerializedObjectPool_LineFX__array *)0x0) break;
	LAB_180709780:
			if (*(int *)&pSVar10->max_length <= (int)uVar20) {
				pSVar11 = this->StatusEffIndPool;
				if (pSVar11 != (SerializedObjectPool_StatusEffInd__array *)0x0) {
					lVar19 = 0x20;
					uVar20 = index;
					goto LAB_1807097f0;
				}
				break;
			}
		}
		goto LAB_18070a02f;
	LAB_1807097f0:
		uVar21 = index;
		if (*(int *)&pSVar11->max_length <= (int)uVar20) {
			pSVar13 = this->PlayerStatusEffIndPool;
			if (pSVar13 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
				lVar19 = 0x20;
				uVar20 = index;
				goto LAB_1807098f2;
			}
			goto LAB_18070a02f;
		}
		while( true ) {
			pSVar11 = this->StatusEffIndPool;
			if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar11->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar11->m_Items + lVar19 + -0x20);
			if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
			iVar7 = FastPool<object>__get_Count__ICF9(pFVar2,(MethodInfo_AEC120 *)Method_SerializedObjectPool<StatusEffInd>_get_Count__);
			pSVar11 = this->StatusEffIndPool;
			if (iVar7 <= (int)uVar21) break;
			if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar11->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar11->m_Items + lVar19 + -0x20);
			if ((pFVar2 == (FastPool_T__o *)0x0) || (pIVar12 = FastPool<object>__get_Item__ICF3(pFVar2,uVar21,(MethodInfo_AEC140 *)Method_SerializedObjectPool<StatusEffInd>_get_Item__),pIVar12 == (Il2CppObject *)0x0)) goto LAB_18070a02f;
			(*pIVar12->klass->vtable[5].methodPtr)(pIVar12,pIVar12->klass->vtable[5].method);
			uVar21 = uVar21 + 1;
		}
		if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070a02f;
		if (*(uint *)&pSVar11->max_length <= uVar20) goto LAB_18070a029;
		pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar11->m_Items + lVar19 + -0x20);
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
		SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<StatusEffInd>_DisableAllAndSetParent__);
		pSVar11 = this->StatusEffIndPool;
		uVar20 = uVar20 + 1;
		lVar19 = lVar19 + 8;
		if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070a02f;
		goto LAB_1807097f0;
	LAB_180709963:
		uVar21 = index;
		if (*(int *)&pSVar14->max_length <= (int)uVar20) {
			pSVar15 = this->TrailVFXPool;
			if (pSVar15 != (SerializedObjectPool_TrailVFX__array *)0x0) {
				lVar19 = 0x20;
				uVar20 = index;
				goto LAB_180709a60;
			}
			goto LAB_18070a02f;
		}
		while( true ) {
			pSVar14 = this->TouchTrailPool;
			if (pSVar14 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar14->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar14->m_Items + lVar19 + -0x20);
			if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
			iVar7 = FastPool<object>__get_Count__ICF9(pFVar2,(MethodInfo_AEC120 *)Method_SerializedObjectPool<TouchableTrailObj>_get_Count__);
			pSVar14 = this->TouchTrailPool;
			if (iVar7 <= (int)uVar21) break;
			if (pSVar14 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar14->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar14->m_Items + lVar19 + -0x20);
			if ((pFVar2 == (FastPool_T__o *)0x0) || (__this_01 = (TouchableTrailObj_o *)FastPool<object>__get_Item__ICF3(pFVar2,uVar21,(MethodInfo_AEC140 *)Method_SerializedObjectPool<TouchableTrailObj>_get_Item__),__this_01 == (TouchableTrailObj_o *)0x0)) goto LAB_18070a02f;
			TouchableTrailObj__OnAboutToRemove(__this_01);
			uVar21 = uVar21 + 1;
		}
		if (pSVar14 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) goto LAB_18070a02f;
		if (*(uint *)&pSVar14->max_length <= uVar20) goto LAB_18070a029;
		pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar14->m_Items + lVar19 + -0x20);
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
		SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<TouchableTrailObj>_DisableAllAndSetParent__);
		pSVar14 = this->TouchTrailPool;
		uVar20 = uVar20 + 1;
		lVar19 = lVar19 + 8;
		if (pSVar14 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) goto LAB_18070a02f;
		goto LAB_180709963;
	LAB_180709a60:
		uVar21 = index;
		if (*(int *)&pSVar15->max_length <= (int)uVar20) {
			pSVar16 = this->RadialVFXPool;
			if (pSVar16 != (SerializedObjectPool_RadialVFX__array *)0x0) {
				lVar19 = 0x20;
				uVar20 = index;
				goto LAB_180709b54;
			}
			goto LAB_18070a02f;
		}
		while( true ) {
			pSVar15 = this->TrailVFXPool;
			if (pSVar15 == (SerializedObjectPool_TrailVFX__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar15->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar15->m_Items + lVar19 + -0x20);
			if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
			iVar7 = FastPool<object>__get_Count__ICF9(pFVar2,(MethodInfo_AEC120 *)Method_SerializedObjectPool<TrailVFX>_get_Count__);
			pSVar15 = this->TrailVFXPool;
			if (iVar7 <= (int)uVar21) break;
			if (pSVar15 == (SerializedObjectPool_TrailVFX__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar15->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar15->m_Items + lVar19 + -0x20);
			if ((pFVar2 == (FastPool_T__o *)0x0) || (__this_02 = (TrailVFX_o *)FastPool<object>__get_Item__ICF3(pFVar2,uVar21,(MethodInfo_AEC140 *)Method_SerializedObjectPool<TrailVFX>_get_Item__), __this_02 == (TrailVFX_o *)0x0)) goto LAB_18070a02f;
			TrailVFX__OnAboutToRemove(__this_02);
			uVar21 = uVar21 + 1;
		}
		if (pSVar15 == (SerializedObjectPool_TrailVFX__array *)0x0) goto LAB_18070a02f;
		if (*(uint *)&pSVar15->max_length <= uVar20) goto LAB_18070a029;
		pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar15->m_Items + lVar19 + -0x20);
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
		SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<TrailVFX>_DisableAllAndSetParent__);
		pSVar15 = this->TrailVFXPool;
		uVar20 = uVar20 + 1;
		lVar19 = lVar19 + 8;
		if (pSVar15 == (SerializedObjectPool_TrailVFX__array *)0x0) goto LAB_18070a02f;
		goto LAB_180709a60;
	LAB_180709b54:
		uVar21 = index;
		if (*(int *)&pSVar16->max_length <= (int)uVar20) {
			pSVar17 = this->BallAttachmentPool;
			if (pSVar17 != (SerializedObjectPool_BallAttachment__array *)0x0) {
				lVar19 = 0x20;
				uVar20 = index;
				goto LAB_180709c44;
			}
			goto LAB_18070a02f;
		}
		while( true ) {
			pSVar16 = this->RadialVFXPool;
			if (pSVar16 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar16->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar16->m_Items + lVar19 + -0x20);
			if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
			iVar7 = FastPool<object>__get_Count__ICF9(pFVar2,(MethodInfo_AEC120 *)Method_SerializedObjectPool<RadialVFX>_get_Count__);
			pSVar16 = this->RadialVFXPool;
			if (iVar7 <= (int)uVar21) break;
			if (pSVar16 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar16->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar16->m_Items + lVar19 + -0x20);
			if ((pFVar2 == (FastPool_T__o *)0x0) || (__this_03 = (RadialVFX_o *)FastPool<object>__get_Item__ICF3(pFVar2,uVar21,(MethodInfo_AEC140 *)Method_SerializedObjectPool<RadialVFX>_get_Item__),__this_03 == (RadialVFX_o *)0x0)) goto LAB_18070a02f;
			RadialVFX__OnAboutToRemove(__this_03);
			uVar21 = uVar21 + 1;
		}
		if (pSVar16 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070a02f;
		if (*(uint *)&pSVar16->max_length <= uVar20) goto LAB_18070a029;
		pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar16->m_Items + lVar19 + -0x20);
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
		SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<RadialVFX>_DisableAllAndSetParent__);
		pSVar16 = this->RadialVFXPool;
		uVar20 = uVar20 + 1;
		lVar19 = lVar19 + 8;
		if (pSVar16 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070a02f;
		goto LAB_180709b54;
	LAB_180709c44:
		uVar21 = index;
		if (*(int *)&pSVar17->max_length <= (int)uVar20) {
			pFVar2 = (FastPool_T__o *)this->DamageNumberPool;
			if (pFVar2 != (FastPool_T__o *)0x0) {
				FastPool<object>__DisableAll(pFVar2,(MethodInfo_12236C0 *)Method_FastPool<DamageNumber>_DisableAll__);
				pSVar1 = (SerializedObjectPool_T__o *)this->SimplePartPool;
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<SpriteAnimator>_DisableAllAndSetParent__);
					pSVar1 = (SerializedObjectPool_T__o *)this->AlertSpritePool;
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<AlertSprite>_DisableAllAndSetParent__);
						__this_04 = this->RangeVizPool;
						uVar20 = index;
						if (__this_04 != (SerializedObjectPool_RangeViz__o *)0x0) goto LAB_180709db0;
					}
				}
			}
			goto LAB_18070a02f;
		}
		while( true ) {
			pSVar17 = this->BallAttachmentPool;
			if (pSVar17 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar17->m_Items + lVar19 + -0x20);
			if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
			iVar7 = FastPool<object>__get_Count__ICF9(pFVar2,(MethodInfo_AEC120 *)Method_SerializedObjectPool<BallAttachment>_get_Count__);
			pSVar17 = this->BallAttachmentPool;
			if (iVar7 <= (int)uVar21) break;
			if (pSVar17 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a02f;
			if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18070a029;
			pFVar2 = *(FastPool_T__o **)((longlong)pSVar17->m_Items + lVar19 + -0x20);
			if ((pFVar2 == (FastPool_T__o *)0x0) || (pIVar12 = FastPool<object>__get_Item__ICF3(pFVar2,uVar21,(MethodInfo_AEC140 *)Method_SerializedObjectPool<BallAttachment>_get_Item__),pIVar12 == (Il2CppObject *)0x0)) goto LAB_18070a02f;
			Mathk__Log__ICF1633(pIVar12);
			uVar21 = uVar21 + 1;
		}
		if (pSVar17 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a02f;
		if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18070a029;
		pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar17->m_Items + lVar19 + -0x20);
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
		SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<BallAttachment>_DisableAllAndSetParent__);
		pSVar17 = this->BallAttachmentPool;
		uVar20 = uVar20 + 1;
		lVar19 = lVar19 + 8;
		if (pSVar17 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a02f;
		goto LAB_180709c44;
	LAB_180709db0:
		iVar7 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)__this_04,(MethodInfo_AEC120 *)Method_SerializedObjectPool<RangeViz>_get_Count__);
		pSVar1 = (SerializedObjectPool_T__o *)this->RangeVizPool;
		if (iVar7 <= (int)uVar20) {
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<RangeViz>_DisableAllAndSetParent__);
				pSVar1 = (SerializedObjectPool_T__o *)this->CannonballPool;
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<CannonballObj>_DisableAllAndSetParent__);
					pSVar1 = (SerializedObjectPool_T__o *)this->EnemyLaserPool;
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<EnemyLaserObj>_DisableAllAndSetParent__);
						pSVar1 = (SerializedObjectPool_T__o *)this->BoxRangeVizPool;
						pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
							SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<BoxRangeViz>_DisableAllAndSetParent__);
							pOVar3 = this->BallVFXPool;
							uVar20 = index;
							goto joined_r0x000180709ec2;
						}
					}
				}
			}
			goto LAB_18070a02f;
		}
		if ((pSVar1 == (SerializedObjectPool_T__o *)0x0) || (__this_05 = (RangeViz_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,uVar20,(MethodInfo_AEC140 *)Method_SerializedObjectPool<RangeViz>_get_Item__),__this_05 == (RangeViz_o *)0x0)) goto LAB_18070a02f;
		RangeViz__Reset(__this_05);
		__this_04 = this->RangeVizPool;
		uVar20 = uVar20 + 1;
		if (__this_04 == (SerializedObjectPool_RangeViz__o *)0x0) goto LAB_18070a02f;
		goto LAB_180709db0;
	joined_r0x000180709ec2:
		if (pOVar3 == (ObjectPool_BallVFXController__array *)0x0) goto LAB_18070a02f;
		if (*(int *)&pOVar3->max_length <= (int)uVar20) {
			pSVar1 = (SerializedObjectPool_T__o *)this->BabyVFXPool;
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<BallVFXController>_DisableAllAndSetParent__);
				pSVar1 = (SerializedObjectPool_T__o *)this->NumberSpritePool;
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<NumberSprite>_DisableAllAndSetParent__);
					pSVar4 = SceneMgr_TypeInfo->static_fields->I;
					if (pSVar4 != (SceneMgr_o *)0x0) {
						if (pSVar4->CurScene != 3) {
							return;
						}
						if (BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) {
							return;
						}
						pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
						goto LAB_180709fb1;
					}
				}
			}
			goto LAB_18070a02f;
		}
		pOVar3 = this->BallVFXPool;
		if (pOVar3 == (ObjectPool_BallVFXController__array *)0x0) goto LAB_18070a02f;
		if (*(uint *)&pOVar3->max_length <= uVar20) {
	LAB_18070a029:
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		if (*(longlong *)((longlong)pOVar3->m_Items + lVar22 + -0x20) != 0) {
			__this_00 = *(ObjectPool_T__o **)((longlong)pOVar3->m_Items + lVar22 + -0x20);
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			ObjectPool<object>__DisableAllAndSetParent(__this_00,pUVar9,(MethodInfo_AE9AD0 *)Method_ObjectPool<BallVFXController>_DisableAllAndSetParent__);
		}
		pOVar3 = this->BallVFXPool;
		uVar20 = uVar20 + 1;
		lVar22 = lVar22 + 8;
		goto joined_r0x000180709ec2;
	LAB_180709fb1:
		pSVar5 = pBVar18->Heroes;
		if (pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0) goto LAB_18070a02f;
		if (pSVar5->_size <= (int)index) {
			return;
		}
		pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar18 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar18->Heroes,pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (__this_06 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_06 == (HeroInst_o *)0x0)) goto LAB_18070a02f;
		HeroInst__CleanUp(__this_06);
		index = index + 1;
		pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar18 == (BattleSaveData_o *)0x0) goto LAB_18070a02f;
		goto LAB_180709fb1;
		while( true ) {
			pSVar13 = this->PlayerStatusEffIndPool;
			if (pSVar13 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
			if (*(uint *)&pSVar13->max_length <= uVar20) goto LAB_18070a029;
			pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar13->m_Items + lVar19 + -0x20);
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
			SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar9,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<PlayerStatusEffInd>_DisableAllAndSetParent__);
			pSVar13 = this->PlayerStatusEffIndPool;
			uVar20 = uVar20 + 1;
			lVar19 = lVar19 + 8;
			if (pSVar13 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
	LAB_1807098f2:
			if (*(int *)&pSVar13->max_length <= (int)uVar20) {
				pSVar14 = this->TouchTrailPool;
				if (pSVar14 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
					lVar19 = 0x20;
					uVar20 = index;
					goto LAB_180709963;
				}
				break;
			}
		}
	LAB_18070a02f:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x70A040 Offset: 0x709440 VA: 0x18070A040
	private void OnSceneLoaded()
	{
		// Ghidra: void FXMgr__OnSceneLoaded(FXMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TimeMgr_o *pTVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_1834434cd == '\0') {
			FUN_1802b54c0(&Method_FXMgr_OnGameSpeedChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834434cd = '\x01';
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 == (TimeMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pTVar4->OnGameSpeedChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_FXMgr_OnGameSpeedChanged__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pTVar4->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			pTVar4->OnGameSpeedChanged = pDVar7;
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
			uVar8 = (uint)((ulonglong)&pTVar4->OnGameSpeedChanged >> 0xc);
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

	// RVA: 0x70A160 Offset: 0x709560 VA: 0x18070A160
	private void OnValidate()
	{
		// Ghidra: void FXMgr__OnValidate(FXMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		longlong lVar4;
		SerializedObjectPool_BallAttachment__array *pSVar5;
		FastPool_DamageNumber__o *pFVar6;
		SerializedObjectPool_AlertSprite__o *pSVar7;
		SerializedObjectPool_RangeViz__o *pSVar8;
		SerializedObjectPool_EnemyLaserObj__o *pSVar9;
		SerializedObjectPool_BoxRangeViz__o *pSVar10;
		SerializedObjectPool_NumberSprite__o *pSVar11;
		code *pcVar12;
		SerializedObjectPool_PartSys__array *pSVar13;
		UnityEngine_Transform_o *pUVar14;
		SerializedObjectPool_LineFX__array *pSVar15;
		SerializedObjectPool_StatusEffInd__array *pSVar16;
		SerializedObjectPool_PlayerStatusEffInd__array *pSVar17;
		SerializedObjectPool_TouchableTrailObj__array *pSVar18;
		SerializedObjectPool_TrailVFX__array *pSVar19;
		uint uVar20;
		uint uVar21;
		longlong lVar22;
		longlong lVar23;

		uVar21 = 0;
		uVar20 = 0;
		pSVar13 = this->PartSysPool;
		if (pSVar13 != (SerializedObjectPool_PartSys__array *)0x0) {
			lVar23 = 0x20;
			lVar22 = 0x20;
			do {
				if (*(int *)&pSVar13->max_length <= (int)uVar20) {
					pSVar15 = this->LineFXPool;
					uVar20 = 0;
					if (pSVar15 != (SerializedObjectPool_LineFX__array *)0x0) {
						lVar22 = 0x20;
						goto LAB_18070a204;
					}
					break;
				}
				pSVar13 = this->PartSysPool;
				if (pSVar13 == (SerializedObjectPool_PartSys__array *)0x0) break;
				if (*(uint *)&pSVar13->max_length <= uVar20) goto LAB_18070a593;
				lVar4 = *(longlong *)((longlong)pSVar13->m_Items + lVar22 + -0x20);
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (lVar4 == 0) break;
				*(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
				thunk_FUN_180331db0(lVar4 + 0x28);
				pSVar13 = this->PartSysPool;
				uVar20 = uVar20 + 1;
				lVar22 = lVar22 + 8;
			} while (pSVar13 != (SerializedObjectPool_PartSys__array *)0x0);
		}
		goto LAB_18070a58d;
		while( true ) {
			pSVar15 = this->LineFXPool;
			if (pSVar15 == (SerializedObjectPool_LineFX__array *)0x0) break;
			if (*(uint *)&pSVar15->max_length <= uVar20) goto LAB_18070a593;
			lVar4 = *(longlong *)((longlong)pSVar15->m_Items + lVar22 + -0x20);
			pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (lVar4 == 0) break;
			*(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
			thunk_FUN_180331db0(lVar4 + 0x28);
			pSVar15 = this->LineFXPool;
			uVar20 = uVar20 + 1;
			lVar22 = lVar22 + 8;
			if (pSVar15 == (SerializedObjectPool_LineFX__array *)0x0) break;
	LAB_18070a204:
			if (*(int *)&pSVar15->max_length <= (int)uVar20) {
				pSVar16 = this->StatusEffIndPool;
				uVar20 = 0;
				if (pSVar16 != (SerializedObjectPool_StatusEffInd__array *)0x0) {
					lVar22 = 0x20;
					goto LAB_18070a270;
				}
				break;
			}
		}
		goto LAB_18070a58d;
		while( true ) {
			pSVar16 = this->StatusEffIndPool;
			if (pSVar16 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
			if (*(uint *)&pSVar16->max_length <= uVar20) goto LAB_18070a593;
			lVar4 = *(longlong *)((longlong)pSVar16->m_Items + lVar22 + -0x20);
			pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (lVar4 == 0) break;
			*(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
			thunk_FUN_180331db0(lVar4 + 0x28);
			pSVar16 = this->StatusEffIndPool;
			uVar20 = uVar20 + 1;
			lVar22 = lVar22 + 8;
			if (pSVar16 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
	LAB_18070a270:
			if (*(int *)&pSVar16->max_length <= (int)uVar20) {
				pSVar17 = this->PlayerStatusEffIndPool;
				uVar20 = 0;
				if (pSVar17 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
					lVar22 = 0x20;
					goto LAB_18070a2e0;
				}
				break;
			}
		}
		goto LAB_18070a58d;
		while( true ) {
			pSVar17 = this->PlayerStatusEffIndPool;
			if (pSVar17 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
			if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18070a593;
			lVar4 = *(longlong *)((longlong)pSVar17->m_Items + lVar22 + -0x20);
			pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (lVar4 == 0) break;
			*(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
			thunk_FUN_180331db0(lVar4 + 0x28);
			pSVar17 = this->PlayerStatusEffIndPool;
			uVar20 = uVar20 + 1;
			lVar22 = lVar22 + 8;
			if (pSVar17 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
	LAB_18070a2e0:
			if (*(int *)&pSVar17->max_length <= (int)uVar20) {
				pSVar18 = this->TouchTrailPool;
				uVar20 = 0;
				if (pSVar18 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
					lVar22 = 0x20;
					goto LAB_18070a350;
				}
				break;
			}
		}
		goto LAB_18070a58d;
		while( true ) {
			pSVar18 = this->TouchTrailPool;
			if (pSVar18 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
			if (*(uint *)&pSVar18->max_length <= uVar20) goto LAB_18070a593;
			lVar4 = *(longlong *)((longlong)pSVar18->m_Items + lVar22 + -0x20);
			pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (lVar4 == 0) break;
			*(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
			thunk_FUN_180331db0(lVar4 + 0x28);
			pSVar18 = this->TouchTrailPool;
			uVar20 = uVar20 + 1;
			lVar22 = lVar22 + 8;
			if (pSVar18 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
	LAB_18070a350:
			if (*(int *)&pSVar18->max_length <= (int)uVar20) {
				pSVar19 = this->TrailVFXPool;
				uVar20 = 0;
				if (pSVar19 != (SerializedObjectPool_TrailVFX__array *)0x0) {
					lVar22 = 0x20;
					goto LAB_18070a3c2;
				}
				break;
			}
		}
		goto LAB_18070a58d;
	joined_r0x00018070a423:
		if (pSVar5 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a58d;
		if (*(int *)&pSVar5->max_length <= (int)uVar21) {
			pFVar6 = this->DamageNumberPool;
			pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pFVar6 != (FastPool_DamageNumber__o *)0x0) {
				pFVar6->OwnerXfm = pUVar14;
				thunk_FUN_180331db0(&pFVar6->OwnerXfm);
				pSVar7 = this->AlertSpritePool;
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pSVar7 != (SerializedObjectPool_AlertSprite__o *)0x0) {
					pSVar7->OwnerXfm = pUVar14;
					thunk_FUN_180331db0(&pSVar7->OwnerXfm);
					pSVar8 = this->RangeVizPool;
					pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pSVar8 != (SerializedObjectPool_RangeViz__o *)0x0) {
						pSVar8->OwnerXfm = pUVar14;
						thunk_FUN_180331db0(&pSVar8->OwnerXfm);
						pSVar9 = this->EnemyLaserPool;
						pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pSVar9 != (SerializedObjectPool_EnemyLaserObj__o *)0x0) {
							pSVar9->OwnerXfm = pUVar14;
							thunk_FUN_180331db0(&pSVar9->OwnerXfm);
							pSVar10 = this->BoxRangeVizPool;
							pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pSVar10 != (SerializedObjectPool_BoxRangeViz__o *)0x0) {
								pSVar10->OwnerXfm = pUVar14;
								thunk_FUN_180331db0(&pSVar10->OwnerXfm);
								pSVar11 = this->NumberSpritePool;
								pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pSVar11 != (SerializedObjectPool_NumberSprite__o *)0x0) {
									pSVar11->OwnerXfm = pUVar14;
									if (_DAT_183459b48 != 0) {
										uVar21 = (uint)((ulonglong)&pSVar11->OwnerXfm >> 0xc);
										puVar1 = (ulonglong *)((ulonglong)((uVar21 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
										do {
											uVar3 = *puVar1;
											LOCK();
											uVar2 = *puVar1;
											if (uVar3 == uVar2) {
												*puVar1 = uVar3 | 1L << (uVar21 & 0x3f);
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
			goto LAB_18070a58d;
		}
		pSVar5 = this->BallAttachmentPool;
		if (pSVar5 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a58d;
		if (*(uint *)&pSVar5->max_length <= uVar21) {
	LAB_18070a593:
			FUN_1802b5700();
			pcVar12 = (code *)swi(3);
			(*pcVar12)();
			return;
		}
		lVar22 = *(longlong *)((longlong)pSVar5->m_Items + lVar23 + -0x20);
		pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (lVar22 == 0) goto LAB_18070a58d;
		*(UnityEngine_Transform_o **)(lVar22 + 0x28) = pUVar14;
		thunk_FUN_180331db0(lVar22 + 0x28);
		pSVar5 = this->BallAttachmentPool;
		uVar21 = uVar21 + 1;
		lVar23 = lVar23 + 8;
		goto joined_r0x00018070a423;
		while( true ) {
			if (*(uint *)&pSVar19->max_length <= uVar20) goto LAB_18070a593;
			lVar4 = *(longlong *)((longlong)pSVar19->m_Items + lVar22 + -0x20);
			pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (lVar4 == 0) break;
			*(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
			thunk_FUN_180331db0(lVar4 + 0x28);
			pSVar19 = this->TrailVFXPool;
			uVar20 = uVar20 + 1;
			lVar22 = lVar22 + 8;
			if (pSVar19 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
	LAB_18070a3c2:
			if (*(int *)&pSVar19->max_length <= (int)uVar20) {
				pSVar5 = this->BallAttachmentPool;
				goto joined_r0x00018070a423;
			}
			pSVar19 = this->TrailVFXPool;
			if (pSVar19 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
		}
	LAB_18070a58d:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	// RVA: 0x70B870 Offset: 0x70AC70 VA: 0x18070B870
	public bool ShouldLimitPartSys(PartSysType t)
	{
		// Ghidra: bool FXMgr__ShouldLimitPartSys(FXMgr_o *this, int32_t t, MethodInfo *method)
		return 9 < this->_numPartSysInstantiatedThisFrame;
	}

	// RVA: 0x7080F0 Offset: 0x7074F0 VA: 0x1807080F0
	public PartSys CreatePartSys(PartSysType t, Vector3 pos)
	{
		// Ghidra: PartSys_o * FXMgr__CreatePartSys(FXMgr_o *this, int32_t t, UnityEngine_Vector3_o *pos, MethodInfo *method)
		int32_t *piVar1;
		SerializedObjectPool_PartSys__array *pSVar2;
		SerializedObjectPool_T__o *pSVar3;
		Il2CppObject *pIVar4;
		code *pcVar5;
		int32_t iVar6;
		PartSys_o *pPVar7;
		UnityEngine_Transform_o *__this_00;
		bool bVar8;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434ce == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Item__);
			DAT_1834434ce = '\x01';
		}
		pSVar2 = this->PartSysPool;
		if (pSVar2 != (SerializedObjectPool_PartSys__array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				pPVar7 = (PartSys_o *)(*pcVar5)();
				return pPVar7;
			}
			pSVar3 = (SerializedObjectPool_T__o *)pSVar2->m_Items[t];
			if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) && (pIVar4 = pSVar3->Prefab, pIVar4 != (Il2CppObject *)0x0)) {
				if (*(char *)((longlong)&pIVar4[6].monitor + 1) == '\0') {
					pSVar3 = (SerializedObjectPool_T__o *)(this->PartSysPool)->m_Items[t];
					if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_180708256;
					pPVar7 = (PartSys_o *)SerializedObjectPool<object>__Get(pSVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
					bVar8 = pPVar7 == (PartSys_o *)0x0;
				}
				else {
					iVar6 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar3,(MethodInfo_AEC120 *)Method_SerializedObjectPool<PartSys>_get_Count__);
					if (iVar6 == 0) {
						pPVar7 = (PartSys_o *)SerializedObjectPool<object>__Get(pSVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
						bVar8 = pPVar7 == (PartSys_o *)0x0;
					}
					else {
						pPVar7 = (PartSys_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar3,0,(MethodInfo_AEC140 *)Method_SerializedObjectPool<PartSys>_get_Item__);
						bVar8 = pPVar7 == (PartSys_o *)0x0;
					}
				}
				if (!bVar8) {
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.z = pos->z;
						UStack_18.x = pos->x;
						UStack_18.y = pos->y;
						UnityEngine_Transform__set_position(__this_00,&UStack_18);
						pPVar7->Run() /*virtual slot 7*/;
						piVar1 = &this->_numPartSysInstantiatedThisFrame;
						*piVar1 = *piVar1 + 1;
						return pPVar7;
					}
				}
			}
		}
	LAB_180708256:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pPVar7 = (PartSys_o *)(*pcVar5)();
		return pPVar7;
	}

	// RVA: 0x70A5A0 Offset: 0x7099A0 VA: 0x18070A5A0
	public PartSys PreparePartSys(PartSysType t, Vector3 pos)
	{
		// Ghidra: PartSys_o * FXMgr__PreparePartSys(FXMgr_o *this, int32_t t, UnityEngine_Vector3_o *pos, MethodInfo *method)
		int32_t *piVar1;
		SerializedObjectPool_PartSys__array *pSVar2;
		SerializedObjectPool_T__o *pSVar3;
		Il2CppObject *pIVar4;
		code *pcVar5;
		int32_t iVar6;
		PartSys_o *pPVar7;
		UnityEngine_Transform_o *__this_00;
		bool bVar8;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434cf == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Item__);
			DAT_1834434cf = '\x01';
		}
		pSVar2 = this->PartSysPool;
		if (pSVar2 != (SerializedObjectPool_PartSys__array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				pPVar7 = (PartSys_o *)(*pcVar5)();
				return pPVar7;
			}
			pSVar3 = (SerializedObjectPool_T__o *)pSVar2->m_Items[t];
			if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) && (pIVar4 = pSVar3->Prefab, pIVar4 != (Il2CppObject *)0x0)) {
				if (*(char *)((longlong)&pIVar4[6].monitor + 1) == '\0') {
					pSVar3 = (SerializedObjectPool_T__o *)(this->PartSysPool)->m_Items[t];
					if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a6ec;
					pPVar7 = (PartSys_o *)SerializedObjectPool<object>__Get(pSVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
					bVar8 = pPVar7 == (PartSys_o *)0x0;
				}
				else {
					iVar6 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar3,(MethodInfo_AEC120 *)Method_SerializedObjectPool<PartSys>_get_Count__);
					if (iVar6 == 0) {
						pPVar7 = (PartSys_o *)SerializedObjectPool<object>__Get(pSVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
						bVar8 = pPVar7 == (PartSys_o *)0x0;
					}
					else {
						pPVar7 = (PartSys_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar3,0,(MethodInfo_AEC140 *)Method_SerializedObjectPool<PartSys>_get_Item__);
						bVar8 = pPVar7 == (PartSys_o *)0x0;
					}
				}
				if (!bVar8) {
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.z = pos->z;
						UStack_18.x = pos->x;
						UStack_18.y = pos->y;
						UnityEngine_Transform__set_position(__this_00,&UStack_18);
						piVar1 = &this->_numPartSysInstantiatedThisFrame;
						*piVar1 = *piVar1 + 1;
						return pPVar7;
					}
				}
			}
		}
	LAB_18070a6ec:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pPVar7 = (PartSys_o *)(*pcVar5)();
		return pPVar7;
	}

	// RVA: 0x707F10 Offset: 0x707310 VA: 0x180707F10
	public PartSys CreatePartSys(PartSysType t, Vector3 pos, Vector2 aimDir)
	{
		// Ghidra: PartSys_o * FXMgr__CreatePartSys(FXMgr_o *this, int32_t t, UnityEngine_Vector3_o *pos, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		int32_t *piVar1;
		SerializedObjectPool_PartSys__array *pSVar2;
		SerializedObjectPool_T__o *pSVar3;
		Il2CppObject *pIVar4;
		code *pcVar5;
		int32_t iVar6;
		PartSys_o *pPVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834434d0 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Item__);
			DAT_1834434d0 = '\x01';
		}
		if (9 < this->_numPartSysInstantiatedThisFrame) {
			return (PartSys_o *)0x0;
		}
		pSVar2 = this->PartSysPool;
		if (pSVar2 != (SerializedObjectPool_PartSys__array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				pPVar7 = (PartSys_o *)(*pcVar5)();
				return pPVar7;
			}
			pSVar3 = (SerializedObjectPool_T__o *)pSVar2->m_Items[t];
			if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) && (pIVar4 = pSVar3->Prefab, pIVar4 != (Il2CppObject *)0x0)) {
				if (*(char *)((longlong)&pIVar4[6].monitor + 1) == '\0') {
					pSVar3 = (SerializedObjectPool_T__o *)(this->PartSysPool)->m_Items[t];
					if (((pSVar3 != (SerializedObjectPool_T__o *)0x0) && (pPVar7 = (PartSys_o *)SerializedObjectPool<object>__Get(pSVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__),pPVar7 != (PartSys_o *)0x0)) && (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7),pUVar8 != (UnityEngine_Transform_o *)0x0)) {
						aUStack_28[0].z = pos->z;
						aUStack_28[0].x = pos->x;
						aUStack_28[0].y = pos->y;
						UnityEngine_Transform__set_position(pUVar8,aUStack_28);
						pPVar7->Run(aimDir.fields) /*virtual slot 8*/;
	LAB_18070802f:
						piVar1 = &this->_numPartSysInstantiatedThisFrame;
						*piVar1 = *piVar1 + 1;
						return pPVar7;
					}
				}
				else {
					iVar6 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar3,(MethodInfo_AEC120 *)Method_SerializedObjectPool<PartSys>_get_Count__);
					if (iVar6 == 0) {
						pPVar7 = (PartSys_o *)SerializedObjectPool<object>__Get(pSVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
					}
					else {
						pPVar7 = (PartSys_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar3,0,(MethodInfo_AEC140 *)Method_SerializedObjectPool<PartSys>_get_Item__);
					}
					if ((pPVar7 != (PartSys_o *)0x0) && (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7),pUVar8 != (UnityEngine_Transform_o *)0x0)) {
						aUStack_28[0].z = pos->z;
						aUStack_28[0].x = pos->x;
						aUStack_28[0].y = pos->y;
						UnityEngine_Transform__set_position(pUVar8,aUStack_28);
						pPVar7->Run() /*virtual slot 7*/;
						goto LAB_18070802f;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pPVar7 = (PartSys_o *)(*pcVar5)();
		return pPVar7;
	}

	// RVA: 0x7075F0 Offset: 0x7069F0 VA: 0x1807075F0
	public PartSys CreateImpactPart(Vector3 pos, Vector2 aimDir)
	{
		// Ghidra: PartSys_o * FXMgr__CreateImpactPart(FXMgr_o *this, UnityEngine_Vector3_o *pos, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		PartSys_o *pPVar3;
		UnityEngine_Transform_o *__this_00;
		float fVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834434d1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434d1 = '\x01';
		}
		if (9 < this->_numPartSysInstantiatedThisFrame) {
			return (PartSys_o *)0x0;
		}
		aUStack_28[0].x = pos->x;
		aUStack_28[0].y = pos->y;
		aUStack_28[0].z = pos->z;
		pPVar3 = FXMgr__CreatePartSys(this,0,aUStack_28);
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			return pPVar3;
		}
		if (DAT_183441d84 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d84 = '\x01';
		}
		fVar4 = UnityEngine_Vector2__SignedAngle(aimDir,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
		if ((pPVar3 != (PartSys_o *)0x0) && (__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar3),__this_00 != (UnityEngine_Transform_o *)0x0)) {
			aUStack_28[0].x = 0.0;
			aUStack_28[0].y = 0.0;
			aUStack_28[0].z = (float)((uint)fVar4 ^ 0x80000000) - 30.0;
			UnityEngine_Transform__set_eulerAngles(__this_00,aUStack_28);
			return pPVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar3 = (PartSys_o *)(*pcVar1)();
		return pPVar3;
	}

	// RVA: 0x705CD0 Offset: 0x7050D0 VA: 0x180705CD0
	public PartSys AttachPartSys(PartSysType t, Transform xfm)
	{
		// Ghidra: PartSys_o * FXMgr__AttachPartSys(FXMgr_o *this, int32_t t, UnityEngine_Transform_o *xfm, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		PartSys_o *pPVar5;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (xfm != (UnityEngine_Transform_o *)0x0) {
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)xfm);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_position(&UStack_18,pUVar3);
				UStack_28.x = pUVar4->x;
				UStack_28.y = pUVar4->y;
				UStack_28.z = pUVar4->z;
				pPVar5 = FXMgr__CreatePartSys(this,t,&UStack_28);
				if (pPVar5 != (PartSys_o *)0x0) {
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar5);
					if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
						UnityEngine_Transform__SetParent__ICF2(pUVar3,xfm);
						pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar5);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
							UStack_28.x = (pUVar1->oneVector).x;
							UStack_28.y = (pUVar1->oneVector).y;
							UStack_28.z = (pUVar1->oneVector).z;
							UnityEngine_Transform__set_localScale(pUVar3,&UStack_28);
							return pPVar5;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar5 = (PartSys_o *)(*pcVar2)();
		return pPVar5;
	}

	// RVA: 0x70AD70 Offset: 0x70A170 VA: 0x18070AD70
	public void RemovePartSys(PartSys ps)
	{
		// Ghidra: void FXMgr__RemovePartSys(FXMgr_o *this, PartSys_o *ps, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_PartSys__array *pSVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *p;

		if (DAT_1834434d2 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_DisableObj__);
			DAT_1834434d2 = '\x01';
		}
		if (ps != (PartSys_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ps);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_00,p);
				pSVar2 = this->PartSysPool;
				if (pSVar2 != (SerializedObjectPool_PartSys__array *)0x0) {
					uVar1 = ps->Type;
					if (*(uint *)&pSVar2->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)ps,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<PartSys>_DisableObj__);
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

	// RVA: 0x7064A0 Offset: 0x7058A0 VA: 0x1807064A0
	public TouchableTrailObj AttachTouchTrail(TouchableTrailType t, BallObj b)
	{
		// Ghidra: TouchableTrailObj_o * FXMgr__AttachTouchTrail(FXMgr_o *this, int32_t t, BallObj_o *b, MethodInfo *method)
		SerializedObjectPool_TouchableTrailObj__array *pSVar1;
		code *pcVar2;
		TouchableTrailObj_o *pTVar3;

		if (DAT_1834434d3 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_Get__);
			DAT_1834434d3 = '\x01';
		}
		pSVar1 = this->TouchTrailPool;
		if (pSVar1 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pTVar3 = (TouchableTrailObj_o *)(*pcVar2)();
				return pTVar3;
			}
			if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
				pTVar3 = (TouchableTrailObj_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[t],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<TouchableTrailObj>_Get__);
				if (pTVar3 != (TouchableTrailObj_o *)0x0) {
					TouchableTrailObj__Init(pTVar3,b);
					return pTVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pTVar3 = (TouchableTrailObj_o *)(*pcVar2)();
		return pTVar3;
	}

	// RVA: 0x70B170 Offset: 0x70A570 VA: 0x18070B170
	public void RemoveTouchTrail(TouchableTrailObj t)
	{
		// Ghidra: void FXMgr__RemoveTouchTrail(FXMgr_o *this, TouchableTrailObj_o *t, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_TouchableTrailObj__array *pSVar2;
		code *pcVar3;

		if (DAT_1834434d4 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_DisableObj__);
			DAT_1834434d4 = '\x01';
		}
		if (t != (TouchableTrailObj_o *)0x0) {
			TouchableTrailObj__OnAboutToRemove(t);
			pSVar2 = this->TouchTrailPool;
			if (pSVar2 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
				uVar1 = t->Type;
				if (*(uint *)&pSVar2->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)t,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<TouchableTrailObj>_DisableObj__);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x707740 Offset: 0x706B40 VA: 0x180707740
	public LineFX CreateLineFX(LineFXType type, DamageType dt, Vector3 startPos, Vector3 endPos, bool isBaby, float thickness = 0)
	{
		// Ghidra: LineFX_o * FXMgr__CreateLineFX(FXMgr_o *this, int32_t type, int32_t dt, UnityEngine_Vector3_o *startPos, UnityEngine_Vector3_o *endPos, bool isBaby, float thickness, MethodInfo *method)
		SerializedObjectPool_LineFX__array *pSVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		LineFX_o *pLVar6;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o UStack_28;
		undefined8 uStack_18;
		float fStack_10;

		if (DAT_1834434d5 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_get_Count__);
			DAT_1834434d5 = '\x01';
		}
		bVar4 = PlayerPrefsMgr__IsSuperSpeed();
		if ((bVar4) && (type != 9)) {
			return (LineFX_o *)0x0;
		}
		pSVar1 = this->LineFXPool;
		if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)type) {
	LAB_180707927:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pLVar6 = (LineFX_o *)(*pcVar3)();
				return pLVar6;
			}
			if (pSVar1->m_Items[type] != (SerializedObjectPool_LineFX__o *)0x0) {
				iVar5 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1->m_Items[type],(MethodInfo_AEC120 *)Method_SerializedObjectPool<LineFX>_get_Count__);
				if (0x19 < iVar5) {
					return (LineFX_o *)0x0;
				}
				pSVar1 = this->LineFXPool;
				if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
					if (*(uint *)&pSVar1->max_length <= (uint)type) goto LAB_180707927;
					if (((SerializedObjectPool_T__o *)pSVar1->m_Items[type] != (SerializedObjectPool_T__o *)0x0) && (pLVar6 = (LineFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[type],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__),pLVar6 != (LineFX_o *)0x0)) {
						__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pLVar6);
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (__this_00 != (UnityEngine_Transform_o *)0x0) {
							UStack_28.x = (pUVar2->zeroVector).x;
							UStack_28.y = (pUVar2->zeroVector).y;
							UStack_28.z = (pUVar2->zeroVector).z;
							UnityEngine_Transform__set_position(__this_00,&UStack_28);
							UStack_28.x = endPos->x;
							UStack_28.y = endPos->y;
							UStack_28.z = endPos->z;
							fStack_10 = startPos->z;
							uStack_18._0_4_ = startPos->x;
							uStack_18._4_4_ = startPos->y;
							pLVar6->Run(dt,&uStack_18,&UStack_28,isBaby,thickness) /*virtual slot 4*/;
							return pLVar6;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pLVar6 = (LineFX_o *)(*pcVar3)();
		return pLVar6;
	}

	// RVA: 0x707930 Offset: 0x706D30 VA: 0x180707930
	public LineFX CreateLineFX(LineFXType type, DamageType dt, Vector3 pos, float range)
	{
		// Ghidra: LineFX_o * FXMgr__CreateLineFX(FXMgr_o *this, int32_t type, int32_t dt, UnityEngine_Vector3_o *pos, float range, MethodInfo *method)
		SerializedObjectPool_LineFX__array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		LineFX_o *pLVar5;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434d6 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_get_Count__);
			DAT_1834434d6 = '\x01';
		}
		bVar3 = PlayerPrefsMgr__IsSuperSpeed();
		if ((bVar3) && (type != 9)) {
			return (LineFX_o *)0x0;
		}
		pSVar1 = this->LineFXPool;
		if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)type) {
	LAB_180707abc:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pLVar5 = (LineFX_o *)(*pcVar2)();
				return pLVar5;
			}
			if (pSVar1->m_Items[type] != (SerializedObjectPool_LineFX__o *)0x0) {
				iVar4 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1->m_Items[type],(MethodInfo_AEC120 *)Method_SerializedObjectPool<LineFX>_get_Count__);
				if (0x19 < iVar4) {
					return (LineFX_o *)0x0;
				}
				pSVar1 = this->LineFXPool;
				if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
					if (*(uint *)&pSVar1->max_length <= (uint)type) goto LAB_180707abc;
					if ((((SerializedObjectPool_T__o *)pSVar1->m_Items[type] != (SerializedObjectPool_T__o *)0x0) && (pLVar5 = (LineFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[type],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__),pLVar5 != (LineFX_o *)0x0)) && (__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pLVar5),__this_00 != (UnityEngine_Transform_o *)0x0)) {
						UStack_18.z = -0.25;
						UStack_18.x = 0.0;
						UStack_18.y = 0.0;
						UnityEngine_Transform__set_position(__this_00,&UStack_18);
						UStack_18.z = pos->z;
						UStack_18.x = pos->x;
						UStack_18.y = pos->y;
						pLVar5->Run(dt,&UStack_18,range) /*virtual slot 5*/;
						return pLVar5;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pLVar5 = (LineFX_o *)(*pcVar2)();
		return pLVar5;
	}

	// RVA: 0x707AD0 Offset: 0x706ED0 VA: 0x180707AD0
	public LineFX CreateLineFX(LineFXType type, EnemyLaserObj l)
	{
		// Ghidra: LineFX_o * FXMgr__CreateLineFX(FXMgr_o *this, int32_t type, EnemyLaserObj_o *l, MethodInfo *method)
		SerializedObjectPool_LineFX__array *pSVar1;
		code *pcVar2;
		bool bVar3;
		LineFX_o *pLVar4;

		if (DAT_1834434d7 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
			DAT_1834434d7 = '\x01';
		}
		bVar3 = PlayerPrefsMgr__IsSuperSpeed();
		if ((bVar3) && (type != 9)) {
			return (LineFX_o *)0x0;
		}
		pSVar1 = this->LineFXPool;
		if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)type) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pLVar4 = (LineFX_o *)(*pcVar2)();
				return pLVar4;
			}
			if ((SerializedObjectPool_T__o *)pSVar1->m_Items[type] != (SerializedObjectPool_T__o *)0x0) {
				pLVar4 = (LineFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[type],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__);
				if (pLVar4 != (LineFX_o *)0x0) {
					(*((Il2CppClass *)pLVar4->klass)->vtable[8].methodPtr)(pLVar4,l,((Il2CppClass *)pLVar4->klass)->vtable[8].method);
					return pLVar4;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pLVar4 = (LineFX_o *)(*pcVar2)();
		return pLVar4;
	}

	// RVA: 0x70AC90 Offset: 0x70A090 VA: 0x18070AC90
	public void RemoveLineFX(LineFX fx)
	{
		// Ghidra: void FXMgr__RemoveLineFX(FXMgr_o *this, LineFX_o *fx, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_LineFX__array *pSVar2;
		code *pcVar3;

		if (DAT_1834434d8 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
			DAT_1834434d8 = '\x01';
		}
		if ((fx != (LineFX_o *)0x0) && (pSVar2 = this->LineFXPool, pSVar2 != (SerializedObjectPool_LineFX__array *)0x0)) {
			uVar1 = fx->Type;
			if (*(uint *)&pSVar2->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)fx,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x705DE0 Offset: 0x7051E0 VA: 0x180705DE0
	public StatusEffInd AttachStatusEffInd(StatusEffect ef, GridPieceObj p)
	{
		// Ghidra: StatusEffInd_o * FXMgr__AttachStatusEffInd(FXMgr_o *this, StatusEffect_o *ef, GridPieceObj_o *p, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		uint uVar3;
		int32_t iVar4;
		SerializedObjectPool_StatusEffInd__array *pSVar5;
		GridSpriteObj_o *__this_00;
		UnityEngine_Quaternion_StaticFields *pUVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		EnemyMeshController_o *x;
		code *pcVar8;
		bool bVar9;
		StatusEffInd_o *pSVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Transform_o *pUVar12;
		undefined8 *puVar13;
		UnityEngine_Camera_o *__this_01;
		UnityEngine_Vector3_o *pUVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		undefined8 uVar19;
		float fVar20;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Quaternion_o aUStack_68 [6];

		if (DAT_1834434d9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_Get__);
			DAT_1834434d9 = '\x01';
		}
		if ((ef == (StatusEffect_o *)0x0) || (pSVar5 = this->StatusEffIndPool,pSVar5 == (SerializedObjectPool_StatusEffInd__array *)0x0)) goto LAB_18070643c;
		uVar3 = ef->Type;
		if (*(uint *)&pSVar5->max_length <= uVar3) {
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			pSVar10 = (StatusEffInd_o *)(*pcVar8)();
			return pSVar10;
		}
		if (((((SerializedObjectPool_T__o *)pSVar5->m_Items[(int)uVar3] == (SerializedObjectPool_T__o *)0x0) || (pSVar10 = (StatusEffInd_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar5->m_Items[(int)uVar3],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<StatusEffInd>_Get__),pSVar10 == (StatusEffInd_o *)0x0)) || (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10),p == (GridPieceObj_o *)0x0)) || ((__this_00 = p->SpriteObj, __this_00 == (GridSpriteObj_o *)0x0 || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar11 == (UnityEngine_Transform_o *)0x0)))) goto LAB_18070643c;
		UnityEngine_Transform__SetParent__ICF2(pUVar11,pUVar12);
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
		if (DAT_183441ca0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
			DAT_183441ca0 = '\x01';
		}
		pUVar6 = UnityEngine_Quaternion_TypeInfo->static_fields;
		if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
		aUStack_68[0].x = (pUVar6->identityQuaternion).x;
		aUStack_68[0].y = (pUVar6->identityQuaternion).y;
		aUStack_68[0].z = (pUVar6->identityQuaternion).z;
		aUStack_68[0].w = (pUVar6->identityQuaternion).w;
		UnityEngine_Transform__set_localRotation(pUVar11,aUStack_68);
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
		if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
		UStack_88.x = (pUVar7->oneVector).x;
		UStack_88.y = (pUVar7->oneVector).y;
		UStack_88.z = (pUVar7->oneVector).z;
		UnityEngine_Transform__set_localScale(pUVar11,&UStack_88);
		if ((ef->Type == 7) || (ef->Type == 0x11)) {
			pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
			uVar2._0_4_ = (pUVar7->zeroVector).x;
			uVar2._4_4_ = (pUVar7->zeroVector).y;
			fVar17 = (float)uVar2;
			fVar18 = (float)((ulonglong)uVar2 >> 0x20);
			fVar20 = (pUVar7->zeroVector).z;
			goto LAB_1807063c9;
		}
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
		UStack_78.x = (pUVar7->zeroVector).x;
		UStack_78.y = (pUVar7->zeroVector).y;
		fVar17 = (float)UStack_78._0_8_;
		fVar18 = SUB84(UStack_78._0_8_,4);
		fVar20 = (pUVar7->zeroVector).z;
		puVar13 = (undefined8 *)(*(p->klass->vtable)._70_GetLocalCenterPos.methodPtr)(&UStack_78,p);
		UStack_88._0_8_ = *puVar13;
		fVar15 = (float)(*(p->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)(p);
		x = p->MeshController;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			iVar4 = ef->Type;
			switch(iVar4) {
			case 0:
			case 1:
			case 0xd:
	code_r0x0001807061b4:
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
				__this_01 = UnityEngine_Camera__get_main();
				if (((__this_01 == (UnityEngine_Camera_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar12 == (UnityEngine_Transform_o *)0x0)) || (pUVar14 = UnityEngine_Transform__get_localEulerAngles((UnityEngine_Vector3_o *)aUStack_68,pUVar12),pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070643c;
				UStack_78.x = pUVar14->x;
				UStack_78.y = pUVar14->y;
				UStack_78.z = pUVar14->z;
				UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78);
				break;
			case 2:
			case 6:
	code_r0x00018070621f:
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
				if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
				UStack_78.x = -90.0;
				UStack_78.y = 0.0;
				UStack_78.z = 0.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78);
				break;
			case 3:
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
				if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
				UStack_78.x = -90.0;
				UStack_78.y = 0.0;
				UStack_78.z = 0.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78);
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
				UStack_78.x = (pUVar7->oneVector).x;
				UStack_78.y = (pUVar7->oneVector).y;
				fVar16 = (float)UStack_78._0_8_;
				if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
				UStack_78.y = SUB84(UStack_78._0_8_,4) * 0.1;
				UStack_78.x = fVar16 * 0.1;
				UStack_78.z = (pUVar7->oneVector).z * 0.1;
				UnityEngine_Transform__set_localScale(pUVar11,&UStack_78);
				break;
			case 4:
			case 5:
			case 7:
			case 8:
			case 9:
			case 0xb:
			case 0xc:
				break;
			case 10:
	code_r0x00018070626b:
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
				if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
				UStack_78.x = -90.0;
				UStack_78.y = 0.0;
				UStack_78.z = 0.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78);
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar1._0_4_ = (pUVar7->oneVector).x;
				uVar1._4_4_ = (pUVar7->oneVector).y;
				uVar19._0_4_ = (float)uVar1 * 0.5;
				if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
				uVar19._4_4_ = (pUVar7->oneVector).y * 0.5;
				UStack_78._0_8_ = uVar19;
				UStack_78.z = (pUVar7->oneVector).z * 0.5;
				UnityEngine_Transform__set_localScale(pUVar11,&UStack_78);
				fVar15 = (float)(*(p->klass->vtable)._44_GetCharLocalTopZ.methodPtr)(p);
				fVar15 = fVar15 - 0.5;
				break;
			case 0xe:
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
				if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
				UStack_78.x = -90.0;
				UStack_78.y = 0.0;
				UStack_78.z = 0.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78);
				fVar20 = -0.25;
				fVar17 = 0.0;
				fVar18 = -0.25;
				break;
			default:
				switch(iVar4) {
				case 0x13:
					goto code_r0x0001807061b4;
				case 0x14:
					goto code_r0x00018070621f;
				case 0x16:
					fVar20 = fVar20 - 0.5;
					break;
				case 0x18:
					goto code_r0x00018070626b;
				}
			}
		}
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar10);
		fVar17 = UStack_88.x + fVar17;
		fVar18 = UStack_88.y + fVar18;
		fVar20 = fVar20 + fVar15;
		if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
	LAB_1807063c9:
			UStack_78.z = fVar20;
			UStack_78.y = fVar18;
			UStack_78.x = fVar17;
			UnityEngine_Transform__set_localPosition(pUVar11,&UStack_78);
			pSVar10->Init(p,ef) /*virtual slot 4*/;
			return pSVar10;
		}
	LAB_18070643c:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		pSVar10 = (StatusEffInd_o *)(*pcVar8)();
		return pSVar10;
	}

	// RVA: 0x70B0B0 Offset: 0x70A4B0 VA: 0x18070B0B0
	public void RemoveStatusEffInd(StatusEffInd ind)
	{
		// Ghidra: void FXMgr__RemoveStatusEffInd(FXMgr_o *this, StatusEffInd_o *ind, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_StatusEffInd__array *pSVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *p;

		if (DAT_1834434da == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_DisableObj__);
			DAT_1834434da = '\x01';
		}
		if (ind != (StatusEffInd_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_00,p);
				ind->OnAboutToRemove() /*virtual slot 5*/;
				pSVar2 = this->StatusEffIndPool;
				if (pSVar2 != (SerializedObjectPool_StatusEffInd__array *)0x0) {
					uVar1 = ind->Type;
					if (*(uint *)&pSVar2->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)ind,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<StatusEffInd>_DisableObj__);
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

	// RVA: 0x7088F0 Offset: 0x707CF0 VA: 0x1807088F0
	public PlayerStatusEffInd CreateStatusEffInd(PlayerStatusEffect ef, PlayerCharController pc)
	{
		// Ghidra: PlayerStatusEffInd_o * FXMgr__CreateStatusEffInd(FXMgr_o *this, PlayerStatusEffect_o *ef, PlayerCharController_o *pc, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_PlayerStatusEffInd__array *pSVar2;
		SerializedObjectPool_PlayerStatusEffInd__o *pSVar3;
		UnityEngine_Quaternion_StaticFields *pUVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		code *pcVar6;
		bool bVar7;
		PlayerStatusEffInd_o *pPVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Transform_o *p;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_1834434db == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<PlayerStatusEffInd>_Get__);
			DAT_1834434db = '\x01';
		}
		if ((ef != (PlayerStatusEffect_o *)0x0) && (pSVar2 = this->PlayerStatusEffIndPool,pSVar2 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0)) {
			if (*(int *)&pSVar2->max_length <= ef->Type) {
				return (PlayerStatusEffInd_o *)0x0;
			}
			pSVar2 = this->PlayerStatusEffIndPool;
			uVar1 = ef->Type;
			if (*(uint *)&pSVar2->max_length <= uVar1) {
	LAB_180708b72:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				pPVar8 = (PlayerStatusEffInd_o *)(*pcVar6)();
				return pPVar8;
			}
			pSVar3 = pSVar2->m_Items[(int)uVar1];
			if (pSVar3 != (SerializedObjectPool_PlayerStatusEffInd__o *)0x0) {
				pPVar8 = pSVar3->Prefab;
				bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar8,(UnityEngine_Object_o *)0x0);
				if (!bVar7) {
					return (PlayerStatusEffInd_o *)0x0;
				}
				pSVar2 = this->PlayerStatusEffIndPool;
				if (pSVar2 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
					uVar1 = ef->Type;
					if (*(uint *)&pSVar2->max_length <= uVar1) goto LAB_180708b72;
					if (((((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) && (pPVar8 = (PlayerStatusEffInd_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<PlayerStatusEffInd>_Get__),pPVar8 != (PlayerStatusEffInd_o *)0x0)) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8),pc != (PlayerCharController_o *)0x0)) && (p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pc),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
						UnityEngine_Transform__SetParent__ICF2(pUVar9,p);
						pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8);
						if (DAT_183441ca0 == '\0') {
							FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
							DAT_183441ca0 = '\x01';
						}
						pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
						if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
							UStack_18.x = (pUVar4->identityQuaternion).x;
							UStack_18.y = (pUVar4->identityQuaternion).y;
							UStack_18.z = (pUVar4->identityQuaternion).z;
							UStack_18.w = (pUVar4->identityQuaternion).w;
							UnityEngine_Transform__set_localRotation(pUVar9,&UStack_18);
							pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8);
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
							if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
								UStack_18.x = (pUVar5->oneVector).x;
								UStack_18.y = (pUVar5->oneVector).y;
								UStack_18.z = (pUVar5->oneVector).z;
								UnityEngine_Transform__set_localScale(pUVar9,(UnityEngine_Vector3_o *)&UStack_18);
								pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8);
								if (DAT_183441b81 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
									DAT_183441b81 = '\x01';
								}
								pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
								if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
									UStack_18.x = (pUVar5->zeroVector).x;
									UStack_18.y = (pUVar5->zeroVector).y;
									UStack_18.z = (pUVar5->zeroVector).z;
									UnityEngine_Transform__set_localPosition(pUVar9,(UnityEngine_Vector3_o *)&UStack_18);
									pPVar8->Init(ef,pc) /*virtual slot 4*/;
									return pPVar8;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pPVar8 = (PlayerStatusEffInd_o *)(*pcVar6)();
		return pPVar8;
	}

	// RVA: 0x70B000 Offset: 0x70A400 VA: 0x18070B000
	public void RemoveStatusEffInd(PlayerStatusEffInd ind)
	{
		// Ghidra: void FXMgr__RemoveStatusEffInd(FXMgr_o *this, PlayerStatusEffInd_o *ind, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_PlayerStatusEffInd__array *pSVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *p;

		if (DAT_1834434dc == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<PlayerStatusEffInd>_DisableObj__);
			DAT_1834434dc = '\x01';
		}
		if (ind != (PlayerStatusEffInd_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_00,p);
				pSVar2 = this->PlayerStatusEffIndPool;
				if (pSVar2 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
					uVar1 = ind->Type;
					if (*(uint *)&pSVar2->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)ind,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<PlayerStatusEffInd>_DisableObj__);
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

	// RVA: 0x707290 Offset: 0x706690 VA: 0x180707290
	public NumberSprite CreateCritNumber(Vector3 pos, DamageType dt, int num)
	{
		// Ghidra: NumberSprite_o * FXMgr__CreateCritNumber(FXMgr_o *this, UnityEngine_Vector3_o *pos, int32_t dt, int32_t num, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		bool bVar2;
		NumberSprite_o *pNVar3;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434dd == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_Get__);
			DAT_1834434dd = '\x01';
		}
		bVar2 = PlayerPrefsMgr__IsSuperSpeed();
		if (!bVar2) {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers == false) {
				__this_00 = (SerializedObjectPool_T__o *)this->NumberSpritePool;
				if ((__this_00 != (SerializedObjectPool_T__o *)0x0) && (pNVar3 = (NumberSprite_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<NumberSprite>_Get__),pNVar3 != (NumberSprite_o *)0x0)) {
					UStack_18.z = pos->z;
					UStack_18.x = pos->x;
					UStack_18.y = pos->y;
					NumberSprite__RunCrit(pNVar3,&UStack_18,dt,num);
					return pNVar3;
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pNVar3 = (NumberSprite_o *)(*pcVar1)();
				return pNVar3;
			}
		}
		return (NumberSprite_o *)0x0;
	}

	// RVA: 0x708E40 Offset: 0x708240 VA: 0x180708E40
	private NumberSprite GetDamageNumber()
	{
		// Ghidra: NumberSprite_o * FXMgr__GetDamageNumber(FXMgr_o *this, MethodInfo *method)
		int32_t *piVar1;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Transform_o *parent;
		NumberSprite_o *pNVar4;

		if (DAT_1834434de == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_Get__);
			DAT_1834434de = '\x01';
		}
		bVar3 = PlayerPrefsMgr__IsSuperSpeed();
		if ((!bVar3) && (this->_numDamageNumbersInstantiatedThisFrame < 10)) {
			piVar1 = &this->_numDamageNumbersInstantiatedThisFrame;
			*piVar1 = *piVar1 + 1;
			__this_00 = (SerializedObjectPool_T__o *)this->NumberSpritePool;
			parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
				pNVar4 = (NumberSprite_o *)SerializedObjectPool<object>__Get(__this_00,parent,(MethodInfo_BEB120 *)Method_SerializedObjectPool<NumberSprite>_Get__);
				return pNVar4;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pNVar4 = (NumberSprite_o *)(*pcVar2)();
			return pNVar4;
		}
		return (NumberSprite_o *)0x0;
	}

	// RVA: 0x707DE0 Offset: 0x7071E0 VA: 0x180707DE0
	public NumberSprite CreateNumberSprite(Vector3 pos, DamageType dt, int num)
	{
		// Ghidra: NumberSprite_o * FXMgr__CreateNumberSprite(FXMgr_o *this, UnityEngine_Vector3_o *pos, int32_t dt, int32_t num, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		NumberSprite_o *pNVar3;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434df == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834434df = '\x01';
		}
		bVar2 = PlayerPrefsMgr__IsSuperSpeed();
		if (!bVar2) {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers == false) {
				pNVar3 = FXMgr__GetDamageNumber(this);
				bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pNVar3,(UnityEngine_Object_o *)0x0);
				if (!bVar2) {
					if (pNVar3 != (NumberSprite_o *)0x0) {
						UStack_18.x = pos->x;
						UStack_18.y = pos->y;
						UStack_18.z = pos->z;
						NumberSprite__Run(pNVar3,&UStack_18,dt,num);
						return pNVar3;
					}
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					pNVar3 = (NumberSprite_o *)(*pcVar1)();
					return pNVar3;
				}
			}
		}
		return (NumberSprite_o *)0x0;
	}

	// RVA: 0x707CE0 Offset: 0x7070E0 VA: 0x180707CE0
	public NumberSprite CreateNumberSprite(Vector3 pos, Color c, int num)
	{
		// Ghidra: NumberSprite_o * FXMgr__CreateNumberSprite(FXMgr_o *this, UnityEngine_Vector3_o *pos, UnityEngine_Color_o *c, int32_t num, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		NumberSprite_o *pNVar3;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834434e0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834434e0 = '\x01';
		}
		bVar2 = PlayerPrefsMgr__IsSuperSpeed();
		if (!bVar2) {
			pNVar3 = FXMgr__GetDamageNumber(this);
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pNVar3,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				if (pNVar3 != (NumberSprite_o *)0x0) {
					UStack_18.r = c->r;
					UStack_18.g = c->g;
					UStack_18.b = c->b;
					UStack_18.a = c->a;
					UStack_28.z = pos->z;
					UStack_28.x = pos->x;
					UStack_28.y = pos->y;
					NumberSprite__Run(pNVar3,&UStack_28,&UStack_18,num);
					return pNVar3;
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pNVar3 = (NumberSprite_o *)(*pcVar1)();
				return pNVar3;
			}
		}
		return (NumberSprite_o *)0x0;
	}

	// RVA: 0x707BB0 Offset: 0x706FB0 VA: 0x180707BB0
	public NumberSprite CreateNumberSprite(Vector3 pos, Color c, int num, float size, Sprite startSprite, Sprite endSprite)
	{
		// Ghidra: NumberSprite_o * FXMgr__CreateNumberSprite(FXMgr_o *this, UnityEngine_Vector3_o *pos, UnityEngine_Color_o *c, int32_t num, float size, UnityEngine_Sprite_o *startSprite, UnityEngine_Sprite_o *endSprite, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		NumberSprite_o *pNVar3;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834434e1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834434e1 = '\x01';
		}
		bVar2 = PlayerPrefsMgr__IsSuperSpeed();
		if (!bVar2) {
			pNVar3 = FXMgr__GetDamageNumber(this);
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pNVar3,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				if (pNVar3 != (NumberSprite_o *)0x0) {
					UStack_18.r = c->r;
					UStack_18.g = c->g;
					UStack_18.b = c->b;
					UStack_18.a = c->a;
					UStack_28.z = pos->z;
					UStack_28.x = pos->x;
					UStack_28.y = pos->y;
					NumberSprite__Run(pNVar3,&UStack_28,&UStack_18,num,size,startSprite,endSprite);
					return pNVar3;
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pNVar3 = (NumberSprite_o *)(*pcVar1)();
				return pNVar3;
			}
		}
		return (NumberSprite_o *)0x0;
	}

	// RVA: 0x707530 Offset: 0x706930 VA: 0x180707530
	public NumberSprite CreateHarvestClockNum(Vector3 pos, float num)
	{
		// Ghidra: NumberSprite_o * FXMgr__CreateHarvestClockNum(FXMgr_o *this, UnityEngine_Vector3_o *pos, float num, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		NumberSprite_o *pNVar3;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834434e2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834434e2 = '\x01';
		}
		pNVar3 = FXMgr__GetDamageNumber(this);
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pNVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			if (pNVar3 != (NumberSprite_o *)0x0) {
				aUStack_28[0].x = pos->x;
				aUStack_28[0].y = pos->y;
				aUStack_28[0].z = pos->z;
				NumberSprite__RunHarvestClock(pNVar3,aUStack_28,num);
				return pNVar3;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pNVar3 = (NumberSprite_o *)(*pcVar1)();
			return pNVar3;
		}
		return (NumberSprite_o *)0x0;
	}

	// RVA: 0x708830 Offset: 0x707C30 VA: 0x180708830
	public NumberSprite CreateResourcePart(Vector3 pos, ResourceType dt, int num, bool sendToUI)
	{
		// Ghidra: NumberSprite_o * FXMgr__CreateResourcePart(FXMgr_o *this, UnityEngine_Vector3_o *pos, int32_t dt, int32_t num, bool sendToUI, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		NumberSprite_o *pNVar2;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434e3 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_Get__);
			DAT_1834434e3 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->NumberSpritePool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pNVar2 = (NumberSprite_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<NumberSprite>_Get__);
			if (pNVar2 != (NumberSprite_o *)0x0) {
				UStack_18.z = pos->z;
				UStack_18.x = pos->x;
				UStack_18.y = pos->y;
				NumberSprite__Run(pNVar2,&UStack_18,dt,num,sendToUI);
				return pNVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pNVar2 = (NumberSprite_o *)(*pcVar1)();
		return pNVar2;
	}

	// RVA: 0x708B80 Offset: 0x707F80 VA: 0x180708B80
	public DamageNumber CreateTextPart(Vector3 pos, string str, Color c, bool isPrelocalized = False)
	{
		// Ghidra: DamageNumber_o * FXMgr__CreateTextPart(FXMgr_o *this, UnityEngine_Vector3_o *pos, System_String_o *str, UnityEngine_Color_o *c, bool isPrelocalized, MethodInfo *method)
		float fVar1;
		FastPool_T__o *__this_00;
		I2_Loc_Localize_o *pIVar2;
		TMPro_TextMeshPro_o *pTVar3;
		code *pcVar4;
		MEC_CoroutineHandle_o MVar5;
		DamageNumber_o *pDVar6;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834434e4 == '\0') {
			FUN_1802b54c0(&Method_FastPool<DamageNumber>_Get__);
			DAT_1834434e4 = '\x01';
		}
		__this_00 = (FastPool_T__o *)this->DamageNumberPool;
		if (__this_00 != (FastPool_T__o *)0x0) {
			pDVar6 = (DamageNumber_o *)FastPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_1223DE0 *)Method_FastPool<DamageNumber>_Get__);
			if (pDVar6 != (DamageNumber_o *)0x0) {
				if (DAT_18344349f == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_18344349f = '\x01';
				}
				pIVar2 = pDVar6->Loc;
				if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pIVar2,!isPrelocalized);
					if (isPrelocalized) {
						pTVar3 = pDVar6->Txt;
						if (pTVar3 == (TMPro_TextMeshPro_o *)0x0) goto LAB_180708d74;
						(*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,str);
					}
					else {
						pIVar2 = pDVar6->Loc;
						if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_180708d74;
						I2_Loc_Localize__SetTerm__ICF2(pIVar2,str);
					}
					pTVar3 = pDVar6->Txt;
					if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
						TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar3,4.0);
						pTVar3 = pDVar6->Txt;
						if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
							(*(pTVar3->klass->vtable)._23_set_color.methodPtr)();
							if (DAT_1834434a0 == '\0') {
								FUN_1802b54c0(&DamageNumber_<_Run>d__5_TypeInfo);
								DAT_1834434a0 = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(DamageNumber_<_Run>d__5_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[2].monitor = pDVar6;
							thunk_FUN_180331db0(&msg[2].monitor);
							fVar1 = pos->z;
							*(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
							*(float *)((longlong)&msg[2].klass + 4) = fVar1;
							*(undefined *)&msg[1].monitor = 0;
							*(undefined4 *)&msg[3].klass = 0x3fc00000;
							gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pDVar6);
							coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
							MVar5 = MEC_Timing__RunCoroutine(coroutine);
							pDVar6->_curAnim._id = (int32_t)MVar5._id;
							return pDVar6;
						}
					}
				}
			}
		}
	LAB_180708d74:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pDVar6 = (DamageNumber_o *)(*pcVar4)();
		return pDVar6;
	}

	// RVA: 0x70AAB0 Offset: 0x709EB0 VA: 0x18070AAB0
	public void RemoveDamageNumber(DamageNumber num)
	{
		// Ghidra: void FXMgr__RemoveDamageNumber(FXMgr_o *this, DamageNumber_o *num, MethodInfo *method)
		FastPool_T__o *__this_00;
		code *pcVar1;

		if (DAT_1834434e5 == '\0') {
			FUN_1802b54c0(&Method_FastPool<DamageNumber>_DisableObj__);
			DAT_1834434e5 = '\x01';
		}
		__this_00 = (FastPool_T__o *)this->DamageNumberPool;
		if (__this_00 != (FastPool_T__o *)0x0) {
			FastPool<object>__DisableObj(__this_00,(Il2CppObject *)num,(MethodInfo_1223AF0 *)Method_FastPool<DamageNumber>_DisableObj__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x70AD10 Offset: 0x70A110 VA: 0x18070AD10
	public void RemoveNumberSprite(NumberSprite num)
	{
		// Ghidra: void FXMgr__RemoveNumberSprite(FXMgr_o *this, NumberSprite_o *num, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;

		if (DAT_1834434e6 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_DisableObj__);
			DAT_1834434e6 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->NumberSpritePool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)num,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<NumberSprite>_DisableObj__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x70B2A0 Offset: 0x70A6A0 VA: 0x18070B2A0
	public void RunLifestealTrail(Vector3 pos, float healAmt)
	{
		// Ghidra: void FXMgr__RunLifestealTrail(FXMgr_o *this, UnityEngine_Vector3_o *pos, float healAmt, MethodInfo *method)
		SerializedObjectPool_TrailVFX__array *pSVar1;
		code *pcVar2;
		Il2CppClass *__this_00;
		UnityEngine_Transform_o *__this_01;
		Il2CppObject *msg;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834434e7 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434e7 = '\x01';
		}
		if (DAT_1834434ff == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_Get__);
			DAT_1834434ff = '\x01';
		}
		pSVar1 = this->TrailVFXPool;
		if (pSVar1 != (SerializedObjectPool_TrailVFX__array *)0x0) {
			if (*(int *)&pSVar1->max_length == 0) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if ((SerializedObjectPool_T__o *)pSVar1->m_Items[0] != (SerializedObjectPool_T__o *)0x0) {
				__this_00 = (Il2CppClass *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[0],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<TrailVFX>_Get__);
				if (__this_00 != (Il2CppClass *)0x0) {
					__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (__this_01 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].z = pos->z;
						aUStack_28[0].x = pos->x;
						aUStack_28[0].y = pos->y;
						UnityEngine_Transform__set_position(__this_01,aUStack_28);
						TrailVFX__Init((TrailVFX_o *)__this_00);
						if (DAT_1834434e8 == '\0') {
							FUN_1802b54c0(&FXMgr_<_RunLifestealTrail>d__57_TypeInfo);
							DAT_1834434e8 = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunLifestealTrail>d__57_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor,this);
						msg[2].klass = __this_00;
						thunk_FUN_180331db0(msg + 2);
						*(float *)&msg[2].monitor = healAmt;
						MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(FXMgr.<_RunLifestealTrail>d__57))]
	// RVA: 0x70BA60 Offset: 0x70AE60 VA: 0x18070BA60
	private IEnumerator<float> _RunLifestealTrail(TrailVFX trail, float healAmt)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FXMgr___RunLifestealTrail(FXMgr_o *this, TrailVFX_o *trail, float healAmt, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434e8 == '\0') {
			FUN_1802b54c0(&FXMgr_<_RunLifestealTrail>d__57_TypeInfo);
			DAT_1834434e8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunLifestealTrail>d__57_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)trail;
		thunk_FUN_180331db0(msg + 2,trail);
		*(float *)&msg[2].monitor = healAmt;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x70B6C0 Offset: 0x70AAC0 VA: 0x18070B6C0
	public void RunThornsTrail(PassiveType pt, Vector3 startPos, GridPieceObj tgt, float delay)
	{
		// Ghidra: void FXMgr__RunThornsTrail(FXMgr_o *this, int32_t pt, UnityEngine_Vector3_o *startPos, GridPieceObj_o *tgt, float delay, MethodInfo *method)
		float fVar1;
		Player_o *__this_00;
		code *pcVar2;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar3;
		TrailVFX_o *pTVar4;
		Il2CppObject *msg;
		int32_t t;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434e9 == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434e9 = '\x01';
		}
		t = 2;
		if (pt == 0xf) {
			if (tgt == (GridPieceObj_o *)0x0) goto LAB_18070b863;
			tgt->IsGonnaGetThorned = true;
		}
		else if ((pt == 0x30) || (pt == 0x69)) {
			t = 3;
		}
		__this_00 = Player_TypeInfo->static_fields->I;
		if (__this_00 != (Player_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
				UStack_28.x = pUVar3->x;
				UStack_28.y = pUVar3->y;
				UStack_28.z = pUVar3->z;
				pTVar4 = FXMgr__CreateTrailVFX(this,t,&UStack_28);
				if (DAT_1834434ea == '\0') {
					FUN_1802b54c0(&FXMgr_<_RunThornsTrail>d__59_TypeInfo);
					DAT_1834434ea = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunThornsTrail>d__59_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				*(int32_t *)((longlong)&msg[3].monitor + 4) = pt;
				msg[1].monitor = pTVar4;
				thunk_FUN_180331db0(&msg[1].monitor,pTVar4);
				fVar1 = startPos->z;
				msg[3].klass = *(Il2CppClass **)&startPos->fields;
				*(float *)&msg[3].monitor = fVar1;
				msg[2].monitor = tgt;
				thunk_FUN_180331db0(&msg[2].monitor);
				*(float *)&msg[2].klass = delay;
				MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				return;
			}
		}
	LAB_18070b863:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(FXMgr.<_RunThornsTrail>d__59))]
	// RVA: 0x70BBD0 Offset: 0x70AFD0 VA: 0x18070BBD0
	private IEnumerator<float> _RunThornsTrail(PassiveType pt, TrailVFX trail, Vector3 startPos, GridPieceObj tgt, float delay)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FXMgr___RunThornsTrail(FXMgr_o *this, int32_t pt, TrailVFX_o *trail, UnityEngine_Vector3_o *startPos, GridPieceObj_o *tgt, float delay, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_1834434ea == '\0') {
			FUN_1802b54c0(&FXMgr_<_RunThornsTrail>d__59_TypeInfo);
			DAT_1834434ea = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunThornsTrail>d__59_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		*(int32_t *)((longlong)&msg[3].monitor + 4) = pt;
		msg[1].monitor = trail;
		thunk_FUN_180331db0(&msg[1].monitor,trail);
		fVar1 = startPos->z;
		msg[3].klass = *(Il2CppClass **)&startPos->fields;
		*(float *)&msg[3].monitor = fVar1;
		msg[2].monitor = tgt;
		thunk_FUN_180331db0(&msg[2].monitor);
		*(float *)&msg[2].klass = delay;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void RunPorcupineTrail(Vector3 startPos, GridPieceObj tgt, int minDamage, int maxDamage)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[IteratorStateMachine(typeof(FXMgr.<RunPorcupineTrail>d__61))]
	// RVA: 0x70B420 Offset: 0x70A820 VA: 0x18070B420
	private IEnumerator<float> RunPorcupineTrail(PartSys trail, Vector3 startPos, GridPieceObj tgt, int minDamage, int maxDamage)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FXMgr__RunPorcupineTrail(FXMgr_o *this, PartSys_o *trail, UnityEngine_Vector3_o *startPos, GridPieceObj_o *tgt, int32_t minDamage, int32_t maxDamage, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_1834434eb == '\0') {
			FUN_1802b54c0(&FXMgr_<RunPorcupineTrail>d__61_TypeInfo);
			DAT_1834434eb = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<RunPorcupineTrail>d__61_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)trail;
		thunk_FUN_180331db0(msg + 2,trail);
		fVar1 = startPos->z;
		msg[2].monitor = *(void **)&startPos->fields;
		*(float *)&msg[3].klass = fVar1;
		msg[1].monitor = tgt;
		thunk_FUN_180331db0(&msg[1].monitor,tgt);
		*(int32_t *)((longlong)&msg[3].klass + 4) = minDamage;
		*(int32_t *)&msg[3].monitor = maxDamage;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x70B4D0 Offset: 0x70A8D0 VA: 0x18070B4D0
	public SpriteAnimator RunSimplePart(Vector3 pos, SpriteAnimClip clip, int layer = -999)
	{
		// Ghidra: SpriteAnimator_o * FXMgr__RunSimplePart(FXMgr_o *this, UnityEngine_Vector3_o *pos, SpriteAnimClip_o *clip, int32_t layer, MethodInfo *method)
		float fVar1;
		System_Int32_array *pSVar2;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar3;
		SpriteAnimator_o *pSVar4;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834434ec == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<SpriteAnimator>_Get__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434ec = '\x01';
		}
		if (layer == -999) {
			if (ColMgr_TypeInfo->static_fields->I == (ColMgr_o *)0x0) goto LAB_18070b6b1;
			if (DAT_183443489 == '\0') {
				FUN_1802b54c0(&ColMgr_TypeInfo);
				DAT_183443489 = '\x01';
			}
			pSVar2 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
			if (pSVar2 == (System_Int32_array *)0x0) goto LAB_18070b6b1;
			if (*(int *)&pSVar2->max_length == 0) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pSVar4 = (SpriteAnimator_o *)(*pcVar3)();
				return pSVar4;
			}
			layer = pSVar2->m_Items[0];
		}
		__this_00 = (SerializedObjectPool_T__o *)this->SimplePartPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pSVar4 = (SpriteAnimator_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<SpriteAnimator>_Get__);
			if (DAT_1834434ed == '\0') {
				FUN_1802b54c0(&FXMgr_<_RunSimplePart>d__63_TypeInfo);
				DAT_1834434ed = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunSimplePart>d__63_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[3].monitor = this;
			thunk_FUN_180331db0(&msg[3].monitor,this);
			msg[1].monitor = pSVar4;
			thunk_FUN_180331db0(&msg[1].monitor,pSVar4);
			fVar1 = pos->z;
			msg[2].klass = *(Il2CppClass **)&pos->fields;
			*(float *)&msg[2].monitor = fVar1;
			msg[3].klass = (Il2CppClass *)clip;
			thunk_FUN_180331db0(msg + 3);
			*(int32_t *)((longlong)&msg[2].monitor + 4) = layer;
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
			MEC_Timing__RunCoroutine(coroutine);
			return pSVar4;
		}
	LAB_18070b6b1:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar4 = (SpriteAnimator_o *)(*pcVar3)();
		return pSVar4;
	}

	[IteratorStateMachine(typeof(FXMgr.<_RunSimplePart>d__63))]
	// RVA: 0x70BB00 Offset: 0x70AF00 VA: 0x18070BB00
	private IEnumerator<float> _RunSimplePart(SpriteAnimator a, Vector3 pos, SpriteAnimClip clip, int layer)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FXMgr___RunSimplePart(FXMgr_o *this, SpriteAnimator_o *a, UnityEngine_Vector3_o *pos, SpriteAnimClip_o *clip, int32_t layer, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_1834434ed == '\0') {
			FUN_1802b54c0(&FXMgr_<_RunSimplePart>d__63_TypeInfo);
			DAT_1834434ed = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunSimplePart>d__63_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[3].monitor = this;
		thunk_FUN_180331db0(&msg[3].monitor,this);
		msg[1].monitor = a;
		thunk_FUN_180331db0(&msg[1].monitor,a);
		fVar1 = pos->z;
		msg[2].klass = *(Il2CppClass **)&pos->fields;
		*(float *)&msg[2].monitor = fVar1;
		msg[3].klass = (Il2CppClass *)clip;
		thunk_FUN_180331db0(msg + 3,clip);
		*(int32_t *)((longlong)&msg[2].monitor + 4) = layer;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x70AF70 Offset: 0x70A370 VA: 0x18070AF70
	public void RemoveSimplePart(SpriteAnimator a)
	{
		// Ghidra: void FXMgr__RemoveSimplePart(FXMgr_o *this, SpriteAnimator_o *a, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *p;

		if (DAT_1834434ee == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<SpriteAnimator>_DisableObj__);
			DAT_1834434ee = '\x01';
		}
		if (a != (SpriteAnimator_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)a);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_01,p);
				__this_00 = (SerializedObjectPool_T__o *)this->SimplePartPool;
				if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)a,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<SpriteAnimator>_DisableObj__);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x706B30 Offset: 0x705F30 VA: 0x180706B30
	public AlertSprite CreateAlertSprite(GridPieceObj alerted)
	{
		// Ghidra: AlertSprite_o * FXMgr__CreateAlertSprite(FXMgr_o *this, GridPieceObj_o *alerted, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		AlertSprite_o *pAVar2;

		if (DAT_1834434ef == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<AlertSprite>_Get__);
			DAT_1834434ef = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->AlertSpritePool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pAVar2 = (AlertSprite_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<AlertSprite>_Get__);
			if (pAVar2 != (AlertSprite_o *)0x0) {
				AlertSprite__Init(pAVar2,alerted);
				return pAVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pAVar2 = (AlertSprite_o *)(*pcVar1)();
		return pAVar2;
	}

	// RVA: 0x70A700 Offset: 0x709B00 VA: 0x18070A700
	public void RemoveAlertSprite(AlertSprite spr)
	{
		// Ghidra: void FXMgr__RemoveAlertSprite(FXMgr_o *this, AlertSprite_o *spr, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *p;

		if (DAT_1834434f0 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<AlertSprite>_DisableObj__);
			DAT_1834434f0 = '\x01';
		}
		if (spr != (AlertSprite_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)spr);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_01,p);
				__this_00 = (SerializedObjectPool_T__o *)this->AlertSpritePool;
				if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)spr,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<AlertSprite>_DisableObj__);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x7073A0 Offset: 0x7067A0 VA: 0x1807073A0
	public RangeViz CreateDangerRangeViz(Vector3 pos, float range)
	{
		// Ghidra: RangeViz_o * FXMgr__CreateDangerRangeViz(FXMgr_o *this, UnityEngine_Vector3_o *pos, float range, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		RangeViz_o *pRVar2;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834434f1 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_Get__);
			DAT_1834434f1 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->RangeVizPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pRVar2 = (RangeViz_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RangeViz>_Get__);
			if (pRVar2 != (RangeViz_o *)0x0) {
				aUStack_28[0].z = pos->z;
				aUStack_28[0].x = pos->x;
				aUStack_28[0].y = pos->y;
				RangeViz__InitDangerMarker(pRVar2,aUStack_28,range);
				return pRVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pRVar2 = (RangeViz_o *)(*pcVar1)();
		return pRVar2;
	}

	// RVA: 0x70AED0 Offset: 0x70A2D0 VA: 0x18070AED0
	public void RemoveRangeViz(RangeViz rViz)
	{
		// Ghidra: void FXMgr__RemoveRangeViz(FXMgr_o *this, RangeViz_o *rViz, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *p;

		if (DAT_1834434f2 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_DisableObj__);
			DAT_1834434f2 = '\x01';
		}
		if (rViz != (RangeViz_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)rViz);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_01,p);
				RangeViz__Reset(rViz);
				__this_00 = (SerializedObjectPool_T__o *)this->RangeVizPool;
				if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)rViz,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<RangeViz>_DisableObj__);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x707130 Offset: 0x706530 VA: 0x180707130
	public BoxRangeViz CreateBoxRangeViz(EnemyLaserObj l)
	{
		// Ghidra: BoxRangeViz_o * FXMgr__CreateBoxRangeViz(FXMgr_o *this, EnemyLaserObj_o *l, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		BoxRangeViz_o *pBVar2;

		if (DAT_1834434f3 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_Get__);
			DAT_1834434f3 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->BoxRangeVizPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pBVar2 = (BoxRangeViz_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BoxRangeViz>_Get__);
			if (pBVar2 != (BoxRangeViz_o *)0x0) {
				BoxRangeViz__InitLaser(pBVar2,l);
				return pBVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pBVar2 = (BoxRangeViz_o *)(*pcVar1)();
		return pBVar2;
	}

	// RVA: 0x707070 Offset: 0x706470 VA: 0x180707070
	public BoxRangeViz CreateBoxRangeViz(Vector3 startPos, Vector3 tgtPos, float thickness)
	{
		// Ghidra: BoxRangeViz_o * FXMgr__CreateBoxRangeViz(FXMgr_o *this, UnityEngine_Vector3_o *startPos, UnityEngine_Vector3_o *tgtPos, float thickness, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		BoxRangeViz_o *pBVar2;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834434f4 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_Get__);
			DAT_1834434f4 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->BoxRangeVizPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pBVar2 = (BoxRangeViz_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BoxRangeViz>_Get__);
			if (pBVar2 != (BoxRangeViz_o *)0x0) {
				UStack_38.x = tgtPos->x;
				UStack_38.y = tgtPos->y;
				UStack_38.z = tgtPos->z;
				aUStack_28[0].z = startPos->z;
				aUStack_28[0].x = startPos->x;
				aUStack_28[0].y = startPos->y;
				BoxRangeViz__Init(pBVar2,aUStack_28,&UStack_38,thickness);
				return pBVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pBVar2 = (BoxRangeViz_o *)(*pcVar1)();
		return pBVar2;
	}

	// RVA: 0x70A940 Offset: 0x709D40 VA: 0x18070A940
	public void RemoveBoxRangeViz(BoxRangeViz viz)
	{
		// Ghidra: void FXMgr__RemoveBoxRangeViz(FXMgr_o *this, BoxRangeViz_o *viz, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *p;

		if (DAT_1834434f5 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_DisableObj__);
			DAT_1834434f5 = '\x01';
		}
		if (viz != (BoxRangeViz_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)viz);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_01,p);
				if (DAT_18344345d == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_18344345d = '\x01';
				}
				handle._id = (MEC_CoroutineHandle_Fields)viz->_curAnim._id;
				MEC_Timing__KillCoroutines(handle);
				__this_00 = (SerializedObjectPool_T__o *)this->BoxRangeVizPool;
				if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)viz,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BoxRangeViz>_DisableObj__);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x7071A0 Offset: 0x7065A0 VA: 0x1807071A0
	public CannonballObj CreateCannonball(CannonballType type, Vector3 srcPos, Vector3 tgtPos, float previewLen, float radius, int dmg)
	{
		// Ghidra: CannonballObj_o * FXMgr__CreateCannonball(FXMgr_o *this, int32_t type, UnityEngine_Vector3_o *srcPos, UnityEngine_Vector3_o *tgtPos, float previewLen, float radius, int32_t dmg, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		CannonballObj_o *pCVar2;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434f6 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<CannonballObj>_Get__);
			DAT_1834434f6 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->CannonballPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pCVar2 = (CannonballObj_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<CannonballObj>_Get__);
			if (pCVar2 != (CannonballObj_o *)0x0) {
				UStack_28.x = tgtPos->x;
				UStack_28.y = tgtPos->y;
				UStack_28.z = tgtPos->z;
				UStack_18.x = srcPos->x;
				UStack_18.y = srcPos->y;
				UStack_18.z = srcPos->z;
				CannonballObj__Run(pCVar2,type,&UStack_18,&UStack_28,previewLen,radius,dmg);
				return pCVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pCVar2 = (CannonballObj_o *)(*pcVar1)();
		return pCVar2;
	}

	// RVA: 0x70AA20 Offset: 0x709E20 VA: 0x18070AA20
	public void RemoveCannonball(CannonballObj b)
	{
		// Ghidra: void FXMgr__RemoveCannonball(FXMgr_o *this, CannonballObj_o *b, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *p;

		if (DAT_1834434f7 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<CannonballObj>_DisableObj__);
			DAT_1834434f7 = '\x01';
		}
		if (b != (CannonballObj_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_01,p);
				__this_00 = (SerializedObjectPool_T__o *)this->CannonballPool;
				if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)b,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<CannonballObj>_DisableObj__);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x707440 Offset: 0x706840 VA: 0x180707440
	public EnemyLaserObj CreateEnemyLaser(LineFXType laserType, GridPieceObj shooter, Transform startXfm, Vector3 aimDir, float previewLen, float width, int dmg)
	{
		// Ghidra: EnemyLaserObj_o * FXMgr__CreateEnemyLaser(FXMgr_o *this, int32_t laserType, GridPieceObj_o *shooter, UnityEngine_Transform_o *startXfm, UnityEngine_Vector3_o *aimDir, float previewLen, float width, int32_t dmg, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		EnemyLaserObj_o *pEVar2;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434f8 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<EnemyLaserObj>_Get__);
			DAT_1834434f8 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->EnemyLaserPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pEVar2 = (EnemyLaserObj_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EnemyLaserObj>_Get__);
			if (pEVar2 != (EnemyLaserObj_o *)0x0) {
				UStack_18.x = aimDir->x;
				UStack_18.y = aimDir->y;
				UStack_18.z = aimDir->z;
				EnemyLaserObj__Init(pEVar2,laserType,shooter,startXfm,&UStack_18,previewLen,width,dmg);
				return pEVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pEVar2 = (EnemyLaserObj_o *)(*pcVar1)();
		return pEVar2;
	}

	// RVA: 0x70AB10 Offset: 0x709F10 VA: 0x18070AB10
	public void RemoveEnemyLaser(EnemyLaserObj b)
	{
		// Ghidra: void FXMgr__RemoveEnemyLaser(FXMgr_o *this, EnemyLaserObj_o *b, MethodInfo *method)
		uint uVar1;
		LaserWarnFX_o *pLVar2;
		FXMgr_o *pFVar3;
		SerializedObjectPool_LineFX__array *pSVar4;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *p;

		if (DAT_1834434f9 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<EnemyLaserObj>_DisableObj__);
			DAT_1834434f9 = '\x01';
		}
		if (b == (EnemyLaserObj_o *)0x0) goto LAB_18070ac77;
		pLVar2 = b->DangerViz;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar2,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pLVar2 = b->DangerViz;
			pFVar3 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar3 == (FXMgr_o *)0x0) goto LAB_18070ac77;
			if (DAT_1834434d8 == '\0') {
				FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
				DAT_1834434d8 = '\x01';
			}
			if ((pLVar2 == (LaserWarnFX_o *)0x0) || (pSVar4 = pFVar3->LineFXPool, pSVar4 == (SerializedObjectPool_LineFX__array *)0x0)) goto LAB_18070ac77;
			uVar1 = pLVar2->super.super.Type;
			if (*(uint *)&pSVar4->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			if ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar1] == (SerializedObjectPool_T__o *)0x0) goto LAB_18070ac77;
			SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar1],(Il2CppObject *)pLVar2,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
			b->DangerViz = (LaserWarnFX_o *)0x0;
			thunk_FUN_180331db0(&b->DangerViz);
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
		p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(__this_01,p);
			__this_00 = (SerializedObjectPool_T__o *)this->EnemyLaserPool;
			if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)b,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<EnemyLaserObj>_DisableObj__);
				return;
			}
		}
	LAB_18070ac77:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x708EE0 Offset: 0x7082E0 VA: 0x180708EE0
	public void InitBallVFXPool(HeroType t)
	{
		// Ghidra: void FXMgr__InitBallVFXPool(FXMgr_o *this, int32_t t, MethodInfo *method)
		uint uVar1;
		BallVFXController_o *x;
		code *pcVar2;
		bool bVar3;
		HeroInfo_o *pHVar4;
		ObjectPool_BallVFXController__array *pOVar5;
		System_String_o *pSVar6;
		ObjectPool_T__o *__this_00;
		longlong lVar7;
		undefined8 uVar8;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_1834434fa == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&HeroType_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&ObjectPool<BallVFXController>___TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<BallVFXController>__ctor__);
			FUN_1802b54c0(&ObjectPool<BallVFXController>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6834/*"Init "*/);
			FUN_1802b54c0(&StringLiteral_2317/*"null ball vfx pool"*/);
			DAT_1834434fa = '\x01';
		}
		pHVar4 = StatUtl__GetInfo(t);
		if (pHVar4 != (HeroInfo_o *)0x0) {
			x = pHVar4->VFX;
			if (this->BallVFXPool == (ObjectPool_BallVFXController__array *)0x0) {
				UnityEngine_Debug__LogError((Il2CppObject *)"null ball vfx pool");
				pOVar5 = (ObjectPool_BallVFXController__array *)FUN_1802b4870(ObjectPool<BallVFXController>___TypeInfo,0x72);
				this->BallVFXPool = pOVar5;
				thunk_FUN_180331db0(&this->BallVFXPool);
			}
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				if ((x == (BallVFXController_o *)0x0) || (pOVar5 = this->BallVFXPool,pOVar5 == (ObjectPool_BallVFXController__array *)0x0)) goto LAB_180709122;
				uVar1 = x->Type;
				if (*(uint *)&pOVar5->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (pOVar5->m_Items[(int)uVar1] == (ObjectPool_BallVFXController__o *)0x0) {
					SStack_28.klass = (System_Enum_c *)HeroType_TypeInfo;
					SStack_28.monitor = (void *)0xffffffffffffffff;
					iStack_18 = t;
					pSVar6 = System_Enum__ToString(&SStack_28);
					pSVar6 = System_String__Concat("Init ",pSVar6);
					Mathk__Log__ICF1633((Il2CppObject *)pSVar6);
					pOVar5 = this->BallVFXPool;
					uVar1 = x->Type;
					__this_00 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<BallVFXController>_TypeInfo);
					ObjectPool<object>___ctor(__this_00,(Il2CppObject *)x,(MethodInfo_AEB880 *)Method_ObjectPool<BallVFXController>__ctor__);
					if (pOVar5 == (ObjectPool_BallVFXController__array *)0x0) {
						FUN_1802b5710();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					if (__this_00 != (ObjectPool_T__o *)0x0) {
						lVar7 = thunk_FUN_1802ef2d0(__this_00,(((pOVar5->obj).klass)->_1).element_class);
						if (lVar7 == 0) {
							uVar8 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar8,0);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
					}
					if (*(uint *)&pOVar5->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pOVar5->m_Items[(int)uVar1] = (ObjectPool_BallVFXController__o *)__this_00;
					thunk_FUN_180331db0(pOVar5->m_Items + (int)uVar1,__this_00);
				}
			}
			return;
		}
	LAB_180709122:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x706E10 Offset: 0x706210 VA: 0x180706E10
	public BallVFXController CreateBallVFX(HeroInst h, BallObj b)
	{
		// Ghidra: BallVFXController_o * FXMgr__CreateBallVFX(FXMgr_o *this, HeroInst_o *h, BallObj_o *b, MethodInfo *method)
		uint uVar1;
		ObjectPool_BallVFXController__array *pOVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		code *pcVar4;
		HeroInfo_o *pHVar5;
		BallVFXController_o *pBVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Transform_o *p;
		float fVar8;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434fb == '\0') {
			FUN_1802b54c0(&Method_ObjectPool<BallVFXController>_Get__);
			DAT_1834434fb = '\x01';
		}
		if (h != (HeroInst_o *)0x0) {
			pHVar5 = HeroInst__GetBaseInfo(h);
			if ((pHVar5 != (HeroInfo_o *)0x0) && (pBVar6 = pHVar5->VFX, pBVar6 != (BallVFXController_o *)0x0)) {
				FXMgr__InitBallVFXPool(this,pBVar6->Type);
				pBVar6 = pHVar5->VFX;
				if ((pBVar6 != (BallVFXController_o *)0x0) && (pOVar2 = this->BallVFXPool,pOVar2 != (ObjectPool_BallVFXController__array *)0x0)) {
					uVar1 = pBVar6->Type;
					if (*(uint *)&pOVar2->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						pBVar6 = (BallVFXController_o *)(*pcVar4)();
						return pBVar6;
					}
					if ((ObjectPool_T__o *)pOVar2->m_Items[(int)uVar1] != (ObjectPool_T__o *)0x0) {
						pBVar6 = (BallVFXController_o *)ObjectPool<object>__Get((ObjectPool_T__o *)pOVar2->m_Items[(int)uVar1],(UnityEngine_Transform_o *)0x0,(MethodInfo_AEA800 *)Method_ObjectPool<BallVFXController>_Get__);
						if (pBVar6 != (BallVFXController_o *)0x0) {
							pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar6);
							if (b != (BallObj_o *)0x0) {
								p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
								if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
									UnityEngine_Transform__SetParent__ICF2(pUVar7,p);
									pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar6);
									if (DAT_183441b81 == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441b81 = '\x01';
									}
									pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
									if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
										UStack_18.x = (pUVar3->zeroVector).x;
										UStack_18.y = (pUVar3->zeroVector).y;
										UStack_18.z = (pUVar3->zeroVector).z;
										UnityEngine_Transform__set_localPosition(pUVar7,&UStack_18);
										pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar6);
										if (DAT_183441c9d == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441c9d = '\x01';
										}
										pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
										UStack_18.x = (pUVar3->oneVector).x;
										UStack_18.y = (pUVar3->oneVector).y;
										fVar8 = (float)UStack_18._0_8_;
										if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
											UStack_18.y = SUB84(UStack_18._0_8_,4) * 1.25;
											UStack_18.x = fVar8 * 1.25;
											UStack_18.z = (pUVar3->oneVector).z * 1.25;
											UnityEngine_Transform__set_localScale(pUVar7,&UStack_18);
											pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar6);
											if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
												UStack_18.z = pBVar6->DefaultRotation.z;
												UStack_18.x = pBVar6->DefaultRotation.x;
												UStack_18.y = pBVar6->DefaultRotation.y;
												UnityEngine_Transform__set_localEulerAngles(pUVar7,&UStack_18);
												BallVFXController__Run(pBVar6,b,h);
												return pBVar6;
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
		pcVar4 = (code *)swi(3);
		pBVar6 = (BallVFXController_o *)(*pcVar4)();
		return pBVar6;
	}

	// RVA: 0x70A8A0 Offset: 0x709CA0 VA: 0x18070A8A0
	public void RemoveBallVFX(BallVFXController vfx)
	{
		// Ghidra: void FXMgr__RemoveBallVFX(FXMgr_o *this, BallVFXController_o *vfx, MethodInfo *method)
		uint uVar1;
		ObjectPool_BallVFXController__array *pOVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *p;

		if (DAT_1834434fc == '\0') {
			FUN_1802b54c0(&Method_ObjectPool<BallVFXController>_DisableObj__);
			DAT_1834434fc = '\x01';
		}
		if ((vfx != (BallVFXController_o *)0x0) && (pOVar2 = this->BallVFXPool, pOVar2 != (ObjectPool_BallVFXController__array *)0x0)) {
			uVar1 = vfx->Type;
			if (*(uint *)&pOVar2->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if ((ObjectPool_T__o *)pOVar2->m_Items[(int)uVar1] != (ObjectPool_T__o *)0x0) {
				ObjectPool<object>__DisableObj((ObjectPool_T__o *)pOVar2->m_Items[(int)uVar1],(Il2CppObject *)vfx,(MethodInfo_AEA030 *)Method_ObjectPool<BallVFXController>_DisableObj__);
				__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)vfx);
				p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_00 != (UnityEngine_Transform_o *)0x0) {
					UnityEngine_Transform__SetParent__ICF2(__this_00,p);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x706BA0 Offset: 0x705FA0 VA: 0x180706BA0
	public BallVFXController CreateBabyBallVFX(BallObj b)
	{
		// Ghidra: BallVFXController_o * FXMgr__CreateBabyBallVFX(FXMgr_o *this, BallObj_o *b, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		BallVFXController_o *pBVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Transform_o *p;
		float fVar5;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434fd == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<BallVFXController>_Get__);
			DAT_1834434fd = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->BabyVFXPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pBVar3 = (BallVFXController_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BallVFXController>_Get__);
			if (pBVar3 != (BallVFXController_o *)0x0) {
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar3);
				if (b != (BallObj_o *)0x0) {
					p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
					if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
						UnityEngine_Transform__SetParent__ICF2(pUVar4,p);
						pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar3);
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
							UStack_18.x = (pUVar1->zeroVector).x;
							UStack_18.y = (pUVar1->zeroVector).y;
							UStack_18.z = (pUVar1->zeroVector).z;
							UnityEngine_Transform__set_localPosition(pUVar4,&UStack_18);
							pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar3);
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
							UStack_18.x = (pUVar1->oneVector).x;
							UStack_18.y = (pUVar1->oneVector).y;
							fVar5 = (float)UStack_18._0_8_;
							if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
								UStack_18.y = SUB84(UStack_18._0_8_,4) * 1.25;
								UStack_18.x = fVar5 * 1.25;
								UStack_18.z = (pUVar1->oneVector).z * 1.25;
								UnityEngine_Transform__set_localScale(pUVar4,&UStack_18);
								pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar3);
								if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
									UStack_18.x = -90.0;
									UStack_18.y = 0.0;
									UStack_18.z = 0.0;
									UnityEngine_Transform__set_localEulerAngles(pUVar4,&UStack_18);
									BallVFXController__RunBaby(pBVar3,b,b->Inst);
									return pBVar3;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pBVar3 = (BallVFXController_o *)(*pcVar2)();
		return pBVar3;
	}

	// RVA: 0x70A790 Offset: 0x709B90 VA: 0x18070A790
	public void RemoveBabyBallVFX(BallVFXController vfx)
	{
		// Ghidra: void FXMgr__RemoveBabyBallVFX(FXMgr_o *this, BallVFXController_o *vfx, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *p;

		if (DAT_1834434fe == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<BallVFXController>_DisableObj__);
			DAT_1834434fe = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->BabyVFXPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)vfx,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BallVFXController>_DisableObj__);
			if (vfx != (BallVFXController_o *)0x0) {
				__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)vfx);
				p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_01 != (UnityEngine_Transform_o *)0x0) {
					UnityEngine_Transform__SetParent__ICF2(__this_01,p);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x708D80 Offset: 0x708180 VA: 0x180708D80
	public TrailVFX CreateTrailVFX(TrailVFXType t, Vector3 pos)
	{
		// Ghidra: TrailVFX_o * FXMgr__CreateTrailVFX(FXMgr_o *this, int32_t t, UnityEngine_Vector3_o *pos, MethodInfo *method)
		SerializedObjectPool_TrailVFX__array *pSVar1;
		code *pcVar2;
		TrailVFX_o *pTVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834434ff == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_Get__);
			DAT_1834434ff = '\x01';
		}
		pSVar1 = this->TrailVFXPool;
		if (pSVar1 != (SerializedObjectPool_TrailVFX__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pTVar3 = (TrailVFX_o *)(*pcVar2)();
				return pTVar3;
			}
			if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
				pTVar3 = (TrailVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[t],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<TrailVFX>_Get__);
				if (pTVar3 != (TrailVFX_o *)0x0) {
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pTVar3);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.z = pos->z;
						UStack_18.x = pos->x;
						UStack_18.y = pos->y;
						UnityEngine_Transform__set_position(__this_00,&UStack_18);
						TrailVFX__Init(pTVar3);
						return pTVar3;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pTVar3 = (TrailVFX_o *)(*pcVar2)();
		return pTVar3;
	}

	// RVA: 0x70B1F0 Offset: 0x70A5F0 VA: 0x18070B1F0
	public void RemoveTrailVFX(TrailVFX vfx)
	{
		// Ghidra: void FXMgr__RemoveTrailVFX(FXMgr_o *this, TrailVFX_o *vfx, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_TrailVFX__array *pSVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *p;

		if (DAT_183443500 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_DisableObj__);
			DAT_183443500 = '\x01';
		}
		if (vfx != (TrailVFX_o *)0x0) {
			TrailVFX__OnAboutToRemove(vfx);
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)vfx);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_00,p);
				pSVar2 = this->TrailVFXPool;
				if (pSVar2 != (SerializedObjectPool_TrailVFX__array *)0x0) {
					uVar1 = vfx->Type;
					if (*(uint *)&pSVar2->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)vfx,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<TrailVFX>_DisableObj__);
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

	// RVA: 0x708310 Offset: 0x707710 VA: 0x180708310
	public RadialVFX CreateRadialVFX(RadialVFXType t, DamageType dt, Vector3 pos, float range)
	{
		// Ghidra: RadialVFX_o * FXMgr__CreateRadialVFX(FXMgr_o *this, int32_t t, int32_t dt, UnityEngine_Vector3_o *pos, float range, MethodInfo *method)
		int iVar1;
		SerializedObjectPool_RadialVFX__array *pSVar2;
		LevelMgr_o *pLVar3;
		code *pcVar4;
		RadialVFX_o *pRVar5;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183443501 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
			DAT_183443501 = '\x01';
		}
		pSVar2 = this->RadialVFXPool;
		if (pSVar2 != (SerializedObjectPool_RadialVFX__array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				pRVar5 = (RadialVFX_o *)(*pcVar4)();
				return pRVar5;
			}
			if ((SerializedObjectPool_T__o *)pSVar2->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
				pRVar5 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar2->m_Items[t],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__);
				if (t == 3) {
					pLVar3 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_180708448;
					iVar1 = pLVar3->CurLevel;
					if (iVar1 == 8) {
						pos->z = 0.09;
					}
					else if (iVar1 == 0xb) {
						pos->z = 0.494;
					}
					else {
						pos->z = -0.01;
					}
				}
				if (pRVar5 != (RadialVFX_o *)0x0) {
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pRVar5);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.z = pos->z;
						UStack_18.x = pos->x;
						UStack_18.y = pos->y;
						UnityEngine_Transform__set_position(__this_00,&UStack_18);
						RadialVFX__Init(pRVar5,range,dt);
						return pRVar5;
					}
				}
			}
		}
	LAB_180708448:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pRVar5 = (RadialVFX_o *)(*pcVar4)();
		return pRVar5;
	}

	// RVA: 0x708790 Offset: 0x707B90 VA: 0x180708790
	public RadialVFX CreateRadialVFX(RadialVFXType t, BallObj b, float range)
	{
		// Ghidra: RadialVFX_o * FXMgr__CreateRadialVFX(FXMgr_o *this, int32_t t, BallObj_o *b, float range, MethodInfo *method)
		SerializedObjectPool_RadialVFX__array *pSVar1;
		code *pcVar2;
		RadialVFX_o *pRVar3;

		if (DAT_183443502 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
			DAT_183443502 = '\x01';
		}
		pSVar1 = this->RadialVFXPool;
		if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pRVar3 = (RadialVFX_o *)(*pcVar2)();
				return pRVar3;
			}
			if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
				pRVar3 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[t],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__);
				if (pRVar3 != (RadialVFX_o *)0x0) {
					RadialVFX__Init(pRVar3,b,range);
					return pRVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pRVar3 = (RadialVFX_o *)(*pcVar2)();
		return pRVar3;
	}

	// RVA: 0x708460 Offset: 0x707860 VA: 0x180708460
	public RadialVFX CreateRadialVFX(BallSpecialType special, HeroInst h, Vector3 pos)
	{
		// Ghidra: RadialVFX_o * FXMgr__CreateRadialVFX(FXMgr_o *this, int32_t special, HeroInst_o *h, UnityEngine_Vector3_o *pos, MethodInfo *method)
		SerializedObjectPool_RadialVFX__array *pSVar1;
		code *pcVar2;
		bool bVar3;
		RadialVFX_o *pRVar4;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183443503 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
			DAT_183443503 = '\x01';
		}
		if (special < 0x2a) {
			if (special == 0x21) {
				pSVar1 = this->RadialVFXPool;
				if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
					if (*(uint *)&pSVar1->max_length < 10) goto LAB_18070877e;
					if (((SerializedObjectPool_T__o *)pSVar1->m_Items[9] != (SerializedObjectPool_T__o *)0x0) && (pRVar4 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[9],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),pRVar4 != (RadialVFX_o *)0x0)) {
						UStack_18.z = pos->z;
						UStack_18.x = pos->x;
						UStack_18.y = pos->y;
						RadialVFX__Init(pRVar4,0x21,h,&UStack_18);
						return pRVar4;
					}
				}
			}
			else {
				if (special != 0x29) {
					return (RadialVFX_o *)0x0;
				}
				if (h != (HeroInst_o *)0x0) {
					bVar3 = HeroInst__HasType(h,0x5f);
					pSVar1 = this->RadialVFXPool;
					if (bVar3) {
						if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
							if (*(uint *)&pSVar1->max_length < 0x13) goto LAB_18070877e;
							if (((SerializedObjectPool_T__o *)pSVar1->m_Items[0x12] != (SerializedObjectPool_T__o *)0x0) && (pRVar4 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[0x12],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),pRVar4 != (RadialVFX_o *)0x0)) {
								UStack_18.z = pos->z;
								goto LAB_18070873d;
							}
						}
					}
					else if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
						if (*(uint *)&pSVar1->max_length < 0xe) goto LAB_18070877e;
						if (((SerializedObjectPool_T__o *)pSVar1->m_Items[0xd] != (SerializedObjectPool_T__o *)0x0) && (pRVar4 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[0xd],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),pRVar4 != (RadialVFX_o *)0x0)) {
							UStack_18.z = pos->z;
	LAB_18070873d:
							UStack_18.x = pos->x;
							UStack_18.y = pos->y;
							RadialVFX__Init(pRVar4,0x29,h,&UStack_18);
							return pRVar4;
						}
					}
				}
			}
		}
		else if (special == 0x2d) {
			pSVar1 = this->RadialVFXPool;
			if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
				if (*(uint *)&pSVar1->max_length < 0xb) goto LAB_18070877e;
				if (((SerializedObjectPool_T__o *)pSVar1->m_Items[10] != (SerializedObjectPool_T__o *)0x0) && (pRVar4 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[10],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),pRVar4 != (RadialVFX_o *)0x0)) {
					UStack_18.z = pos->z;
					UStack_18.x = pos->x;
					UStack_18.y = pos->y;
					RadialVFX__Init(pRVar4,0x2d,h,&UStack_18);
					return pRVar4;
				}
			}
		}
		else if (special == 0x2f) {
			pSVar1 = this->RadialVFXPool;
			if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
				if (*(uint *)&pSVar1->max_length < 0xc) goto LAB_18070877e;
				if (((SerializedObjectPool_T__o *)pSVar1->m_Items[0xb] != (SerializedObjectPool_T__o *)0x0) && (pRVar4 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[0xb],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),pRVar4 != (RadialVFX_o *)0x0)) {
					UStack_18.z = pos->z;
					UStack_18.x = pos->x;
					UStack_18.y = pos->y;
					RadialVFX__Init(pRVar4,0x2f,h,&UStack_18);
					return pRVar4;
				}
			}
		}
		else {
			if (special != 0x38) {
				return (RadialVFX_o *)0x0;
			}
			pSVar1 = this->RadialVFXPool;
			if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
				if (*(uint *)&pSVar1->max_length < 0x11) {
	LAB_18070877e:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					pRVar4 = (RadialVFX_o *)(*pcVar2)();
					return pRVar4;
				}
				if (((SerializedObjectPool_T__o *)pSVar1->m_Items[0x10] != (SerializedObjectPool_T__o *)0x0) && (pRVar4 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[0x10],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),pRVar4 != (RadialVFX_o *)0x0)) {
					UStack_18.z = pos->z;
					UStack_18.x = pos->x;
					UStack_18.y = pos->y;
					RadialVFX__Init(pRVar4,0x38,h,&UStack_18);
					return pRVar4;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pRVar4 = (RadialVFX_o *)(*pcVar2)();
		return pRVar4;
	}

	// RVA: 0x708270 Offset: 0x707670 VA: 0x180708270
	public RadialVFX CreatePlayerRadialVFX(RadialVFXType t, PassiveInst p, float range)
	{
		// Ghidra: RadialVFX_o * FXMgr__CreatePlayerRadialVFX(FXMgr_o *this, int32_t t, PassiveInst_o *p, float range, MethodInfo *method)
		SerializedObjectPool_RadialVFX__array *pSVar1;
		code *pcVar2;
		RadialVFX_o *pRVar3;

		if (DAT_183443504 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
			DAT_183443504 = '\x01';
		}
		pSVar1 = this->RadialVFXPool;
		if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pRVar3 = (RadialVFX_o *)(*pcVar2)();
				return pRVar3;
			}
			if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
				pRVar3 = (RadialVFX_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[t],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__);
				if (pRVar3 != (RadialVFX_o *)0x0) {
					RadialVFX__InitPlayerPassive(pRVar3,p,range);
					return pRVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pRVar3 = (RadialVFX_o *)(*pcVar2)();
		return pRVar3;
	}

	// RVA: 0x70AE20 Offset: 0x70A220 VA: 0x18070AE20
	public void RemoveRadialVFX(RadialVFX vfx)
	{
		// Ghidra: void FXMgr__RemoveRadialVFX(FXMgr_o *this, RadialVFX_o *vfx, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_RadialVFX__array *pSVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *p;

		if (DAT_183443505 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_DisableObj__);
			DAT_183443505 = '\x01';
		}
		if (vfx != (RadialVFX_o *)0x0) {
			RadialVFX__OnAboutToRemove(vfx);
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)vfx);
			p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(__this_00,p);
				pSVar2 = this->RadialVFXPool;
				if (pSVar2 != (SerializedObjectPool_RadialVFX__array *)0x0) {
					uVar1 = vfx->Type;
					if (*(uint *)&pSVar2->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)vfx,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<RadialVFX>_DisableObj__);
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

	// RVA: 0x706D80 Offset: 0x706180 VA: 0x180706D80
	public BallAttachment CreateBallAttachment(BallAttachmentType t, BallObj b)
	{
		// Ghidra: BallAttachment_o * FXMgr__CreateBallAttachment(FXMgr_o *this, int32_t t, BallObj_o *b, MethodInfo *method)
		SerializedObjectPool_BallAttachment__array *pSVar1;
		code *pcVar2;
		BallAttachment_o *pBVar3;

		if (DAT_183443506 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_Get__);
			DAT_183443506 = '\x01';
		}
		pSVar1 = this->BallAttachmentPool;
		if (pSVar1 != (SerializedObjectPool_BallAttachment__array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pBVar3 = (BallAttachment_o *)(*pcVar2)();
				return pBVar3;
			}
			if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
				pBVar3 = (BallAttachment_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar1->m_Items[t],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BallAttachment>_Get__);
				if (pBVar3 != (BallAttachment_o *)0x0) {
					BallAttachment__Attach(pBVar3,b);
					return pBVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pBVar3 = (BallAttachment_o *)(*pcVar2)();
		return pBVar3;
	}

	// RVA: 0x70A820 Offset: 0x709C20 VA: 0x18070A820
	public void RemoveBallAttachment(BallAttachment b)
	{
		// Ghidra: void FXMgr__RemoveBallAttachment(FXMgr_o *this, BallAttachment_o *b, MethodInfo *method)
		uint uVar1;
		SerializedObjectPool_BallAttachment__array *pSVar2;
		code *pcVar3;

		if (DAT_183443507 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_DisableObj__);
			DAT_183443507 = '\x01';
		}
		if ((b != (BallAttachment_o *)0x0) && (pSVar2 = this->BallAttachmentPool,pSVar2 != (SerializedObjectPool_BallAttachment__array *)0x0)) {
			uVar1 = b->Type;
			if (*(uint *)&pSVar2->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableObj((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)b,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BallAttachment>_DisableObj__);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x7091A0 Offset: 0x7085A0 VA: 0x1807091A0
	private void OnGameSpeedChanged()
	{
		// Ghidra: void FXMgr__OnGameSpeedChanged(FXMgr_o *this, MethodInfo *method)
		float fVar1;
		TimeMgr_o *pTVar2;
		FastPool_T__o *pFVar3;
		void *pvVar4;
		longlong *plVar5;
		code *pcVar6;
		int32_t iVar7;
		SerializedObjectPool_PartSys__array *pSVar8;
		Il2CppObject *pIVar9;
		SerializedObjectPool_RadialVFX__array *pSVar10;
		SerializedObjectPool_StatusEffInd__array *pSVar11;
		int32_t iVar12;
		uint uVar13;
		uint uVar14;
		int i;
		longlong lVar15;
		longlong lVar16;
		longlong lStackX_18;

		if (DAT_183443508 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_get_Item__);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183443508 = '\x01';
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			fVar1 = pTVar2->_gameSpeed;
			uVar14 = 0;
			pSVar8 = this->PartSysPool;
			if (pSVar8 != (SerializedObjectPool_PartSys__array *)0x0) {
				lVar15 = 0x20;
				lVar16 = 0x20;
				while ((int)uVar14 < *(int *)&pSVar8->max_length) {
					pSVar8 = this->PartSysPool;
					if (pSVar8 == (SerializedObjectPool_PartSys__array *)0x0) goto LAB_18070951b;
					if (*(uint *)&pSVar8->max_length <= uVar14) goto LAB_180709521;
					pFVar3 = *(FastPool_T__o **)((longlong)pSVar8->m_Items + lVar16 + -0x20);
					if (pFVar3 == (FastPool_T__o *)0x0) goto LAB_18070951b;
					iVar7 = FastPool<object>__get_Count__ICF9(pFVar3,(MethodInfo_AEC120 *)Method_SerializedObjectPool<PartSys>_get_Count__);
					iVar12 = 0;
					if (0 < iVar7) {
						do {
							pIVar9 = FastPool<object>__get_Item__ICF3(pFVar3,iVar12,(MethodInfo_AEC140 *)Method_SerializedObjectPool<PartSys>_get_Item__);
							if (pIVar9 == (Il2CppObject *)0x0) goto LAB_18070951b;
							(*pIVar9->klass->vtable[0xc].methodPtr)(pIVar9,fVar1,pIVar9->klass->vtable[0xc].method);
							iVar12 = iVar12 + 1;
						} while (iVar12 < iVar7);
					}
					pSVar8 = this->PartSysPool;
					uVar14 = uVar14 + 1;
					lVar16 = lVar16 + 8;
					if (pSVar8 == (SerializedObjectPool_PartSys__array *)0x0) goto LAB_18070951b;
				}
				pSVar10 = this->RadialVFXPool;
				uVar14 = 0;
				if (pSVar10 != (SerializedObjectPool_RadialVFX__array *)0x0) {
					lStackX_18 = 0x20;
					goto LAB_180709320;
				}
			}
		}
	LAB_18070951b:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	LAB_180709320:
		if (*(int *)&pSVar10->max_length <= (int)uVar14) {
			pSVar11 = this->StatusEffIndPool;
			uVar14 = 0;
			if (pSVar11 != (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_180709452;
			goto LAB_18070951b;
		}
		pSVar10 = this->RadialVFXPool;
		if (pSVar10 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070951b;
		if (*(uint *)&pSVar10->max_length <= uVar14) goto LAB_180709521;
		pFVar3 = *(FastPool_T__o **)((longlong)pSVar10->m_Items + lStackX_18 + -0x20);
		if (pFVar3 == (FastPool_T__o *)0x0) goto LAB_18070951b;
		iVar7 = FastPool<object>__get_Count__ICF9(pFVar3,(MethodInfo_AEC120 *)Method_SerializedObjectPool<RadialVFX>_get_Count__);
		i = 0;
		if (0 < iVar7) {
			do {
				uVar13 = 0;
				lVar16 = 0x20;
				while( true ) {
					pIVar9 = FastPool<object>__get_Item__ICF3(pFVar3,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<RadialVFX>_get_Item__);
					if ((pIVar9 == (Il2CppObject *)0x0) || (pIVar9[9].monitor == (void *)0x0)) goto LAB_18070951b;
					if (*(int *)((longlong)pIVar9[9].monitor + 0x18) <= (int)uVar13) break;
					pIVar9 = FastPool<object>__get_Item__ICF3(pFVar3,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<RadialVFX>_get_Item__);
					if ((pIVar9 == (Il2CppObject *)0x0) || (pvVar4 = pIVar9[9].monitor, pvVar4 == (void *)0x0)) goto LAB_18070951b;
					if (*(uint *)((longlong)pvVar4 + 0x18) <= uVar13) goto LAB_180709521;
					plVar5 = *(longlong **)(lVar16 + (longlong)pvVar4);
					if (plVar5 == (longlong *)0x0) goto LAB_18070951b;
					(**(code **)(*plVar5 + 0x1f8))(plVar5,fVar1,*(undefined8 *)(*plVar5 + 0x200));
					uVar13 = uVar13 + 1;
					lVar16 = lVar16 + 8;
				}
				i = i + 1;
			} while (i < iVar7);
		}
		uVar14 = uVar14 + 1;
		pSVar10 = this->RadialVFXPool;
		lStackX_18 = lStackX_18 + 8;
		if (pSVar10 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070951b;
		goto LAB_180709320;
	LAB_180709452:
		if (*(int *)&pSVar11->max_length <= (int)uVar14) {
			return;
		}
		pSVar11 = this->StatusEffIndPool;
		if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070951b;
		if (*(uint *)&pSVar11->max_length <= uVar14) {
	LAB_180709521:
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		pFVar3 = *(FastPool_T__o **)((longlong)pSVar11->m_Items + lVar15 + -0x20);
		if (pFVar3 == (FastPool_T__o *)0x0) goto LAB_18070951b;
		iVar7 = FastPool<object>__get_Count__ICF9(pFVar3,(MethodInfo_AEC120 *)Method_SerializedObjectPool<StatusEffInd>_get_Count__);
		if (0 < iVar7) {
			iVar12 = 0;
			do {
				pIVar9 = FastPool<object>__get_Item__ICF3(pFVar3,iVar12,(MethodInfo_AEC140 *)Method_SerializedObjectPool<StatusEffInd>_get_Item__);
				if (pIVar9 == (Il2CppObject *)0x0) goto LAB_18070951b;
				(*pIVar9->klass->vtable[9].methodPtr)(pIVar9,pIVar9->klass->vtable[9].method);
				iVar12 = iVar12 + 1;
			} while (iVar12 < iVar7);
		}
		pSVar11 = this->StatusEffIndPool;
		uVar14 = uVar14 + 1;
		lVar15 = lVar15 + 8;
		if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070951b;
		goto LAB_180709452;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class FXMgr.<RunPorcupineTrail>d__61 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 295
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj tgt; // 0x18
	public PartSys trail; // 0x20
	public Vector3 startPos; // 0x28
	public int minDamage; // 0x34
	public int maxDamage; // 0x38
	private float <len>5__2; // 0x3C
	private float <startTime>5__3; // 0x40
	private GridPieceInst <tgtInst>5__4; // 0x48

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

	// RVA: 0x70DE40 Offset: 0x70D240 VA: 0x18070DE40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FXMgr_<RunPorcupineTrail>d__61__MoveNext(FXMgr__RunPorcupineTrail_d__61_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		float fVar3;
		GridPieceObj_o *pGVar4;
		Player_o *__this_00;
		TimeMgr_o *pTVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_01;
		PartSys_o *pPVar7;
		UnityEngine_ParticleSystem_o *__this_02;
		GridMgr_o *__this_03;
		ThreadSafeRandom_o *__this_04;
		code *pcVar8;
		undefined uVar9;
		int32_t amt;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Transform_o *__this_05;
		double dVar12;
		undefined auVar13 [16];
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183443509 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183443509 = '\x01';
		}
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			pGVar4 = this->tgt;
			this->__1__state = -1;
			if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070e27b;
			pUVar11 = UnityEngine_Transform__get_position(&UStack_58,pUVar10);
			UStack_68.x = pUVar11->x;
			UStack_68.y = pUVar11->y;
			fVar16 = pUVar11->z;
			__this_00 = Player_TypeInfo->static_fields->I;
			if ((__this_00 == (Player_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070e27b;
			pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
			UStack_58.x = pUVar11->x;
			UStack_58.y = pUVar11->y;
			fVar3 = pUVar11->z;
			if (DAT_183441c9e == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9e = '\x01';
			}
			fVar15 = UStack_68.x - UStack_58.x;
			fVar14 = UStack_68.y - UStack_58.y;
			fVar16 = fVar16 - fVar3;
			dVar12 = (double)(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16);
			if (dVar12 < 0.0) {
				dVar12 = (double)FUN_18034a160();
			}
			else {
				auVar13._8_8_ = 0;
				auVar13._0_8_ = dVar12;
				auVar13 = sqrtpd(ZEXT816(0),auVar13);
				dVar12 = auVar13._0_8_;
			}
			this->_len_5__2 = (float)dVar12 * 0.2;
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18070e27b;
			pGVar4 = this->tgt;
			this->_startTime_5__3 = pTVar5->_gameTime;
			if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18070e27b;
			this->_tgtInst_5__4 = pGVar4->Inst;
			thunk_FUN_180331db0(&this->_tgtInst_5__4);
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			fVar16 = this->_len_5__2;
			if (pTVar5->_gameTime - this->_startTime_5__3 < fVar16) {
				pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar6 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar6->CrvEaseOut;
					if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar16 = UnityEngine_AnimationCurve__Evaluate(__this_01,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__3) / fVar16);
						pPVar7 = this->trail;
						if (pPVar7 != (PartSys_o *)0x0) {
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
							pGVar4 = this->tgt;
							uVar1._0_4_ = this->startPos.x;
							uVar1._4_4_ = this->startPos.y;
							fVar3 = this->startPos.z;
							if ((pGVar4 != (GridPieceObj_o *)0x0) && (__this_05 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),__this_05 != (UnityEngine_Transform_o *)0x0)) {
								pUVar11 = UnityEngine_Transform__get_position(aUStack_48,__this_05);
								UStack_58.x = pUVar11->x;
								UStack_58.y = pUVar11->y;
								UStack_58.z = pUVar11->z;
								UStack_68._0_8_ = uVar1;
								UStack_68.z = fVar3;
								pUVar11 = UnityEngine_Vector3__Slerp(aUStack_48,&UStack_68,&UStack_58,fVar16);
								if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
									UStack_58.x = pUVar11->x;
									UStack_58.y = pUVar11->y;
									UStack_58.z = pUVar11->z;
									UnityEngine_Transform__set_position(pUVar10,&UStack_58);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
			}
			else {
				pPVar7 = this->trail;
				if ((pPVar7 != (PartSys_o *)0x0) && (__this_02 = pPVar7->Sys, __this_02 != (UnityEngine_ParticleSystem_o *)0x0)) {
					UnityEngine_ParticleSystem__Stop(__this_02);
					pPVar7 = this->trail;
					if (pPVar7 != (PartSys_o *)0x0) {
						PartSys__WaitAndRemove(pPVar7);
						if ((this->_tgtInst_5__4 != (GridPieceInst_o *)0x0) && (((this->_tgtInst_5__4)->fields).CurState != 1)) {
							pGVar4 = this->tgt;
							__this_03 = GridMgr_TypeInfo->static_fields->I;
							if ((__this_03 == (GridMgr_o *)0x0) || (__this_04 = __this_03->MiscRndThreadSafe,__this_04 == (ThreadSafeRandom_o *)0x0)) goto LAB_18070e27b;
							amt = ThreadSafeRandom__RandomRange(__this_04,this->minDamage,this->maxDamage + 1);
							GridMgr__DamagePiece(__this_03,pGVar4,amt,8,(BallObj_o *)0x0,1);
						}
						return false;
					}
				}
			}
		}
	LAB_18070e27b:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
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
	// RVA: 0x70E290 Offset: 0x70D690 VA: 0x18070E290 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FXMgr_<RunPorcupineTrail>d__61__System_Collections_IEnumerator_Reset(FXMgr__RunPorcupineTrail_d__61_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FXMgr_<RunPorcupineTrail>d__61_System_Collections_IEnumerator_Reset__);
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
private sealed class FXMgr.<_RunLifestealTrail>d__57 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 296
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public FXMgr <>4__this; // 0x18
	public TrailVFX trail; // 0x20
	public float healAmt; // 0x28
	private float <startTime>5__2; // 0x2C
	private Vector3 <startPos>5__3; // 0x30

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

	// RVA: 0x70F830 Offset: 0x70EC30 VA: 0x18070F830 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FXMgr_<_RunLifestealTrail>d__57__MoveNext(FXMgr___RunLifestealTrail_d__57_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		float fVar4;
		FXMgr_o *__this_00;
		AudioMgr_o *__this_01;
		TimeMgr_o *pTVar5;
		TrailVFX_o *pTVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *__this_02;
		Player_o *pPVar8;
		code *pcVar9;
		undefined uVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_18344350a == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9060/*"event:/ball/vampire_drain"*/);
			DAT_18344350a = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if ((__this_00 == (FXMgr_o *)0x0) || (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),__this_01 == (AudioMgr_o *)0x0)) goto LAB_18070fca1;
			AudioMgr__PlayEvent(__this_01,"event:/ball/vampire_drain",pUVar11,1.0);
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18070fca1;
			pTVar6 = this->trail;
			this->_startTime_5__2 = pTVar5->_gameTime;
			if ((pTVar6 == (TrailVFX_o *)0x0) || (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pTVar6),pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070fca1;
			pUVar12 = UnityEngine_Transform__get_position(&UStack_78,pUVar11);
			fVar13 = pUVar12->y;
			fVar14 = pUVar12->z;
			this->_startPos_5__3.x = pUVar12->x;
			this->_startPos_5__3.y = fVar13;
			this->_startPos_5__3.z = fVar14;
			this->_startPos_5__3.z = this->_startPos_5__3.z - 1.0;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			if (pTVar5->_gameTime - this->_startTime_5__2 < 0.5) {
				pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar7 != (AnimCurveMgr_o *)0x0) {
					__this_02 = pAVar7->CrvEaseOut;
					if (__this_02 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar14 = (TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2;
						fVar13 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar14 + fVar14);
						uVar2._0_4_ = this->_startPos_5__3.x;
						uVar2._4_4_ = this->_startPos_5__3.y;
						fVar14 = this->_startPos_5__3.z;
						pPVar8 = Player_TypeInfo->static_fields->I;
						if ((pPVar8 != (Player_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
							pUVar12 = UnityEngine_Transform__get_position(&UStack_78,pUVar11);
							UStack_98.x = pUVar12->x;
							UStack_98.y = pUVar12->y;
							UStack_98.z = pUVar12->z;
							UStack_88._0_8_ = uVar2;
							UStack_88.z = fVar14;
							pUVar12 = UnityEngine_Vector3__Slerp(aUStack_68,&UStack_88,&UStack_98,fVar13);
							fVar14 = this->_startPos_5__3.z;
							UStack_78.x = pUVar12->x;
							UStack_78.y = pUVar12->y;
							fVar4 = pUVar12->z;
							UStack_98.x = this->_startPos_5__3.x;
							UStack_98.y = this->_startPos_5__3.y;
							pPVar8 = Player_TypeInfo->static_fields->I;
							if ((pPVar8 != (Player_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
								pUVar12 = UnityEngine_Transform__get_position(aUStack_68,pUVar11);
								UStack_88.x = pUVar12->x;
								UStack_88.y = pUVar12->y;
								if (fVar13 < 0.0) {
									fVar13 = 0.0;
								}
								else if (1.0 < fVar13) {
									fVar13 = 1.0;
								}
								fVar1 = pUVar12->z;
								fVar15 = (((UStack_88.x - UStack_98.x) * fVar13 + UStack_98.x) - UStack_78.x) * 0.5 + UStack_78.x;
								fVar16 = (((UStack_88.y - UStack_98.y) * fVar13 + UStack_98.y) - UStack_78.y) * 0.5 + UStack_78.y;
								pTVar6 = this->trail;
								if ((pTVar6 != (TrailVFX_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pTVar6),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
									UStack_78.y = fVar16;
									UStack_78.x = fVar15;
									UStack_78.z = (((fVar1 - fVar14) * fVar13 + fVar14) - fVar4) * 0.5 + fVar4;
									UnityEngine_Transform__set_position(pUVar11,&UStack_78);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
			}
			else {
				pTVar6 = this->trail;
				if (pTVar6 != (TrailVFX_o *)0x0) {
					TrailVFX__WaitAndRemove(pTVar6);
					pPVar8 = Player_TypeInfo->static_fields->I;
					if (pPVar8 != (Player_o *)0x0) {
						Player__Heal(pPVar8,this->healAmt);
						return false;
					}
				}
			}
		}
	LAB_18070fca1:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar10 = (*pcVar9)();
		return (bool)uVar10;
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
	// RVA: 0x70FCB0 Offset: 0x70F0B0 VA: 0x18070FCB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FXMgr_<_RunLifestealTrail>d__57__System_Collections_IEnumerator_Reset(FXMgr___RunLifestealTrail_d__57_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FXMgr_<_RunLifestealTrail>d__57_System_Collections_IEnumerator_Reset__);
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
private sealed class FXMgr.<_RunSimplePart>d__63 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 297
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public SpriteAnimator a; // 0x18
	public Vector3 pos; // 0x20
	public int layer; // 0x2C
	public SpriteAnimClip clip; // 0x30
	public FXMgr <>4__this; // 0x38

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

	// RVA: 0x70FCF0 Offset: 0x70F0F0 VA: 0x18070FCF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FXMgr_<_RunSimplePart>d__63__MoveNext(FXMgr___RunSimplePart_d__63_o *this, MethodInfo *method)
		int iVar1;
		FXMgr_o *__this_00;
		SpriteAnimator_o *pSVar2;
		UnityEngine_SpriteRenderer_o *pUVar3;
		UnityEngine_Quaternion_StaticFields *pUVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		System_Int32_array *pSVar6;
		SpriteAnimClip_o *__this_01;
		SerializedObjectPool_T__o *__this_02;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_GameObject_o *__this_03;
		UnityEngine_Transform_o *p;
		UnityEngine_Color_o UStack_18;

		if (DAT_18344350b == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<SpriteAnimator>_DisableObj__);
			DAT_18344350b = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			pSVar2 = this->a;
			this->__1__state = -1;
			if ((pSVar2 == (SpriteAnimator_o *)0x0) || (pUVar3 = pSVar2->Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180710086;
			UnityEngine_SpriteRenderer__set_flipX(pUVar3,false);
			pSVar2 = this->a;
			if ((pSVar2 == (SpriteAnimator_o *)0x0) || (pUVar3 = pSVar2->Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180710086;
			UnityEngine_SpriteRenderer__set_flipY(pUVar3,false);
			pSVar2 = this->a;
			if ((pSVar2 == (SpriteAnimator_o *)0x0) || (pUVar3 = pSVar2->Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180710086;
			UStack_18.r = 1.0;
			UStack_18.g = 1.0;
			UStack_18.b = 1.0;
			UStack_18.a = 1.0;
			UnityEngine_SpriteRenderer__set_color(pUVar3,&UStack_18);
			pSVar2 = this->a;
			if (pSVar2 == (SpriteAnimator_o *)0x0) goto LAB_180710086;
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar2);
			if (DAT_183441ca0 == '\0') {
				FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
				DAT_183441ca0 = '\x01';
			}
			pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
			if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180710086;
			UStack_18.r = (pUVar4->identityQuaternion).x;
			UStack_18.g = (pUVar4->identityQuaternion).y;
			UStack_18.b = (pUVar4->identityQuaternion).z;
			UStack_18.a = (pUVar4->identityQuaternion).w;
			UnityEngine_Transform__set_localRotation(pUVar10,(UnityEngine_Quaternion_o *)&UStack_18);
			pSVar2 = this->a;
			if (pSVar2 == (SpriteAnimator_o *)0x0) goto LAB_180710086;
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar2);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180710086;
			UStack_18.r = (pUVar5->oneVector).x;
			UStack_18.g = (pUVar5->oneVector).y;
			UStack_18.b = (pUVar5->oneVector).z;
			UnityEngine_Transform__set_localScale(pUVar10,(UnityEngine_Vector3_o *)&UStack_18);
			pSVar2 = this->a;
			if ((pSVar2 == (SpriteAnimator_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar2),pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710086;
			UStack_18.b = this->pos.z;
			UStack_18.r = this->pos.x;
			UStack_18.g = this->pos.y;
			UnityEngine_Transform__set_position(pUVar10,(UnityEngine_Vector3_o *)&UStack_18);
			pSVar2 = this->a;
			if ((pSVar2 == (SpriteAnimator_o *)0x0) || (__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2),__this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180710086;
			UnityEngine_GameObject__set_layer(__this_03,this->layer);
			pSVar2 = this->a;
			if (ColMgr_TypeInfo->static_fields->I == (ColMgr_o *)0x0) goto LAB_180710086;
			if (DAT_183443488 == '\0') {
				FUN_1802b54c0(&ColMgr_TypeInfo);
				DAT_183443488 = '\x01';
			}
			pSVar6 = ColMgr_TypeInfo->static_fields->kSortLayerIds;
			if (pSVar6 == (System_Int32_array *)0x0) goto LAB_180710086;
			if (*(uint *)&pSVar6->max_length < 6) {
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				uVar9 = (*pcVar7)();
				return (bool)uVar9;
			}
			if (pSVar2 == (SpriteAnimator_o *)0x0) goto LAB_180710086;
			SpriteAnimator__SetSorting(pSVar2,pSVar6->m_Items[5],0);
			pSVar2 = this->a;
			if (pSVar2 == (SpriteAnimator_o *)0x0) goto LAB_180710086;
			SpriteAnimator__PlayClip(pSVar2,this->clip,true,false);
			__this_01 = this->clip;
			if (__this_01 == (SpriteAnimClip_o *)0x0) goto LAB_180710086;
			bVar8 = SpriteAnimClip__DoesLoop(__this_01);
			if (bVar8) {
				return false;
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pSVar2 = this->a;
		if (pSVar2 != (SpriteAnimator_o *)0x0) {
			bVar8 = SpriteAnimator__IsAtEndOfClip(pSVar2);
			if (!bVar8) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pSVar2 = this->a;
			if (((pSVar2 != (SpriteAnimator_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar2),__this_00 != (FXMgr_o *)0x0)) && (p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar10 != (UnityEngine_Transform_o *)0x0)) {
				UnityEngine_Transform__SetParent__ICF2(pUVar10,p);
				__this_02 = (SerializedObjectPool_T__o *)__this_00->SimplePartPool;
				if (__this_02 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableObj(__this_02,(Il2CppObject *)this->a,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<SpriteAnimator>_DisableObj__);
					return false;
				}
			}
		}
	LAB_180710086:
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
	// RVA: 0x7100A0 Offset: 0x70F4A0 VA: 0x1807100A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FXMgr_<_RunSimplePart>d__63__System_Collections_IEnumerator_Reset(FXMgr___RunSimplePart_d__63_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FXMgr_<_RunSimplePart>d__63_System_Collections_IEnumerator_Reset__);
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
private sealed class FXMgr.<_RunThornsTrail>d__59 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 298
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public TrailVFX trail; // 0x18
	public float delay; // 0x20
	public GridPieceObj tgt; // 0x28
	public Vector3 startPos; // 0x30
	public PassiveType pt; // 0x3C
	private float <startTime>5__2; // 0x40
	private float <len>5__3; // 0x44
	private GridPieceInst <tgtInst>5__4; // 0x48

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

	// RVA: 0x7100E0 Offset: 0x70F4E0 VA: 0x1807100E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FXMgr_<_RunThornsTrail>d__59__MoveNext(FXMgr___RunThornsTrail_d__59_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		Player_o *__this_00;
		TimeMgr_o *pTVar3;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_01;
		GridPieceObj_o *pGVar5;
		TrailVFX_o *pTVar6;
		AudioMgr_o *pAVar7;
		GridMgr_o *pGVar8;
		ThreadSafeRandom_o *pTVar9;
		UpgradeMgr_o *pUVar10;
		PassiveInst_o *pPVar11;
		GridPieceInst_o *pGVar12;
		code *pcVar13;
		undefined auVar14 [16];
		UnityEngine_Vector2_o from;
		bool bVar15;
		undefined uVar16;
		int32_t iVar17;
		int32_t iVar18;
		UnityEngine_GameObject_o *pUVar19;
		UnityEngine_Transform_o *pUVar20;
		UnityEngine_Vector3_o *pUVar21;
		UnityEngine_Quaternion_o *pUVar22;
		float fVar23;
		float fVar24;
		double dVar25;
		undefined auVar26 [16];
		float fVar27;
		float fVar28;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Quaternion_o aUStack_48 [4];

		if (DAT_18344350c == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10319/*"event:/passive/spiked_collar_hit"*/);
			FUN_1802b54c0(&StringLiteral_10333/*"event:/passive/thorns_spawn"*/);
			FUN_1802b54c0(&StringLiteral_10326/*"event:/passive/thorns_hit"*/);
			DAT_18344350c = '\x01';
		}
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			pTVar6 = this->trail;
			this->__1__state = -1;
			if ((pTVar6 == (TrailVFX_o *)0x0) || (pUVar19 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar6),pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180710c6e;
			UnityEngine_GameObject__SetActive(pUVar19,false);
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180710c6e;
			this->_startTime_5__2 = pTVar3->_gameTime;
	LAB_18071021a:
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180710c6e;
			if (this->delay <= pTVar3->_gameTime - this->_startTime_5__2) {
				pGVar5 = this->tgt;
				pAVar7 = AudioMgr_TypeInfo->static_fields->I;
				if (((pGVar5 == (GridPieceObj_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar5),pUVar20 == (UnityEngine_Transform_o *)0x0)) || (pUVar21 = UnityEngine_Transform__get_position(&UStack_58,pUVar20),pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180710c6e;
				UStack_68.x = pUVar21->x;
				UStack_68.y = pUVar21->y;
				UStack_68.z = pUVar21->z;
				AudioMgr__PlayEvent(pAVar7,"event:/passive/thorns_spawn",&UStack_68);
				pTVar3 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180710c6e;
				pTVar6 = this->trail;
				this->_startTime_5__2 = pTVar3->_gameTime;
				if ((pTVar6 == (TrailVFX_o *)0x0) || (pUVar19 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar6),pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180710c6e;
				UnityEngine_GameObject__SetActive(pUVar19,true);
				pGVar5 = this->tgt;
				if ((pGVar5 == (GridPieceObj_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar5),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
				pUVar21 = UnityEngine_Transform__get_position(&UStack_58,pUVar20);
				UStack_68.x = pUVar21->x;
				UStack_68.y = pUVar21->y;
				fVar23 = pUVar21->z;
				__this_00 = Player_TypeInfo->static_fields->I;
				if ((__this_00 == (Player_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
				pUVar21 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_48,pUVar20);
				UStack_58.x = pUVar21->x;
				UStack_58.y = pUVar21->y;
				fVar27 = pUVar21->z;
				if (DAT_183441c9e == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441c9e = '\x01';
				}
				fVar24 = UStack_68.x - UStack_58.x;
				fVar28 = UStack_68.y - UStack_58.y;
				fVar23 = fVar23 - fVar27;
				dVar25 = (double)(fVar28 * fVar28 + fVar24 * fVar24 + fVar23 * fVar23);
				if (dVar25 < 0.0) {
					dVar25 = (double)FUN_18034a160();
				}
				else {
					auVar26._8_8_ = 0;
					auVar26._0_8_ = dVar25;
					auVar26 = sqrtpd(ZEXT816(0),auVar26);
					dVar25 = auVar26._0_8_;
				}
				pGVar5 = this->tgt;
				this->_len_5__3 = (float)dVar25 * 0.2;
				if (pGVar5 == (GridPieceObj_o *)0x0) goto LAB_180710c6e;
				this->_tgtInst_5__4 = pGVar5->Inst;
				thunk_FUN_180331db0(&this->_tgtInst_5__4);
				this->startPos.z = -0.5;
				pTVar6 = this->trail;
				if ((pTVar6 == (TrailVFX_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pTVar6),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
				UStack_58.z = this->startPos.z;
				UStack_58.x = this->startPos.x;
				UStack_58.y = this->startPos.y;
				UnityEngine_Transform__set_position(pUVar20,&UStack_58);
				goto LAB_1807104e8;
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_180710250:
			bVar15 = true;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				goto LAB_18071021a;
			}
			if (iVar2 == 2) {
				this->__1__state = -1;
	LAB_1807104e8:
				pTVar3 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180710c6e;
				fVar23 = this->_len_5__3;
				if (pTVar3->_gameTime - this->_startTime_5__2 < fVar23) {
					pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
					if (pAVar4 == (AnimCurveMgr_o *)0x0) {
	LAB_180710c6e:
						FUN_1802b5710();
						pcVar13 = (code *)swi(3);
						uVar16 = (*pcVar13)();
						return (bool)uVar16;
					}
					__this_01 = pAVar4->CrvEaseOut;
					if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_180710c6e;
					fVar23 = UnityEngine_AnimationCurve__Evaluate(__this_01,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2) / fVar23);
					pGVar5 = this->tgt;
					if ((pGVar5 == (GridPieceObj_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar5),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
					pUVar21 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_48,pUVar20);
					UStack_58.z = -1.0;
					UStack_68.x = this->startPos.x;
					UStack_68.y = this->startPos.y;
					UStack_58.x = pUVar21->x;
					UStack_58.y = pUVar21->y;
					aUStack_48[0].z = pUVar21->z;
					UStack_68.z = this->startPos.z;
					pUVar21 = UnityEngine_Vector3__Slerp((UnityEngine_Vector3_o *)aUStack_48,&UStack_68,&UStack_58,fVar23);
					pTVar6 = this->trail;
					uVar1._0_4_ = pUVar21->x;
					uVar1._4_4_ = pUVar21->y;
					fVar23 = pUVar21->z;
					UStack_68._0_8_ = uVar1;
					if ((pTVar6 == (TrailVFX_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pTVar6),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
					pUVar21 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_48,pUVar20);
					UStack_58.x = pUVar21->x;
					UStack_58.y = pUVar21->y;
					UStack_58.z = pUVar21->z;
					fVar27 = UStack_68.x - (float)UStack_58._0_8_;
					fVar28 = UStack_68.y - SUB84(UStack_58._0_8_,4);
					if (DAT_183441d8f == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_183441d8f = '\x01';
					}
					dVar25 = (double)(fVar28 * fVar28 + fVar27 * fVar27);
					if (dVar25 < 0.0) {
						dVar25 = (double)FUN_18034a160();
					}
					else {
						auVar14._8_8_ = 0;
						auVar14._0_8_ = dVar25;
						auVar26 = sqrtpd(ZEXT816(0),auVar14);
						dVar25 = auVar26._0_8_;
					}
					fVar24 = (float)dVar25;
					if (1e-05 < fVar24) {
						fVar27 = fVar27 / fVar24;
						fVar28 = fVar28 / fVar24;
					}
					else {
						if (DAT_183441d87 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d87 = '\x01';
						}
						fVar27 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
						fVar28 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
					}
					if (DAT_183441d85 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d85 = '\x01';
					}
					from.y = fVar28;
					from.x = fVar27;
					fVar27 = UnityEngine_Vector2__SignedAngle(from,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields);
					pTVar6 = this->trail;
					if (pTVar6 == (TrailVFX_o *)0x0) goto LAB_180710c6e;
					pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pTVar6);
					UStack_58.z = (float)((uint)fVar27 ^ 0x80000000) * 0.01745329;
					UStack_58.x = 0.0;
					UStack_58.y = 0.0;
					pUVar22 = UnityEngine_Quaternion__Internal_FromEulerRad(aUStack_48,&UStack_58);
					if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180710c6e;
					aUStack_48[0].x = pUVar22->x;
					aUStack_48[0].y = pUVar22->y;
					aUStack_48[0].z = pUVar22->z;
					aUStack_48[0].w = pUVar22->w;
					UStack_58._0_8_ = uVar1;
					UStack_58.z = fVar23;
					UnityEngine_Transform__SetPositionAndRotation(pUVar20,&UStack_58,aUStack_48);
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_180710250;
				}
				pTVar6 = this->trail;
				if (pTVar6 == (TrailVFX_o *)0x0) goto LAB_180710c6e;
				TrailVFX__WaitAndRemove(pTVar6);
				if (this->pt == 0xf) {
					if ((this->_tgtInst_5__4 != (GridPieceInst_o *)0x0) && (((this->_tgtInst_5__4)->fields).CurState != 1)) {
						pGVar5 = this->tgt;
						pAVar7 = AudioMgr_TypeInfo->static_fields->I;
						if (((pGVar5 == (GridPieceObj_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar5),pUVar20 == (UnityEngine_Transform_o *)0x0)) || (pUVar21 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_48,pUVar20),pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180710c6e;
						UStack_58.x = pUVar21->x;
						UStack_58.y = pUVar21->y;
						UStack_58.z = pUVar21->z;
						AudioMgr__PlayEvent(pAVar7,"event:/passive/thorns_hit",&UStack_58);
						pGVar12 = this->_tgtInst_5__4;
						if ((pGVar12 == (GridPieceInst_o *)0x0) || (pUVar10 = UpgradeMgr_TypeInfo->static_fields->I, pUVar10 == (UpgradeMgr_o *)0x0)) goto LAB_180710c6e;
						UpgradeMgr__LogPassiveBonusDamage(pUVar10,this->pt,pGVar12->CurHealth);
						pGVar12 = this->_tgtInst_5__4;
						if (pGVar12 == (GridPieceInst_o *)0x0) goto LAB_180710c6e;
						GridPieceInst__InstantKill(pGVar12,false);
					}
				}
				else if (this->pt == 0x30) {
					if ((this->_tgtInst_5__4 != (GridPieceInst_o *)0x0) && (((this->_tgtInst_5__4)->fields).CurState != 1)) {
						pGVar5 = this->tgt;
						pAVar7 = AudioMgr_TypeInfo->static_fields->I;
						if (((pGVar5 == (GridPieceObj_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar5),pUVar20 == (UnityEngine_Transform_o *)0x0)) || (pUVar21 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_48,pUVar20),pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180710c6e;
						UStack_58.x = pUVar21->x;
						UStack_58.y = pUVar21->y;
						UStack_58.z = pUVar21->z;
						AudioMgr__PlayEvent(pAVar7,"event:/passive/spiked_collar_hit",&UStack_58);
						pGVar8 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180710c6e;
						pTVar9 = pGVar8->MiscRndThreadSafe;
						pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar10 == (UpgradeMgr_o *)0x0) || (pPVar11 = pUVar10->SpikedCollarPassive, pPVar11 == (PassiveInst_o *)0x0)) goto LAB_180710c6e;
						iVar17 = pPVar11->GetProperty(0,0xffffffff) /*virtual slot 5*/;
						pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar10 == (UpgradeMgr_o *)0x0) || ((pPVar11 = pUVar10->SpikedCollarPassive, pPVar11 == (PassiveInst_o *)0x0 || (iVar18 = (*(pPVar11->klass->vtable)._5_GetProperty.methodPtr)(pPVar11,1,0xffffffff),pTVar9 == (ThreadSafeRandom_o *)0x0)))) goto LAB_180710c6e;
						iVar17 = ThreadSafeRandom__RandomRange(pTVar9,iVar17,iVar18);
						pGVar8 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180710c6e;
						bVar15 = GridMgr__DamagePiece(pGVar8,this->tgt,iVar17,0,(BallObj_o *)0x0,1);
						if (bVar15) {
							pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
							if (pUVar10 != (UpgradeMgr_o *)0x0) {
								UpgradeMgr__LogPassiveBonusDamage(pUVar10,this->pt,(longlong)iVar17);
								return false;
							}
							goto LAB_180710c6e;
						}
					}
				}
				else if (((this->pt == 0x69) && (this->_tgtInst_5__4 != (GridPieceInst_o *)0x0)) && (((this->_tgtInst_5__4)->fields).CurState != 1)) {
					pGVar5 = this->tgt;
					pAVar7 = AudioMgr_TypeInfo->static_fields->I;
					if (((pGVar5 == (GridPieceObj_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar5),pUVar20 == (UnityEngine_Transform_o *)0x0)) || (pUVar21 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_48,pUVar20),pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180710c6e;
					UStack_58.x = pUVar21->x;
					UStack_58.y = pUVar21->y;
					UStack_58.z = pUVar21->z;
					AudioMgr__PlayEvent(pAVar7,"event:/passive/spiked_collar_hit",&UStack_58);
					pGVar8 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180710c6e;
					pTVar9 = pGVar8->MiscRndThreadSafe;
					pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar10 == (UpgradeMgr_o *)0x0) goto LAB_180710c6e;
					iVar17 = UpgradeMgr__GetMiscBonus(pUVar10,0x16);
					pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
					if ((pUVar10 == (UpgradeMgr_o *)0x0) || (iVar18 = UpgradeMgr__GetMiscBonus(pUVar10,0x17),pTVar9 == (ThreadSafeRandom_o *)0x0)) goto LAB_180710c6e;
					iVar17 = ThreadSafeRandom__RandomRange(pTVar9,iVar17,iVar18);
					pGVar8 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180710c6e;
					bVar15 = GridMgr__DamagePiece(pGVar8,this->tgt,iVar17,0,(BallObj_o *)0x0,1);
					if (bVar15) {
						pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar10 != (UpgradeMgr_o *)0x0) {
							UpgradeMgr__LogPassiveBonusDamage(pUVar10,this->pt,(longlong)iVar17);
							return false;
						}
						goto LAB_180710c6e;
					}
				}
			}
			bVar15 = false;
		}
		return bVar15;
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
	// RVA: 0x710C80 Offset: 0x710080 VA: 0x180710C80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FXMgr_<_RunThornsTrail>d__59__System_Collections_IEnumerator_Reset(FXMgr___RunThornsTrail_d__59_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FXMgr_<_RunThornsTrail>d__59_System_Collections_IEnumerator_Reset__);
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
