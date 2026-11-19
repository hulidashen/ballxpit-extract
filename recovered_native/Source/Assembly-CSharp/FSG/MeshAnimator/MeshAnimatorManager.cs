// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.MeshAnimatorManager（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
public class MeshAnimatorManager : MonoBehaviour // TypeDefIndex: 1827
{
	// Fields
	private static AnimatorUpdateMode _mode; // 0x0
	private static MeshAnimatorManager _instance; // 0x8
	private static List<IMeshAnimator> _animators; // 0x10
	private static List<IMeshAnimator> _addAnimators; // 0x18
	private static List<IMeshAnimator> _removeAnimators; // 0x20

	// Properties
	public static int AnimatorCount { get; }
	public static MeshAnimatorManager Instance { get; }

	// Methods

	// RVA: 0x6E3800 Offset: 0x6E2C00 VA: 0x1806E3800
	public static int get_AnimatorCount()
	{
		// Ghidra: int32_t FSG_MeshAnimator_MeshAnimatorManager__get_AnimatorCount(MethodInfo *method)
		System_Collections_Generic_List_IMeshAnimator__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		FSG_MeshAnimator_MeshAnimatorManager_o *exists;

		if (DAT_1834433c7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_get_Count__);
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433c7 = '\x01';
		}
		exists = FSG_MeshAnimator_MeshAnimatorManager__get_Instance();
		bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists);
		if (!bVar3) {
			return 0;
		}
		pSVar1 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
		if (pSVar1 != (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
			return pSVar1->_size;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x6E38D0 Offset: 0x6E2CD0 VA: 0x1806E38D0
	public static MeshAnimatorManager get_Instance()
	{
		// Ghidra: FSG_MeshAnimator_MeshAnimatorManager_o * FSG_MeshAnimator_MeshAnimatorManager__get_Instance(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		FSG_MeshAnimator_MeshAnimatorManager_o *pFVar3;
		UnityEngine_GameObject_o *this;

		if (DAT_1834433c8 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshAnimatorManager>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectOfType<MeshAnimatorManager>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15622/*"MeshAnimatorManager"*/);
			DAT_1834433c8 = '\x01';
		}
		pFVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pFVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pFVar3 = (FSG_MeshAnimator_MeshAnimatorManager_o *)UnityEngine_Object__FindObjectOfType<object> ((MethodInfo_95BF00 *)Method_UnityEngine_Object_FindObjectOfType<MeshAnimatorManager>__);
			FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance = pFVar3;
			thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance);
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				this = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
				UnityEngine_GameObject___ctor(this,"MeshAnimatorManager");
				if (this == (UnityEngine_GameObject_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					pFVar3 = (FSG_MeshAnimator_MeshAnimatorManager_o *)(*pcVar1)();
					return pFVar3;
				}
				pFVar3 = (FSG_MeshAnimator_MeshAnimatorManager_o *)UnityEngine_GameObject__AddComponent<object> (this,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<MeshAnimatorManager>__);
				FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance = pFVar3;
				thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance,pFVar3);
			}
		}
		return FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance;
	}

	// RVA: 0x6E2E00 Offset: 0x6E2200 VA: 0x1806E2E00
	public static void AddAnimator(IMeshAnimator animator)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager__AddAnimator(FSG_MeshAnimator_IMeshAnimator_o *animator, MethodInfo *method)
		System_Collections_Generic_List_IMeshAnimator__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		FSG_MeshAnimator_MeshAnimatorManager_o *exists;

		if (DAT_1834433c9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433c9 = '\x01';
		}
		exists = FSG_MeshAnimator_MeshAnimatorManager__get_Instance();
		bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists);
		if (bVar3) {
			pSVar1 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators;
			if (pSVar1 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			FUN_180001f30(pSVar1,animator,Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
		}
		return;
	}

	// RVA: 0x6E2FD0 Offset: 0x6E23D0 VA: 0x1806E2FD0
	public static void RemoveAnimator(IMeshAnimator animator)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager__RemoveAnimator(FSG_MeshAnimator_IMeshAnimator_o *animator, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_object__o *this;
		System_Object_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		uint uVar8;

		if (DAT_1834433ca == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			DAT_1834433ca = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<IMeshAnimator>_Add__;
		this = (System_Collections_Generic_List_object__o *)FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
		if (this != (System_Collections_Generic_List_object__o *)0x0) {
			piVar1 = &this->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5 = this->_items;
			if (pSVar5 != (System_Object_array *)0x0) {
				uVar8 = this->_size;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					System_Collections_Generic_List<object>__AddWithResize(this,(Il2CppObject *)animator,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				this->_size = uVar8 + 1;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar5->m_Items[(int)uVar8] = (Il2CppObject *)animator;
				if (_DAT_183459b48 != 0) {
					uVar8 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar8) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x6E30A0 Offset: 0x6E24A0 VA: 0x1806E30A0
	public static void SetUpdateMode(AnimatorUpdateMode updateMode)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager__SetUpdateMode(int32_t updateMode, MethodInfo *method)
		FSG_MeshAnimator_MeshAnimatorManager_o *pFVar1;
		code *pcVar2;
		bool bVar3;
		System_Collections_IEnumerator_o *routine;

		if (DAT_1834433cb == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433cb = '\x01';
		}
		FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode = updateMode;
		if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 2) {
			pFVar1 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pFVar1 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance;
				if (pFVar1 != (FSG_MeshAnimator_MeshAnimatorManager_o *)0x0) {
					routine = FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate(pFVar1);
					UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)pFVar1,routine);
					return;
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	// RVA: 0x6E2EE0 Offset: 0x6E22E0 VA: 0x1806E2EE0
	private void Awake()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager__Awake(FSG_MeshAnimator_MeshAnimatorManager_o *this, MethodInfo *method)
		System_Collections_IEnumerator_o *routine;

		if (DAT_1834433cc == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			DAT_1834433cc = '\x01';
		}
		if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 2) {
			routine = FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate(this);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			return;
		}
		return;
	}

	[IteratorStateMachine(typeof(MeshAnimatorManager.<UnscaledUpdate>d__13))]
	// RVA: 0x6E31B0 Offset: 0x6E25B0 VA: 0x1806E31B0
	private IEnumerator UnscaledUpdate()
	{
		// Ghidra: System_Collections_IEnumerator_o * FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate(FSG_MeshAnimator_MeshAnimatorManager_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_IEnumerator_o *pSVar2;

		if (DAT_1834433cd == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13_TypeInfo);
			DAT_1834433cd = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,this);
			return (System_Collections_IEnumerator_o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x6E3620 Offset: 0x6E2A20 VA: 0x1806E3620
	private void Update()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager__Update(FSG_MeshAnimator_MeshAnimatorManager_o *this, MethodInfo *method)
		float time;

		if (DAT_1834433ce == '\0') {
			FUN_1802b54c0();
			DAT_1834433ce = '\x01';
		}
		if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 0) {
			time = UnityEngine_Time__get_time();
			FSG_MeshAnimator_MeshAnimatorManager__UpdateTick(this,time);
			return;
		}
		return;
	}

	// RVA: 0x6E2F60 Offset: 0x6E2360 VA: 0x1806E2F60
	private void FixedUpdate()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager__FixedUpdate(FSG_MeshAnimator_MeshAnimatorManager_o *this, MethodInfo *method)
		float time;

		if (DAT_1834433cf == '\0') {
			FUN_1802b54c0();
			DAT_1834433cf = '\x01';
		}
		if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 1) {
			time = UnityEngine_Time__get_time();
			FSG_MeshAnimator_MeshAnimatorManager__UpdateTick(this,time);
			return;
		}
		return;
	}

	// RVA: 0x6E3220 Offset: 0x6E2620 VA: 0x1806E3220
	private void UpdateTick(float time)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager__UpdateTick(FSG_MeshAnimator_MeshAnimatorManager_o *this, float time, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Collections_Generic_List_IMeshAnimator__o *pSVar3;
		System_Collections_Generic_List_object__o *pSVar4;
		longlong lVar5;
		code *pcVar6;
		Il2CppObject *item;
		longlong *plVar7;
		code **ppcVar8;
		ushort uVar9;
		int iVar11;
		int index;
		float fVar12;
		ulonglong uVar10;

		if (DAT_1834433d0 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimator_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_get_Item__);
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			DAT_1834433d0 = '\x01';
		}
		pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators;
		if (pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) goto LAB_1806e360e;
		if (0 < pSVar3->_size) {
			pSVar4 = (System_Collections_Generic_List_object__o *)FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
			if (pSVar4 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806e360e;
			System_Collections_Generic_List<object>__AddRange(pSVar4,(System_Collections_Generic_IEnumerable_T__o *)FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<IMeshAnimator>_AddRange__);
			pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators;
			if (pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) goto LAB_1806e360e;
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			iVar2 = pSVar3->_size;
			pSVar3->_size = 0;
			if (0 < iVar2) {
				System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
			}
		}
		pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
		if (pSVar3 != (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
			if (pSVar3->_size < 1) {
	LAB_1806e346d:
				pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
				if (pSVar3 != (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
					iVar11 = pSVar3->_size;
					index = 0;
					while( true ) {
						if (iVar11 <= index) {
							return;
						}
						pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
						if ((pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) || (plVar7 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<IMeshAnimator>_get_Item__),plVar7 == (longlong *)0x0)) break;
						lVar5 = *plVar7;
						uVar10 = 0;
						if (*(ushort *)(lVar5 + 0x12e) != 0) {
							do {
								if (*(FSG_MeshAnimator_IMeshAnimator_c **)(*(longlong *)(lVar5 + 0xb0) + uVar10 * 0x10) == FSG_MeshAnimator_IMeshAnimator_TypeInfo) {
									ppcVar8 = (code **)((longlong)(*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar10 * 0x10) + 3) * 0x10 + 0x138 + lVar5);
									goto LAB_1806e3549;
								}
								uVar9 = (short)uVar10 + 1;
								uVar10 = (ulonglong)uVar9;
							} while (uVar9 < *(ushort *)(lVar5 + 0x12e));
						}
						ppcVar8 = (code **)FUN_1802b2550(plVar7,FSG_MeshAnimator_IMeshAnimator_TypeInfo,3);
	LAB_1806e3549:
						fVar12 = (float)(**ppcVar8)(plVar7,ppcVar8[1]);
						if (fVar12 <= time) {
							FUN_180005a60(10,FSG_MeshAnimator_IMeshAnimator_TypeInfo,plVar7,time);
						}
						index = index + 1;
					}
				}
			}
			else {
				iVar11 = 0;
				while( true ) {
					pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
					if (pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) goto LAB_1806e360e;
					if (pSVar3->_size <= iVar11) break;
					pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
					if (pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) goto LAB_1806e360e;
					item = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<IMeshAnimator>_get_Item__);
					pSVar4 = (System_Collections_Generic_List_object__o *)FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
					if (pSVar4 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806e360e;
					System_Collections_Generic_List<object>__Remove(pSVar4,item,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<IMeshAnimator>_Remove__);
					iVar11 = iVar11 + 1;
				}
				pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
				if (pSVar3 != (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
					piVar1 = &pSVar3->_version;
					*piVar1 = *piVar1 + 1;
					iVar2 = pSVar3->_size;
					pSVar3->_size = 0;
					if (0 < iVar2) {
						System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
					}
					goto LAB_1806e346d;
				}
			}
		}
	LAB_1806e360e:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x6E3690 Offset: 0x6E2A90 VA: 0x1806E3690
	private static void .cctor()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_object__o *pSVar4;
		uint uVar5;

		if (DAT_1834433d1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<IMeshAnimator>_TypeInfo);
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			DAT_1834433d1 = '\x01';
		}
		FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode = 0;
		FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance = (FSG_MeshAnimator_MeshAnimatorManager_o *)0x0;
		thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance);
		pSVar4 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<IMeshAnimator>_TypeInfo);
		System_Collections_Generic_List<object>___ctor(pSVar4,100,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<IMeshAnimator>__ctor__);
		FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators = (System_Collections_Generic_List_IMeshAnimator__o *)pSVar4;
		thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators,pSVar4);
		pSVar4 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<IMeshAnimator>_TypeInfo);
		System_Collections_Generic_List<object>___ctor(pSVar4,100,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<IMeshAnimator>__ctor__);
		FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators = (System_Collections_Generic_List_IMeshAnimator__o *)pSVar4;
		thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators,pSVar4);
		pSVar4 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<IMeshAnimator>_TypeInfo);
		System_Collections_Generic_List<object>___ctor(pSVar4,100,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<IMeshAnimator>__ctor__);
		FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators = (System_Collections_Generic_List_IMeshAnimator__o *)pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong) &FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators >> 0xc);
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
[CompilerGenerated]
private sealed class MeshAnimatorManager.<UnscaledUpdate>d__13 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1826
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public MeshAnimatorManager <>4__this; // 0x20

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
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

	// RVA: 0x6F6600 Offset: 0x6F5A00 VA: 0x1806F6600 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13__MoveNext(FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate_d__13_o *this, MethodInfo *method)
		int iVar1;
		FSG_MeshAnimator_MeshAnimatorManager_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		float time;

		if (DAT_1834433d3 == '\0') {
			FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
			DAT_1834433d3 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 == 0) || (iVar1 == 1)) {
			this->__1__state = -1;
			if (__this_00 == (FSG_MeshAnimator_MeshAnimatorManager_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this_00);
			if (bVar3) {
				if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 2) {
					time = UnityEngine_Time__get_realtimeSinceStartup();
					FSG_MeshAnimator_MeshAnimatorManager__UpdateTick(__this_00,time);
					this->__2__current = (Il2CppObject *)0x0;
					thunk_FUN_180331db0(&this->__2__current,0);
					this->__1__state = 1;
					return true;
				}
			}
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x6F66E0 Offset: 0x6F5AE0 VA: 0x1806F66E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13__System_Collections_IEnumerator_Reset(FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate_d__13_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
