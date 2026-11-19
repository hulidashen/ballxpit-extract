/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SelectSlotItem :: private void Awake() { } | RVA 0x48D690 | VA 0x18048D690 | Ghidra 函数: SelectSlotItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotItem__Awake(SelectSlotItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_183442224 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_SelectSlotItem_OnDeleteClicked__);
    FUN_1802b54c0(&Method_SelectSlotItem_OnEmptyClicked__);
    FUN_1802b54c0(&Method_SelectSlotItem_OnFullClicked__);
    FUN_1802b54c0(&Method_SelectSlotItem_OnSelected__);
    DAT_183442224 = '\x01';
  }
  pCVar4 = (__this->fields).BtnEmpty;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectSlotItem_OnEmptyClicked__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      (pCVar4->fields).OnClicked = pDVar9;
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
    thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
    pCVar4 = (__this->fields).BtnFull;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnClicked;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectSlotItem_OnFullClicked__,
                 (MethodInfo *)0x0);
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      pDVar8 = pDVar10;
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
        (pCVar4->fields).OnClicked = pDVar9;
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
      thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
      pCVar4 = (__this->fields).BtnDeleteSlot;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pDVar8 = (pCVar4->fields).OnClicked;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectSlotItem_OnDeleteClicked__,
                   (MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        pDVar8 = pDVar10;
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
          (pCVar4->fields).OnClicked = pDVar9;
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
        thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
        pCVar4 = (__this->fields).BtnEmpty;
        if (pCVar4 != (CoolButton_o *)0x0) {
          pDVar8 = (pCVar4->fields).OnSelected;
          pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectSlotItem_OnSelected__,
                     (MethodInfo *)0x0);
          pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                              (MethodInfo *)0x0);
          pDVar8 = pDVar10;
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar4->fields).OnSelected = (DelegateUtl_NoArgsEvent_o *)0x0;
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
            (pCVar4->fields).OnSelected = pDVar9;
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
          thunk_FUN_180331db0(&(pCVar4->fields).OnSelected,pDVar8);
          pCVar4 = (__this->fields).BtnFull;
          if (pCVar4 != (CoolButton_o *)0x0) {
            pDVar8 = (pCVar4->fields).OnSelected;
            pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectSlotItem_OnSelected__,
                       (MethodInfo *)0x0);
            pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                (MethodInfo *)0x0);
            pDVar8 = pDVar10;
            if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar4->fields).OnSelected = (DelegateUtl_NoArgsEvent_o *)0x0;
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
              (pCVar4->fields).OnSelected = pDVar9;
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
            thunk_FUN_180331db0(&(pCVar4->fields).OnSelected,pDVar8);
            pCVar4 = (__this->fields).BtnDeleteSlot;
            if (pCVar4 != (CoolButton_o *)0x0) {
              pDVar8 = (pCVar4->fields).OnSelected;
              pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectSlotItem_OnSelected__,
                         (MethodInfo *)0x0);
              pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                  (MethodInfo *)0x0);
              if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar4->fields).OnSelected = (DelegateUtl_NoArgsEvent_o *)0x0;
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
                (pCVar4->fields).OnSelected = pDVar7;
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
                uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnSelected >> 0xc);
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
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== SelectSlotItem :: public void FillData(int slot) { } | RVA 0x48DC50 | VA 0x18048DC50 | Ghidra 函数: SelectSlotItem$$FillData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotItem__FillData(SelectSlotItem_o *__this,int32_t slot,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  SaveMgr_o *pSVar4;
  SlotMetaDataList_o *pSVar5;
  SlotMetaData_array *pSVar6;
  SlotMetaData_o *pSVar7;
  UnityEngine_UI_Graphic_o *pUVar8;
  LevelType_array *pLVar9;
  InfoDB_o *pIVar10;
  LevelInfo_array *pLVar11;
  UnityEngine_UI_Image_o *pUVar12;
  longlong lVar13;
  UnityEngine_Sprite_o *pUVar14;
  UnityEngine_Component_o *pUVar15;
  UnityEngine_Vector3_StaticFields *pUVar16;
  MatMgr_o *pMVar17;
  CoolButton_o *pCVar18;
  code *pcVar19;
  bool bVar20;
  System_String_o *pSVar21;
  UnityEngine_RectTransform_o *pUVar22;
  UnityEngine_Rect_o *pUVar23;
  UnityEngine_Transform_o *pUVar24;
  UnityEngine_GameObject_o *pUVar25;
  UnityEngine_UI_Image_array *pUVar26;
  System_DateTime_o dt;
  longlong *plVar27;
  UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *__this_00;
  UnityEngine_Vector3_o *pUVar28;
  longlong lVar29;
  uint uVar30;
  longlong lVar31;
  longlong lVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int32_t aiStackX_10 [2];
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  UnityEngine_Rect_o aUStack_88 [6];
  
  aiStackX_10[0] = slot;
  if (DAT_183442225 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12194);
    DAT_183442225 = '\x01';
  }
  pTVar3 = (__this->fields).TxtSlotNum;
  (__this->fields).SlotIdx = aiStackX_10[0];
  pSVar21 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  pSVar21 = System_String__Concat(pSVar21,StringLiteral_12194,(MethodInfo *)0x0);
  if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18048e7f4;
  (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar21);
  pSVar4 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar4 == (SaveMgr_o *)0x0) goto LAB_18048e7f4;
  bVar20 = SaveMgr__HasMetaInSlot(pSVar4,aiStackX_10[0],(MethodInfo *)0x0);
  pUVar25 = (__this->fields).WrapperEmpty;
  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) goto LAB_18048e7f4;
  if (bVar20) {
    UnityEngine_GameObject__SetActive(pUVar25,false,(MethodInfo *)0x0);
    pUVar25 = (__this->fields).WrapperFull;
    if (pUVar25 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar25,true,(MethodInfo *)0x0);
      pSVar4 = SaveMgr_TypeInfo->static_fields->I;
      if (((pSVar4 != (SaveMgr_o *)0x0) &&
          (pSVar5 = (pSVar4->fields).SlotDataList, pSVar5 != (SlotMetaDataList_o *)0x0)) &&
         (pSVar6 = (pSVar5->fields).Data, pSVar6 != (SlotMetaData_array *)0x0)) {
        if (*(uint *)&pSVar6->max_length <= aiStackX_10[0] - 1U) {
LAB_18048e7ee:
          FUN_1802b5700();
          pcVar19 = (code *)swi(3);
          (*pcVar19)();
          return;
        }
        uVar30 = 0;
        pSVar7 = pSVar6->m_Items[(int)(aiStackX_10[0] - 1U)];
        pUVar26 = (__this->fields).ImgProgress;
        if (pUVar26 != (UnityEngine_UI_Image_array *)0x0) {
          lVar32 = 0x20;
          lVar29 = 0x20;
          lVar31 = 0x20;
          fVar35 = 2.0;
          while ((int)uVar30 < *(int *)&pUVar26->max_length) {
            pUVar26 = (__this->fields).ImgProgress;
            if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
            if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
            pUVar8 = *(UnityEngine_UI_Graphic_o **)((longlong)pUVar26->m_Items + lVar29 + -0x20);
            if ((pUVar8 == (UnityEngine_UI_Graphic_o *)0x0) ||
               (pUVar22 = UnityEngine_UI_Graphic__get_rectTransform(pUVar8,(MethodInfo *)0x0),
               pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18048e7f4;
            UnityEngine_RectTransform__set_sizeDelta
                      (pUVar22,(UnityEngine_Vector2_o)0x4190000041900000,(MethodInfo *)0x0);
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(LevelMgr_TypeInfo);
            }
            pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
            if (pLVar9 == (LevelType_array *)0x0) goto LAB_18048e7f4;
            if (*(uint *)&pLVar9->max_length <= uVar30) goto LAB_18048e7ee;
            pUVar26 = (__this->fields).ImgProgress;
            if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
            if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
            pIVar10 = InfoDB_TypeInfo->static_fields->I;
            if ((pIVar10 == (InfoDB_o *)0x0) ||
               (pLVar11 = (pIVar10->fields).Levels, pLVar11 == (LevelInfo_array *)0x0))
            goto LAB_18048e7f4;
            uVar1 = *(uint *)((longlong)pLVar9->m_Items + lVar31 + -0x20);
            if (*(uint *)&pLVar11->max_length <= uVar1) goto LAB_18048e7ee;
            if ((pLVar11->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) ||
               (pUVar12 = *(UnityEngine_UI_Image_o **)((longlong)pUVar26->m_Items + lVar29 + -0x20),
               pUVar12 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18048e7f4;
            UnityEngine_UI_Image__set_sprite
                      (pUVar12,(pLVar11->m_Items[(int)uVar1]->fields).SprIcon,(MethodInfo *)0x0);
            pUVar26 = (__this->fields).ImgProgress;
            if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
            if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
            lVar13 = *(longlong *)((longlong)pUVar26->m_Items + lVar29 + -0x20);
            if ((lVar13 == 0) ||
               (pUVar14 = *(UnityEngine_Sprite_o **)(lVar13 + 0xe0),
               pUVar14 == (UnityEngine_Sprite_o *)0x0)) goto LAB_18048e7f4;
            pUVar23 = UnityEngine_Sprite__get_rect(aUStack_88,pUVar14,(MethodInfo *)0x0);
            pUVar26 = (__this->fields).ImgProgress;
            if (100.0 < (pUVar23->fields).m_Width) {
              if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
              if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
              pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar26->m_Items + lVar29 + -0x20);
              if (pUVar15 == (UnityEngine_Component_o *)0x0) goto LAB_18048e7f4;
              pUVar24 = UnityEngine_Component__get_transform(pUVar15,(MethodInfo *)0x0);
              if (DAT_183441c9d == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                DAT_183441c9d = '\x01';
              }
              pUVar16 = UnityEngine_Vector3_TypeInfo->static_fields;
              uStack_98._0_4_ = (pUVar16->oneVector).fields.x;
              uStack_98._4_4_ = (pUVar16->oneVector).fields.y;
              fVar33 = (float)((ulonglong)uStack_98 >> 0x20);
              fVar34 = (pUVar16->oneVector).fields.z;
              if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_18048e7f4;
              pUVar28 = &UStack_a8;
              UStack_a8.fields.y = fVar33 + fVar33;
              UStack_a8.fields.x = (float)uStack_98 * 2.0;
              UStack_a8.fields.z = fVar34 + fVar34;
            }
            else {
              if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
              if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
              pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar26->m_Items + lVar29 + -0x20);
              if (pUVar15 == (UnityEngine_Component_o *)0x0) goto LAB_18048e7f4;
              pUVar24 = UnityEngine_Component__get_transform(pUVar15,(MethodInfo *)0x0);
              if (DAT_183441c9d == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                DAT_183441c9d = '\x01';
              }
              pUVar16 = UnityEngine_Vector3_TypeInfo->static_fields;
              if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_18048e7f4;
              UStack_b8.fields.x = (pUVar16->oneVector).fields.x;
              UStack_b8.fields.y = (pUVar16->oneVector).fields.y;
              pUVar28 = &UStack_b8;
              UStack_b8.fields.z = (pUVar16->oneVector).fields.z;
            }
            UnityEngine_Transform__set_localScale(pUVar24,pUVar28,(MethodInfo *)0x0);
            pUVar26 = (__this->fields).ImgProgress;
            if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
            if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
            pMVar17 = MatMgr_TypeInfo->static_fields->I;
            if (((pMVar17 == (MatMgr_o *)0x0) ||
                (plVar27 = *(longlong **)((longlong)pUVar26->m_Items + lVar29 + -0x20),
                plVar27 == (longlong *)0x0)) ||
               ((**(code **)(*plVar27 + 0x348))
                          (plVar27,(pMVar17->fields).MatUIDefault,*(undefined8 *)(*plVar27 + 0x350))
               , pSVar7 == (SlotMetaData_o *)0x0)) goto LAB_18048e7f4;
            pUVar26 = (__this->fields).ImgProgress;
            if ((int)uVar30 < (pSVar7->fields).NumLvlsCompleted) {
              if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
              if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
              plVar27 = *(longlong **)((longlong)pUVar26->m_Items + lVar29 + -0x20);
              if (plVar27 == (longlong *)0x0) goto LAB_18048e7f4;
              uStack_98 = 0x3f8000003f800000;
              uStack_90 = 0x3f800000;
            }
            else {
              if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
              if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
              plVar27 = *(longlong **)((longlong)pUVar26->m_Items + lVar29 + -0x20);
              if (plVar27 == (longlong *)0x0) goto LAB_18048e7f4;
              uStack_98 = 0;
              uStack_90 = 0;
            }
            uStack_8c = 0x3f800000;
            (**(code **)(*plVar27 + 0x2a8))();
            pUVar26 = (__this->fields).ImgProgress;
            uVar30 = uVar30 + 1;
            lVar31 = lVar31 + 4;
            lVar29 = lVar29 + 8;
            if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
          }
          if (pSVar7 != (SlotMetaData_o *)0x0) {
            iVar2 = (pSVar7->fields).NumLvlsCompleted;
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(LevelMgr_TypeInfo);
            }
            pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
            if (pLVar9 != (LevelType_array *)0x0) {
              if (*(int *)&pLVar9->max_length < iVar2) {
                pUVar26 = (__this->fields).ImgProgress;
                uVar30 = 0;
                if (pUVar26 != (UnityEngine_UI_Image_array *)0x0) {
                  lVar29 = 0x20;
                  goto LAB_18048e290;
                }
              }
              else {
                pUVar26 = (__this->fields).ImgDLCProgress;
                uVar30 = 0;
                if (pUVar26 != (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e207;
              }
            }
          }
        }
      }
    }
    goto LAB_18048e7f4;
  }
  UnityEngine_GameObject__SetActive(pUVar25,true,(MethodInfo *)0x0);
  pUVar25 = (__this->fields).WrapperFull;
  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) goto LAB_18048e7f4;
  UnityEngine_GameObject__SetActive(pUVar25,false,(MethodInfo *)0x0);
  goto LAB_18048e731;
LAB_18048e290:
  if (*(int *)&pUVar26->max_length <= (int)uVar30) {
    pUVar26 = (__this->fields).ImgDLCProgress;
    uVar30 = 0;
    if (pUVar26 != (UnityEngine_UI_Image_array *)0x0) {
      lVar29 = 0x20;
      goto LAB_18048e310;
    }
    goto LAB_18048e7f4;
  }
  pUVar26 = (__this->fields).ImgProgress;
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
  pUVar8 = *(UnityEngine_UI_Graphic_o **)((longlong)pUVar26->m_Items + lVar29 + -0x20);
  if ((pUVar8 == (UnityEngine_UI_Graphic_o *)0x0) ||
     (pUVar22 = UnityEngine_UI_Graphic__get_rectTransform(pUVar8,(MethodInfo *)0x0),
     pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18048e7f4;
  UnityEngine_RectTransform__set_sizeDelta
            (pUVar22,(UnityEngine_Vector2_o)0x4140000041400000,(MethodInfo *)0x0);
  pUVar26 = (__this->fields).ImgProgress;
  uVar30 = uVar30 + 1;
  lVar29 = lVar29 + 8;
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  goto LAB_18048e290;
LAB_18048e310:
  if (*(int *)&pUVar26->max_length <= (int)uVar30) {
    __this_00 = (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)(__this->fields).GrpProgress;
    if (__this_00 != (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) {
      fVar35 = 1.0;
      goto LAB_18048e69d;
    }
    goto LAB_18048e7f4;
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
  if (pLVar9 == (LevelType_array *)0x0) goto LAB_18048e7f4;
  if (*(uint *)&pLVar9->max_length <= uVar30) goto LAB_18048e7ee;
  pUVar26 = (__this->fields).ImgDLCProgress;
  uVar1 = *(uint *)((longlong)pLVar9->m_Items + lVar29 + -0x20);
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
  pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar26->m_Items + lVar32 + -0x20);
  if ((pUVar15 == (UnityEngine_Component_o *)0x0) ||
     (pUVar25 = UnityEngine_Component__get_gameObject(pUVar15,(MethodInfo *)0x0),
     pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18048e7f4;
  UnityEngine_GameObject__SetActive(pUVar25,true,(MethodInfo *)0x0);
  pUVar26 = (__this->fields).ImgDLCProgress;
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
  pIVar10 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar10 == (InfoDB_o *)0x0) ||
     (pLVar11 = (pIVar10->fields).Levels, pLVar11 == (LevelInfo_array *)0x0)) goto LAB_18048e7f4;
  if (*(uint *)&pLVar11->max_length <= uVar1) goto LAB_18048e7ee;
  if ((pLVar11->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) ||
     (pUVar12 = *(UnityEngine_UI_Image_o **)((longlong)pUVar26->m_Items + lVar32 + -0x20),
     pUVar12 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18048e7f4;
  UnityEngine_UI_Image__set_sprite
            (pUVar12,(pLVar11->m_Items[(int)uVar1]->fields).SprIcon,(MethodInfo *)0x0);
  pUVar26 = (__this->fields).ImgDLCProgress;
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
  lVar31 = *(longlong *)((longlong)pUVar26->m_Items + lVar32 + -0x20);
  if ((lVar31 == 0) ||
     (pUVar14 = *(UnityEngine_Sprite_o **)(lVar31 + 0xe0), pUVar14 == (UnityEngine_Sprite_o *)0x0))
  goto LAB_18048e7f4;
  pUVar23 = UnityEngine_Sprite__get_rect(aUStack_88,pUVar14,(MethodInfo *)0x0);
  pUVar26 = (__this->fields).ImgDLCProgress;
  if (100.0 < (pUVar23->fields).m_Width) {
    if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
    if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
    pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar26->m_Items + lVar32 + -0x20);
    if (pUVar15 == (UnityEngine_Component_o *)0x0) goto LAB_18048e7f4;
    pUVar24 = UnityEngine_Component__get_transform(pUVar15,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar16 = UnityEngine_Vector3_TypeInfo->static_fields;
    uStack_98._0_4_ = (pUVar16->oneVector).fields.x;
    uStack_98._4_4_ = (pUVar16->oneVector).fields.y;
    fVar34 = (float)((ulonglong)uStack_98 >> 0x20);
    fVar35 = (pUVar16->oneVector).fields.z;
    if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_18048e7f4;
    pUVar28 = &UStack_b8;
    UStack_b8.fields.y = fVar34 + fVar34;
    UStack_b8.fields.x = (float)uStack_98 * 2.0;
    UStack_b8.fields.z = fVar35 + fVar35;
  }
  else {
    if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
    if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
    pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar26->m_Items + lVar32 + -0x20);
    if (pUVar15 == (UnityEngine_Component_o *)0x0) goto LAB_18048e7f4;
    pUVar24 = UnityEngine_Component__get_transform(pUVar15,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar16 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_18048e7f4;
    UStack_a8.fields.x = (pUVar16->oneVector).fields.x;
    UStack_a8.fields.y = (pUVar16->oneVector).fields.y;
    pUVar28 = &UStack_a8;
    UStack_a8.fields.z = (pUVar16->oneVector).fields.z;
  }
  UnityEngine_Transform__set_localScale(pUVar24,pUVar28,(MethodInfo *)0x0);
  pUVar26 = (__this->fields).ImgDLCProgress;
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
  pMVar17 = MatMgr_TypeInfo->static_fields->I;
  if ((pMVar17 == (MatMgr_o *)0x0) ||
     (plVar27 = *(longlong **)((longlong)pUVar26->m_Items + lVar32 + -0x20),
     plVar27 == (longlong *)0x0)) goto LAB_18048e7f4;
  (**(code **)(*plVar27 + 0x348))
            (plVar27,(pMVar17->fields).MatUIDefault,*(undefined8 *)(*plVar27 + 0x350));
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar9 == (LevelType_array *)0x0) goto LAB_18048e7f4;
  pUVar26 = (__this->fields).ImgDLCProgress;
  if ((int)(*(int *)&pLVar9->max_length + uVar30) < (pSVar7->fields).NumLvlsCompleted) {
    if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
    if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
    plVar27 = *(longlong **)((longlong)pUVar26->m_Items + lVar32 + -0x20);
    if (plVar27 == (longlong *)0x0) goto LAB_18048e7f4;
    uStack_98 = 0x3f8000003f800000;
    uStack_90 = 0x3f800000;
  }
  else {
    if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
    if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
    plVar27 = *(longlong **)((longlong)pUVar26->m_Items + lVar32 + -0x20);
    if (plVar27 == (longlong *)0x0) goto LAB_18048e7f4;
    uStack_98 = 0;
    uStack_90 = 0;
  }
  uStack_8c = 0x3f800000;
  (**(code **)(*plVar27 + 0x2a8))();
  pUVar26 = (__this->fields).ImgDLCProgress;
  uVar30 = uVar30 + 1;
  lVar29 = lVar29 + 4;
  lVar32 = lVar32 + 8;
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  goto LAB_18048e310;
LAB_18048e207:
  if (*(int *)&pUVar26->max_length <= (int)uVar30) {
    __this_00 = (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)(__this->fields).GrpProgress;
    if (__this_00 != (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) goto LAB_18048e69d;
    goto LAB_18048e7f4;
  }
  pUVar26 = (__this->fields).ImgDLCProgress;
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  if (*(uint *)&pUVar26->max_length <= uVar30) goto LAB_18048e7ee;
  pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar26->m_Items + lVar32 + -0x20);
  if ((pUVar15 == (UnityEngine_Component_o *)0x0) ||
     (pUVar25 = UnityEngine_Component__get_gameObject(pUVar15,(MethodInfo *)0x0),
     pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18048e7f4;
  UnityEngine_GameObject__SetActive(pUVar25,false,(MethodInfo *)0x0);
  pUVar26 = (__this->fields).ImgDLCProgress;
  uVar30 = uVar30 + 1;
  lVar32 = lVar32 + 8;
  if (pUVar26 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18048e7f4;
  goto LAB_18048e207;
LAB_18048e69d:
  UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_spacing(__this_00,fVar35,(MethodInfo *)0x0);
  pTVar3 = (__this->fields).TxtPlayTime;
  fVar35 = (pSVar7->fields).PlayTime;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar21 = Mathk__FormatSeconds(fVar35,(MethodInfo *)0x0);
  if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18048e7f4;
  (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
            (pTVar3,pSVar21,(pTVar3->klass->vtable)._66_set_text.method);
  dt = Mathk__SecsToDateTime((pSVar7->fields).SecsSince2040,(MethodInfo *)0x0);
  pTVar3 = (__this->fields).TxtLastPlayed;
  pSVar21 = Mathk__FormatDate(dt,(MethodInfo *)0x0);
  if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18048e7f4;
  (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
            (pTVar3,pSVar21,(pTVar3->klass->vtable)._66_set_text.method);
LAB_18048e731:
  pCVar18 = (__this->fields).BtnEmpty;
  if (pCVar18 != (CoolButton_o *)0x0) {
    (pCVar18->fields).super.Nav.fields._selectOnUp = (CoolSelectable_o *)0x0;
    thunk_FUN_180331db0(&(pCVar18->fields).super.Nav.fields._selectOnUp,0);
    pCVar18 = (__this->fields).BtnFull;
    if (pCVar18 != (CoolButton_o *)0x0) {
      (pCVar18->fields).super.Nav.fields._selectOnDown = (CoolSelectable_o *)0x0;
      thunk_FUN_180331db0(&(pCVar18->fields).super.Nav.fields._selectOnDown,0);
      pCVar18 = (__this->fields).BtnDeleteSlot;
      if (pCVar18 != (CoolButton_o *)0x0) {
        (pCVar18->fields).super.Nav.fields._selectOnDown = (CoolSelectable_o *)0x0;
        thunk_FUN_180331db0(&(pCVar18->fields).super.Nav.fields._selectOnDown,0);
        return;
      }
    }
  }
LAB_18048e7f4:
  FUN_1802b5710();
  pcVar19 = (code *)swi(3);
  (*pcVar19)();
  return;
}

/* ==================== SelectSlotItem :: public void KnitNav(SelectSlotItem prev) { } | RVA 0x48E800 | VA 0x18048E800 | Ghidra 函数: SelectSlotItem$$KnitNav ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotItem__KnitNav(SelectSlotItem_o *__this,SelectSlotItem_o *prev,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  uint uVar6;
  
  pCVar4 = (__this->fields).BtnEmpty;
  if ((pCVar4 != (CoolButton_o *)0x0) && (prev != (SelectSlotItem_o *)0x0)) {
    (pCVar4->fields).super.Nav.fields._selectOnUp = (CoolSelectable_o *)(prev->fields).BtnFull;
    thunk_FUN_180331db0(&(pCVar4->fields).super.Nav.fields._selectOnUp);
    pCVar4 = (prev->fields).BtnFull;
    if (pCVar4 != (CoolButton_o *)0x0) {
      (pCVar4->fields).super.Nav.fields._selectOnDown =
           (CoolSelectable_o *)(__this->fields).BtnEmpty;
      thunk_FUN_180331db0(&(pCVar4->fields).super.Nav.fields._selectOnDown);
      pCVar4 = (prev->fields).BtnDeleteSlot;
      if (pCVar4 != (CoolButton_o *)0x0) {
        (pCVar4->fields).super.Nav.fields._selectOnDown =
             (CoolSelectable_o *)(__this->fields).BtnEmpty;
        if (_DAT_183459b48 != 0) {
          uVar6 = (uint)((ulonglong)&(pCVar4->fields).super.Nav.fields._selectOnDown >> 0xc);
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
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== SelectSlotItem :: private void OnEmptyClicked() { } | RVA 0x48E970 | VA 0x18048E970 | Ghidra 函数: SelectSlotItem$$OnEmptyClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotItem__OnEmptyClicked(SelectSlotItem_o *__this,MethodInfo *method)

{
  int32_t slot;
  MainMenuUIMgr_o *__this_00;
  MainMenuUI_o *__this_01;
  code *pcVar1;
  
  if (DAT_183442226 == '\0') {
    FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442226 = '\x01';
  }
  slot = (__this->fields).SlotIdx;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__SetSaveSlot(slot,(MethodInfo *)0x0);
  __this_00 = MainMenuUIMgr_TypeInfo->static_fields->I;
  if (__this_00 != (MainMenuUIMgr_o *)0x0) {
    MainMenuUIMgr__RunIntroCutscene(__this_00,(MethodInfo *)0x0);
    __this_01 = MainMenuUI_TypeInfo->static_fields->I;
    if (__this_01 != (MainMenuUI_o *)0x0) {
      MainMenuUI__RunBallbylonChars(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SelectSlotItem :: private void OnFullClicked() { } | RVA 0x48EA20 | VA 0x18048EA20 | Ghidra 函数: SelectSlotItem$$OnFullClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotItem__OnFullClicked(SelectSlotItem_o *__this,MethodInfo *method)

{
  MainMenuUIMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442227 == '\0') {
    FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
    DAT_183442227 = '\x01';
  }
  __this_00 = MainMenuUIMgr_TypeInfo->static_fields->I;
  if (__this_00 != (MainMenuUIMgr_o *)0x0) {
    MainMenuUIMgr__LoadSaveSlot(__this_00,(__this->fields).SlotIdx,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SelectSlotItem :: private void OnDeleteClicked() { } | RVA 0x48E880 | VA 0x18048E880 | Ghidra 函数: SelectSlotItem$$OnDeleteClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotItem__OnDeleteClicked(SelectSlotItem_o *__this,MethodInfo *method)

{
  DialogUI_o *pDVar1;
  code *pcVar2;
  DialogArgs_o *args;
  System_Action_o *__this_00;
  
  if (DAT_183442228 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_SelectSlotItem_ConfirmDelete__);
    FUN_1802b54c0(&StringLiteral_4147);
    DAT_183442228 = '\x01';
  }
  pDVar1 = DialogUI_TypeInfo->static_fields->I;
  if (pDVar1 != (DialogUI_o *)0x0) {
    args = DialogUI__CreateYesNoArgs(pDVar1,StringLiteral_4147,(MethodInfo *)0x0);
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_SelectSlotItem_ConfirmDelete__,
               (MethodInfo *)0x0);
    if (args != (DialogArgs_o *)0x0) {
      (args->fields).OnOk = __this_00;
      thunk_FUN_180331db0(&(args->fields).OnOk,__this_00);
      pDVar1 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar1 != (DialogUI_o *)0x0) {
        DialogUI__Show(pDVar1,args,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SelectSlotItem :: private void ConfirmDelete() { } | RVA 0x48DB50 | VA 0x18048DB50 | Ghidra 函数: SelectSlotItem$$ConfirmDelete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotItem__ConfirmDelete(SelectSlotItem_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  SelectSlotUI_o *__this_00;
  MainMenuUI_o *__this_01;
  DialogUI_o *__this_02;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442229 == '\0') {
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SelectSlotUI_TypeInfo);
    DAT_183442229 = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SaveMgr_o *)0x0) {
    SaveMgr__ClearSave(pSVar1,(__this->fields).SlotIdx,(MethodInfo *)0x0);
    __this_00 = SelectSlotUI_TypeInfo->static_fields->I;
    if (__this_00 != (SelectSlotUI_o *)0x0) {
      SelectSlotUI__RefreshList(__this_00,(MethodInfo *)0x0);
      pSVar1 = SaveMgr_TypeInfo->static_fields->I;
      if (pSVar1 != (SaveMgr_o *)0x0) {
        bVar3 = SaveMgr__HasAnyData(pSVar1,(MethodInfo *)0x0);
        if (!bVar3) {
          __this_01 = MainMenuUI_TypeInfo->static_fields->I;
          if (__this_01 == (MainMenuUI_o *)0x0) goto LAB_18048dc3b;
          MainMenuUI__MarkSavesAllDeleted(__this_01,(MethodInfo *)0x0);
        }
        __this_02 = DialogUI_TypeInfo->static_fields->I;
        if (__this_02 != (DialogUI_o *)0x0) {
          DialogUI__ClearPrevSelected(__this_02,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18048dc3b:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SelectSlotItem :: private void OnSelected() { } | RVA 0x48EA80 | VA 0x18048EA80 | Ghidra 函数: SelectSlotItem$$OnSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotItem__OnSelected(SelectSlotItem_o *__this,MethodInfo *method)

{
  SelectSlotUI_o *pSVar1;
  UnityEngine_UI_ScrollRect_o *scrl;
  UnityEngine_RectTransform_o *selXfm;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  UnityEngine_Vector2_o tgtPos;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344222a == '\0') {
    FUN_1802b54c0(&SelectSlotUI_TypeInfo);
    DAT_18344222a = '\x01';
  }
  pSVar1 = SelectSlotUI_TypeInfo->static_fields->I;
  if (pSVar1 != (SelectSlotUI_o *)0x0) {
    if (DAT_18344222e == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      FUN_1802b54c0(&UIUtl_TypeInfo);
      DAT_18344222e = '\x01';
    }
    MVar3.fields._id = (MEC_CoroutineHandle_Fields)(pSVar1->fields)._curScrl.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
    scrl = (pSVar1->fields).Scrl;
    if (__this != (SelectSlotItem_o *)0x0) {
      selXfm = (__this->fields).Xfm;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      tgtPos = UIUtl__GetScrollToRectPos(scrl,selXfm,0.0,0.0,(MethodInfo *)0x0);
      coroutine = UIUtl___ScrollToPos((pSVar1->fields).Scrl,tgtPos,0.2,(MethodInfo *)0x0);
      MVar3 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (pSVar1->fields)._curScrl.fields._id = (int32_t)MVar3.fields._id;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SelectSlotItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
