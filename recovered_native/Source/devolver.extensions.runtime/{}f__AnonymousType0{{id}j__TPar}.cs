// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: devolver.extensions.runtime    本文件类型: <>f__AnonymousType0<<id>j__TPar>
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CompilerGenerated]
internal sealed class <>f__AnonymousType0<<id>j__TPar> // TypeDefIndex: 15663
{
	// Fields
	[DebuggerBrowsable(0)]
	private readonly <id>j__TPar <id>i__Field; // 0x0

	// Properties
	public <id>j__TPar id { get; }

	// Methods

	// RVA: -1 Offset: -1
	public <id>j__TPar get_id() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660
	|-<>f__AnonymousType0<object>.get_id
	|
	|-RVA: 0xA84F20 Offset: 0xA84320 VA: 0x180A84F20
	|-<>f__AnonymousType0<__Il2CppFullySharedGenericType>.get_id
	*/

	// ▼ 泛型实例: <>f__AnonymousType0<object>.get_id   (RVA: 0x5DD660  VA: 0x1805DD660)
	public <id>j__TPar get_id()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	// ▼ 泛型实例: <>f__AnonymousType0<__Il2CppFullySharedGenericType>.get_id   (RVA: 0xA84F20  VA: 0x180A84F20)
	public <id>j__TPar get_id()
	{
		// Ghidra: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o * <>f__AnonymousType0<__Il2CppFullySharedGenericType>__get_id__ICF16(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__, __f__AnonymousType0__id_j__TPar__o *this, MethodInfo_A84F20 *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint32_t uVar1;
		void *pvVar2;
		longlong lVar3;
		undefined8 uVar4;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar5;
		undefined8 auStack_30 [5];

		uVar1 = (method->klass->rgctx_data->_1_TValue->_2).actualSize;
		auStack_30[0] = 0x180a84f72;
		lVar3 = FUN_1803442c0();
		lVar3 = -lVar3;
		pvVar2 = (method->klass->rgctx_data->_0_Rewired_Glyphs_GlyphSet_EntryBase_TValue_->_1).fields;
		*(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84f97;
		uVar4 = thunk_FUN_1802b65f0(__return_storage_ptr__,pvVar2);
		*(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84fa5;
		FUN_180377590(&stack0xfffffffffffffff8 + lVar3,uVar4,uVar1);
		*(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84fb3;
		pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)FUN_180377590(this,&stack0xfffffffffffffff8 + lVar3,uVar1);
		return pUVar5;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1
	public void .ctor(<id>j__TPar id) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x5DDED0 Offset: 0x5DD2D0 VA: 0x1805DDED0
	|-<>f__AnonymousType0<object>..ctor
	|
	|-RVA: 0xA893F0 Offset: 0xA887F0 VA: 0x180A893F0
	|-<>f__AnonymousType0<__Il2CppFullySharedGenericType>..ctor
	*/

	// ▼ 泛型实例: <>f__AnonymousType0<object>..ctor   (RVA: 0x5DDED0  VA: 0x1805DDED0)
	public void .ctor(<id>j__TPar id)
	{
		// Ghidra: void Mono_Btls_MonoBtlsBio___ctor__ICF176(Mono_Btls_MonoBtlsBio_o *this, Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle, MethodInfo *method)
		// 注意: 这段机器码被 179 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// ▼ 泛型实例: <>f__AnonymousType0<__Il2CppFullySharedGenericType>..ctor   (RVA: 0xA893F0  VA: 0x180A893F0)
	public void .ctor(<id>j__TPar id)
	{
		// Ghidra: void <>f__AnonymousType0<__Il2CppFullySharedGenericType>___ctor__ICF2(__f__AnonymousType0__id_j__TPar__o *this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *id, MethodInfo_A893F0 *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint32_t uVar1;
		void *pvVar2;
		longlong lVar3;
		__f__AnonymousType0__id_j__TPar__o *msg;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar4;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
		undefined8 auStack_40 [5];

		uVar1 = (method->klass->rgctx_data->_1_T->_2).actualSize;
		auStack_40[0] = 0x180a89449;
		msg = this;
		pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)id;
		lVar3 = FUN_1803442c0();
		lVar3 = -lVar3;
		*(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180a89458;
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		pUVar4 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
		if ((int)(method->klass->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
			pUVar4 = id;
		}
		*(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180a8947e;
		FUN_180377590(&stack0xffffffffffffffe8 + lVar3,pUVar4,uVar1);
		pvVar2 = (method->klass->rgctx_data->_0_Rewired_InputSourceWrapper_T_->_1).fields;
		*(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180a894a1;
		FUN_1802b58f0(this,pvVar2,&stack0xffffffffffffffe8 + lVar3,uVar1);
		return;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 0
	public override bool Equals(object value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA88C60 Offset: 0xA88060 VA: 0x180A88C60
	|-<>f__AnonymousType0<object>.Equals
	|
	|-RVA: 0xA88D10 Offset: 0xA88110 VA: 0x180A88D10
	|-<>f__AnonymousType0<__Il2CppFullySharedGenericType>.Equals
	*/

	// ▼ 泛型实例: <>f__AnonymousType0<object>.Equals   (RVA: 0xA88C60  VA: 0x180A88C60)
	public override bool Equals(object value)
	{
		// Ghidra: bool <>f__AnonymousType0<object>__Equals(__f__AnonymousType0__id_j__TPar__o *this, Il2CppObject *value, MethodInfo_A88C60 *method)
		code *pcVar1;
		undefined uVar2;
		Il2CppClass *pIVar3;
		longlong *plVar4;
		__f__AnonymousType0__id_j__TPar__o *p_Var5;

		pIVar3 = method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_;
		if (((pIVar3->_2).field_0x6d & 1) == 0) {
			pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
		}
		p_Var5 = (__f__AnonymousType0__id_j__TPar__o *)0x0;
		if ((value != (Il2CppObject *)0x0) && (value->klass == pIVar3)) {
			p_Var5 = (__f__AnonymousType0__id_j__TPar__o *)value;
		}
		if (this == p_Var5) {
			uVar2 = 1;
		}
		else if (p_Var5 == (__f__AnonymousType0__id_j__TPar__o *)0x0) {
			uVar2 = 0;
		}
		else {
			plVar4 = (longlong *)FUN_180029c40(method->klass->rgctx_data->_2_System_Collections_Generic_EqualityComparer__id_j__TPar__get_Default);
			if (plVar4 == (longlong *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				uVar2 = (*pcVar1)();
				return (bool)uVar2;
			}
			uVar2 = (**(code **)(*plVar4 + 0x1b8))(plVar4,this->_id_i__Field,p_Var5->_id_i__Field,*(undefined8 *)(*plVar4 + 0x1c0));
		}
		return (bool)uVar2;
	}

	// ▼ 泛型实例: <>f__AnonymousType0<__Il2CppFullySharedGenericType>.Equals   (RVA: 0xA88D10  VA: 0x180A88D10)
	public override bool Equals(object value)
	{
		// Ghidra: bool <>f__AnonymousType0<__Il2CppFullySharedGenericType>__Equals(__f__AnonymousType0__id_j__TPar__o *this, Il2CppObject *value, MethodInfo_A88D10 *method)
		uint32_t uVar1;
		Il2CppMethodPointer pIVar2;
		void *pvVar3;
		longlong lVar4;
		code *pcVar5;
		undefined uVar6;
		longlong lVar7;
		longlong lVar8;
		Il2CppClass *pIVar9;
		longlong *plVar10;
		undefined8 uVar11;
		__f__AnonymousType0__id_j__TPar__o *p_Var12;
		longlong *plVar13;
		MethodInfo_A88D10 *pMVar14;
		longlong *plVar15;
		undefined auStackX_8 [8];
		undefined8 auStack_70 [5];
		longlong alStack_48 [4];

		uVar1 = (method->klass->rgctx_data->_1__id_j__TPar->_2).actualSize;
		auStack_70[0] = 0x180a88d6c;
		pMVar14 = method;
		lVar7 = FUN_1803442c0(0xffffffffffffff0);
		lVar7 = -lVar7;
		plVar15 = (longlong *)((longlong)alStack_48 + lVar7 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar7) = 0x180a88d89;
		lVar8 = FUN_1803442c0();
		lVar8 = -lVar8;
		plVar13 = (longlong *)((longlong)alStack_48 + lVar8 + lVar7 + 0x10);
		pIVar9 = pMVar14->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_;
		if (((pIVar9->_2).field_0x6d & 1) == 0) {
			*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88db0;
			pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
		}
		p_Var12 = (__f__AnonymousType0__id_j__TPar__o *)0x0;
		if ((value != (Il2CppObject *)0x0) && (value->klass == pIVar9)) {
			p_Var12 = (__f__AnonymousType0__id_j__TPar__o *)value;
		}
		if (this == p_Var12) {
			auStackX_8[0] = 1;
		}
		else if (p_Var12 == (__f__AnonymousType0__id_j__TPar__o *)0x0) {
			auStackX_8[0] = 0;
		}
		else {
			pIVar2 = method->klass->rgctx_data->_2_System_Collections_Generic_EqualityComparer__id_j__TPar__get_Default->methodPointer;
			*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88dfd;
			plVar10 = (longlong *)(*pIVar2)();
			pvVar3 = (method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_->_1).fields;
			*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88e1d;
			uVar11 = thunk_FUN_1802b65f0(this,pvVar3);
			*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88e2b;
			FUN_180377590(plVar15,uVar11,uVar1);
			pvVar3 = (method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_->_1).fields;
			*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88e48;
			uVar11 = thunk_FUN_1802b65f0(p_Var12,pvVar3);
			*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88e56;
			FUN_180377590(plVar13,uVar11,uVar1);
			if (plVar10 == (longlong *)0x0) {
				*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88ebc;
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				uVar6 = (*pcVar5)();
				return (bool)uVar6;
			}
			if (-1 < (int)(method->klass->rgctx_data->_1__id_j__TPar->_1).byval_arg.bits) {
				plVar13 = (longlong *)*plVar13;
				plVar15 = (longlong *)*plVar15;
			}
			lVar4 = *(longlong *)(*plVar10 + 0x1c0);
			pcVar5 = *(code **)(lVar4 + 0x10);
			uVar11 = *(undefined8 *)(lVar4 + 8);
			alStack_48[2] = (longlong)plVar15;
			alStack_48[3] = (longlong)plVar13;
			*(undefined **)((longlong)alStack_48 + lVar8 + lVar7) = auStackX_8;
			*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88eae;
			(*pcVar5)(uVar11,lVar4,plVar10,alStack_48 + 2);
		}
		return (bool)auStackX_8[0];
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 2
	public override int GetHashCode() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA88FD0 Offset: 0xA883D0 VA: 0x180A88FD0
	|-<>f__AnonymousType0<object>.GetHashCode
	|
	|-RVA: 0xA88EC0 Offset: 0xA882C0 VA: 0x180A88EC0
	|-<>f__AnonymousType0<__Il2CppFullySharedGenericType>.GetHashCode
	*/

	// ▼ 泛型实例: <>f__AnonymousType0<object>.GetHashCode   (RVA: 0xA88FD0  VA: 0x180A88FD0)
	public override int GetHashCode()
	{
		// Ghidra: int32_t <>f__AnonymousType0<object>__GetHashCode(__f__AnonymousType0__id_j__TPar__o *this, MethodInfo_A88FD0 *method)
		code *pcVar1;
		int iVar2;
		int32_t iVar3;
		longlong *plVar4;

		plVar4 = (longlong *)FUN_180029c40(method->klass->rgctx_data->_2_System_Collections_Generic_EqualityComparer__id_j__TPar__get_Default);
		if (plVar4 != (longlong *)0x0) {
			iVar2 = (**(code **)(*plVar4 + 0x1c8))(plVar4,this->_id_i__Field,*(undefined8 *)(*plVar4 + 0x1d0));
			return iVar2 + -0x5de632ed;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// ▼ 泛型实例: <>f__AnonymousType0<__Il2CppFullySharedGenericType>.GetHashCode   (RVA: 0xA88EC0  VA: 0x180A88EC0)
	public override int GetHashCode()
	{
		// Ghidra: int32_t <>f__AnonymousType0<__Il2CppFullySharedGenericType>__GetHashCode(__f__AnonymousType0__id_j__TPar__o *this, MethodInfo_A88EC0 *method)
		uint32_t uVar1;
		Il2CppMethodPointer pIVar2;
		void *pvVar3;
		longlong lVar4;
		code *pcVar5;
		int32_t iVar6;
		longlong lVar7;
		longlong *plVar8;
		undefined8 uVar9;
		MethodInfo_A88EC0 *pMVar10;
		longlong *plVar11;
		int aiStackX_10 [2];
		longlong alStackX_18 [2];
		undefined8 auStack_60 [5];
		int *apiStack_38 [2];

		uVar1 = (method->klass->rgctx_data->_1__id_j__TPar->_2).actualSize;
		auStack_60[0] = 0x180a88f0c;
		pMVar10 = method;
		lVar7 = FUN_1803442c0();
		lVar7 = -lVar7;
		plVar11 = (longlong *)(&stack0xffffffffffffffd8 + lVar7);
		pIVar2 = pMVar10->klass->rgctx_data->_2_System_Collections_Generic_EqualityComparer__id_j__TPar__get_Default->methodPointer;
		*(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88f28;
		plVar8 = (longlong *)(*pIVar2)();
		pvVar3 = (method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_->_1).fields;
		*(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88f48;
		uVar9 = thunk_FUN_1802b65f0(this,pvVar3);
		*(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88f56;
		FUN_180377590(plVar11,uVar9,uVar1);
		if (plVar8 != (longlong *)0x0) {
			if (-1 < (int)(method->klass->rgctx_data->_1__id_j__TPar->_1).byval_arg.bits) {
				plVar11 = (longlong *)*plVar11;
			}
			lVar4 = *(longlong *)(*plVar8 + 0x1d0);
			pcVar5 = *(code **)(lVar4 + 0x10);
			uVar9 = *(undefined8 *)(lVar4 + 8);
			*(int **)((longlong)apiStack_38 + lVar7) = aiStackX_10;
			*(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88fa6;
			alStackX_18[0] = (longlong)plVar11;
			(*pcVar5)(uVar9,lVar4,plVar8,alStackX_18);
			return aiStackX_10[0] + -0x5de632ed;
		}
		*(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88fc2;
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		iVar6 = (*pcVar5)();
		return iVar6;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 3
	public override string ToString() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA89300 Offset: 0xA88700 VA: 0x180A89300
	|-<>f__AnonymousType0<object>.ToString
	|
	|-RVA: 0xA89020 Offset: 0xA88420 VA: 0x180A89020
	|-<>f__AnonymousType0<__Il2CppFullySharedGenericType>.ToString
	*/

	// ▼ 泛型实例: <>f__AnonymousType0<object>.ToString   (RVA: 0xA89300  VA: 0x180A89300)
	public override string ToString()
	{
		// Ghidra: System_String_o * <>f__AnonymousType0<object>__ToString(__f__AnonymousType0__id_j__TPar__o *this, MethodInfo_A89300 *method)
		code *pcVar1;
		System_Object_array *args;
		Il2CppObject *pIVar2;
		longlong lVar3;
		System_String_o *pSVar4;
		undefined8 uVar5;

		if (DAT_183444e58 == '\0') {
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&StringLiteral_18440/*"{{ id = {0} }}"*/);
			DAT_183444e58 = '\x01';
		}
		args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,1);
		pSVar4 = "{{ id = {0} }}";
		pIVar2 = this->_id_i__Field;
		if (pIVar2 == (Il2CppObject *)0x0) {
			pIVar2 = (Il2CppObject *)0x0;
		}
		else {
			pIVar2 = (Il2CppObject *)(*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
		}
		if (args == (System_Object_array *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar4 = (System_String_o *)(*pcVar1)();
			return pSVar4;
		}
		if (pIVar2 != (Il2CppObject *)0x0) {
			lVar3 = thunk_FUN_1802ef2d0(pIVar2,(((args->obj).klass)->_1).element_class);
			if (lVar3 == 0) {
				uVar5 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar5,0);
				pcVar1 = (code *)swi(3);
				pSVar4 = (System_String_o *)(*pcVar1)();
				return pSVar4;
			}
		}
		if (*(int *)&args->max_length != 0) {
			args->m_Items[0] = pIVar2;
			thunk_FUN_180331db0(args->m_Items,pIVar2);
			pSVar4 = System_String__Format((System_IFormatProvider_o *)0x0,pSVar4,args);
			return pSVar4;
		}
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}

	// ▼ 泛型实例: <>f__AnonymousType0<__Il2CppFullySharedGenericType>.ToString   (RVA: 0xA89020  VA: 0x180A89020)
	public override string ToString()
	{
		// Ghidra: System_String_o * <>f__AnonymousType0<__Il2CppFullySharedGenericType>__ToString(__f__AnonymousType0__id_j__TPar__o *this, MethodInfo_A89020 *method)
		undefined *puVar1;
		void *pvVar2;
		__f__AnonymousType0__id_j__TPar__RGCTXs *p_Var3;
		Il2CppClass *pIVar4;
		code *pcVar5;
		longlong lVar6;
		longlong lVar7;
		longlong lVar8;
		longlong lVar9;
		longlong lVar10;
		char cVar11;
		longlong lVar12;
		System_Object_array *args;
		undefined8 uVar13;
		Il2CppClass *pIVar14;
		longlong lVar15;
		System_String_o *pSVar16;
		ulonglong uVar17;
		ulonglong uVar18;
		Il2CppObject *pIVar19;
		Il2CppObject *pIStackX_10;
		undefined *puStackX_18;
		undefined8 auStack_70 [5];
		longlong alStack_48 [2];

		if (DAT_183444e59 == '\0') {
			auStack_70[0] = 0x180a89055;
			FUN_1802b54c0(&object___TypeInfo);
			auStack_70[0] = 0x180a89061;
			FUN_1802b54c0(&StringLiteral_18440/*"{{ id = {0} }}"*/);
			DAT_183444e59 = '\x01';
		}
		uVar18 = (ulonglong)(method->klass->rgctx_data->_1__id_j__TPar->_2).actualSize;
		pIVar14 = method->klass->rgctx_data->_1__id_j__TPar;
		if (((pIVar14->_2).field_0x6d & 1) == 0) {
			auStack_70[0] = 0x180a8909d;
			FUN_1802b2c50(pIVar14);
		}
		auStack_70[0] = 0x180a890c7;
		lVar12 = FUN_1803442c0();
		lVar12 = -lVar12;
		uVar17 = uVar18 + 0xf;
		if (uVar17 <= uVar18) {
			uVar17 = 0xffffffffffffff0;
		}
		uVar17 = uVar17 & 0xfffffffffffffff0;
		*(undefined8 *)((longlong)auStack_70 + lVar12) = 0x180a890e7;
		FUN_1803442c0();
		lVar6 = -uVar17;
		uVar17 = uVar18 + 0xf;
		pIStackX_10 = (Il2CppObject *)(&stack0xffffffffffffffc8 + lVar6 + lVar12);
		if (uVar17 <= uVar18) {
			uVar17 = 0xffffffffffffff0;
		}
		uVar17 = uVar17 & 0xfffffffffffffff0;
		*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar12) = 0x180a8910b;
		FUN_1803442c0();
		lVar7 = -uVar17;
		uVar17 = uVar18 + 0xf;
		puStackX_18 = &stack0xffffffffffffffc8 + lVar7 + lVar6 + lVar12;
		if (uVar17 <= uVar18) {
			uVar17 = 0xffffffffffffff0;
		}
		uVar17 = uVar17 & 0xfffffffffffffff0;
		*(undefined8 *)((longlong)auStack_70 + lVar7 + lVar6 + lVar12) = 0x180a8912f;
		FUN_1803442c0();
		lVar8 = -uVar17;
		puVar1 = &stack0xffffffffffffffc8 + lVar8 + lVar7 + lVar6 + lVar12;
		*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89144;
		FUN_1803771d0(puVar1,0,uVar18);
		uVar17 = uVar18 + 0xf;
		if (uVar17 <= uVar18) {
			uVar17 = 0xffffffffffffff0;
		}
		uVar17 = uVar17 & 0xfffffffffffffff0;
		*(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a8915c;
		FUN_1803442c0();
		lVar9 = -uVar17;
		*(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89171;
		FUN_1803771d0(&stack0xffffffffffffffc8 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12,0,uVar18);
		uVar17 = uVar18 + 0xf;
		if (uVar17 <= uVar18) {
			uVar17 = 0xffffffffffffff0;
		}
		uVar17 = uVar17 & 0xfffffffffffffff0;
		*(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89189;
		FUN_1803442c0();
		lVar10 = -uVar17;
		*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a8919e;
		FUN_1803771d0(&stack0xffffffffffffffc8 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12,0,uVar18);
		*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a891af;
		args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,1);
		pvVar2 = (method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_->_1).fields;
		*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a891d0;
		uVar13 = thunk_FUN_1802b65f0(this,pvVar2);
		*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a891df;
		FUN_180377590(pIStackX_10,uVar13,uVar18);
		*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a891ee;
		FUN_180377590(puVar1,pIStackX_10,uVar18);
		*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a891fd;
		FUN_180377590(puStackX_18,puVar1,uVar18);
		pIVar14 = method->klass->rgctx_data->_1__id_j__TPar;
		*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89215;
		cVar11 = FUN_1802b58c0(pIVar14,puStackX_18);
		if (cVar11 == '\0') {
			*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89281;
			FUN_180377590(&stack0xffffffffffffffc8 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12,puVar1,uVar18);
			pIVar19 = (Il2CppObject *)0x0;
			pSVar16 = "{{ id = {0} }}";
		}
		else {
			*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89227;
			FUN_180377590(&stack0xffffffffffffffc8 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12,puVar1,uVar18);
			pSVar16 = "{{ id = {0} }}";
			p_Var3 = method->klass->rgctx_data;
			pIVar14 = p_Var3->_1__id_j__TPar;
			pIVar4 = p_Var3[1]._0___f__AnonymousType0__id_j__TPar_;
			if (((pIVar14->_2).field_0x6d & 1) == 0) {
				*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89252;
				pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
			}
			*(Il2CppObject ***)((longlong)alStack_48 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12 + 8) = &pIStackX_10;
			*(undefined8 *)((longlong)alStack_48 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0;
			*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89273;
			FUN_1802b57b0(pIVar14,pIVar4,&stack0xffffffffffffffc8 + lVar12);
			pIVar19 = pIStackX_10;
		}
		if (args == (System_Object_array *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a892e6;
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			pSVar16 = (System_String_o *)(*pcVar5)();
			return pSVar16;
		}
		if (pIVar19 != (Il2CppObject *)0x0) {
			pIVar14 = (((args->obj).klass)->_1).element_class;
			*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a892a3;
			lVar15 = thunk_FUN_1802ef2d0(pIVar19,pIVar14);
			if (lVar15 == 0) {
				*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a892ec;
				uVar13 = thunk_FUN_1802c9ca0();
				*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a892f6;
				FUN_1802b56d0(uVar13,0);
				pcVar5 = (code *)swi(3);
				pSVar16 = (System_String_o *)(*pcVar5)();
				return pSVar16;
			}
		}
		if (*(int *)&args->max_length != 0) {
			args->m_Items[0] = pIVar19;
			*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a892be;
			thunk_FUN_180331db0(args->m_Items,pIVar19);
			*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a892ce;
			pSVar16 = System_String__Format((System_IFormatProvider_o *)0x0,pSVar16,args);
			return pSVar16;
		}
		*(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a892fc;
		FUN_1802b5700();
		pcVar5 = (code *)swi(3);
		pSVar16 = (System_String_o *)(*pcVar5)();
		return pSVar16;
	}
}
