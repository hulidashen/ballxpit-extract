// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FastPool<T>（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[DefaultMember("Item")]
[Serializable]
public class FastPool<T> // TypeDefIndex: 66
{
	// Fields
	public T Prefab; // 0x0
	public List<T> ActiveObjs; // 0x0
	public List<T> PendingRemovals; // 0x0
	public List<T> Pool; // 0x0
	public Transform OwnerXfm; // 0x0

	// Properties
	public T Item { get; set; }
	public int Count { get; }

	// Methods

	// RVA: -1 Offset: -1
	public T get_Item(int i) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAEC140 Offset: 0xAEB540 VA: 0x180AEC140
	|-FastPool<object>.get_Item
	*/

	// ▼ 泛型实例: FastPool<object>.get_Item   (RVA: 0xAEC140  VA: 0x180AEC140)
	public T get_Item(int i)
	{
		// Ghidra: Il2CppObject * FastPool<object>__get_Item__ICF3(FastPool_T__o *this, int32_t i, MethodInfo_AEC140 *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Collections_Generic_List_T__o *__this_00;
		code *pcVar1;
		Il2CppObject *pIVar2;

		__this_00 = this->ActiveObjs;
		if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
			pIVar2 = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,i,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
			return pIVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar2 = (Il2CppObject *)(*pcVar1)();
		return pIVar2;
	}

	// RVA: -1 Offset: -1
	public void set_Item(int i, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAEC190 Offset: 0xAEB590 VA: 0x180AEC190
	|-FastPool<object>.set_Item
	*/

	// ▼ 泛型实例: FastPool<object>.set_Item   (RVA: 0xAEC190  VA: 0x180AEC190)
	public void set_Item(int i, T value)
	{
		// Ghidra: void FastPool<object>__set_Item__ICF3(FastPool_T__o *this, int32_t i, Il2CppObject *value, MethodInfo_AEC190 *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Collections_Generic_List_T__o *__this_00;
		code *pcVar1;

		__this_00 = this->ActiveObjs;
		if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
			System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)__this_00,i,value,(MethodInfo_13DEB00 *)method->klass->rgctx_data->_4_System_Collections_Generic_List_T__set_Item);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: -1 Offset: -1
	public int get_Count() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAEC120 Offset: 0xAEB520 VA: 0x180AEC120
	|-FastPool<object>.get_Count
	*/

	// ▼ 泛型实例: FastPool<object>.get_Count   (RVA: 0xAEC120  VA: 0x180AEC120)
	public int get_Count()
	{
		// Ghidra: int32_t FastPool<object>__get_Count__ICF9(FastPool_T__o *this, MethodInfo_AEC120 *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Collections_Generic_List_T__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		pSVar1 = this->ActiveObjs;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			return pSVar1->_size;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: -1 Offset: -1
	public void .ctor(T prefab) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x12244D0 Offset: 0x12238D0 VA: 0x1812244D0
	|-FastPool<object>..ctor
	*/

	// ▼ 泛型实例: FastPool<object>..ctor   (RVA: 0x12244D0  VA: 0x1812244D0)
	public void .ctor(T prefab)
	{
		// Ghidra: void FastPool<object>___ctor(FastPool_T__o *this, Il2CppObject *prefab, MethodInfo_12244D0 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppClass *pIVar4;
		System_Collections_Generic_List_T__o *pSVar5;
		uint uVar6;

		pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
		if (((pIVar4->_2).field_0x6d & 1) == 0) {
			pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
		}
		pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor);
		this->ActiveObjs = pSVar5;
		thunk_FUN_180331db0(&this->ActiveObjs,pSVar5);
		pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
		if (((pIVar4->_2).field_0x6d & 1) == 0) {
			pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
		}
		pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor);
		this->PendingRemovals = pSVar5;
		thunk_FUN_180331db0(&this->PendingRemovals,pSVar5);
		pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
		if (((pIVar4->_2).field_0x6d & 1) == 0) {
			pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
		}
		pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor);
		this->Pool = pSVar5;
		thunk_FUN_180331db0(&this->Pool);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Prefab = prefab;
		thunk_FUN_180331db0(&this->fields,prefab);
		pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
		if (((pIVar4->_2).field_0x6d & 1) == 0) {
			pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
		}
		pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor);
		this->ActiveObjs = pSVar5;
		thunk_FUN_180331db0(&this->ActiveObjs,pSVar5);
		pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
		if (((pIVar4->_2).field_0x6d & 1) == 0) {
			pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
		}
		pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor);
		this->Pool = pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->Pool >> 0xc);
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

	// RVA: -1 Offset: -1
	public T Get(Transform parent) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1223DE0 Offset: 0x12231E0 VA: 0x181223DE0
	|-FastPool<object>.Get
	*/

	// ▼ 泛型实例: FastPool<object>.Get   (RVA: 0x1223DE0  VA: 0x181223DE0)
	public T Get(Transform parent)
	{
		// Ghidra: Il2CppObject * FastPool<object>__Get(FastPool_T__o *this, UnityEngine_Transform_o *parent, MethodInfo_1223DE0 *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Collections_Generic_List_T__o *pSVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		code *pcVar3;
		bool bVar4;
		Il2CppObject *pIVar5;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar6;
		System_String_o *str1;
		System_String_o *pSVar7;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183446a5f == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4107/*"Pool "*/);
			FUN_1802b54c0(&StringLiteral_4736/*" contains null obj.. retrying"*/);
			DAT_183446a5f = '\x01';
		}
		pSVar1 = this->Pool;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			if (pSVar1->_size < 1) {
				pIVar5 = this->Prefab;
				pIVar5 = UnityEngine_Object__Instantiate<object> (pIVar5,parent,(MethodInfo_95DA00 *)method->klass->rgctx_data->_10_UnityEngine_Object_Instantiate_T_);
				pSVar1 = this->ActiveObjs;
				if ((pSVar1 != (System_Collections_Generic_List_T__o *)0x0) && (pIVar5 != (Il2CppObject *)0x0)) {
					*(int32_t *)&pIVar5[2].klass = pSVar1->_size;
					pSVar1 = this->ActiveObjs;
					if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
						FUN_180001f30(pSVar1,pIVar5,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
						return pIVar5;
					}
				}
			}
			else if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
				x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->Pool,pSVar1->_size + -1,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
				pSVar1 = this->Pool;
				if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)this->Pool,pSVar1->_size + -1,(MethodInfo_13D6940 *)method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
					bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
					pSVar7 = "Pool ";
					if (bVar4) {
						str1 = (System_String_o *)this->ToString() /*virtual slot 3*/;
						pSVar7 = System_String__Concat(pSVar7,str1," contains null obj.. retrying");
						UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
						pIVar5 = FastPool<object>__Get(this,parent,(MethodInfo_1223DE0 *)method->klass->rgctx_data->_8_FastPool_T__Get);
						return pIVar5;
					}
					pSVar1 = this->ActiveObjs;
					if ((pSVar1 != (System_Collections_Generic_List_T__o *)0x0) && (x != (UnityEngine_Object_o *)0x0)) {
						*(int32_t *)&x[1].monitor = pSVar1->_size;
						*(undefined *)((longlong)&x[1].monitor + 4) = 0;
						if (this->ActiveObjs != (System_Collections_Generic_List_T__o *)0x0) {
							FUN_180001f30();
							__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)x);
							if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(__this_00,true);
								pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)x);
								if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
									pUVar6 = UnityEngine_Transform__GetParent__ICF3(pUVar6);
									bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)parent);
									if (!bVar4) {
										return (Il2CppObject *)x;
									}
									pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)x);
									if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
										UnityEngine_Transform__SetParent__ICF2(pUVar6,parent);
										pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)x);
										if (DAT_183441c9d == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441c9d = '\x01';
										}
										pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
										if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
											UStack_18.x = (pUVar2->oneVector).x;
											UStack_18.y = (pUVar2->oneVector).y;
											UStack_18.z = (pUVar2->oneVector).z;
											UnityEngine_Transform__set_localScale(pUVar6,&UStack_18);
											return (Il2CppObject *)x;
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
		pcVar3 = (code *)swi(3);
		pIVar5 = (Il2CppObject *)(*pcVar3)();
		return pIVar5;
	}

	// RVA: -1 Offset: -1
	public void LateUpdate() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1224280 Offset: 0x1223680 VA: 0x181224280
	|-FastPool<object>.LateUpdate
	*/

	// ▼ 泛型实例: FastPool<object>.LateUpdate   (RVA: 0x1224280  VA: 0x181224280)
	public void LateUpdate()
	{
		// Ghidra: void FastPool<object>__LateUpdate(FastPool_T__o *this, MethodInfo_1224280 *method)
		int32_t *piVar1;
		code *pcVar2;
		System_Collections_Generic_List_T__o *pSVar3;
		int64_t iVar4;
		Il2CppObject *value;
		System_Collections_Generic_List_T__o *__this_00;
		int32_t iVar5;
		int iVar6;
		int iVar7;
		int iVar8;
		System_Collections_Generic_List_T__o *pSVar9;

		pSVar3 = this->PendingRemovals;
		if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
			if (pSVar3->_size < 1) {
				return;
			}
			iVar7 = 0;
			iVar8 = 0;
			while( true ) {
				if (pSVar3->_size <= iVar8) {
					iVar8 = 0;
					if (iVar7 < 1) goto LAB_18122447d;
					goto LAB_181224450;
				}
				pSVar3 = this->PendingRemovals;
				if ((pSVar3 == (System_Collections_Generic_List_T__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar8,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item), iVar4 == 0)) break;
				iVar5 = *(int32_t *)(iVar4 + 0x20);
				pSVar3 = this->PendingRemovals;
				if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) break;
				if (iVar8 < pSVar3->_size + -1) {
					iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->PendingRemovals,iVar8 + 1,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
					if (iVar4 == 0) break;
					__this_00 = this->ActiveObjs;
					pSVar9 = this->Pool;
					iVar6 = (*(int *)(iVar4 + 0x20) - iVar7) + -1;
					if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) break;
				}
				else {
					pSVar3 = this->ActiveObjs;
					if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) break;
					pSVar9 = this->Pool;
					__this_00 = this->ActiveObjs;
					iVar6 = (pSVar3->_size - iVar7) + -2;
				}
				iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar5,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
				if (pSVar9 == (System_Collections_Generic_List_T__o *)0x0) break;
				FUN_180001f30(pSVar9,iVar4,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
				for (; iVar5 <= iVar6; iVar5 = iVar5 + 1) {
					pSVar3 = this->ActiveObjs;
					if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1812244c6;
					value = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar8 + 1 + iVar5,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
					System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)pSVar3,iVar5,value,(MethodInfo_13DEB00 *)method->klass->rgctx_data->_4_System_Collections_Generic_List_T__set_Item);
					pSVar3 = this->ActiveObjs;
					if ((pSVar3 == (System_Collections_Generic_List_T__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar5,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item), iVar4 == 0)) goto LAB_1812244c6;
					*(int32_t *)(iVar4 + 0x20) = iVar5;
				}
				pSVar3 = this->PendingRemovals;
				iVar8 = iVar8 + 1;
				iVar7 = iVar7 + 1;
				if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) break;
			}
		}
		goto LAB_1812244c6;
		while( true ) {
			System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)this->ActiveObjs,pSVar3->_size + -1,(MethodInfo_13D6940 *)method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
			iVar8 = iVar8 + 1;
			if (iVar7 <= iVar8) break;
	LAB_181224450:
			pSVar3 = this->ActiveObjs;
			if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1812244c6;
		}
	LAB_18122447d:
		pSVar3 = this->PendingRemovals;
		if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
			iVar5 = pSVar3->_size;
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3->_size = 0;
			if (0 < iVar5) {
				System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar5);
			}
			return;
		}
	LAB_1812244c6:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: -1 Offset: -1
	public void InitSize(int num, Transform parent) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1224120 Offset: 0x1223520 VA: 0x181224120
	|-FastPool<object>.InitSize
	*/

	// ▼ 泛型实例: FastPool<object>.InitSize   (RVA: 0x1224120  VA: 0x181224120)
	public void InitSize(int num, Transform parent)
	{
		// Ghidra: void FastPool<object>__InitSize(FastPool_T__o *this, int32_t num, UnityEngine_Transform_o *parent, MethodInfo_1224120 *method)
		ulonglong uVar1;

		uVar1 = (ulonglong)(uint)num;
		FastPool<object>__DisableAll(this,(MethodInfo_12236C0 *)method->klass->rgctx_data->_12_FastPool_T__DisableAll);
		if (0 < num) {
			do {
				FastPool<object>__Get(this,parent,(MethodInfo_1223DE0 *)method->klass->rgctx_data->_8_FastPool_T__Get);
				uVar1 = uVar1 - 1;
			} while (uVar1 != 0);
		}
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableAt(int index) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1223980 Offset: 0x1222D80 VA: 0x181223980
	|-FastPool<object>.DisableAt
	*/

	// ▼ 泛型实例: FastPool<object>.DisableAt   (RVA: 0x1223980  VA: 0x181223980)
	public void DisableAt(int index)
	{
		// Ghidra: void FastPool<object>__DisableAt(FastPool_T__o *this, int32_t index, MethodInfo_1223980 *method)
		System_Collections_Generic_List_T__o *pSVar1;
		MethodInfo *pMVar2;
		code *pcVar3;
		int index_00;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_GameObject_o *__this_02;

		if (index < 0) {
			return;
		}
		pSVar1 = this->ActiveObjs;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			if (pSVar1->_size <= index) {
				return;
			}
			__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->ActiveObjs,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
			if (__this_00 != (UnityEngine_Component_o *)0x0) {
				if (*(char *)((longlong)&__this_00[1].monitor + 4) != '\0') {
					return;
				}
				pSVar1 = this->PendingRemovals;
				pMVar2 = method->klass->rgctx_data->_13_FastPool_T__InsertIntoSortedList;
				if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
					if (((System_Collections_Generic_List_object__Fields *)&pSVar1->fields)->_size < 1) {
						FUN_180001f30(pSVar1);
					}
					else {
						index_00 = FUN_1800ec9d0(this,pSVar1,*(undefined4 *)&__this_00[1].monitor,0,((System_Collections_Generic_List_object__Fields *)&pSVar1->fields)->_size + -1,(pMVar2->klass->rgctx_data[0xe].method)->klass->rgctx_data[0x10].rgctxDataDummy);
						if (index_00 < ((System_Collections_Generic_List_object__Fields *)&pSVar1->fields)->_size) {
							System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar1,index_00,(Il2CppObject *)__this_00,(MethodInfo_13D5D10 *)pMVar2->klass->rgctx_data[0xf].method);
						}
						else {
							FUN_180001f30();
						}
					}
					*(undefined *)((longlong)&__this_00[1].monitor + 4) = 1;
					__this_01 = UnityEngine_Component__get_transform(__this_00);
					if (__this_01 != (UnityEngine_Transform_o *)0x0) {
						UnityEngine_Transform__SetParent__ICF2(__this_01,this->OwnerXfm);
						__this_02 = UnityEngine_Component__get_gameObject(__this_00);
						if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(__this_02,false);
							return;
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

	// RVA: -1 Offset: -1
	private void InsertIntoSortedList(List<T> list, T obj) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x12241A0 Offset: 0x12235A0 VA: 0x1812241A0
	|-FastPool<object>.InsertIntoSortedList
	*/

	// ▼ 泛型实例: FastPool<object>.InsertIntoSortedList   (RVA: 0x12241A0  VA: 0x1812241A0)
	private void InsertIntoSortedList(List<T> list, T obj)
	{
		// Ghidra: void FastPool<object>__InsertIntoSortedList(FastPool_T__o *this, System_Collections_Generic_List_T__o *list, Il2CppObject *obj, MethodInfo_12241A0 *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		System_Object_array *pSVar4;
		ulonglong uVar5;
		code *pcVar6;
		int index;
		uint uVar7;
		Il2CppObject **ppIVar8;
		uint uVar9;
		undefined8 unaff_RDI;
		uint uVar10;
		MethodInfo *pMVar11;

		if (list == (System_Collections_Generic_List_T__o *)0x0) {
	LAB_181224276:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		if (list->_size < 1) {
			pMVar11 = method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add;
		}
		else {
			if (obj == (Il2CppObject *)0x0) goto LAB_181224276;
			index = FUN_1800ec9d0(this,list,*(undefined4 *)&obj[2].klass,0,list->_size + -1,method->klass->rgctx_data->_14_FastPool_T__GetSortedListIdx->klass->rgctx_data[0x10].rgctxDataDummy);
			if (index < list->_size) {
				System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)list,index,obj,(MethodInfo_13D5D10 *)method->klass->rgctx_data->_15_System_Collections_Generic_List_T__Insert);
				return;
			}
			pMVar11 = method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add;
		}
		piVar1 = &list->_version;
		*piVar1 = *piVar1 + 1;
		pSVar4 = list->_items;
		if (pSVar4 == (System_Object_array *)0x0) {
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		uVar10 = list->_size;
		if (uVar10 < *(uint *)&pSVar4->max_length) {
			list->_size = uVar10 + 1;
			if (*(uint *)&pSVar4->max_length <= uVar10) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			pSVar4->m_Items[(int)uVar10] = obj;
			ppIVar8 = pSVar4->m_Items + (int)uVar10;
	thunk_FUN_180331db0:
			if (_DAT_183459b48 != 0) {
				uVar10 = (uint)((ulonglong)ppIVar8 >> 0xc);
				puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
				do {
					uVar5 = *puVar2;
					LOCK();
					uVar3 = *puVar2;
					if (uVar5 == uVar3) {
						*puVar2 = uVar5 | 1L << (uVar10 & 0x3f);
					}
					UNLOCK();
				} while (uVar5 != uVar3);
			}
			return;
		}
		uVar10 = list->_size;
		pSVar4 = list->_items;
		uVar9 = uVar10 + 1;
		pMVar11 = (pMVar11->klass->rgctx_data[0xe].method)->klass->rgctx_data[0xf].method;
		if (pSVar4 != (System_Object_array *)0x0) {
			if (*(int *)&pSVar4->max_length < (int)uVar9) {
				if (pSVar4->max_length == 0) {
					uVar7 = 4;
				}
				else {
					uVar7 = *(int *)&pSVar4->max_length * 2;
					if (0x7fefffff < uVar7) {
						uVar7 = 0x7fefffff;
					}
				}
				if ((int)uVar9 <= (int)uVar7) {
					uVar9 = uVar7;
				}
				func_0x000180031b10(list,uVar9,pMVar11->klass->rgctx_data[0x1e].rgctxDataDummy,pMVar11,unaff_RDI);
			}
			pSVar4 = list->_items;
			list->_size = uVar10 + 1;
			if (pSVar4 != (System_Object_array *)0x0) {
				if (*(uint *)&pSVar4->max_length <= uVar10) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar4->m_Items[(int)uVar10] = obj;
				ppIVar8 = pSVar4->m_Items + (int)uVar10;
				goto thunk_FUN_180331db0;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: -1 Offset: -1
	private int GetSortedListIdx(List<T> list, int poolIdx) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1223C80 Offset: 0x1223080 VA: 0x181223C80
	|-FastPool<object>.GetSortedListIdx
	*/

	// ▼ 泛型实例: FastPool<object>.GetSortedListIdx   (RVA: 0x1223C80  VA: 0x181223C80)
	private int GetSortedListIdx(List<T> list, int poolIdx)
	{
		// Ghidra: int32_t FastPool<object>__GetSortedListIdx(FastPool_T__o *this, System_Collections_Generic_List_T__o *list, int32_t poolIdx, MethodInfo_1223C80 *method)
		code *pcVar1;
		int32_t iVar2;

		if (list != (System_Collections_Generic_List_T__o *)0x0) {
			iVar2 = FUN_1800ec9d0();
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: -1 Offset: -1
	private int GetSortedListIdx(List<T> list, int poolIdx, int startListIdx, int endListIdx) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1223CC0 Offset: 0x12230C0 VA: 0x181223CC0
	|-FastPool<object>.GetSortedListIdx
	*/

	// ▼ 泛型实例: FastPool<object>.GetSortedListIdx   (RVA: 0x1223CC0  VA: 0x181223CC0)
	private int GetSortedListIdx(List<T> list, int poolIdx, int startListIdx, int endListIdx)
	{
		// Ghidra: int32_t FastPool<object>__GetSortedListIdx(FastPool_T__o *this, System_Collections_Generic_List_T__o *list, int32_t poolIdx, int32_t startListIdx, int32_t endListIdx, MethodInfo_1223CC0 *method)
		FastPool_T__RGCTXs *pFVar1;
		code *pcVar2;
		int index;
		int32_t iVar3;
		int64_t iVar4;
		MethodInfo *method_00;

		if (startListIdx == endListIdx) {
			if ((list != (System_Collections_Generic_List_T__o *)0x0) && (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)list,startListIdx,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item), iVar4 != 0)) {
				if (poolIdx < *(int *)(iVar4 + 0x20)) {
					return startListIdx;
				}
				return startListIdx + 1;
			}
		}
		else {
			index = (startListIdx + endListIdx) / 2;
			if ((list != (System_Collections_Generic_List_T__o *)0x0) && (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)list,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item), iVar4 != 0)) {
				pFVar1 = method->klass->rgctx_data;
				if (poolIdx < *(int *)(iVar4 + 0x20)) {
					method_00 = pFVar1->_16_FastPool_T__GetSortedListIdx;
					endListIdx = index;
				}
				else {
					method_00 = pFVar1->_16_FastPool_T__GetSortedListIdx;
					startListIdx = index + 1;
				}
				iVar3 = FastPool<object>__GetSortedListIdx(this,list,poolIdx,startListIdx,endListIdx,(MethodInfo_1223CC0 *)method_00);
				return iVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: -1 Offset: -1
	public void DisableObj(T activeObj) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x1223AF0 Offset: 0x1222EF0 VA: 0x181223AF0
	|-FastPool<object>.DisableObj
	*/

	// ▼ 泛型实例: FastPool<object>.DisableObj   (RVA: 0x1223AF0  VA: 0x181223AF0)
	public void DisableObj(T activeObj)
	{
		// Ghidra: void FastPool<object>__DisableObj(FastPool_T__o *this, Il2CppObject *activeObj, MethodInfo_1223AF0 *method)
		int32_t index;
		System_Collections_Generic_List_T__o *pSVar1;
		MethodInfo *pMVar2;
		code *pcVar3;
		int index_00;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_GameObject_o *__this_02;

		if (activeObj != (Il2CppObject *)0x0) {
			index = *(int32_t *)&activeObj[2].klass;
			if (index < 0) {
				return;
			}
			pSVar1 = this->ActiveObjs;
			if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
				if (pSVar1->_size <= index) {
					return;
				}
				pMVar2 = method->klass->rgctx_data->_17_FastPool_T__DisableAt;
				__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->ActiveObjs,index,(MethodInfo_1370710 *)pMVar2->klass->rgctx_data[2].method);
				if (__this_00 != (UnityEngine_Component_o *)0x0) {
					if (*(char *)((longlong)&__this_00[1].monitor + 4) != '\0') {
						return;
					}
					pSVar1 = this->PendingRemovals;
					pMVar2 = pMVar2->klass->rgctx_data[0xd].method;
					if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
						if (((System_Collections_Generic_List_object__Fields *)&pSVar1->fields)->_size < 1) {
							FUN_180001f30(pSVar1);
						}
						else {
							index_00 = FUN_1800ec9d0(this,pSVar1,*(undefined4 *)&__this_00[1].monitor,0,((System_Collections_Generic_List_object__Fields *)&pSVar1->fields)->_size + -1,(pMVar2->klass->rgctx_data[0xe].method)->klass->rgctx_data[0x10].rgctxDataDummy);
							if (index_00 < ((System_Collections_Generic_List_object__Fields *)&pSVar1->fields)->_size) {
								System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar1,index_00,(Il2CppObject *)__this_00,(MethodInfo_13D5D10 *)pMVar2->klass->rgctx_data[0xf].method);
							}
							else {
								FUN_180001f30();
							}
						}
						*(undefined *)((longlong)&__this_00[1].monitor + 4) = 1;
						__this_01 = UnityEngine_Component__get_transform(__this_00);
						if (__this_01 != (UnityEngine_Transform_o *)0x0) {
							UnityEngine_Transform__SetParent__ICF2(__this_01,this->OwnerXfm);
							__this_02 = UnityEngine_Component__get_gameObject(__this_00);
							if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(__this_02,false);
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

	// RVA: -1 Offset: -1
	public void DisableAll() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x12236C0 Offset: 0x1222AC0 VA: 0x1812236C0
	|-FastPool<object>.DisableAll
	*/

	// ▼ 泛型实例: FastPool<object>.DisableAll   (RVA: 0x12236C0  VA: 0x1812236C0)
	public void DisableAll()
	{
		// Ghidra: void FastPool<object>__DisableAll(FastPool_T__o *this, MethodInfo_12236C0 *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Collections_Generic_List_T__o *pSVar3;
		code *pcVar4;
		System_Collections_Generic_List_T__Fields *pSVar5;
		bool bVar6;
		UnityEngine_Object_o *pUVar7;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Transform_o *x;
		int index;
		System_Collections_Generic_List_T__o *pSVar9;
		int iVar10;
		MethodInfo *method_00;
		System_Collections_Generic_List_T__o *__this_01;

		if (DAT_183446a60 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183446a60 = '\x01';
		}
		if (this->ActiveObjs == (System_Collections_Generic_List_T__o *)0x0) {
	LAB_1812238c6:
			iVar10 = 0;
			pSVar9 = this->Pool;
			while (pSVar9 != (System_Collections_Generic_List_T__o *)0x0) {
				pSVar3 = this->Pool;
				if (pSVar9->_size <= iVar10) {
					if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
						iVar2 = pSVar3->_size;
						piVar1 = &pSVar3->_version;
						*piVar1 = *piVar1 + 1;
						pSVar3->_size = 0;
						if (0 < iVar2) {
							System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
						}
						return;
					}
					break;
				}
				if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) break;
				pUVar7 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar10,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
				UnityEngine_Object__DestroyImmediate(pUVar7);
				iVar10 = iVar10 + 1;
				pSVar9 = this->Pool;
			}
		}
		else {
			pSVar9 = this->ActiveObjs;
			iVar10 = 0;
			while (pSVar3 = this->PendingRemovals,pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
				__this_01 = this->ActiveObjs;
				if (pSVar3->_size + pSVar9->_size <= iVar10) {
					if (__this_01 != (System_Collections_Generic_List_T__o *)0x0) {
						iVar2 = __this_01->_size;
						piVar1 = &__this_01->_version;
						*piVar1 = *piVar1 + 1;
						__this_01->_size = 0;
						if (0 < iVar2) {
							System_Array__Clear((System_Array_o *)__this_01->_items,0,iVar2);
						}
						pSVar9 = this->PendingRemovals;
						if (pSVar9 != (System_Collections_Generic_List_T__o *)0x0) {
							iVar2 = pSVar9->_size;
							piVar1 = &pSVar9->_version;
							*piVar1 = *piVar1 + 1;
							pSVar9->_size = 0;
							if (0 < iVar2) {
								System_Array__Clear((System_Array_o *)pSVar9->_items,0,iVar2);
							}
							goto LAB_1812238c6;
						}
					}
					break;
				}
				if (__this_01 == (System_Collections_Generic_List_T__o *)0x0) break;
				if (iVar10 < __this_01->_size) {
					method_00 = method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
					index = iVar10;
				}
				else {
					pSVar5 = &__this_01->fields;
					__this_01 = this->PendingRemovals;
					method_00 = method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
					index = iVar10 - pSVar5->_size;
				}
				pUVar7 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,index,(MethodInfo_1370710 *)method_00);
				bVar6 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					if ((pUVar7 == (UnityEngine_Object_o *)0x0) || (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7),__this_00 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(__this_00,false);
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar7);
					if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
					x = UnityEngine_Transform__GetParent__ICF3(pUVar8);
					pUVar8 = this->OwnerXfm;
					bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pUVar8);
					if (bVar6) {
						pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar7);
						if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
						UnityEngine_Transform__SetParent__ICF2(pUVar8,this->OwnerXfm);
					}
					pSVar9 = this->Pool;
					if (pSVar9 == (System_Collections_Generic_List_T__o *)0x0) break;
					FUN_180001f30(pSVar9,pUVar7,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
				}
				pSVar9 = this->ActiveObjs;
				iVar10 = iVar10 + 1;
				if (pSVar9 == (System_Collections_Generic_List_T__o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}

// Namespace: 
public sealed class FastPool.ObjPoolEvent<T> : MulticastDelegate // TypeDefIndex: 65
{
	// Methods

	// RVA: -1 Offset: -1
	public void .ctor(object object, IntPtr method) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x5ACA60 Offset: 0x5ABE60 VA: 0x1805ACA60
	|-FastPool.ObjPoolEvent<object>..ctor
	*/

	// ▼ 泛型实例: FastPool.ObjPoolEvent<object>..ctor   (RVA: 0x5ACA60  VA: 0x1805ACA60)
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void FastPool_ObjPoolEvent<object>___ctor__ICF22(void)
		// 注意: 这段机器码被 22 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		longlong in_RCX;
		undefined *puVar5;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar3 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar2 = FUN_1802b4820();
		if (cVar2 == '\0') {
			if (cVar3 == '\0') {
				if (*(char *)(in_RCX + 0x70) == '\0') {
					puVar5 = &DAT_180002d00;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60();
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680();
						puVar5 = &DAT_180002de0;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180004e30;
						}
					}
					else {
						cVar3 = FUN_1802b5680();
						puVar5 = &DAT_180004e10;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002cb0;
						}
					}
				}
				*(undefined **)(in_RCX + 0x18) = puVar5;
			}
			else {
				if (in_RDX == 0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				*(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
				*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
			}
		}
		else if (cVar3 == '\x01') {
			*(undefined **)(in_RCX + 0x18) = &DAT_180002dd0;
		}
		else {
			*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
			*(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
		}
		*(undefined **)(in_RCX + 0x38) = &DAT_180003190;
		return;
	}

	// RVA: -1 Offset: -1 Slot: 13
	public virtual void Invoke(T obj) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430
	|-FastPool.ObjPoolEvent<object>.Invoke
	*/

	// ▼ 泛型实例: FastPool.ObjPoolEvent<object>.Invoke   (RVA: 0x3A8430  VA: 0x1803A8430)
	public virtual void Invoke(T obj)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: -1 Offset: -1 Slot: 14
	public virtual IAsyncResult BeginInvoke(T obj, AsyncCallback callback, object object) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x3A8400 Offset: 0x3A7800 VA: 0x1803A8400
	|-FastPool.ObjPoolEvent<object>.BeginInvoke
	*/

	// ▼ 泛型实例: FastPool.ObjPoolEvent<object>.BeginInvoke   (RVA: 0x3A8400  VA: 0x1803A8400)
	public virtual IAsyncResult BeginInvoke(T obj, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_AsyncCallback__BeginInvoke__ICF32(System_AsyncCallback_o *this, System_IAsyncResult_o *ar, System_AsyncCallback_o *callback , Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 32 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		System_IAsyncResult_o *pSStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		pSStack_18 = ar;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_18);
		return pSVar1;
	}

	// RVA: -1 Offset: -1 Slot: 15
	public virtual void EndInvoke(IAsyncResult result) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020
	|-FastPool.ObjPoolEvent<object>.EndInvoke
	*/

	// ▼ 泛型实例: FastPool.ObjPoolEvent<object>.EndInvoke   (RVA: 0x3A9020  VA: 0x1803A9020)
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}
