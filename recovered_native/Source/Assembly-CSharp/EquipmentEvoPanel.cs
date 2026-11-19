// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EquipmentEvoPanel
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EquipmentEvoPanel : MonoBehaviour // TypeDefIndex: 1019
{
	// Fields
	public Image[] EvoIcons; // 0x20
	public RectTransform[] EvoX; // 0x28
	public RectTransform EvoEquals; // 0x30
	public float Spacing; // 0x38
	public bool IsEncyclopedia; // 0x3C

	// Methods

	// RVA: 0x517490 Offset: 0x516890 VA: 0x180517490
	public void InitEvo(UpgradeInfo[] mergeComponents, UpgradeInfo evo)
	{
		// Ghidra: void EquipmentEvoPanel__InitEvo(EquipmentEvoPanel_o *this, UpgradeInfo_array *mergeComponents, UpgradeInfo_o *evo, MethodInfo *method)
		UnityEngine_Component_o *pUVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		longlong *plVar3;
		UnityEngine_UI_Image_o *pUVar4;
		MetaSaveData_o *pMVar5;
		HeroMetaStats_array *pHVar6;
		HeroMetaStats_o *pHVar7;
		MatMgr_o *__this_00;
		code *pcVar8;
		UnityEngine_Vector2_o value;
		bool bVar9;
		int iVar10;
		int iVar11;
		int iVar12;
		UnityEngine_UI_Image_array *pUVar13;
		UnityEngine_GameObject_o *pUVar14;
		UnityEngine_RectTransform_o *pUVar15;
		undefined8 *puVar16;
		UnityEngine_RectTransform_array *pUVar17;
		uint uVar18;
		longlong lVar19;
		UpgradeInfo_o *pUVar20;
		longlong lVar21;
		uint uVar22;
		longlong lVar23;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		UnityEngine_Color_o UStack_e8;
		longlong lStack_d8;
		undefined4 uStack_d0;
		undefined4 uStack_cc;
		longlong lStack_c8;
		undefined auStack_c0 [136];

		if (DAT_183442627 == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442627 = '\x01';
		}
		fVar25 = this->Spacing;
		if (mergeComponents == (UpgradeInfo_array *)0x0) goto LAB_180517cdc;
		if (2 < *(int *)&mergeComponents->max_length) {
			fVar25 = 0.0;
		}
		if (*(int *)&mergeComponents->max_length == 0) {
	LAB_180517cd6:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		pUVar20 = mergeComponents->m_Items[0];
		if (pUVar20 == (UpgradeInfo_o *)0x0) goto LAB_180517cdc;
		iVar10 = pUVar20->GetUpgradeType() /*virtual slot 9*/;
		iVar12 = *(int *)&mergeComponents->max_length;
		iVar11 = 0x32;
		if (iVar10 != 0) {
			iVar11 = 0x19;
		}
		fVar27 = (float)iVar11;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)evo,(UnityEngine_Object_o *)0x0);
		iVar10 = iVar12 + 1;
		if (!bVar9) {
			iVar10 = iVar12;
		}
		if (*(int *)&mergeComponents->max_length < 3) {
	LAB_180517613:
			iVar12 = iVar10 + -1;
		}
		else {
			if (*(int *)&mergeComponents->max_length == 0) goto LAB_180517cd6;
			if (mergeComponents->m_Items[0] == (UpgradeInfo_o *)0x0) goto LAB_180517cdc;
			iVar11 = (*(mergeComponents->m_Items[0]->klass->vtable)._9_GetUpgradeType.methodPtr)();
			iVar12 = iVar10;
			if (iVar11 != 1) goto LAB_180517613;
		}
		fVar25 = (fVar27 + fVar25) * (float)iVar12;
		uVar22 = 0;
		pUVar13 = this->EvoIcons;
		fVar26 = (float)((uint)fVar25 ^ 0x80000000) * 0.5;
		fVar25 = fVar25 * 0.5;
		if (pUVar13 != (UnityEngine_UI_Image_array *)0x0) {
			lVar21 = 0x20;
			lVar19 = (longlong)iVar10;
			lStack_d8 = 0;
			lStack_c8 = lVar19;
			uVar18 = uVar22;
			do {
				lVar23 = lStack_d8;
				if (*(int *)&pUVar13->max_length <= (int)uVar18) {
					pUVar17 = this->EvoX;
					if (pUVar17 != (UnityEngine_RectTransform_array *)0x0) {
						lVar19 = 0x20;
						goto LAB_180517a80;
					}
					break;
				}
				pUVar13 = this->EvoIcons;
				if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
				pUVar1 = *(UnityEngine_Component_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
				if ((pUVar1 == (UnityEngine_Component_o *)0x0) || (pUVar14 = UnityEngine_Component__get_gameObject(pUVar1),pUVar14 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(pUVar14,(int)uVar18 < iVar10);
				if (lVar23 < lVar19) {
					pUVar13 = this->EvoIcons;
					if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
					if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
					pUVar2 = *(UnityEngine_UI_Graphic_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
					if (pUVar2 == (UnityEngine_UI_Graphic_o *)0x0) break;
					pUVar15 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2);
					UStack_e8._0_8_ = FUN_180436310(0);
					value_00.x = UStack_e8.r * fVar27;
					if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
					value_00.y = UStack_e8.g * fVar27;
					UnityEngine_RectTransform__set_sizeDelta(pUVar15,value_00);
					pUVar13 = this->EvoIcons;
					if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
					if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
					pUVar2 = *(UnityEngine_UI_Graphic_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
					if (pUVar2 == (UnityEngine_UI_Graphic_o *)0x0) break;
					pUVar15 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2);
					fVar24 = (float)uVar18 / (float)(iVar10 + -1);
					if (fVar24 < 0.0) {
						fVar24 = 0.0;
					}
					else if (1.0 < fVar24) {
						fVar24 = 1.0;
					}
					value_01.x = (fVar25 - fVar26) * fVar24 + fVar26;
					if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
					value_01.y = 0.0;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar15,value_01);
					pUVar20 = evo;
					if ((int)uVar18 < (int)*(uint *)&mergeComponents->max_length) {
						if (*(uint *)&mergeComponents->max_length <= uVar18) goto LAB_180517cd6;
						pUVar20 = *(UpgradeInfo_o **)((longlong)mergeComponents->m_Items + lVar21 + -0x20);
					}
					if (pUVar20 == (UpgradeInfo_o *)0x0) break;
					iVar12 = pUVar20->GetUpgradeType() /*virtual slot 9*/;
					if (iVar12 == 0) {
						lVar19 = pUVar20->ToHero() /*virtual slot 12*/;
						pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
						if (((pMVar5 == (MetaSaveData_o *)0x0) || (lVar19 == 0)) || (pHVar6 = pMVar5->HeroStats, pHVar6 == (HeroMetaStats_array *)0x0)) break;
						if (*(uint *)&pHVar6->max_length <= *(uint *)(lVar19 + 0xb8)) goto LAB_180517cd6;
						pHVar7 = pHVar6->m_Items[(int)*(uint *)(lVar19 + 0xb8)];
						pUVar13 = this->EvoIcons;
						if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
						if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
						pUVar4 = *(UnityEngine_UI_Image_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
						if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) break;
						UnityEngine_UI_Image__set_sprite(pUVar4,pUVar20->Icon);
						if (this->IsEncyclopedia == false) {
							pUVar13 = this->EvoIcons;
							__this_00 = MatMgr_TypeInfo->static_fields->I;
							if (pUVar13 != (UnityEngine_UI_Image_array *)0x0) {
								if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
								pUVar4 = *(UnityEngine_UI_Image_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
								if (((pHVar7 != (HeroMetaStats_o *)0x0) && (iVar12 = pHVar7->NumObtained, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) && (puVar16 = (undefined8 *)(*(pUVar4->klass->vtable)._22_get_color.methodPtr)(auStack_c0,pUVar4,(pUVar4->klass->vtable)._22_get_color.method),__this_00 != (MatMgr_o *)0x0)) {
									UStack_e8._0_8_ = *puVar16;
									UStack_e8.b = *(float *)(puVar16 + 1);
									UStack_e8.a = *(float *)((longlong)puVar16 + 0xc);
									MatMgr__ApplySilhouette(__this_00,pUVar4,iVar12 == 0,&UStack_e8);
									lVar19 = lStack_c8;
									lVar23 = lStack_d8;
									goto LAB_180517a44;
								}
							}
							break;
						}
						pUVar13 = this->EvoIcons;
						if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
						if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
						if (((pHVar7 == (HeroMetaStats_o *)0x0) || (MatMgr_TypeInfo->static_fields->I == (MatMgr_o *)0x0)) || (pUVar13->m_Items[(int)uVar18] == (UnityEngine_UI_Image_o *)0x0)) break;
						(*(pUVar13->m_Items[(int)uVar18]->klass->vtable)._33_set_material.methodPtr)();
					}
					else {
						pUVar13 = this->EvoIcons;
						if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
						if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
						plVar3 = *(longlong **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
						if (plVar3 == (longlong *)0x0) break;
						lStack_d8 = 0x3f8000003f800000;
						uStack_d0 = 0x3f800000;
						uStack_cc = 0x3f800000;
						(**(code **)(*plVar3 + 0x2a8))(plVar3,&lStack_d8);
						pUVar13 = this->EvoIcons;
						if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
						if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
						pUVar4 = *(UnityEngine_UI_Image_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
						if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) break;
						UnityEngine_UI_Image__set_sprite(pUVar4,pUVar20->Icon);
					}
					lVar19 = (longlong)iVar10;
				}
	LAB_180517a44:
				pUVar13 = this->EvoIcons;
				uVar18 = uVar18 + 1;
				lStack_d8 = lVar23 + 1;
				lVar21 = lVar21 + 8;
			} while (pUVar13 != (UnityEngine_UI_Image_array *)0x0);
		}
	LAB_180517cdc:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
		while( true ) {
			pUVar17 = this->EvoX;
			if (pUVar17 == (UnityEngine_RectTransform_array *)0x0) break;
			if (*(uint *)&pUVar17->max_length <= uVar22) goto LAB_180517cd6;
			pUVar1 = *(UnityEngine_Component_o **)((longlong)pUVar17->m_Items + lVar19 + -0x20);
			if ((pUVar1 == (UnityEngine_Component_o *)0x0) || (pUVar14 = UnityEngine_Component__get_gameObject(pUVar1),pUVar14 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar14,(int)uVar22 < *(int *)&mergeComponents->max_length + -1);
			if ((int)uVar22 < *(int *)&mergeComponents->max_length + -1) {
				pUVar17 = this->EvoX;
				if (pUVar17 == (UnityEngine_RectTransform_array *)0x0) break;
				if (*(uint *)&pUVar17->max_length <= uVar22) goto LAB_180517cd6;
				pUVar15 = *(UnityEngine_RectTransform_o **)((longlong)pUVar17->m_Items + lVar19 + -0x20);
				fVar27 = ((float)uVar22 + 0.5) / (float)(iVar10 + -1);
				if (fVar27 < 0.0) {
					fVar27 = 0.0;
				}
				else if (1.0 < fVar27) {
					fVar27 = 1.0;
				}
				value_02.x = (fVar25 - fVar26) * fVar27 + fVar26;
				if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
				value_02.y = 0.0;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar15,value_02);
			}
			pUVar17 = this->EvoX;
			uVar22 = uVar22 + 1;
			lVar19 = lVar19 + 8;
			if (pUVar17 == (UnityEngine_RectTransform_array *)0x0) break;
	LAB_180517a80:
			if (*(int *)&pUVar17->max_length <= (int)uVar22) {
				pUVar15 = this->EvoEquals;
				bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar15,(UnityEngine_Object_o *)0x0);
				if (bVar9) {
					pUVar15 = this->EvoEquals;
					if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
					pUVar14 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar15);
					bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)evo,(UnityEngine_Object_o *)0x0);
					if (pUVar14 == (UnityEngine_GameObject_o *)0x0) break;
					UnityEngine_GameObject__SetActive(pUVar14,bVar9);
					bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)evo,(UnityEngine_Object_o *)0x0);
					if (bVar9) {
						pUVar15 = this->EvoEquals;
						fVar27 = ((float)(*(int *)&mergeComponents->max_length + -1) + 0.5) / (float)(iVar10 + -1);
						if (fVar27 < 0.0) {
							fVar27 = 0.0;
						}
						else if (1.0 < fVar27) {
							fVar27 = 1.0;
						}
						if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
						value.y = 0.0;
						value.x = (fVar25 - fVar26) * fVar27 + fVar26;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar15,value);
					}
				}
				return;
			}
		}
		goto LAB_180517cdc;
	}

	// RVA: 0x517CF0 Offset: 0x5170F0 VA: 0x180517CF0
	public void .ctor()
	{
		// Ghidra: void EquipmentEvoPanel___ctor(EquipmentEvoPanel_o *this, MethodInfo *method)
		this->Spacing = 15.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
