// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SerializedObjectPool<T>（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[DefaultMember("Item")]
[Serializable]
public class SerializedObjectPool<T> // TypeDefIndex: 87
{
	// Fields
	public T Prefab; // 0x0
	public List<T> ActiveObjs; // 0x0
	public List<T> Pool; // 0x0
	public Transform OwnerXfm; // 0x0
	[HideInInspector]
	public SerializedObjectPool.ObjPoolEvent<T> OnObjActivated; // 0x0
	[HideInInspector]
	public DelegateUtl.NoArgsEvent OnObjDisabled; // 0x0

	// Properties
	public T Item { get; set; }
	public int Count { get; }

	// Methods

	// RVA: -1 Offset: -1
	public T get_Item(int i) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAEC140 Offset: 0xAEB540 VA: 0x180AEC140
	|-SerializedObjectPool<object>.get_Item
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.get_Item   (RVA: 0xAEC140  VA: 0x180AEC140)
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
	|-SerializedObjectPool<object>.set_Item
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.set_Item   (RVA: 0xAEC190  VA: 0x180AEC190)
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
	|-SerializedObjectPool<object>.get_Count
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.get_Count   (RVA: 0xAEC120  VA: 0x180AEC120)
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
	|-RVA: 0xBEB620 Offset: 0xBEAA20 VA: 0x180BEB620
	|-SerializedObjectPool<object>..ctor
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>..ctor   (RVA: 0xBEB620  VA: 0x180BEB620)
	public void .ctor(T prefab)
	{
		// Ghidra: void SerializedObjectPool<object>___ctor(SerializedObjectPool_T__o *this, Il2CppObject *prefab, MethodInfo_BEB620 *method)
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
	|-RVA: 0xBEB120 Offset: 0xBEA520 VA: 0x180BEB120
	|-SerializedObjectPool<object>.Get
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.Get   (RVA: 0xBEB120  VA: 0x180BEB120)
	public T Get(Transform parent)
	{
		// Ghidra: Il2CppObject * SerializedObjectPool<object>__Get(SerializedObjectPool_T__o *this, UnityEngine_Transform_o *parent, MethodInfo_BEB120 *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Collections_Generic_List_T__o *pSVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		SerializedObjectPool_ObjPoolEvent_T__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar6;
		System_String_o *str1;
		System_String_o *pSVar7;
		Il2CppObject *pIVar8;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834454e1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4107/*"Pool "*/);
			FUN_1802b54c0(&StringLiteral_4736/*" contains null obj.. retrying"*/);
			DAT_1834454e1 = '\x01';
		}
		pSVar1 = this->Pool;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			if (pSVar1->_size < 1) {
				pIVar8 = this->Prefab;
				x = (UnityEngine_Object_o *)UnityEngine_Object__Instantiate<object> (pIVar8,parent,(MethodInfo_95DA00 *)method->klass->rgctx_data->_12_UnityEngine_Object_Instantiate_T_);
				pSVar1 = this->ActiveObjs;
				if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
					FUN_180001f30(pSVar1,x,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
					goto LAB_180beb38a;
				}
			}
			else if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
				x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->Pool,pSVar1->_size + -1,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
				pSVar1 = this->Pool;
				if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)this->Pool,pSVar1->_size + -1,(MethodInfo_13D6940 *)method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
					bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
					pSVar7 = "Pool ";
					if (bVar5) {
						str1 = (System_String_o *)this->ToString() /*virtual slot 3*/;
						pSVar7 = System_String__Concat(pSVar7,str1," contains null obj.. retrying");
						UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
						pIVar8 = SerializedObjectPool<object>__Get(this,parent,(MethodInfo_BEB120 *)method->klass->rgctx_data->_8_SerializedObjectPool_T__Get);
						return pIVar8;
					}
					if (((this->ActiveObjs != (System_Collections_Generic_List_T__o *)0x0) && (FUN_180001f30(), x != (UnityEngine_Object_o *)0x0)) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)x),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(__this_00,true);
						pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)x);
						if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
							pUVar6 = UnityEngine_Transform__GetParent__ICF3(pUVar6);
							bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)parent);
							if (!bVar5) {
	LAB_180beb38a:
								if (this->OnObjActivated != (SerializedObjectPool_ObjPoolEvent_T__o *)0x0) {
									pSVar3 = this->OnObjActivated;
									(*(code *)pSVar3->super.super.invoke_impl)(pSVar3->super.super.method_code,x,pSVar3->super.super.method);
								}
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
									goto LAB_180beb38a;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pIVar8 = (Il2CppObject *)(*pcVar4)();
		return pIVar8;
	}

	// RVA: -1 Offset: -1
	public void InitSize(int num, Transform parent) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEB440 Offset: 0xBEA840 VA: 0x180BEB440
	|-SerializedObjectPool<object>.InitSize
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.InitSize   (RVA: 0xBEB440  VA: 0x180BEB440)
	public void InitSize(int num, Transform parent)
	{
		// Ghidra: void SerializedObjectPool<object>__InitSize(SerializedObjectPool_T__o *this, int32_t num, UnityEngine_Transform_o *parent, MethodInfo_BEB440 *method)
		ulonglong uVar1;

		uVar1 = (ulonglong)(uint)num;
		SerializedObjectPool<object>__DisableAll(this,(MethodInfo_BEAB70 *)method->klass->rgctx_data->_13_SerializedObjectPool_T__DisableAll);
		if (0 < num) {
			do {
				SerializedObjectPool<object>__Get(this,parent,(MethodInfo_BEB120 *)method->klass->rgctx_data->_8_SerializedObjectPool_T__Get);
				uVar1 = uVar1 - 1;
			} while (uVar1 != 0);
		}
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableAt(int index) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEADA0 Offset: 0xBEA1A0 VA: 0x180BEADA0
	|-SerializedObjectPool<object>.DisableAt
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.DisableAt   (RVA: 0xBEADA0  VA: 0x180BEADA0)
	public void DisableAt(int index)
	{
		// Ghidra: void SerializedObjectPool<object>__DisableAt(SerializedObjectPool_T__o *this, int32_t index, MethodInfo_BEADA0 *method)
		System_Collections_Generic_List_T__o *pSVar1;
		System_Collections_Generic_List_T__o *pSVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		code *pcVar4;
		UnityEngine_Component_o *pUVar5;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_GameObject_o *__this_01;
		int64_t iVar6;
		System_String_o *pSVar7;
		int32_t aiStackX_10 [2];

		aiStackX_10[0] = index;
		if (DAT_1834454e2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5709/*" not in pool"*/);
			DAT_1834454e2 = '\x01';
		}
		if (aiStackX_10[0] < 0) {
	LAB_180beaf36:
			pSVar7 = System_Int32__ToString((int32_t)aiStackX_10);
			pSVar7 = System_String__Concat(pSVar7," not in pool");
			UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
			return;
		}
		pSVar1 = this->ActiveObjs;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			if (pSVar1->_size <= aiStackX_10[0]) goto LAB_180beaf36;
			if (((pSVar1 != (System_Collections_Generic_List_T__o *)0x0) && (pUVar5 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,aiStackX_10[0],(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),pUVar5 != (UnityEngine_Component_o *)0x0)) && (__this_00 = UnityEngine_Component__get_transform(pUVar5),__this_00 != (UnityEngine_Transform_o *)0x0)) {
				UnityEngine_Transform__SetParent__ICF2(__this_00,this->OwnerXfm);
				pSVar1 = this->ActiveObjs;
				if (((pSVar1 != (System_Collections_Generic_List_T__o *)0x0) && (pUVar5 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,aiStackX_10[0],(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),pUVar5 != (UnityEngine_Component_o *)0x0)) && (__this_01 = UnityEngine_Component__get_gameObject(pUVar5),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					pSVar1 = this->ActiveObjs;
					pSVar2 = this->Pool;
					if ((pSVar1 != (System_Collections_Generic_List_T__o *)0x0) && (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,aiStackX_10[0],(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),pSVar2 != (System_Collections_Generic_List_T__o *)0x0)) {
						FUN_180001f30(pSVar2,iVar6,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
						pSVar1 = this->ActiveObjs;
						if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
							System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar1,aiStackX_10[0],(MethodInfo_13D6940 *)method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
							if (this->OnObjDisabled == (DelegateUtl_NoArgsEvent_o *)0x0) {
								return;
							}
							pDVar3 = this->OnObjDisabled;
							(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code,pDVar3->super.super.method);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableObj(T activeObj) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEB0C0 Offset: 0xBEA4C0 VA: 0x180BEB0C0
	|-SerializedObjectPool<object>.DisableObj
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.DisableObj   (RVA: 0xBEB0C0  VA: 0x180BEB0C0)
	public void DisableObj(T activeObj)
	{
		// Ghidra: void SerializedObjectPool<object>__DisableObj(SerializedObjectPool_T__o *this, Il2CppObject *activeObj, MethodInfo_BEB0C0 *method)
		System_Collections_Generic_List_T__o *__this_00;
		code *pcVar1;
		int32_t index;

		__this_00 = this->ActiveObjs;
		if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
			index = System_Collections_Generic_List<object>__IndexOf((System_Collections_Generic_List_object__o *)__this_00,activeObj,(MethodInfo_13D2B00 *)method->klass->rgctx_data->_14_System_Collections_Generic_List_T__IndexOf);
			if (-1 < index) {
				SerializedObjectPool<object>__DisableAt(this,index,(MethodInfo_BEADA0 *)method->klass->rgctx_data->_15_SerializedObjectPool_T__DisableAt);
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableAll() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEAB70 Offset: 0xBE9F70 VA: 0x180BEAB70
	|-SerializedObjectPool<object>.DisableAll
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.DisableAll   (RVA: 0xBEAB70  VA: 0x180BEAB70)
	public void DisableAll()
	{
		// Ghidra: void SerializedObjectPool<object>__DisableAll(SerializedObjectPool_T__o *this, MethodInfo_BEAB70 *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_T__o *pSVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		code *pcVar4;
		bool bVar5;
		System_Collections_Generic_List_T__o *pSVar6;
		UnityEngine_Component_o *pUVar7;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Transform_o *x;
		int64_t iVar9;
		int index;

		if (DAT_1834454e3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834454e3 = '\x01';
		}
		if (this->ActiveObjs == (System_Collections_Generic_List_T__o *)0x0) {
			return;
		}
		pSVar6 = this->ActiveObjs;
		index = 0;
		while (pSVar2 = this->ActiveObjs, index < pSVar6->_size) {
			if (((pSVar2 == (System_Collections_Generic_List_T__o *)0x0) || (pUVar7 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),pUVar7 == (UnityEngine_Component_o *)0x0)) || (__this_00 = UnityEngine_Component__get_gameObject(pUVar7),__this_00 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180bead8f;
			UnityEngine_GameObject__SetActive(__this_00,false);
			pSVar6 = this->ActiveObjs;
			if (((pSVar6 == (System_Collections_Generic_List_T__o *)0x0) || (pUVar7 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),pUVar7 == (UnityEngine_Component_o *)0x0)) || (pUVar8 = UnityEngine_Component__get_transform(pUVar7),pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_180bead8f;
			x = UnityEngine_Transform__GetParent__ICF3(pUVar8);
			pUVar8 = this->OwnerXfm;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pUVar8);
			if (bVar5) {
				pSVar6 = this->ActiveObjs;
				if (((pSVar6 == (System_Collections_Generic_List_T__o *)0x0) || (pUVar7 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),pUVar7 == (UnityEngine_Component_o *)0x0)) || (pUVar8 = UnityEngine_Component__get_transform(pUVar7),pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_180bead8f;
				UnityEngine_Transform__SetParent__ICF2(pUVar8,this->OwnerXfm);
			}
			pSVar6 = this->ActiveObjs;
			pSVar2 = this->Pool;
			if ((pSVar6 == (System_Collections_Generic_List_T__o *)0x0) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item), pSVar2 == (System_Collections_Generic_List_T__o *)0x0)) goto LAB_180bead8f;
			FUN_180001f30(pSVar2,iVar9,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
			pSVar6 = this->ActiveObjs;
			index = index + 1;
			if (pSVar6 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180bead8f;
		}
		if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
			}
			if (this->OnObjDisabled == (DelegateUtl_NoArgsEvent_o *)0x0) {
				return;
			}
			pDVar3 = this->OnObjDisabled;
			(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code,pDVar3->super.super.method);
			return;
		}
	LAB_180bead8f:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableAllAndSetParent(Transform tgtParent) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEA9E0 Offset: 0xBE9DE0 VA: 0x180BEA9E0
	|-SerializedObjectPool<object>.DisableAllAndSetParent
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.DisableAllAndSetParent   (RVA: 0xBEA9E0  VA: 0x180BEA9E0)
	public void DisableAllAndSetParent(Transform tgtParent)
	{
		// Ghidra: void SerializedObjectPool<object>__DisableAllAndSetParent(SerializedObjectPool_T__o *this, UnityEngine_Transform_o *tgtParent, MethodInfo_BEA9E0 *method)
		int index;
		System_Collections_Generic_List_T__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		System_String_o *str1;
		System_String_o *pSVar4;
		UnityEngine_Transform_o *__this_00;

		if (DAT_1834454e4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12116/*"found null object in pool: "*/);
			DAT_1834454e4 = '\x01';
		}
		pSVar1 = this->ActiveObjs;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			index = pSVar1->_size;
			while( true ) {
				index = index + -1;
				if (index < 0) {
					return;
				}
				pSVar1 = this->ActiveObjs;
				if (pSVar1 == (System_Collections_Generic_List_T__o *)0x0) break;
				x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
				bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				pSVar4 = "found null object in pool: ";
				if (bVar3) {
					SerializedObjectPool<object>__DisableAt(this,index,(MethodInfo_BEADA0 *)method->klass->rgctx_data->_15_SerializedObjectPool_T__DisableAt);
					if ((x == (UnityEngine_Object_o *)0x0) || (__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)x),__this_00 == (UnityEngine_Transform_o *)0x0)) break;
					UnityEngine_Transform__SetParent__ICF2(__this_00,tgtParent);
				}
				else {
					str1 = (System_String_o *)this->ToString() /*virtual slot 3*/;
					pSVar4 = System_String__Concat(pSVar4,str1);
					UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
					pSVar1 = this->ActiveObjs;
					if (pSVar1 == (System_Collections_Generic_List_T__o *)0x0) break;
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar1,index,(MethodInfo_13D6940 *)method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableChildren(Transform xfm) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEAF90 Offset: 0xBEA390 VA: 0x180BEAF90
	|-SerializedObjectPool<object>.DisableChildren
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.DisableChildren   (RVA: 0xBEAF90  VA: 0x180BEAF90)
	public void DisableChildren(Transform xfm)
	{
		// Ghidra: void SerializedObjectPool<object>__DisableChildren(SerializedObjectPool_T__o *this, UnityEngine_Transform_o *xfm, MethodInfo_BEAF90 *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Object_o *x;
		int index;

		if (DAT_1834454e5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834454e5 = '\x01';
		}
		index = 0;
		if (xfm != (UnityEngine_Transform_o *)0x0) {
			while( true ) {
				iVar3 = UnityEngine_Transform__get_childCount(xfm);
				if (iVar3 <= index) {
					return;
				}
				__this_00 = UnityEngine_Transform__GetChild(xfm,index);
				if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
				bVar2 = UnityEngine_GameObject__get_activeSelf(__this_01);
				if (bVar2) {
					x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)method->klass->rgctx_data->_17_UnityEngine_Component_GetComponent_T_);
					bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (bVar2) {
						FUN_1800587b0(this);
					}
				}
				index = index + 1;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: -1 Offset: -1
	public void DetachFromPool(T obj) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEA970 Offset: 0xBE9D70 VA: 0x180BEA970
	|-SerializedObjectPool<object>.DetachFromPool
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.DetachFromPool   (RVA: 0xBEA970  VA: 0x180BEA970)
	public void DetachFromPool(T obj)
	{
		// Ghidra: void SerializedObjectPool<object>__DetachFromPool(SerializedObjectPool_T__o *this, Il2CppObject *obj, MethodInfo_BEA970 *method)
		System_Collections_Generic_List_T__o *pSVar1;
		code *pcVar2;

		pSVar1 = this->ActiveObjs;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,obj,(MethodInfo_13D6E10 *)method->klass->rgctx_data->_19_System_Collections_Generic_List_T__Remove);
			pSVar1 = this->Pool;
			if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
				System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,obj,(MethodInfo_13D6E10 *)method->klass->rgctx_data->_19_System_Collections_Generic_List_T__Remove);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: -1 Offset: -1
	public void SetPoolAsLastSibling() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEB4C0 Offset: 0xBEA8C0 VA: 0x180BEB4C0
	|-SerializedObjectPool<object>.SetPoolAsLastSibling
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>.SetPoolAsLastSibling   (RVA: 0xBEB4C0  VA: 0x180BEB4C0)
	public void SetPoolAsLastSibling()
	{
		// Ghidra: void SerializedObjectPool<object>__SetPoolAsLastSibling(SerializedObjectPool_T__o *this, MethodInfo_BEB4C0 *method)
		System_Collections_Generic_List_T__o *pSVar1;
		code *pcVar2;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		int index;

		index = 0;
		pSVar1 = this->Pool;
		while (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			if (pSVar1->_size <= index) {
				return;
			}
			pSVar1 = this->Pool;
			if (((pSVar1 == (System_Collections_Generic_List_T__o *)0x0) || (__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),__this_00 == (UnityEngine_Component_o *)0x0)) || (__this_01 = UnityEngine_Component__get_transform(__this_00),__this_01 == (UnityEngine_Transform_o *)0x0)) break;
			UnityEngine_Transform__SetAsLastSibling(__this_01);
			index = index + 1;
			pSVar1 = this->Pool;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<T>))]
	// RVA: -1 Offset: -1
	public IEnumerator<float> _CreateForShaderPrecompiling(Vector3 pos, Transform parentOnDisable) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xBEB550 Offset: 0xBEA950 VA: 0x180BEB550
	|-SerializedObjectPool<object>._CreateForShaderPrecompiling
	*/

	// ▼ 泛型实例: SerializedObjectPool<object>._CreateForShaderPrecompiling   (RVA: 0xBEB550  VA: 0x180BEB550)
	public IEnumerator<float> _CreateForShaderPrecompiling(Vector3 pos, Transform parentOnDisable)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * SerializedObjectPool<object>___CreateForShaderPrecompiling(SerializedObjectPool_T__o *this, UnityEngine_Vector3_o *pos, UnityEngine_Transform_o *parentOnDisable, MethodInfo_BEB550 *method)
		float fVar1;
		code *pcVar2;
		Il2CppClass *pIVar3;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar4;

		pIVar3 = method->klass->rgctx_data->_20_SerializedObjectPool___CreateForShaderPrecompiling_d__22_T_;
		if (((pIVar3->_2).field_0x6d & 1) == 0) {
			pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(pIVar3);
		Joint2D___ctor__ICF601(__this_00,0,method->klass->rgctx_data->_21_SerializedObjectPool___CreateForShaderPrecompiling_d__22_T___ctor);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			fVar1 = pos->z;
			__this_00->distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&pos->fields;
			*(float *)&__this_00->fixedJoint2D = fVar1;
			__this_00->frictionJoint2D = (UnityEngine_FrictionJoint2D_o *)parentOnDisable;
			thunk_FUN_180331db0(&__this_00->frictionJoint2D,parentOnDisable);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
		return pSVar4;
	}
}

// Namespace: 
public sealed class SerializedObjectPool.ObjPoolEvent<T> : MulticastDelegate // TypeDefIndex: 85
{
	// Methods

	// RVA: -1 Offset: -1
	public void .ctor(object object, IntPtr method) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x5ACA60 Offset: 0x5ABE60 VA: 0x1805ACA60
	|-SerializedObjectPool.ObjPoolEvent<object>..ctor
	*/

	// ▼ 泛型实例: SerializedObjectPool.ObjPoolEvent<object>..ctor   (RVA: 0x5ACA60  VA: 0x1805ACA60)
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
	|-SerializedObjectPool.ObjPoolEvent<object>.Invoke
	*/

	// ▼ 泛型实例: SerializedObjectPool.ObjPoolEvent<object>.Invoke   (RVA: 0x3A8430  VA: 0x1803A8430)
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
	|-SerializedObjectPool.ObjPoolEvent<object>.BeginInvoke
	*/

	// ▼ 泛型实例: SerializedObjectPool.ObjPoolEvent<object>.BeginInvoke   (RVA: 0x3A8400  VA: 0x1803A8400)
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
	|-SerializedObjectPool.ObjPoolEvent<object>.EndInvoke
	*/

	// ▼ 泛型实例: SerializedObjectPool.ObjPoolEvent<object>.EndInvoke   (RVA: 0x3A9020  VA: 0x1803A9020)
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

// Namespace: 
[CompilerGenerated]
private sealed class SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<T> : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 86
{
	// Fields
	private int <>1__state; // 0x0
	private float <>2__current; // 0x0
	public SerializedObjectPool<T> <>4__this; // 0x0
	public Vector3 pos; // 0x0
	public Transform parentOnDisable; // 0x0

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: -1 Offset: -1
	public void .ctor(int <>1__state) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	|-SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>..ctor
	*/

	// ▼ 泛型实例: SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>..ctor   (RVA: 0x3913D0  VA: 0x1803913D0)
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 5
	private void System.IDisposable.Dispose() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	|-SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.System.IDisposable.Dispose
	*/

	// ▼ 泛型实例: SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.System.IDisposable.Dispose   (RVA: 0x37CA50  VA: 0x18037CA50)
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: -1 Offset: -1 Slot: 6
	private bool MoveNext() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAAD360 Offset: 0xAAC760 VA: 0x180AAD360
	|-SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.MoveNext
	*/

	// ▼ 泛型实例: SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.MoveNext   (RVA: 0xAAD360  VA: 0x180AAD360)
	private bool MoveNext()
	{
		// Ghidra: bool SerializedObjectPool_<_CreateForShaderPrecompiling>d__22<object>__MoveNext(SerializedObjectPool___CreateForShaderPrecompiling_d__22_T__o *this, MethodInfo_AAD360 *method)
		int iVar1;
		SerializedObjectPool_T__o *__this_00;
		Il2CppObject *pIVar2;
		code *pcVar3;
		undefined uVar4;
		System_String_o *pSVar5;
		UnityEngine_Component_o *__this_01;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183444eeb == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12411/*"..."*/);
			DAT_183444eeb = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
				pIVar2 = __this_00->Prefab;
				if (pIVar2 == (Il2CppObject *)0x0) {
					pSVar5 = (System_String_o *)0x0;
				}
				else {
					pSVar5 = (System_String_o *)(*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
				}
				pSVar5 = System_String__Concat(pSVar5,"...");
				Mathk__Log__ICF1633((Il2CppObject *)pSVar5);
				__this_01 = (UnityEngine_Component_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)method->klass->rgctx_data->_3_SerializedObjectPool_T__Get);
				if (__this_01 != (UnityEngine_Component_o *)0x0) {
					__this_02 = UnityEngine_Component__get_transform(__this_01);
					if (__this_02 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.z = this->pos.z;
						UStack_18.x = this->pos.x;
						UStack_18.y = this->pos.y;
						UnityEngine_Transform__set_position(__this_02,&UStack_18);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
	LAB_180aad4c5:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (SerializedObjectPool_T__o *)0x0) goto LAB_180aad4c5;
			SerializedObjectPool<object>__DisableAllAndSetParent(__this_00,this->parentOnDisable,(MethodInfo_BEA9E0 *)method->klass->rgctx_data->_4_SerializedObjectPool_T__DisableAllAndSetParent);
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x391350 Offset: 0x390750 VA: 0x180391350
	|-SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.System.Collections.Generic.IEnumerator<System.Single>.get_Current
	*/

	// ▼ 泛型实例: SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.System.Collections.Generic.IEnumerator<System.Single>.get_Current   (RVA: 0x391350  VA: 0x180391350)
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 8
	private void System.Collections.IEnumerator.Reset() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA6EB50 Offset: 0xA6DF50 VA: 0x180A6EB50
	|-SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.System.Collections.IEnumerator.Reset
	*/

	// ▼ 泛型实例: SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.System.Collections.IEnumerator.Reset   (RVA: 0xA6EB50  VA: 0x180A6EB50)
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: int32_t * System_ByReference<int>__get_Value__ICF68(System_ByReference_T__o this, MethodInfo_A6EB50 *method)
		// 注意: 这段机器码被 141 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;
		int32_t *piVar3;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		FUN_1802b56d0(__this_00,method);
		pcVar1 = (code *)swi(3);
		piVar3 = (int32_t *)(*pcVar1)();
		return piVar3;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 7
	private object System.Collections.IEnumerator.get_Current() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0
	|-SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.System.Collections.IEnumerator.get_Current
	*/

	// ▼ 泛型实例: SerializedObjectPool.<_CreateForShaderPrecompiling>d__22<object>.System.Collections.IEnumerator.get_Current   (RVA: 0x3913A0  VA: 0x1803913A0)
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
