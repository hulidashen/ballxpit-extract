// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.UISelectionUtility
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
public static class UISelectionUtility // TypeDefIndex: 1502
{
	// Fields
	private static Selectable[] s_reusableAllSelectables; // 0x0

	// Methods

	// RVA: 0x631590 Offset: 0x630990 VA: 0x180631590
	public static Selectable FindNextSelectable(Selectable selectable, Transform transform, Vector3 direction)
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable(UnityEngine_UI_Selectable_o *selectable, UnityEngine_Transform_o *transform, UnityEngine_Vector3_o *direction, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		ushort uVar1;
		int iVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		Il2CppClass *pIVar4;
		Il2CppRuntimeInterfaceOffsetPair *pIVar5;
		code *pcVar6;
		undefined8 uVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector2_o point1;
		float fVar10;
		bool bVar11;
		char cVar12;
		int32_t iVar13;
		UnityEngine_UI_Selectable_array *pUVar14;
		UnityEngine_Vector3_o *pUVar15;
		VirtualInvokeData *pVVar16;
		UnityEngine_UI_Selectable_o *x;
		UnityEngine_UI_Selectable_o *pUVar17;
		UnityEngine_Rect_o *pUVar18;
		UnityEngine_UI_Selectable_o *pUVar19;
		ushort uVar20;
		UnityEngine_UI_Selectable_o *pUVar21;
		UnityEngine_UI_Selectable_o *this;
		UnityEngine_UI_Selectable_o *pUVar22;
		UnityEngine_UI_Selectable_o *x_00;
		uint uVar23;
		double dVar24;
		undefined auVar25 [16];
		float fVar26;
		float fVar27;
		float fVar28;
		float fVar29;
		float fVar30;
		float fStack_1b8;
		uint uStack_1b4;
		UnityEngine_Rect_o UStack_1a8;
		UnityEngine_Vector2_Fields UStack_198;
		int32_t iStack_188;
		UnityEngine_Vector2_Fields UStack_178;
		float fStack_168;
		float fStack_164;
		UnityEngine_Vector3_o UStack_158;
		UnityEngine_Vector3_o UStack_148;
		UnityEngine_Rect_o UStack_138;
		UnityEngine_Rect_o UStack_128;
		UnityEngine_Rect_o aUStack_118 [14];

		if (DAT_183442eaa == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IList<Selectable>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Utils_ReflectionTools_GetPrivateField<Selectable,_bool>__);
			FUN_1802b54c0(&UnityEngine_UI_Selectable___TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_Selectable_TypeInfo);
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18689/*"m_GroupsAllowInteraction"*/);
			DAT_183442eaa = '\x01';
		}
		pUVar21 = (UnityEngine_UI_Selectable_o *)0x0;
		fStack_1b8 = 0.0;
		pUVar19 = pUVar21;
		if ((transform != (UnityEngine_Transform_o *)0x0) && (pUVar19 = (UnityEngine_UI_Selectable_o *)0x0,(UnityEngine_RectTransform_c *)transform->klass == UnityEngine_RectTransform_TypeInfo)) {
			pUVar19 = (UnityEngine_UI_Selectable_o *)transform;
		}
		bVar11 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar19,(UnityEngine_Object_o *)0x0);
		if (bVar11) {
			return (UnityEngine_UI_Selectable_o *)0x0;
		}
		if (DAT_183442ed2 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Selectable_TypeInfo);
			DAT_183442ed2 = '\x01';
		}
		iVar2 = UnityEngine_UI_Selectable_TypeInfo->static_fields->s_SelectableCount;
		pUVar14 = Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields->s_reusableAllSelectables;
		if (pUVar14 != (UnityEngine_UI_Selectable_array *)0x0) {
			if (*(int *)&pUVar14->max_length < iVar2) {
				if (DAT_183442ed2 == '\0') {
					FUN_1802b54c0(&UnityEngine_UI_Selectable_TypeInfo);
					DAT_183442ed2 = '\x01';
				}
				pUVar14 = (UnityEngine_UI_Selectable_array *)FUN_1802b4870(UnityEngine_UI_Selectable___TypeInfo,UnityEngine_UI_Selectable_TypeInfo->static_fields->s_SelectableCount);
				Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields->s_reusableAllSelectables = pUVar14;
				thunk_FUN_180331db0(Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields);
			}
			pUVar14 = Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields->s_reusableAllSelectables;
			iVar13 = UnityEngine_UI_Selectable__AllSelectablesNoAlloc(pUVar14);
			UStack_198.x = direction->x;
			UStack_198.y = direction->y;
			pUVar14 = Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields->s_reusableAllSelectables;
			iStack_188 = iVar13;
			if (DAT_183441b80 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441b80 = '\x01';
			}
			fVar28 = direction->z;
			dVar24 = (double)(UStack_198.y * UStack_198.y + UStack_198.x * UStack_198.x + fVar28 * fVar28);
			if (dVar24 < 0.0) {
				dVar24 = (double)FUN_18034a160();
			}
			else {
				auVar25._8_8_ = 0;
				auVar25._0_8_ = dVar24;
				auVar25 = sqrtpd(ZEXT816(0),auVar25);
				dVar24 = auVar25._0_8_;
			}
			fVar28 = (float)dVar24;
			if (1e-05 < fVar28) {
				UStack_1a8.m_XMin = direction->x;
				UStack_1a8.m_YMin = direction->y;
				uVar7 = CONCAT44(SUB84(UStack_1a8._0_8_,4) / fVar28,(float)UStack_1a8._0_8_ / fVar28);
				direction->x = (float)(int)uVar7;
				direction->y = (float)(int)((ulonglong)uVar7 >> 0x20);
				direction->z = direction->z / fVar28;
			}
			else {
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
				fVar10 = (pUVar3->zeroVector).y;
				fVar28 = (pUVar3->zeroVector).z;
				direction->x = (pUVar3->zeroVector).x;
				direction->y = fVar10;
				direction->z = fVar28;
			}
			UStack_198.x = direction->x;
			UStack_198.y = direction->y;
			fVar29 = UStack_198.x;
			fVar28 = UStack_198.y;
			pUVar15 = Rewired_UI_ControlMapper_UITools__GetPointOnRectEdge((UnityEngine_Vector3_o *)&UStack_1a8,(UnityEngine_RectTransform_o *)pUVar19,(UnityEngine_Vector2_o)UStack_198);
			uVar7._0_4_ = pUVar15->x;
			uVar7._4_4_ = pUVar15->y;
			fVar30 = (float)uVar7;
			UStack_178.y = (float)((ulonglong)uVar7 >> 0x20);
			fVar10 = UStack_178.y;
			fStack_164 = UStack_178.y;
			UStack_178 = (UnityEngine_Vector2_Fields)uVar7;
			fStack_168 = fVar30;
			if (DAT_183441d84 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d84 = '\x01';
			}
			fVar27 = fVar29 - (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).x * -1.0;
			fVar26 = fVar28 - (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).y * -1.0;
			if (9.999999e-11 <= fVar26 * fVar26 + fVar27 * fVar27) {
				if (DAT_183441d84 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d84 = '\x01';
				}
				fVar26 = fVar29 - (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).x;
				fVar27 = fVar28 - (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).y;
				uStack_1b4 = (uint)(fVar27 * fVar27 + fVar26 * fVar26 < 9.999999e-11);
			}
			else {
				uStack_1b4 = 1;
			}
			fVar26 = INFINITY;
			fVar27 = INFINITY;
			UStack_178.y = fVar28 * 999999.0 + fVar10;
			UStack_178.x = fVar29 * 999999.0 + fVar30;
			pUVar19 = pUVar21;
			x_00 = pUVar21;
			if (0 < iVar13) {
				pUVar22 = pUVar21;
				if (pUVar14 == (UnityEngine_UI_Selectable_array *)0x0) goto LAB_180631f5b;
				do {
					pIVar4 = (pUVar14->obj).klass;
					uVar20 = 0;
					uVar1._0_1_ = (pIVar4->_2).rank;
					uVar1._1_1_ = (pIVar4->_2).minimumAlignment;
					if (uVar1 != 0) {
						pIVar5 = (pIVar4->_1).interfaceOffsets;
						do {
							if (pIVar5[uVar20].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Selectable>_TypeInfo) {
								pVVar16 = pIVar4->vtable + pIVar5[uVar20].offset;
								goto LAB_180631b56;
							}
							uVar20 = uVar20 + 1;
						} while (uVar20 < uVar1);
					}
					pVVar16 = (VirtualInvokeData *)FUN_1802b2550(pUVar14,System_Collections_Generic_IList<Selectable>_TypeInfo,0);
	LAB_180631b56:
					x = (UnityEngine_UI_Selectable_o *)(*pVVar16->methodPtr)(pUVar14,pUVar22);
					bVar11 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)selectable);
					if (!bVar11) {
						bVar11 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
						if (!bVar11) {
							if (x == (UnityEngine_UI_Selectable_o *)0x0) goto LAB_180631f5b;
							if ((x->m_Navigation.m_Mode != 0) && ((cVar12 = (*(x->klass->vtable)._24_IsInteractable.methodPtr)(x), cVar12 != '\0' || (bVar11 = Rewired_Utils_ReflectionTools__GetPrivateField<object,_bool> ((Il2CppObject *)x,"m_GroupsAllowInteraction",(MethodInfo_9BDA00 *)Method_Rewired_Utils_ReflectionTools_GetPrivateField<Selectable,_bool>__), bVar11)))) {
								pUVar17 = (UnityEngine_UI_Selectable_o *)UnityEngine_Component__get_transform((UnityEngine_Component_o *)x);
								this = pUVar21;
								if ((pUVar17 != (UnityEngine_UI_Selectable_o *)0x0) && (pUVar17->klass == (UnityEngine_UI_Selectable_c *)UnityEngine_RectTransform_TypeInfo)) {
									this = pUVar17;
								}
								bVar11 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this,(UnityEngine_Object_o *)0x0);
								if (!bVar11) {
									if (this == (UnityEngine_UI_Selectable_o *)0x0) goto LAB_180631f5b;
									pUVar18 = UnityEngine_RectTransform__get_rect(&UStack_138,(UnityEngine_RectTransform_o *)this);
									UStack_1a8.m_XMin = pUVar18->m_XMin;
									UStack_1a8.m_YMin = pUVar18->m_YMin;
									UStack_1a8.m_Width = pUVar18->m_Width;
									UStack_1a8.m_Height = pUVar18->m_Height;
									pUVar18 = Rewired_UI_ControlMapper_UITools__TransformRectTo(&UStack_128,(UnityEngine_Transform_o *)this,transform,&UStack_1a8);
									UStack_1a8.m_XMin = pUVar18->m_XMin;
									UStack_1a8.m_YMin = pUVar18->m_YMin;
									UStack_1a8.m_Width = pUVar18->m_Width;
									point1.y = fStack_164;
									point1.x = fStack_168;
									UStack_1a8.m_Height = (float)((uint)pUVar18->m_Height ^ 0x80000000);
									bVar11 = Rewired_Utils_MathTools__LineIntersectsRect(point1,(UnityEngine_Vector2_o)UStack_178,&UStack_1a8,&fStack_1b8);
									if (bVar11) {
										if ((char)uStack_1b4 != '\0') {
											fStack_1b8 = fStack_1b8 * 0.25;
										}
										if (fStack_1b8 < fVar27) {
											x_00 = x;
											fVar27 = fStack_1b8;
										}
									}
									pUVar18 = UnityEngine_RectTransform__get_rect(aUStack_118,(UnityEngine_RectTransform_o *)this);
									fVar28 = pUVar18->m_XMin;
									fVar29 = pUVar18->m_YMin;
									fVar8 = pUVar18->m_Width;
									fVar9 = pUVar18->m_Height;
									UStack_158.y = fVar9 * 0.5 + fVar29;
									UStack_158.x = fVar8 * 0.5 + fVar28;
									UStack_158.z = 0.0;
									pUVar15 = Rewired_Utils_UnityTools__TransformPoint(&UStack_148,(UnityEngine_Transform_o *)this,transform,&UStack_158);
									UStack_1a8.m_XMin = pUVar15->x;
									UStack_1a8.m_YMin = pUVar15->y;
									UStack_1a8.m_Width = pUVar15->z;
									fVar28 = SUB84(UStack_1a8._0_8_,4) - fVar10;
									fVar29 = (float)UStack_1a8._0_8_ - fVar30;
									uVar23 = FUN_180392810(UStack_198);
									if (((float)(uVar23 & 0x7fffffff) <= 75.0) && (fVar28 = fVar28 * fVar28 + fVar29 * fVar29, fVar28 < fVar26)) {
										pUVar19 = x;
										fVar26 = fVar28;
									}
								}
							}
						}
					}
					uVar23 = (int)pUVar22 + 1;
					pUVar22 = (UnityEngine_UI_Selectable_o *)(ulonglong)uVar23;
				} while ((int)uVar23 < iStack_188);
			}
			bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
			if (bVar11) {
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar19,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					if (fVar26 < fVar27) {
						return pUVar19;
					}
					return x_00;
				}
			}
			pUVar14 = Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields->s_reusableAllSelectables;
			if (pUVar14 != (UnityEngine_UI_Selectable_array *)0x0) {
				System_Array__Clear((System_Array_o *)Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields->s_reusableAllSelectables,0,*(int32_t *)&pUVar14->max_length);
				if (x_00 != (UnityEngine_UI_Selectable_o *)0x0) {
					return x_00;
				}
				return pUVar19;
			}
		}
	LAB_180631f5b:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pUVar19 = (UnityEngine_UI_Selectable_o *)(*pcVar6)();
		return pUVar19;
	}

	// RVA: 0x631F70 Offset: 0x631370 VA: 0x180631F70
	private static void .cctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_UISelectionUtility___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_Selectable_array *pUVar4;
		uint uVar5;

		if (DAT_183442eab == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Selectable___TypeInfo);
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442eab = '\x01';
		}
		pUVar4 = (UnityEngine_UI_Selectable_array *)FUN_1802b4870(UnityEngine_UI_Selectable___TypeInfo,0);
		Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields->s_reusableAllSelectables = pUVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->static_fields >> 0xc);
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
