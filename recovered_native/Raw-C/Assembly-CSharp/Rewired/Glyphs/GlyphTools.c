/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.GlyphTools :: public static bool TryGetActionElementMaps(int playerId, int actionId, AxisRange actionRange, ControllerElementGlyphSelectorOptions options, List<ActionElementMap> workingActionElementMaps, out ActionElementMap aemResult1, out ActionElementMap aemResult2) { } | RVA 0x5DF650 | VA 0x1805DF650 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$TryGetActionElementMaps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
               (int32_t playerId,int32_t actionId,int32_t actionRange,
               Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *options,
               System_Collections_Generic_List_ActionElementMap__o *workingActionElementMaps,
               Rewired_ActionElementMap_o **aemResult1,Rewired_ActionElementMap_o **aemResult2,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  Rewired_Player_ControllerHelper_o *pRVar3;
  Rewired_Player_ControllerHelper_MapHelper_o *pRVar4;
  code *pcVar5;
  Rewired_ActionElementMap_o **aemResult1_00;
  Rewired_ActionElementMap_o **aemResult2_00;
  char cVar6;
  bool bVar7;
  undefined uVar8;
  int32_t iVar9;
  Rewired_ReInput_MappingHelper_o *__this;
  Rewired_InputAction_o *action;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *player;
  Rewired_Mouse_o *__this_01;
  Rewired_ReInput_ControllerHelper_o *pRVar10;
  Rewired_Keyboard_o *__this_02;
  Rewired_Mouse_o *pRVar11;
  ulonglong uVar12;
  uint uVar13;
  int32_t aiStack_48 [4];
  
  aemResult1_00 = aemResult1;
  if (DAT_183442cbf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_Clear__);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cbf = '\x01';
    aemResult1_00 = aemResult1;
  }
  aiStack_48[0] = 0;
  *aemResult1_00 = (Rewired_ActionElementMap_o *)0x0;
  aemResult1 = aemResult1_00;
  thunk_FUN_180331db0(aemResult1_00,0);
  aemResult2_00 = aemResult2;
  *aemResult2 = (Rewired_ActionElementMap_o *)0x0;
  thunk_FUN_180331db0(aemResult2,0);
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442cdc == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cdc = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (((Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) ||
      (options == (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)0x0)) ||
     (workingActionElementMaps == (System_Collections_Generic_List_ActionElementMap__o *)0x0))
  goto LAB_1805dfca3;
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if (__this == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805dfcc0;
  action = Rewired_ReInput_MappingHelper__GetAction(__this,actionId,(MethodInfo *)0x0);
  if (action == (Rewired_InputAction_o *)0x0) goto LAB_1805dfca3;
  aemResult2 = (Rewired_ActionElementMap_o **)action;
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
  if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805dfcc0;
  player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId,(MethodInfo *)0x0);
  if (player == (Rewired_Player_o *)0x0) goto LAB_1805dfca3;
  pRVar3 = (player->fields).controllers;
  if (pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
  __this_01 = (Rewired_Mouse_o *)
              Rewired_Player_ControllerHelper__GetLastActiveController(pRVar3,(MethodInfo *)0x0);
  iVar9 = (workingActionElementMaps->fields)._size;
  piVar1 = &(workingActionElementMaps->fields)._version;
  *piVar1 = *piVar1 + 1;
  (workingActionElementMaps->fields)._size = 0;
  if (0 < iVar9) {
    System_Array__Clear((System_Array_o *)(workingActionElementMaps->fields)._items,0,iVar9,
                        (MethodInfo *)0x0);
  }
  if (((options->fields)._useLastActiveController == false) || (__this_01 == (Rewired_Mouse_o *)0x0)
     ) {
LAB_1805dfb30:
    uVar13 = 0;
    uVar12 = 0;
    while( true ) {
      cVar6 = (*(options->klass->vtable)._4_TryGetControllerTypeOrder.methodPtr)
                        (options,uVar12,aiStack_48,
                         (options->klass->vtable)._4_TryGetControllerTypeOrder.method);
      iVar9 = aiStack_48[0];
      if (cVar6 == '\0') break;
      if (DAT_183442cc5 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
        DAT_183442cc5 = '\x01';
      }
      pRVar3 = (player->fields).controllers;
      iVar2 = (workingActionElementMaps->fields)._size;
      if ((pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) ||
         (pRVar4 = (pRVar3->fields).maps,
         pRVar4 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) goto LAB_1805dfcc0;
      Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction
                (pRVar4,iVar9,actionId,true,workingActionElementMaps,(MethodInfo *)0x0);
      Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps
                (player,workingActionElementMaps,iVar2,(MethodInfo *)0x0);
      action = (Rewired_InputAction_o *)aemResult2;
      if (0 < (workingActionElementMaps->fields)._size - iVar2) {
        bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
                          ((Rewired_InputAction_o *)aemResult2,actionRange,workingActionElementMaps,
                           aemResult1_00,aemResult2_00,(MethodInfo *)0x0);
        if (bVar7) goto LAB_1805dfc9f;
      }
      uVar13 = uVar13 + 1;
      uVar12 = (ulonglong)uVar13;
    }
    if (DAT_183442cc6 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
      DAT_183442cc6 = '\x01';
    }
    pRVar3 = (player->fields).controllers;
    iVar2 = (workingActionElementMaps->fields)._size;
    if ((pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) ||
       (pRVar4 = (pRVar3->fields).maps, pRVar4 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0
       )) {
LAB_1805dfcc0:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      uVar8 = (*pcVar5)();
      return (bool)uVar8;
    }
    Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction
              (pRVar4,actionId,true,workingActionElementMaps,(MethodInfo *)0x0);
    Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps
              (player,workingActionElementMaps,iVar2,(MethodInfo *)0x0);
    if (0 < (workingActionElementMaps->fields)._size - iVar2) {
      bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
                        (action,actionRange,workingActionElementMaps,aemResult1_00,aemResult2_00,
                         (MethodInfo *)0x0);
      if (bVar7) goto LAB_1805dfc9f;
    }
LAB_1805dfca3:
    bVar7 = false;
  }
  else {
    pRVar11 = (Rewired_Mouse_o *)0x0;
    iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)__this_01,(MethodInfo *)0x0);
    if (iVar9 == 0) {
LAB_1805df83b:
      aemResult1._0_4_ = 0;
      uVar13 = 0;
      uVar12 = 0;
      while (cVar6 = (*(options->klass->vtable)._4_TryGetControllerTypeOrder.methodPtr)
                               (options,uVar12,&aemResult1,
                                (options->klass->vtable)._4_TryGetControllerTypeOrder.method),
            cVar6 != '\0') {
        if ((int)aemResult1 == 1) {
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar10 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
          if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
          pRVar11 = Rewired_ReInput_ControllerHelper__get_Mouse(pRVar10,(MethodInfo *)0x0);
          if (pRVar11 == (Rewired_Mouse_o *)0x0) goto LAB_1805dfcc0;
          bVar7 = Rewired_Controller__get_enabled((Rewired_Controller_o *)pRVar11,(MethodInfo *)0x0)
          ;
          pRVar11 = (Rewired_Mouse_o *)0x0;
          if (!bVar7) goto LAB_1805df9f9;
          pRVar3 = (player->fields).controllers;
          if (pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
          bVar7 = Rewired_Player_ControllerHelper__get_hasMouse(pRVar3,(MethodInfo *)0x0);
          if (!bVar7) goto LAB_1805df9f9;
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar10 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
          if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
          __this_01 = Rewired_ReInput_ControllerHelper__get_Mouse(pRVar10,(MethodInfo *)0x0);
          pRVar10 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
          if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
          pRVar11 = (Rewired_Mouse_o *)
                    Rewired_ReInput_ControllerHelper__get_Keyboard(pRVar10,(MethodInfo *)0x0);
          goto LAB_1805df9ed;
        }
        if ((int)aemResult1 == 0) break;
        uVar13 = uVar13 + 1;
        uVar12 = (ulonglong)uVar13;
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar10 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
      if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
      __this_02 = Rewired_ReInput_ControllerHelper__get_Keyboard(pRVar10,(MethodInfo *)0x0);
      if (__this_02 == (Rewired_Keyboard_o *)0x0) goto LAB_1805dfcc0;
      bVar7 = Rewired_Controller__get_enabled((Rewired_Controller_o *)__this_02,(MethodInfo *)0x0);
      if (bVar7) {
        pRVar3 = (player->fields).controllers;
        if (pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
        bVar7 = Rewired_Player_ControllerHelper__get_hasKeyboard(pRVar3,(MethodInfo *)0x0);
        if (bVar7) {
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar10 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
          if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
          __this_01 = (Rewired_Mouse_o *)
                      Rewired_ReInput_ControllerHelper__get_Keyboard(pRVar10,(MethodInfo *)0x0);
          pRVar10 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
          if (pRVar10 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805dfcc0;
          pRVar11 = Rewired_ReInput_ControllerHelper__get_Mouse(pRVar10,(MethodInfo *)0x0);
LAB_1805df9ed:
          if (__this_01 == (Rewired_Mouse_o *)0x0) goto LAB_1805dfcc0;
        }
      }
    }
    else {
      iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)__this_01,(MethodInfo *)0x0);
      if (iVar9 == 1) goto LAB_1805df83b;
    }
LAB_1805df9f9:
    iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)__this_01,(MethodInfo *)0x0);
    iVar9 = Rewired_Glyphs_GlyphTools__GetElementMapsWithAction
                      (player,iVar9,(__this_01->fields).super.super.super.id,actionId,true,
                       workingActionElementMaps,(MethodInfo *)0x0);
    if (iVar9 < 1) {
LAB_1805dfa65:
      action = (Rewired_InputAction_o *)aemResult2;
      if (pRVar11 != (Rewired_Mouse_o *)0x0) {
        iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)pRVar11,(MethodInfo *)0x0);
        iVar9 = Rewired_Glyphs_GlyphTools__GetElementMapsWithAction
                          (player,iVar9,(pRVar11->fields).super.super.super.id,actionId,true,
                           workingActionElementMaps,(MethodInfo *)0x0);
        action = (Rewired_InputAction_o *)aemResult2;
        if (0 < iVar9) {
          bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
                            ((Rewired_InputAction_o *)aemResult2,actionRange,
                             workingActionElementMaps,aemResult1_00,aemResult2_00,(MethodInfo *)0x0)
          ;
          if (bVar7) goto LAB_1805dfc9f;
        }
      }
      iVar9 = Rewired_Controller__get_type((Rewired_Controller_o *)__this_01,(MethodInfo *)0x0);
      iVar9 = Rewired_Glyphs_GlyphTools__GetElementMapsWithAction
                        (player,iVar9,actionId,true,workingActionElementMaps,(MethodInfo *)0x0);
      if (0 < iVar9) {
        bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
                          (action,actionRange,workingActionElementMaps,aemResult1_00,aemResult2_00,
                           (MethodInfo *)0x0);
        if (bVar7) goto LAB_1805dfc9f;
      }
      goto LAB_1805dfb30;
    }
    bVar7 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
                      ((Rewired_InputAction_o *)aemResult2,actionRange,workingActionElementMaps,
                       aemResult1_00,aemResult2_00,(MethodInfo *)0x0);
    if (!bVar7) goto LAB_1805dfa65;
LAB_1805dfc9f:
    bVar7 = true;
  }
  return bVar7;
}

/* ==================== Rewired.Glyphs.GlyphTools :: public static bool TryGetActionElementMaps(InputAction action, AxisRange actionRange, List<ActionElementMap> tempAems, out ActionElementMap aemResult1, out ActionElementMap aemResult2) { } | RVA 0x5DFCD0 | VA 0x1805DFCD0 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$TryGetActionElementMaps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
               (Rewired_InputAction_o *action,int32_t actionRange,
               System_Collections_Generic_List_ActionElementMap__o *tempAems,
               Rewired_ActionElementMap_o **aemResult1,Rewired_ActionElementMap_o **aemResult2,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined uVar5;
  int32_t iVar6;
  Rewired_ActionElementMap_o *pRVar7;
  Rewired_ActionElementMap_o **ppRVar8;
  int32_t index;
  int iVar9;
  Rewired_ActionElementMap_o *pRStackX_20;
  Rewired_ActionElementMap_o *apRStack_48 [2];
  
  if (DAT_183442cc0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
    DAT_183442cc0 = '\x01';
  }
  iVar9 = 0;
  pRStackX_20 = (Rewired_ActionElementMap_o *)0x0;
  apRStack_48[0] = (Rewired_ActionElementMap_o *)0x0;
  *aemResult1 = (Rewired_ActionElementMap_o *)0x0;
  thunk_FUN_180331db0(aemResult1);
  *aemResult2 = (Rewired_ActionElementMap_o *)0x0;
  thunk_FUN_180331db0();
  if ((action == (Rewired_InputAction_o *)0x0) ||
     (iVar1 = (action->fields)._type,
     tempAems == (System_Collections_Generic_List_ActionElementMap__o *)0x0)) {
LAB_1805dff18:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar5 = (*pcVar4)();
    return (bool)uVar5;
  }
  iVar2 = (tempAems->fields)._size;
  if (0 < iVar2) {
    do {
      index = 0;
      if ((iVar1 == 0) && (actionRange == 0)) {
        pRStackX_20 = Rewired_Glyphs_GlyphTools__FindFirstFullAxisBinding
                                (tempAems,(MethodInfo *)0x0);
        if (pRStackX_20 != (Rewired_ActionElementMap_o *)0x0) goto LAB_1805dfd98;
        if (DAT_183442cc3 == '\0') {
          FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
          FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
          DAT_183442cc3 = '\x01';
        }
        pRStackX_20 = (Rewired_ActionElementMap_o *)0x0;
        thunk_FUN_180331db0(&pRStackX_20);
        apRStack_48[0] = (Rewired_ActionElementMap_o *)0x0;
        thunk_FUN_180331db0(apRStack_48);
        iVar3 = (tempAems->fields)._size;
        if (0 < iVar3) {
          do {
            pRVar7 = (Rewired_ActionElementMap_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)tempAems,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<ActionElementMap>_get_Item__)
            ;
            if (pRVar7 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805dff18;
            if ((pRVar7->fields)._elementType == 0) {
              iVar6 = Rewired_ActionElementMap__get_axisType(pRVar7,(MethodInfo *)0x0);
              if ((iVar6 != 1) &&
                 (iVar6 = Rewired_ActionElementMap__get_axisType(pRVar7,(MethodInfo *)0x0),
                 iVar6 != 0)) goto LAB_1805dfe79;
            }
            else if ((pRVar7->fields)._elementType == 1) {
LAB_1805dfe79:
              if ((pRVar7->fields)._axisContribution == 0) {
                if (apRStack_48[0] == (Rewired_ActionElementMap_o *)0x0) {
                  ppRVar8 = apRStack_48;
                  apRStack_48[0] = pRVar7;
                  goto LAB_1805dfeae;
                }
              }
              else if (pRStackX_20 == (Rewired_ActionElementMap_o *)0x0) {
                ppRVar8 = &pRStackX_20;
                pRStackX_20 = pRVar7;
LAB_1805dfeae:
                thunk_FUN_180331db0(ppRVar8);
              }
            }
            index = index + 1;
          } while (index < iVar3);
        }
        if ((pRStackX_20 != (Rewired_ActionElementMap_o *)0x0) ||
           (apRStack_48[0] != (Rewired_ActionElementMap_o *)0x0)) {
          *aemResult1 = pRStackX_20;
          thunk_FUN_180331db0(aemResult1);
          *aemResult2 = apRStack_48[0];
          aemResult1 = aemResult2;
          pRVar7 = apRStack_48[0];
          goto LAB_1805dfda1;
        }
      }
      else {
        pRStackX_20 = Rewired_Glyphs_GlyphTools__FindFirstBinding
                                (tempAems,actionRange,(MethodInfo *)0x0);
        if (pRStackX_20 != (Rewired_ActionElementMap_o *)0x0) {
LAB_1805dfd98:
          *aemResult1 = pRStackX_20;
          pRVar7 = pRStackX_20;
LAB_1805dfda1:
          thunk_FUN_180331db0(aemResult1,pRVar7);
          return true;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar2);
  }
  return false;
}

/* ==================== Rewired.Glyphs.GlyphTools :: public static ActionElementMap FindFirstFullAxisBinding(List<ActionElementMap> actionElementMaps) { } | RVA 0x5DF060 | VA 0x1805DF060 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$FindFirstFullAxisBinding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_ActionElementMap_o *
Rewired_Glyphs_GlyphTools__FindFirstFullAxisBinding
          (System_Collections_Generic_List_ActionElementMap__o *actionElementMaps,MethodInfo *method
          )

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Rewired_ActionElementMap_o *pRVar4;
  int32_t index;
  
  if (DAT_183442cc1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
    DAT_183442cc1 = '\x01';
  }
  if (actionElementMaps != (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
    iVar1 = (actionElementMaps->fields)._size;
    index = 0;
    if (0 < iVar1) {
      do {
        pRVar4 = (Rewired_ActionElementMap_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)actionElementMaps,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
        if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df100;
        if (((pRVar4->fields)._elementType == 0) &&
           (iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4,(MethodInfo *)0x0), iVar3 == 1)) {
          return pRVar4;
        }
        index = index + 1;
      } while (index < iVar1);
    }
    return (Rewired_ActionElementMap_o *)0x0;
  }
LAB_1805df100:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pRVar4 = (Rewired_ActionElementMap_o *)(*pcVar2)();
  return pRVar4;
}

/* ==================== Rewired.Glyphs.GlyphTools :: public static ActionElementMap FindFirstBinding(List<ActionElementMap> actionElementMaps, AxisRange actionRange) { } | RVA 0x5DEEE0 | VA 0x1805DEEE0 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$FindFirstBinding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_ActionElementMap_o *
Rewired_Glyphs_GlyphTools__FindFirstBinding
          (System_Collections_Generic_List_ActionElementMap__o *actionElementMaps,
          int32_t actionRange,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Rewired_ActionElementMap_o *pRVar4;
  int index;
  int index_00;
  bool bVar5;
  
  if (DAT_183442cc2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
    DAT_183442cc2 = '\x01';
  }
  if (actionElementMaps == (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
LAB_1805df056:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pRVar4 = (Rewired_ActionElementMap_o *)(*pcVar2)();
    return pRVar4;
  }
  if ((actionElementMaps->fields)._size != 0) {
    iVar1 = (actionElementMaps->fields)._size;
    index_00 = 0;
    index = 0;
    if (0 < iVar1) {
      do {
        pRVar4 = (Rewired_ActionElementMap_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)actionElementMaps,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
        if (actionRange == 0) {
          if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df056;
          bVar5 = (pRVar4->fields)._axisRange == 0;
LAB_1805defd9:
          if (bVar5) {
            return pRVar4;
          }
        }
        else if (actionRange == 1) {
          if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df056;
          iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4,(MethodInfo *)0x0);
          if ((iVar3 == 2) ||
             (iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4,(MethodInfo *)0x0), iVar3 == 0))
          {
            bVar5 = (pRVar4->fields)._axisContribution == 0;
            goto LAB_1805defd9;
          }
        }
        else if (actionRange == 2) {
          if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df056;
          iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4,(MethodInfo *)0x0);
          if ((iVar3 == 2) ||
             (iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4,(MethodInfo *)0x0), iVar3 == 0))
          {
            bVar5 = (pRVar4->fields)._axisContribution == 1;
            goto LAB_1805defd9;
          }
        }
        index = index + 1;
      } while (index < iVar1);
    }
    if ((actionRange == 0) && (0 < iVar1)) {
      do {
        pRVar4 = (Rewired_ActionElementMap_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)actionElementMaps,index_00,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
        if (pRVar4 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df056;
        iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4,(MethodInfo *)0x0);
        if (((iVar3 == 2) ||
            (iVar3 = Rewired_ActionElementMap__get_axisType(pRVar4,(MethodInfo *)0x0), iVar3 == 0))
           && ((pRVar4->fields)._axisContribution == 0)) {
          return pRVar4;
        }
        index_00 = index_00 + 1;
      } while (index_00 < iVar1);
    }
  }
  return (Rewired_ActionElementMap_o *)0x0;
}

/* ==================== Rewired.Glyphs.GlyphTools :: public static bool FindFirstSplitAxisBindingPair(List<ActionElementMap> actionElementMaps, out ActionElementMap negativeAem, out ActionElementMap positiveAem) { } | RVA 0x5DF110 | VA 0x1805DF110 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$FindFirstSplitAxisBindingPair ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_GlyphTools__FindFirstSplitAxisBindingPair
               (System_Collections_Generic_List_ActionElementMap__o *actionElementMaps,
               Rewired_ActionElementMap_o **negativeAem,Rewired_ActionElementMap_o **positiveAem,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined uVar3;
  int32_t iVar4;
  Rewired_ActionElementMap_o *__this;
  Rewired_ActionElementMap_o **ppRVar5;
  int32_t index;
  bool bVar6;
  
  if (DAT_183442cc3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
    DAT_183442cc3 = '\x01';
  }
  index = 0;
  *negativeAem = (Rewired_ActionElementMap_o *)0x0;
  thunk_FUN_180331db0(negativeAem,0);
  *positiveAem = (Rewired_ActionElementMap_o *)0x0;
  thunk_FUN_180331db0(positiveAem,0);
  if (actionElementMaps == (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
LAB_1805df230:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  iVar1 = (actionElementMaps->fields)._size;
  if (0 < iVar1) {
    do {
      __this = (Rewired_ActionElementMap_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)actionElementMaps,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
      if (__this == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805df230;
      if ((__this->fields)._elementType == 0) {
        iVar4 = Rewired_ActionElementMap__get_axisType(__this,(MethodInfo *)0x0);
        if ((iVar4 != 1) &&
           (iVar4 = Rewired_ActionElementMap__get_axisType(__this,(MethodInfo *)0x0), iVar4 != 0))
        goto LAB_1805df1d8;
      }
      else if ((__this->fields)._elementType == 1) {
LAB_1805df1d8:
        if ((__this->fields)._axisContribution == 0) {
          if (*positiveAem == (Rewired_ActionElementMap_o *)0x0) {
            *positiveAem = __this;
            ppRVar5 = positiveAem;
            goto LAB_1805df1f8;
          }
        }
        else if (*negativeAem == (Rewired_ActionElementMap_o *)0x0) {
          *negativeAem = __this;
          ppRVar5 = negativeAem;
LAB_1805df1f8:
          thunk_FUN_180331db0(ppRVar5,__this);
        }
      }
      index = index + 1;
    } while (index < iVar1);
  }
  if (*negativeAem == (Rewired_ActionElementMap_o *)0x0) {
    bVar6 = *positiveAem != (Rewired_ActionElementMap_o *)0x0;
  }
  else {
    bVar6 = true;
  }
  return bVar6;
}

/* ==================== Rewired.Glyphs.GlyphTools :: public static bool IsMousePrioritizedOverKeyboard(ControllerElementGlyphSelectorOptions options) { } | RVA 0x5DF490 | VA 0x1805DF490 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$IsMousePrioritizedOverKeyboard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_GlyphTools__IsMousePrioritizedOverKeyboard
               (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *options,MethodInfo *method)

{
  char cVar1;
  uint uVar2;
  int aiStackX_8 [2];
  
  uVar2 = 0;
  aiStackX_8[0] = 0;
  if (options != (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)0x0) {
    while (cVar1 = (*(options->klass->vtable)._4_TryGetControllerTypeOrder.methodPtr)
                             (options,(ulonglong)uVar2,aiStackX_8,
                              (options->klass->vtable)._4_TryGetControllerTypeOrder.method),
          cVar1 != '\0') {
      if (aiStackX_8[0] == 1) {
        return true;
      }
      if (aiStackX_8[0] == 0) {
        return false;
      }
      uVar2 = uVar2 + 1;
    }
  }
  return false;
}

/* ==================== Rewired.Glyphs.GlyphTools :: private static int GetElementMapsWithAction(Player player, ControllerType controllerType, int controllerId, int actionId, bool skipDisabledMaps, List<ActionElementMap> results) { } | RVA 0x5DF3C0 | VA 0x1805DF3C0 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$GetElementMapsWithAction ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_GlyphTools__GetElementMapsWithAction
                  (Rewired_Player_o *player,int32_t controllerType,int32_t controllerId,
                  int32_t actionId,bool skipDisabledMaps,
                  System_Collections_Generic_List_ActionElementMap__o *results,MethodInfo *method)

{
  int startIndex;
  Rewired_Player_ControllerHelper_o *pRVar1;
  Rewired_Player_ControllerHelper_MapHelper_o *__this;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442cc4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
    DAT_183442cc4 = '\x01';
  }
  if ((((results != (System_Collections_Generic_List_ActionElementMap__o *)0x0) &&
       (startIndex = (results->fields)._size, player != (Rewired_Player_o *)0x0)) &&
      (pRVar1 = (player->fields).controllers, pRVar1 != (Rewired_Player_ControllerHelper_o *)0x0))
     && (__this = (pRVar1->fields).maps,
        __this != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
    Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction
              (__this,controllerType,controllerId,actionId,skipDisabledMaps,results,
               (MethodInfo *)0x0);
    Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(player,results,startIndex,(MethodInfo *)0x0)
    ;
    return (results->fields)._size - startIndex;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Rewired.Glyphs.GlyphTools :: private static int GetElementMapsWithAction(Player player, ControllerType controllerType, int actionId, bool skipDisabledMaps, List<ActionElementMap> results) { } | RVA 0x5DF300 | VA 0x1805DF300 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$GetElementMapsWithAction ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_GlyphTools__GetElementMapsWithAction
                  (Rewired_Player_o *player,int32_t controllerType,int32_t actionId,
                  bool skipDisabledMaps,System_Collections_Generic_List_ActionElementMap__o *results
                  ,MethodInfo *method)

{
  int startIndex;
  Rewired_Player_ControllerHelper_o *pRVar1;
  Rewired_Player_ControllerHelper_MapHelper_o *__this;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442cc5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
    DAT_183442cc5 = '\x01';
  }
  if ((((results != (System_Collections_Generic_List_ActionElementMap__o *)0x0) &&
       (startIndex = (results->fields)._size, player != (Rewired_Player_o *)0x0)) &&
      (pRVar1 = (player->fields).controllers, pRVar1 != (Rewired_Player_ControllerHelper_o *)0x0))
     && (__this = (pRVar1->fields).maps,
        __this != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
    Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction
              (__this,controllerType,actionId,skipDisabledMaps,results,(MethodInfo *)0x0);
    Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(player,results,startIndex,(MethodInfo *)0x0)
    ;
    return (results->fields)._size - startIndex;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Rewired.Glyphs.GlyphTools :: private static int GetElementMapsWithAction(Player player, int actionId, bool skipDisabledMaps, List<ActionElementMap> results) { } | RVA 0x5DF240 | VA 0x1805DF240 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$GetElementMapsWithAction ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_GlyphTools__GetElementMapsWithAction
                  (Rewired_Player_o *player,int32_t actionId,bool skipDisabledMaps,
                  System_Collections_Generic_List_ActionElementMap__o *results,MethodInfo *method)

{
  int startIndex;
  Rewired_Player_ControllerHelper_o *pRVar1;
  Rewired_Player_ControllerHelper_MapHelper_o *__this;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442cc6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
    DAT_183442cc6 = '\x01';
  }
  if ((((results != (System_Collections_Generic_List_ActionElementMap__o *)0x0) &&
       (startIndex = (results->fields)._size, player != (Rewired_Player_o *)0x0)) &&
      (pRVar1 = (player->fields).controllers, pRVar1 != (Rewired_Player_ControllerHelper_o *)0x0))
     && (__this = (pRVar1->fields).maps,
        __this != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
    Rewired_Player_ControllerHelper_MapHelper__GetElementMapsWithAction
              (__this,actionId,skipDisabledMaps,results,(MethodInfo *)0x0);
    Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps(player,results,startIndex,(MethodInfo *)0x0)
    ;
    return (results->fields)._size - startIndex;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Rewired.Glyphs.GlyphTools :: private static int RemoveInvalidElementMaps(Player player, List<ActionElementMap> results, int startIndex) { } | RVA 0x5DF500 | VA 0x1805DF500 | Ghidra 函数: Rewired.Glyphs.GlyphTools$$RemoveInvalidElementMaps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_GlyphTools__RemoveInvalidElementMaps
                  (Rewired_Player_o *player,
                  System_Collections_Generic_List_ActionElementMap__o *results,int32_t startIndex,
                  MethodInfo *method)

{
  int iVar1;
  Rewired_Player_ControllerHelper_o *__this;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int64_t iVar5;
  Rewired_Controller_o *pRVar6;
  int index;
  
  if (DAT_183442cc7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
    DAT_183442cc7 = '\x01';
  }
  if (results != (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
    iVar1 = (results->fields)._size;
    index = iVar1 + -1;
    if (startIndex <= index) {
      if (player == (Rewired_Player_o *)0x0) goto LAB_1805df640;
      do {
        __this = (player->fields).controllers;
        iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)results,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
        if ((iVar5 == 0) ||
           (*(Rewired_ControllerMap_o **)(iVar5 + 0x40) == (Rewired_ControllerMap_o *)0x0))
        goto LAB_1805df640;
        pRVar6 = Rewired_ControllerMap__get_controller
                           (*(Rewired_ControllerMap_o **)(iVar5 + 0x40),(MethodInfo *)0x0);
        if (__this == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805df640;
        bVar3 = Rewired_Player_ControllerHelper__ContainsController(__this,pRVar6,(MethodInfo *)0x0)
        ;
        if (bVar3) {
          iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)results,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<ActionElementMap>_get_Item__);
          if ((iVar5 == 0) ||
             (*(Rewired_ControllerMap_o **)(iVar5 + 0x40) == (Rewired_ControllerMap_o *)0x0))
          goto LAB_1805df640;
          pRVar6 = Rewired_ControllerMap__get_controller
                             (*(Rewired_ControllerMap_o **)(iVar5 + 0x40),(MethodInfo *)0x0);
          if (pRVar6 == (Rewired_Controller_o *)0x0) goto LAB_1805df640;
          bVar3 = Rewired_Controller__get_enabled(pRVar6,(MethodInfo *)0x0);
          if (!bVar3) goto LAB_1805df606;
        }
        else {
LAB_1805df606:
          System_Collections_Generic_List<object>__RemoveAt
                    ((System_Collections_Generic_List_object__o *)results,index,
                     (MethodInfo_13D6940 *)
                     Method_System_Collections_Generic_List<ActionElementMap>_RemoveAt__);
        }
        index = index + -1;
      } while (startIndex <= index);
    }
    return iVar1 - (results->fields)._size;
  }
LAB_1805df640:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}
