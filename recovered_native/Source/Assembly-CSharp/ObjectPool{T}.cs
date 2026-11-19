// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ObjectPool<T>（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[DefaultMember("Item")]
[Serializable]
public class ObjectPool<T> // TypeDefIndex: 76
{
	// Fields
	public T Prefab; // 0x0
	public List<T> ActiveObjs; // 0x0
	public List<T> Pool; // 0x0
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
	|-ObjectPool<object>.get_Item
	*/

	// ▼ 泛型实例: ObjectPool<object>.get_Item   (RVA: 0xAEC140  VA: 0x180AEC140)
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
	|-ObjectPool<object>.set_Item
	*/

	// ▼ 泛型实例: ObjectPool<object>.set_Item   (RVA: 0xAEC190  VA: 0x180AEC190)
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
	|-ObjectPool<object>.get_Count
	*/

	// ▼ 泛型实例: ObjectPool<object>.get_Count   (RVA: 0xAEC120  VA: 0x180AEC120)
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
	|-RVA: 0xAEB880 Offset: 0xAEAC80 VA: 0x180AEB880
	|-ObjectPool<object>..ctor
	*/

	// ▼ 泛型实例: ObjectPool<object>..ctor   (RVA: 0xAEB880  VA: 0x180AEB880)
	public void .ctor(T prefab)
	{
		// Ghidra: void ObjectPool<object>___ctor(ObjectPool_T__o *this, Il2CppObject *prefab, MethodInfo_AEB880 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppClass *pIVar4;
		System_Collections_Generic_List_T__o *pSVar5;
		uint uVar6;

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
	|-RVA: 0xAEA800 Offset: 0xAE9C00 VA: 0x180AEA800
	|-ObjectPool<object>.Get
	*/

	// ▼ 泛型实例: ObjectPool<object>.Get   (RVA: 0xAEA800  VA: 0x180AEA800)
	public T Get(Transform parent)
	{
		// Ghidra: Il2CppObject * ObjectPool<object>__Get(ObjectPool_T__o *this, UnityEngine_Transform_o *parent, MethodInfo_AEA800 *method)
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

		if (DAT_183444f1c == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4107/*"Pool "*/);
			FUN_1802b54c0(&StringLiteral_4736/*" contains null obj.. retrying"*/);
			DAT_183444f1c = '\x01';
		}
		pSVar1 = this->Pool;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			if (pSVar1->_size < 1) {
				pIVar5 = this->Prefab;
				pIVar5 = UnityEngine_Object__Instantiate<object> (pIVar5,parent,(MethodInfo_95DA00 *)method->klass->rgctx_data->_10_UnityEngine_Object_Instantiate_T_);
				pSVar1 = this->ActiveObjs;
				if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
					FUN_180001f30(pSVar1,pIVar5,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
					return pIVar5;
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
						pIVar5 = ObjectPool<object>__Get(this,parent,(MethodInfo_AEA800 *)method->klass->rgctx_data->_8_ObjectPool_T__Get);
						return pIVar5;
					}
					if (((this->ActiveObjs != (System_Collections_Generic_List_T__o *)0x0) && (FUN_180001f30(), x != (UnityEngine_Object_o *)0x0)) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)x),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(__this_00,true);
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
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pIVar5 = (Il2CppObject *)(*pcVar3)();
		return pIVar5;
	}

	// RVA: -1 Offset: -1
	public void DisableAt(int index) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAE9DF0 Offset: 0xAE91F0 VA: 0x180AE9DF0
	|-ObjectPool<object>.DisableAt
	*/

	// ▼ 泛型实例: ObjectPool<object>.DisableAt   (RVA: 0xAE9DF0  VA: 0x180AE9DF0)
	public void DisableAt(int index)
	{
		// Ghidra: void ObjectPool<object>__DisableAt(ObjectPool_T__o *this, int32_t index, MethodInfo_AE9DF0 *method)
		System_Collections_Generic_List_T__o *pSVar1;
		System_Collections_Generic_List_T__o *pSVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		code *pcVar4;
		UnityEngine_Component_o *__this_00;
		UnityEngine_GameObject_o *__this_01;
		int64_t iVar5;

		if (index < 0) {
			return;
		}
		pSVar1 = this->ActiveObjs;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			if (pSVar1->_size <= index) {
				return;
			}
			__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->ActiveObjs,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
			if ((__this_00 != (UnityEngine_Component_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				pSVar1 = this->ActiveObjs;
				pSVar2 = this->Pool;
				if ((pSVar1 != (System_Collections_Generic_List_T__o *)0x0) && (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),pSVar2 != (System_Collections_Generic_List_T__o *)0x0)) {
					FUN_180001f30(pSVar2,iVar5,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
					pSVar1 = this->ActiveObjs;
					if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
						System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar1,index,(MethodInfo_13D6940 *)method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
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
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableObj(T activeObj) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAEA030 Offset: 0xAE9430 VA: 0x180AEA030
	|-ObjectPool<object>.DisableObj
	*/

	// ▼ 泛型实例: ObjectPool<object>.DisableObj   (RVA: 0xAEA030  VA: 0x180AEA030)
	public void DisableObj(T activeObj)
	{
		// Ghidra: void ObjectPool<object>__DisableObj(ObjectPool_T__o *this, Il2CppObject *activeObj, MethodInfo_AEA030 *method)
		System_Collections_Generic_List_T__o *pSVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		System_Collections_Generic_List_T__o *pSVar3;
		Il2CppObject *pIVar4;
		MethodInfo *pMVar5;
		code *pcVar6;
		System_String_o *str1;
		int32_t index;
		UnityEngine_Component_o *__this_00;
		UnityEngine_GameObject_o *__this_01;
		int64_t iVar7;
		System_String_o *pSVar8;
		System_String_o *str2;

		if (DAT_183444f1d == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4820/*" does not exist in pool "*/);
			DAT_183444f1d = '\x01';
		}
		pSVar3 = this->ActiveObjs;
		if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) {
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		index = System_Collections_Generic_List<object>__IndexOf((System_Collections_Generic_List_object__o *)pSVar3,activeObj,(MethodInfo_13D2B00 *)method->klass->rgctx_data->_11_System_Collections_Generic_List_T__IndexOf);
		if (index < 0) {
			str2 = (System_String_o *)0x0;
			pSVar8 = str2;
			if (activeObj != (Il2CppObject *)0x0) {
				pSVar8 = (System_String_o *)(*activeObj->klass->vtable[3].methodPtr)(activeObj,activeObj->klass->vtable[3].method);
			}
			str1 = " does not exist in pool ";
			pIVar4 = this->Prefab;
			if (pIVar4 != (Il2CppObject *)0x0) {
				str2 = (System_String_o *)(*pIVar4->klass->vtable[3].methodPtr)(pIVar4,pIVar4->klass->vtable[3].method);
			}
			pSVar8 = System_String__Concat(pSVar8,str1,str2);
			UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
			return;
		}
		pMVar5 = method->klass->rgctx_data->_12_ObjectPool_T__DisableAt;
		if (-1 < index) {
			pSVar3 = this->ActiveObjs;
			if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
				if (pSVar3->_size <= index) {
					return;
				}
				__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->ActiveObjs,index,(MethodInfo_1370710 *)pMVar5->klass->rgctx_data[2].method);
				if ((__this_00 != (UnityEngine_Component_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					pSVar3 = this->ActiveObjs;
					pSVar1 = this->Pool;
					if ((pSVar3 != (System_Collections_Generic_List_T__o *)0x0) && (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)pMVar5->klass->rgctx_data[2].method),pSVar1 != (System_Collections_Generic_List_T__o *)0x0)) {
						FUN_180001f30(pSVar1,iVar7,pMVar5->klass->rgctx_data[9].rgctxDataDummy);
						pSVar3 = this->ActiveObjs;
						if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
							System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar3,index,(MethodInfo_13D6940 *)pMVar5->klass->rgctx_data[7].method);
							if (this->OnObjDisabled == (DelegateUtl_NoArgsEvent_o *)0x0) {
								return;
							}
							pDVar2 = this->OnObjDisabled;
							(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
							return;
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableAll() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAE9C40 Offset: 0xAE9040 VA: 0x180AE9C40
	|-ObjectPool<object>.DisableAll
	*/

	// ▼ 泛型实例: ObjectPool<object>.DisableAll   (RVA: 0xAE9C40  VA: 0x180AE9C40)
	public void DisableAll()
	{
		// Ghidra: void ObjectPool<object>__DisableAll(ObjectPool_T__o *this, MethodInfo_AE9C40 *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_T__o *pSVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		code *pcVar4;
		bool bVar5;
		System_Collections_Generic_List_T__o *pSVar6;
		UnityEngine_Object_o *x;
		UnityEngine_Component_o *__this_00;
		UnityEngine_GameObject_o *__this_01;
		int64_t iVar7;
		int index;

		if (DAT_183444f1e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183444f1e = '\x01';
		}
		pSVar6 = this->ActiveObjs;
		index = 0;
		if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
			while (pSVar2 = this->ActiveObjs, index < pSVar6->_size) {
				if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180ae9de7;
				x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
				bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pSVar6 = this->ActiveObjs;
					if (((pSVar6 == (System_Collections_Generic_List_T__o *)0x0) || (__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),__this_00 == (UnityEngine_Component_o *)0x0)) || (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180ae9de7;
					UnityEngine_GameObject__SetActive(__this_01,false);
					pSVar6 = this->ActiveObjs;
					pSVar2 = this->Pool;
					if ((pSVar6 == (System_Collections_Generic_List_T__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),pSVar2 == (System_Collections_Generic_List_T__o *)0x0)) goto LAB_180ae9de7;
					FUN_180001f30(pSVar2,iVar7,method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
				}
				pSVar6 = this->ActiveObjs;
				index = index + 1;
				if (pSVar6 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180ae9de7;
			}
			if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
				length = pSVar2->_size;
				piVar1 = &pSVar2->_version;
				*piVar1 = *piVar1 + 1;
				pSVar2->_size = 0;
				if (0 < length) {
					System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
				}
				if (this->OnObjDisabled != (DelegateUtl_NoArgsEvent_o *)0x0) {
					pDVar3 = this->OnObjDisabled;
					(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code,pDVar3->super.super.method);
				}
				return;
			}
		}
	LAB_180ae9de7:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableAllAndSetParent(Transform tgtParent) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAE9AD0 Offset: 0xAE8ED0 VA: 0x180AE9AD0
	|-ObjectPool<object>.DisableAllAndSetParent
	*/

	// ▼ 泛型实例: ObjectPool<object>.DisableAllAndSetParent   (RVA: 0xAE9AD0  VA: 0x180AE9AD0)
	public void DisableAllAndSetParent(Transform tgtParent)
	{
		// Ghidra: void ObjectPool<object>__DisableAllAndSetParent(ObjectPool_T__o *this, UnityEngine_Transform_o *tgtParent, MethodInfo_AE9AD0 *method )
		int32_t *piVar1;
		int index;
		int32_t length;
		System_Collections_Generic_List_T__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Object_o *x;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Transform_o *__this_01;

		if (DAT_183444f1f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183444f1f = '\x01';
		}
		pSVar2 = this->ActiveObjs;
		if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
			index = pSVar2->_size;
			while (index = index + -1, -1 < index) {
				pSVar2 = this->ActiveObjs;
				if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180ae9c2c;
				x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
				bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pSVar2 = this->ActiveObjs;
					if (((pSVar2 == (System_Collections_Generic_List_T__o *)0x0) || (__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item),__this_00 == (UnityEngine_Component_o *)0x0)) || (__this_01 = UnityEngine_Component__get_transform(__this_00),__this_01 == (UnityEngine_Transform_o *)0x0)) goto LAB_180ae9c2c;
					UnityEngine_Transform__SetParent__ICF2(__this_01,tgtParent);
					FUN_180043660(this,index,method->klass->rgctx_data->_12_ObjectPool_T__DisableAt);
				}
			}
			pSVar2 = this->ActiveObjs;
			if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
				length = pSVar2->_size;
				piVar1 = &pSVar2->_version;
				*piVar1 = *piVar1 + 1;
				pSVar2->_size = 0;
				if (0 < length) {
					System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
				}
				return;
			}
		}
	LAB_180ae9c2c:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: -1 Offset: -1
	public void DisableChildren(Transform xfm) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAE9F10 Offset: 0xAE9310 VA: 0x180AE9F10
	|-ObjectPool<object>.DisableChildren
	*/

	// ▼ 泛型实例: ObjectPool<object>.DisableChildren   (RVA: 0xAE9F10  VA: 0x180AE9F10)
	public void DisableChildren(Transform xfm)
	{
		// Ghidra: void ObjectPool<object>__DisableChildren(ObjectPool_T__o *this, UnityEngine_Transform_o *xfm, MethodInfo_AE9F10 *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Object_o *x;
		int index;

		if (DAT_183444f20 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183444f20 = '\x01';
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
					x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)method->klass->rgctx_data->_14_UnityEngine_Component_GetComponent_T_);
					bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (bVar2) {
						FUN_180043780(this);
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
	|-RVA: 0xAE9A60 Offset: 0xAE8E60 VA: 0x180AE9A60
	|-ObjectPool<object>.DetachFromPool
	*/

	// ▼ 泛型实例: ObjectPool<object>.DetachFromPool   (RVA: 0xAE9A60  VA: 0x180AE9A60)
	public void DetachFromPool(T obj)
	{
		// Ghidra: void ObjectPool<object>__DetachFromPool(ObjectPool_T__o *this, Il2CppObject *obj, MethodInfo_AE9A60 *method)
		System_Collections_Generic_List_T__o *pSVar1;
		code *pcVar2;

		pSVar1 = this->ActiveObjs;
		if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,obj,(MethodInfo_13D6E10 *)method->klass->rgctx_data->_16_System_Collections_Generic_List_T__Remove);
			pSVar1 = this->Pool;
			if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
				System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,obj,(MethodInfo_13D6E10 *)method->klass->rgctx_data->_16_System_Collections_Generic_List_T__Remove);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(ObjectPool.<_CreateForShaderPrecompiling>d__17<T>))]
	// RVA: -1 Offset: -1
	public IEnumerator<float> _CreateForShaderPrecompiling(Vector3 pos, Transform parentOnDisable) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAEB340 Offset: 0xAEA740 VA: 0x180AEB340
	|-ObjectPool<object>._CreateForShaderPrecompiling
	*/

	// ▼ 泛型实例: ObjectPool<object>._CreateForShaderPrecompiling   (RVA: 0xAEB340  VA: 0x180AEB340)
	public IEnumerator<float> _CreateForShaderPrecompiling(Vector3 pos, Transform parentOnDisable)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ObjectPool<object>___CreateForShaderPrecompiling(ObjectPool_T__o *this, UnityEngine_Vector3_o *pos, UnityEngine_Transform_o *parentOnDisable, MethodInfo_AEB340 *method)
		float fVar1;
		code *pcVar2;
		Il2CppClass *pIVar3;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar4;

		pIVar3 = method->klass->rgctx_data->_17_ObjectPool___CreateForShaderPrecompiling_d__17_T_;
		if (((pIVar3->_2).field_0x6d & 1) == 0) {
			pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(pIVar3);
		Joint2D___ctor__ICF601(__this_00,0,method->klass->rgctx_data->_18_ObjectPool___CreateForShaderPrecompiling_d__17_T___ctor);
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
[CompilerGenerated]
private sealed class ObjectPool.<_CreateForShaderPrecompiling>d__17<T> : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 75
{
	// Fields
	private int <>1__state; // 0x0
	private float <>2__current; // 0x0
	public ObjectPool<T> <>4__this; // 0x0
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
	|-ObjectPool.<_CreateForShaderPrecompiling>d__17<object>..ctor
	*/

	// ▼ 泛型实例: ObjectPool.<_CreateForShaderPrecompiling>d__17<object>..ctor   (RVA: 0x3913D0  VA: 0x1803913D0)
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
	|-ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.IDisposable.Dispose
	*/

	// ▼ 泛型实例: ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.IDisposable.Dispose   (RVA: 0x37CA50  VA: 0x18037CA50)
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
	|-RVA: 0xAAD1F0 Offset: 0xAAC5F0 VA: 0x180AAD1F0
	|-ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.MoveNext
	*/

	// ▼ 泛型实例: ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.MoveNext   (RVA: 0xAAD1F0  VA: 0x180AAD1F0)
	private bool MoveNext()
	{
		// Ghidra: bool ObjectPool_<_CreateForShaderPrecompiling>d__17<object>__MoveNext(ObjectPool___CreateForShaderPrecompiling_d__17_T__o *this, MethodInfo_AAD1F0 *method)
		int iVar1;
		ObjectPool_T__o *__this_00;
		Il2CppObject *pIVar2;
		code *pcVar3;
		undefined uVar4;
		System_String_o *pSVar5;
		UnityEngine_Component_o *__this_01;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183444eea == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12411/*"..."*/);
			DAT_183444eea = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (ObjectPool_T__o *)0x0) {
				pIVar2 = __this_00->Prefab;
				if (pIVar2 == (Il2CppObject *)0x0) {
					pSVar5 = (System_String_o *)0x0;
				}
				else {
					pSVar5 = (System_String_o *)(*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
				}
				pSVar5 = System_String__Concat(pSVar5,"...");
				Mathk__Log__ICF1633((Il2CppObject *)pSVar5);
				__this_01 = (UnityEngine_Component_o *)ObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_AEA800 *)method->klass->rgctx_data->_3_ObjectPool_T__Get);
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
	LAB_180aad355:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (ObjectPool_T__o *)0x0) goto LAB_180aad355;
			ObjectPool<object>__DisableAllAndSetParent(__this_00,this->parentOnDisable,(MethodInfo_AE9AD0 *)method->klass->rgctx_data->_4_ObjectPool_T__DisableAllAndSetParent);
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x391350 Offset: 0x390750 VA: 0x180391350
	|-ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.Generic.IEnumerator<System.Single>.get_Current
	*/

	// ▼ 泛型实例: ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.Generic.IEnumerator<System.Single>.get_Current   (RVA: 0x391350  VA: 0x180391350)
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
	|-ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.IEnumerator.Reset
	*/

	// ▼ 泛型实例: ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.IEnumerator.Reset   (RVA: 0xA6EB50  VA: 0x180A6EB50)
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
	|-ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.IEnumerator.get_Current
	*/

	// ▼ 泛型实例: ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.IEnumerator.get_Current   (RVA: 0x3913A0  VA: 0x1803913A0)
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
