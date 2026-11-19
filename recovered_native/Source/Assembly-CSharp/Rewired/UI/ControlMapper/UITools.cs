// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.UITools
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
public static class UITools // TypeDefIndex: 1505
{
	// Methods

	// RVA: -1 Offset: -1
	public static GameObject InstantiateGUIObject<T>(GameObject prefab, Transform parent, string name) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA2AD80 Offset: 0xA2A180 VA: 0x180A2AD80
	|-UITools.InstantiateGUIObject<object>
	*/

	// ▼ 泛型实例: UITools.InstantiateGUIObject<object>   (RVA: 0xA2AD80  VA: 0x180A2AD80)
	public static GameObject InstantiateGUIObject<T>(GameObject prefab, Transform parent, string name)
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>(UnityEngine_GameObject_o *prefab, UnityEngine_Transform_o *parent, System_String_o *name, MethodInfo_A2AD80 *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		UnityEngine_Transform_o *this;
		System_String_o *message;
		UnityEngine_GameObject_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		if (method->rgctx_data == (MethodInfo_A2AD80_RGCTXs *)0x0) {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5814/*" prefab is missing RectTransform component!"*/);
			if (method->rgctx_data == (MethodInfo_A2AD80_RGCTXs *)0x0) {
				FUN_1802b2cd0(method);
			}
		}
		x = (UnityEngine_Object_o *)Rewired_UI_ControlMapper_UITools__InstantiateGUIObject_Pre<object> (prefab,parent,name,(MethodInfo_A2AB50 *)method->rgctx_data->_0_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject_Pre_T_);
		bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			x = (UnityEngine_Object_o *)0x0;
		}
		else {
			if (x == (UnityEngine_Object_o *)0x0) {
	LAB_180a2af0e:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
				return pUVar4;
			}
			this = (UnityEngine_Transform_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				message = System_String__Concat(name," prefab is missing RectTransform component!");
				UnityEngine_Debug__LogError((Il2CppObject *)message);
			}
			else {
				if ((bool)DAT_183441c9d == bVar3) {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (this == (UnityEngine_Transform_o *)0x0) goto LAB_180a2af0e;
				UStack_18.x = (pUVar1->oneVector).x;
				UStack_18.y = (pUVar1->oneVector).y;
				UStack_18.z = (pUVar1->oneVector).z;
				UnityEngine_Transform__set_localScale(this,&UStack_18);
			}
		}
		return (UnityEngine_GameObject_o *)x;
	}

	// RVA: -1 Offset: -1
	public static GameObject InstantiateGUIObject<T>(GameObject prefab, Transform parent, string name, Vector2 pivot, Vector2 anchorMin, Vector2 anchorMax, Vector2 anchoredPosition) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA2AF20 Offset: 0xA2A320 VA: 0x180A2AF20
	|-UITools.InstantiateGUIObject<object>
	*/

	// ▼ 泛型实例: UITools.InstantiateGUIObject<object>   (RVA: 0xA2AF20  VA: 0x180A2AF20)
	public static GameObject InstantiateGUIObject<T>(GameObject prefab, Transform parent, string name, Vector2 pivot, Vector2 anchorMin, Vector2 anchorMax, Vector2 anchoredPosition)
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>(UnityEngine_GameObject_o *prefab, UnityEngine_Transform_o *parent, System_String_o *name, UnityEngine_Vector2_o pivot, UnityEngine_Vector2_o anchorMin, UnityEngine_Vector2_o anchorMax, UnityEngine_Vector2_o anchoredPosition, MethodInfo_A2AF20 *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		UnityEngine_RectTransform_o *this;
		System_String_o *message;
		UnityEngine_GameObject_o *pUVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (method->rgctx_data == (MethodInfo_A2AF20_RGCTXs *)0x0) {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5814/*" prefab is missing RectTransform component!"*/);
			if (method->rgctx_data == (MethodInfo_A2AF20_RGCTXs *)0x0) {
				FUN_1802b2cd0(method);
			}
		}
		x = (UnityEngine_Object_o *)Rewired_UI_ControlMapper_UITools__InstantiateGUIObject_Pre<object> (prefab,parent,name,(MethodInfo_A2AB50 *)method->rgctx_data->_0_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject_Pre_T_);
		bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			x = (UnityEngine_Object_o *)0x0;
		}
		else {
			if (x == (UnityEngine_Object_o *)0x0) {
	LAB_180a2b10d:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
				return pUVar4;
			}
			this = (UnityEngine_RectTransform_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				message = System_String__Concat(name," prefab is missing RectTransform component!");
				UnityEngine_Debug__LogError((Il2CppObject *)message);
			}
			else {
				if ((bool)DAT_183441c9d == bVar3) {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (this == (UnityEngine_RectTransform_o *)0x0) goto LAB_180a2b10d;
				aUStack_28[0].x = (pUVar1->oneVector).x;
				aUStack_28[0].y = (pUVar1->oneVector).y;
				aUStack_28[0].z = (pUVar1->oneVector).z;
				UnityEngine_Transform__set_localScale((UnityEngine_Transform_o *)this,aUStack_28);
				UnityEngine_RectTransform__set_pivot(this,pivot);
				UnityEngine_RectTransform__set_anchorMin(this,anchorMin);
				UnityEngine_RectTransform__set_anchorMax(this,anchorMax);
				UnityEngine_RectTransform__set_anchoredPosition(this,anchoredPosition);
			}
		}
		return (UnityEngine_GameObject_o *)x;
	}

	// RVA: -1 Offset: -1
	private static GameObject InstantiateGUIObject_Pre<T>(GameObject prefab, Transform parent, string name) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA2AB50 Offset: 0xA29F50 VA: 0x180A2AB50
	|-UITools.InstantiateGUIObject_Pre<object>
	*/

	// ▼ 泛型实例: UITools.InstantiateGUIObject_Pre<object>   (RVA: 0xA2AB50  VA: 0x180A2AB50)
	private static GameObject InstantiateGUIObject_Pre<T>(GameObject prefab, Transform parent, string name)
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_UI_ControlMapper_UITools__InstantiateGUIObject_Pre<object>(UnityEngine_GameObject_o *prefab, UnityEngine_Transform_o *parent, System_String_o *name, MethodInfo_A2AB50 *method)
		/* WARNING: Type propagation algorithm not settling */
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *this;
		UnityEngine_Object_o *x;
		UnityEngine_Transform_o *__this_00;
		System_Type_o *pSVar3;
		System_String_o *pSVar4;
		UnityEngine_GameObject_o *pUVar5;

		if (method->rgctx_data == (MethodInfo_A2AB50_RGCTXs *)0x0) {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4715/*" component!"*/);
			FUN_1802b54c0(&StringLiteral_5828/*" prefab is null!"*/);
			FUN_1802b54c0(&StringLiteral_5821/*" prefab is missing the "*/);
			if (method->rgctx_data == (MethodInfo_A2AB50_RGCTXs *)0x0) {
				FUN_1802b2cd0(method);
			}
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			this = (UnityEngine_Object_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)prefab,(MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
			bVar2 = System_String__IsNullOrEmpty(name);
			if (this != (UnityEngine_Object_o *)0x0) {
				if (!bVar2) {
					UnityEngine_Object__set_name(this,name);
				}
				x = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)this,(MethodInfo_9017D0 *)method->rgctx_data->_0_UnityEngine_GameObject_GetComponent_T_);
				bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					if ((x != (UnityEngine_Object_o *)0x0) && (pSVar3 = System_Object__GetType((Il2CppObject *)x),pSVar3 != (System_Type_o *)0x0)) {
						pSVar4 = (System_String_o *)pSVar3->ToString() /*virtual slot 3*/;
						pSVar4 = System_String__Concat(name," prefab is missing the ",pSVar4," component!");
						goto LAB_180a2ad37;
					}
				}
				else {
					bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)parent,(UnityEngine_Object_o *)0x0);
					if (!bVar2) {
						return (UnityEngine_GameObject_o *)this;
					}
					__this_00 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)this);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						UnityEngine_Transform__SetParent(__this_00,parent,false);
						return (UnityEngine_GameObject_o *)this;
					}
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pUVar5 = (UnityEngine_GameObject_o *)(*pcVar1)();
			return pUVar5;
		}
		pSVar4 = System_String__Concat(name," prefab is null!");
	LAB_180a2ad37:
		UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
		return (UnityEngine_GameObject_o *)0x0;
	}

	// RVA: 0x6324F0 Offset: 0x6318F0 VA: 0x1806324F0
	public static Vector3 GetPointOnRectEdge(RectTransform rectTransform, Vector2 dir)
	{
		// Ghidra: UnityEngine_Vector3_o * Rewired_UI_ControlMapper_UITools__GetPointOnRectEdge(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_RectTransform_o *rectTransform, UnityEngine_Vector2_o dir, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		undefined8 uVar3;
		bool bVar4;
		UnityEngine_Rect_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fStack_48;
		float fStack_44;
		UnityEngine_Rect_o aUStack_40 [3];

		if (DAT_183442eaf == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442eaf = '\x01';
		}
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)rectTransform,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			if ((bool)DAT_183441d87 == bVar4) {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			fStack_48 = dir.x;
			fStack_44 = dir.y;
			fVar7 = fStack_48 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
			fVar8 = fStack_44 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
			if (9.999999e-11 <= fVar8 * fVar8 + fVar7 * fVar7) {
				fVar7 = (float)((uint)fStack_48 & 0x7fffffff);
				if ((float)((uint)fStack_48 & 0x7fffffff) <= (float)((uint)fStack_44 & 0x7fffffff)) {
					fVar7 = (float)((uint)fStack_44 & 0x7fffffff);
				}
				fStack_48 = fStack_48 / fVar7;
				fStack_44 = fStack_44 / fVar7;
			}
			if (rectTransform != (UnityEngine_RectTransform_o *)0x0) {
				pUVar5 = UnityEngine_RectTransform__get_rect(aUStack_40,rectTransform);
				fVar7 = pUVar5->m_Width;
				fVar8 = pUVar5->m_Height;
				uVar3 = CONCAT44(fVar8 * 0.5 + pUVar5->m_YMin + fStack_44 * 0.5 * fVar8,fVar7 * 0.5 + pUVar5->m_XMin + fStack_48 * 0.5 * fVar7);
				__return_storage_ptr__->x = (float)(int)uVar3;
				__return_storage_ptr__->y = (float)(int)((ulonglong)uVar3 >> 0x20);
				__return_storage_ptr__->z = 0.0;
				return __return_storage_ptr__;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pUVar6 = (UnityEngine_Vector3_o *)(*pcVar2)();
			return pUVar6;
		}
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar8 = (pUVar1->zeroVector).y;
		fVar7 = (pUVar1->zeroVector).z;
		__return_storage_ptr__->x = (pUVar1->zeroVector).x;
		__return_storage_ptr__->y = fVar8;
		__return_storage_ptr__->z = fVar7;
		return __return_storage_ptr__;
	}

	// RVA: 0x6326B0 Offset: 0x631AB0 VA: 0x1806326B0
	public static Rect GetWorldSpaceRect(RectTransform rt)
	{
		// Ghidra: UnityEngine_Rect_o * Rewired_UI_ControlMapper_UITools__GetWorldSpaceRect(UnityEngine_Rect_o *__return_storage_ptr__, UnityEngine_RectTransform_o *rt, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		code *pcVar4;
		UnityEngine_Rect_Fields UVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		bool bVar10;
		UnityEngine_Rect_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Rect_o aUStack_68 [6];

		if (DAT_183442eb0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442eb0 = '\x01';
		}
		bVar10 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)rt,(UnityEngine_Object_o *)0x0);
		if (bVar10) {
			__return_storage_ptr__->fields = (UnityEngine_Rect_Fields)ZEXT816(0);
		}
		else {
			if (rt == (UnityEngine_RectTransform_o *)0x0) {
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				pUVar11 = (UnityEngine_Rect_o *)(*pcVar4)();
				return pUVar11;
			}
			pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_68,rt);
			fVar6 = pUVar11->m_XMin;
			fVar7 = pUVar11->m_YMin;
			UStack_88.x = pUVar11->m_XMin;
			UStack_88.y = pUVar11->m_YMin;
			fVar8 = pUVar11->m_Width;
			fVar9 = pUVar11->m_Height;
			UStack_88.z = 0.0;
			pUVar12 = UnityEngine_Transform__TransformPoint(&UStack_78,(UnityEngine_Transform_o *)rt,&UStack_88);
			uVar1._0_4_ = pUVar12->x;
			uVar1._4_4_ = pUVar12->y;
			UStack_88.z = 0.0;
			UStack_88.y = fVar9 + fVar7;
			UStack_88.x = fVar6;
			pUVar12 = UnityEngine_Transform__TransformPoint((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Transform_o *)rt,&UStack_88);
			uVar2._0_4_ = pUVar12->x;
			uVar2._4_4_ = pUVar12->y;
			UStack_88.z = 0.0;
			UStack_88.y = fVar7;
			UStack_88.x = fVar8 + fVar6;
			pUVar12 = UnityEngine_Transform__TransformPoint((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Transform_o *)rt,&UStack_88);
			uVar3._0_4_ = pUVar12->x;
			uVar3._4_4_ = pUVar12->y;
			UStack_78.y = (float)((ulonglong)uVar1 >> 0x20);
			UVar5.m_Width = (float)uVar3 - (float)uVar1;
			UVar5.m_XMin = (float)(int)uVar1;
			UVar5.m_YMin = (float)(int)((ulonglong)uVar1 >> 0x20);
			UVar5.m_Height = (float)((ulonglong)uVar2 >> 0x20) - UStack_78.y;
			__return_storage_ptr__->fields = UVar5;
		}
		return __return_storage_ptr__;
	}

	// RVA: 0x632AC0 Offset: 0x631EC0 VA: 0x180632AC0
	public static Rect TransformRectTo(Transform from, Transform to, Rect rect)
	{
		// Ghidra: UnityEngine_Rect_o * Rewired_UI_ControlMapper_UITools__TransformRectTo(UnityEngine_Rect_o *__return_storage_ptr__, UnityEngine_Transform_o *from, UnityEngine_Transform_o *to, UnityEngine_Rect_o *rect, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		code *pcVar6;
		undefined8 uVar7;
		bool bVar8;
		UnityEngine_Vector3_o *pUVar9;
		UnityEngine_Rect_o *pUVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fStack_b8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o aUStack_98 [10];

		if (DAT_183442eb1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442eb1 = '\x01';
		}
		UStack_a8.x = 0.0;
		UStack_a8.y = 0.0;
		UStack_a8.z = 0.0;
		aUStack_98[0].x = 0.0;
		aUStack_98[0].y = 0.0;
		aUStack_98[0].z = 0.0;
		fVar11 = rect->m_XMin;
		fVar18 = rect->m_YMin;
		uVar7._0_4_ = rect->m_XMin;
		uVar7._4_4_ = rect->m_YMin;
		bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)from,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			if (from == (UnityEngine_Transform_o *)0x0) goto LAB_180632dda;
			aUStack_98[0].z = 0.0;
			aUStack_98[0]._0_8_ = uVar7;
			pUVar9 = UnityEngine_Transform__TransformPoint(&UStack_a8,from,aUStack_98);
			uVar1._0_4_ = pUVar9->x;
			uVar1._4_4_ = pUVar9->y;
			fStack_b8 = (float)uVar1;
			fVar16 = (float)((ulonglong)uVar1 >> 0x20);
			fVar13 = pUVar9->z;
			aUStack_98[0].z = 0.0;
			aUStack_98[0].y = rect->m_Height + fVar18;
			aUStack_98[0].x = rect->m_XMin;
			pUVar9 = UnityEngine_Transform__TransformPoint(&UStack_a8,from,aUStack_98);
			uVar2._0_4_ = pUVar9->x;
			uVar2._4_4_ = pUVar9->y;
			fVar17 = (float)uVar2;
			fVar15 = SUB84(uVar2,4);
			fVar12 = pUVar9->z;
			aUStack_98[0].z = 0.0;
			aUStack_98[0].y = fVar18;
			aUStack_98[0].x = rect->m_Width + fVar11;
			pUVar9 = UnityEngine_Transform__TransformPoint(&UStack_a8,from,aUStack_98);
			aUStack_98[0].x = pUVar9->x;
			aUStack_98[0].y = pUVar9->y;
			fVar14 = (float)aUStack_98[0]._0_8_;
			fVar18 = SUB84(aUStack_98[0]._0_8_,4);
			fVar11 = pUVar9->z;
			UStack_a8._0_8_ = uVar2;
		}
		else {
			fVar15 = rect->m_Height + fVar18;
			fVar13 = 0.0;
			fVar14 = rect->m_Width + fVar11;
			fStack_b8 = fVar11;
			fVar16 = fVar18;
			fVar17 = fVar11;
			fVar12 = UStack_a8.z;
			fVar11 = aUStack_98[0].z;
		}
		bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)to,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			if (to == (UnityEngine_Transform_o *)0x0) {
	LAB_180632dda:
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				pUVar10 = (UnityEngine_Rect_o *)(*pcVar6)();
				return pUVar10;
			}
			aUStack_98[0].y = fVar16;
			aUStack_98[0].x = fStack_b8;
			aUStack_98[0].z = fVar13;
			pUVar9 = UnityEngine_Transform__InverseTransformPoint(&UStack_a8,to,aUStack_98);
			aUStack_98[0].y = fVar15;
			aUStack_98[0].x = fVar17;
			uVar3._0_4_ = pUVar9->x;
			uVar3._4_4_ = pUVar9->y;
			fVar16 = (float)((ulonglong)uVar3 >> 0x20);
			aUStack_98[0].z = fVar12;
			pUVar9 = UnityEngine_Transform__InverseTransformPoint(&UStack_a8,to,aUStack_98);
			aUStack_98[0].y = fVar18;
			aUStack_98[0].x = fVar14;
			uVar4._0_4_ = pUVar9->x;
			uVar4._4_4_ = pUVar9->y;
			fVar15 = (float)((ulonglong)uVar4 >> 0x20);
			UStack_a8.z = pUVar9->z;
			aUStack_98[0].z = fVar11;
			pUVar9 = UnityEngine_Transform__InverseTransformPoint(&UStack_a8,to,aUStack_98);
			fStack_b8 = (float)uVar3;
			uVar5._0_4_ = pUVar9->x;
			uVar5._4_4_ = pUVar9->y;
			fVar14 = (float)uVar5;
		}
		__return_storage_ptr__->m_YMin = fVar16;
		__return_storage_ptr__->m_XMin = fStack_b8;
		__return_storage_ptr__->m_Width = fVar14 - fStack_b8;
		__return_storage_ptr__->m_Height = fVar16 - fVar15;
		return __return_storage_ptr__;
	}

	// RVA: 0x632890 Offset: 0x631C90 VA: 0x180632890
	public static Rect InvertY(Rect rect)
	{
		// Ghidra: UnityEngine_Rect_o * Rewired_UI_ControlMapper_UITools__InvertY(UnityEngine_Rect_o *__return_storage_ptr__, UnityEngine_Rect_o *rect, MethodInfo *method)
		float fVar1;

		fVar1 = rect->m_Height;
		__return_storage_ptr__->m_XMin = rect->m_XMin;
		__return_storage_ptr__->m_YMin = rect->m_YMin;
		__return_storage_ptr__->m_Width = rect->m_Width;
		__return_storage_ptr__->m_Height = (float)((uint)fVar1 ^ 0x80000000);
		return __return_storage_ptr__;
	}

	// RVA: 0x6328C0 Offset: 0x631CC0 VA: 0x1806328C0
	public static void SetInteractable(Selectable selectable, bool state, bool playTransition)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UITools__SetInteractable(UnityEngine_UI_Selectable_o *selectable, bool state, bool playTransition, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		code *pcVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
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
		bool bVar23;
		UnityEngine_UI_ColorBlock_o aUStack_128 [2];
		undefined8 uStack_78;

		if (DAT_183442eb2 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442eb2 = '\x01';
		}
		bVar23 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)selectable,(UnityEngine_Object_o *)0x0);
		if (!bVar23) {
			if (selectable == (UnityEngine_UI_Selectable_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if ((playTransition) || (selectable->m_Transition != 1)) {
				UnityEngine_UI_Selectable__set_interactable(selectable,state);
			}
			else {
				uStack_78._0_4_ = selectable->m_Colors.m_ColorMultiplier;
				uStack_78._4_4_ = selectable->m_Colors.m_FadeDuration;
				fVar2 = selectable->m_Colors.m_NormalColor.r;
				fVar3 = selectable->m_Colors.m_NormalColor.g;
				fVar4 = selectable->m_Colors.m_NormalColor.b;
				fVar5 = selectable->m_Colors.m_NormalColor.a;
				fVar6 = selectable->m_Colors.m_HighlightedColor.r;
				fVar7 = selectable->m_Colors.m_HighlightedColor.g;
				fVar8 = selectable->m_Colors.m_HighlightedColor.b;
				fVar9 = selectable->m_Colors.m_HighlightedColor.a;
				fVar10 = selectable->m_Colors.m_PressedColor.r;
				fVar11 = selectable->m_Colors.m_PressedColor.g;
				fVar12 = selectable->m_Colors.m_PressedColor.b;
				fVar13 = selectable->m_Colors.m_PressedColor.a;
				fVar14 = selectable->m_Colors.m_SelectedColor.r;
				fVar15 = selectable->m_Colors.m_SelectedColor.g;
				fVar16 = selectable->m_Colors.m_SelectedColor.b;
				fVar17 = selectable->m_Colors.m_SelectedColor.a;
				fVar18 = selectable->m_Colors.m_DisabledColor.r;
				fVar19 = selectable->m_Colors.m_DisabledColor.g;
				fVar20 = selectable->m_Colors.m_DisabledColor.b;
				fVar21 = selectable->m_Colors.m_DisabledColor.a;
				fVar22 = uStack_78._4_4_;
				uStack_78 = uStack_78 & 0xffffffff;
				aUStack_128[0]._80_8_ = uStack_78;
				aUStack_128[0].m_NormalColor.r = fVar2;
				aUStack_128[0].m_NormalColor.g = fVar3;
				aUStack_128[0].m_NormalColor.b = fVar4;
				aUStack_128[0].m_NormalColor.a = fVar5;
				aUStack_128[0].m_HighlightedColor.r = fVar6;
				aUStack_128[0].m_HighlightedColor.g = fVar7;
				aUStack_128[0].m_HighlightedColor.b = fVar8;
				aUStack_128[0].m_HighlightedColor.a = fVar9;
				aUStack_128[0].m_PressedColor.r = fVar10;
				aUStack_128[0].m_PressedColor.g = fVar11;
				aUStack_128[0].m_PressedColor.b = fVar12;
				aUStack_128[0].m_PressedColor.a = fVar13;
				aUStack_128[0].m_SelectedColor.r = fVar14;
				aUStack_128[0].m_SelectedColor.g = fVar15;
				aUStack_128[0].m_SelectedColor.b = fVar16;
				aUStack_128[0].m_SelectedColor.a = fVar17;
				aUStack_128[0].m_DisabledColor.r = fVar18;
				aUStack_128[0].m_DisabledColor.g = fVar19;
				aUStack_128[0].m_DisabledColor.b = fVar20;
				aUStack_128[0].m_DisabledColor.a = fVar21;
				UnityEngine_UI_Selectable__set_colors(selectable,aUStack_128);
				UnityEngine_UI_Selectable__set_interactable(selectable,state);
				aUStack_128[0].m_ColorMultiplier = (float)uStack_78;
				aUStack_128[0].m_FadeDuration = fVar22;
				aUStack_128[0].m_NormalColor.r = fVar2;
				aUStack_128[0].m_NormalColor.g = fVar3;
				aUStack_128[0].m_NormalColor.b = fVar4;
				aUStack_128[0].m_NormalColor.a = fVar5;
				aUStack_128[0].m_HighlightedColor.r = fVar6;
				aUStack_128[0].m_HighlightedColor.g = fVar7;
				aUStack_128[0].m_HighlightedColor.b = fVar8;
				aUStack_128[0].m_HighlightedColor.a = fVar9;
				aUStack_128[0].m_PressedColor.r = fVar10;
				aUStack_128[0].m_PressedColor.g = fVar11;
				aUStack_128[0].m_PressedColor.b = fVar12;
				aUStack_128[0].m_PressedColor.a = fVar13;
				aUStack_128[0].m_SelectedColor.r = fVar14;
				aUStack_128[0].m_SelectedColor.g = fVar15;
				aUStack_128[0].m_SelectedColor.b = fVar16;
				aUStack_128[0].m_SelectedColor.a = fVar17;
				aUStack_128[0].m_DisabledColor.r = fVar18;
				aUStack_128[0].m_DisabledColor.g = fVar19;
				aUStack_128[0].m_DisabledColor.b = fVar20;
				aUStack_128[0].m_DisabledColor.a = fVar21;
				UnityEngine_UI_Selectable__set_colors(selectable,aUStack_128);
			}
		}
		return;
	}
}
