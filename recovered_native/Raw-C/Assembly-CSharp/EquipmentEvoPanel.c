/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EquipmentEvoPanel :: public void InitEvo(UpgradeInfo[] mergeComponents, UpgradeInfo evo) { } | RVA 0x517490 | VA 0x180517490 | Ghidra 函数: EquipmentEvoPanel$$InitEvo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentEvoPanel__InitEvo
               (EquipmentEvoPanel_o *__this,UpgradeInfo_array *mergeComponents,UpgradeInfo_o *evo,
               MethodInfo *method)

{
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
  fVar25 = (__this->fields).Spacing;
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
  iVar10 = (*(pUVar20->klass->vtable)._9_GetUpgradeType.methodPtr)
                     (pUVar20,(pUVar20->klass->vtable)._9_GetUpgradeType.method);
  iVar12 = *(int *)&mergeComponents->max_length;
  iVar11 = 0x32;
  if (iVar10 != 0) {
    iVar11 = 0x19;
  }
  fVar27 = (float)iVar11;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)evo,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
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
  pUVar13 = (__this->fields).EvoIcons;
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
        pUVar17 = (__this->fields).EvoX;
        if (pUVar17 != (UnityEngine_RectTransform_array *)0x0) {
          lVar19 = 0x20;
          goto LAB_180517a80;
        }
        break;
      }
      pUVar13 = (__this->fields).EvoIcons;
      if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
      pUVar1 = *(UnityEngine_Component_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
      if ((pUVar1 == (UnityEngine_Component_o *)0x0) ||
         (pUVar14 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0),
         pUVar14 == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive(pUVar14,(int)uVar18 < iVar10,(MethodInfo *)0x0);
      if (lVar23 < lVar19) {
        pUVar13 = (__this->fields).EvoIcons;
        if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
        if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
        pUVar2 = *(UnityEngine_UI_Graphic_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
        if (pUVar2 == (UnityEngine_UI_Graphic_o *)0x0) break;
        pUVar15 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2,(MethodInfo *)0x0);
        UStack_e8.fields._0_8_ = FUN_180436310(0);
        value_00.fields.x = UStack_e8.fields.r * fVar27;
        if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
        value_00.fields.y = UStack_e8.fields.g * fVar27;
        UnityEngine_RectTransform__set_sizeDelta(pUVar15,value_00,(MethodInfo *)0x0);
        pUVar13 = (__this->fields).EvoIcons;
        if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
        if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
        pUVar2 = *(UnityEngine_UI_Graphic_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
        if (pUVar2 == (UnityEngine_UI_Graphic_o *)0x0) break;
        pUVar15 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2,(MethodInfo *)0x0);
        fVar24 = (float)uVar18 / (float)(iVar10 + -1);
        if (fVar24 < 0.0) {
          fVar24 = 0.0;
        }
        else if (1.0 < fVar24) {
          fVar24 = 1.0;
        }
        value_01.fields.x = (fVar25 - fVar26) * fVar24 + fVar26;
        if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
        value_01.fields.y = 0.0;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar15,value_01,(MethodInfo *)0x0);
        pUVar20 = evo;
        if ((int)uVar18 < (int)*(uint *)&mergeComponents->max_length) {
          if (*(uint *)&mergeComponents->max_length <= uVar18) goto LAB_180517cd6;
          pUVar20 = *(UpgradeInfo_o **)((longlong)mergeComponents->m_Items + lVar21 + -0x20);
        }
        if (pUVar20 == (UpgradeInfo_o *)0x0) break;
        iVar12 = (*(pUVar20->klass->vtable)._9_GetUpgradeType.methodPtr)
                           (pUVar20,(pUVar20->klass->vtable)._9_GetUpgradeType.method);
        if (iVar12 == 0) {
          lVar19 = (*(pUVar20->klass->vtable)._12_ToHero.methodPtr)
                             (pUVar20,(pUVar20->klass->vtable)._12_ToHero.method);
          pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
          if (((pMVar5 == (MetaSaveData_o *)0x0) || (lVar19 == 0)) ||
             (pHVar6 = (pMVar5->fields).HeroStats, pHVar6 == (HeroMetaStats_array *)0x0)) break;
          if (*(uint *)&pHVar6->max_length <= *(uint *)(lVar19 + 0xb8)) goto LAB_180517cd6;
          pHVar7 = pHVar6->m_Items[(int)*(uint *)(lVar19 + 0xb8)];
          pUVar13 = (__this->fields).EvoIcons;
          if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
          if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
          pUVar4 = *(UnityEngine_UI_Image_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
          if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) break;
          UnityEngine_UI_Image__set_sprite(pUVar4,(pUVar20->fields).Icon,(MethodInfo *)0x0);
          if ((__this->fields).IsEncyclopedia == false) {
            pUVar13 = (__this->fields).EvoIcons;
            __this_00 = MatMgr_TypeInfo->static_fields->I;
            if (pUVar13 != (UnityEngine_UI_Image_array *)0x0) {
              if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
              pUVar4 = *(UnityEngine_UI_Image_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
              if (((pHVar7 != (HeroMetaStats_o *)0x0) &&
                  (iVar12 = (pHVar7->fields).NumObtained, pUVar4 != (UnityEngine_UI_Image_o *)0x0))
                 && (puVar16 = (undefined8 *)
                               (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                                         (auStack_c0,pUVar4,
                                          (pUVar4->klass->vtable)._22_get_color.method),
                    __this_00 != (MatMgr_o *)0x0)) {
                UStack_e8.fields._0_8_ = *puVar16;
                UStack_e8.fields.b = *(float *)(puVar16 + 1);
                UStack_e8.fields.a = *(float *)((longlong)puVar16 + 0xc);
                MatMgr__ApplySilhouette(__this_00,pUVar4,iVar12 == 0,&UStack_e8,(MethodInfo *)0x0);
                lVar19 = lStack_c8;
                lVar23 = lStack_d8;
                goto LAB_180517a44;
              }
            }
            break;
          }
          pUVar13 = (__this->fields).EvoIcons;
          if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
          if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
          if (((pHVar7 == (HeroMetaStats_o *)0x0) ||
              (MatMgr_TypeInfo->static_fields->I == (MatMgr_o *)0x0)) ||
             (pUVar13->m_Items[(int)uVar18] == (UnityEngine_UI_Image_o *)0x0)) break;
          (*(pUVar13->m_Items[(int)uVar18]->klass->vtable)._33_set_material.methodPtr)();
        }
        else {
          pUVar13 = (__this->fields).EvoIcons;
          if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
          if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
          plVar3 = *(longlong **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
          if (plVar3 == (longlong *)0x0) break;
          lStack_d8 = 0x3f8000003f800000;
          uStack_d0 = 0x3f800000;
          uStack_cc = 0x3f800000;
          (**(code **)(*plVar3 + 0x2a8))(plVar3,&lStack_d8);
          pUVar13 = (__this->fields).EvoIcons;
          if (pUVar13 == (UnityEngine_UI_Image_array *)0x0) break;
          if (*(uint *)&pUVar13->max_length <= uVar18) goto LAB_180517cd6;
          pUVar4 = *(UnityEngine_UI_Image_o **)((longlong)pUVar13->m_Items + lVar21 + -0x20);
          if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) break;
          UnityEngine_UI_Image__set_sprite(pUVar4,(pUVar20->fields).Icon,(MethodInfo *)0x0);
        }
        lVar19 = (longlong)iVar10;
      }
LAB_180517a44:
      pUVar13 = (__this->fields).EvoIcons;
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
    pUVar17 = (__this->fields).EvoX;
    if (pUVar17 == (UnityEngine_RectTransform_array *)0x0) break;
    if (*(uint *)&pUVar17->max_length <= uVar22) goto LAB_180517cd6;
    pUVar1 = *(UnityEngine_Component_o **)((longlong)pUVar17->m_Items + lVar19 + -0x20);
    if ((pUVar1 == (UnityEngine_Component_o *)0x0) ||
       (pUVar14 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0),
       pUVar14 == (UnityEngine_GameObject_o *)0x0)) break;
    UnityEngine_GameObject__SetActive
              (pUVar14,(int)uVar22 < *(int *)&mergeComponents->max_length + -1,(MethodInfo *)0x0);
    if ((int)uVar22 < *(int *)&mergeComponents->max_length + -1) {
      pUVar17 = (__this->fields).EvoX;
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
      value_02.fields.x = (fVar25 - fVar26) * fVar27 + fVar26;
      if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
      value_02.fields.y = 0.0;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar15,value_02,(MethodInfo *)0x0);
    }
    pUVar17 = (__this->fields).EvoX;
    uVar22 = uVar22 + 1;
    lVar19 = lVar19 + 8;
    if (pUVar17 == (UnityEngine_RectTransform_array *)0x0) break;
LAB_180517a80:
    if (*(int *)&pUVar17->max_length <= (int)uVar22) {
      pUVar15 = (__this->fields).EvoEquals;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar15,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar9) {
        pUVar15 = (__this->fields).EvoEquals;
        if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
        pUVar14 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar15,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)evo,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                          );
        if (pUVar14 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive(pUVar14,bVar9,(MethodInfo *)0x0);
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)evo,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                          );
        if (bVar9) {
          pUVar15 = (__this->fields).EvoEquals;
          fVar27 = ((float)(*(int *)&mergeComponents->max_length + -1) + 0.5) / (float)(iVar10 + -1)
          ;
          if (fVar27 < 0.0) {
            fVar27 = 0.0;
          }
          else if (1.0 < fVar27) {
            fVar27 = 1.0;
          }
          if (pUVar15 == (UnityEngine_RectTransform_o *)0x0) break;
          value.fields.y = 0.0;
          value.fields.x = (fVar25 - fVar26) * fVar27 + fVar26;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar15,value,(MethodInfo *)0x0);
        }
      }
      return;
    }
  }
  goto LAB_180517cdc;
}

/* ==================== EquipmentEvoPanel :: public void .ctor() { } | RVA 0x517CF0 | VA 0x180517CF0 | Ghidra 函数: EquipmentEvoPanel$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentEvoPanel___ctor(EquipmentEvoPanel_o *__this,MethodInfo *method)

{
  (__this->fields).Spacing = 15.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
