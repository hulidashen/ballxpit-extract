/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseCheatMgr :: private void Awake() { } | RVA 0x484700 | VA 0x180484700 | Ghidra 函数: BaseCheatMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCheatMgr__Awake(BaseCheatMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_18344223f == '\0') {
    FUN_1802b54c0(&BaseCheatMgr_TypeInfo);
    DAT_18344223f = '\x01';
  }
  BaseCheatMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)BaseCheatMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== BaseCheatMgr :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseCheatMgr :: private void MyUpdate() { } | RVA 0x484760 | VA 0x180484760 | Ghidra 函数: BaseCheatMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCheatMgr__MyUpdate(BaseCheatMgr_o *__this,MethodInfo *method)

{
  GameCheatUI_o *pGVar1;
  SaveMgr_o *pSVar2;
  SceneMgr_o *pSVar3;
  InputMgr_o *pIVar4;
  TimeMgr_o *pTVar5;
  code *pcVar6;
  bool bVar7;
  System_String_o *pSVar8;
  int key;
  
  if (DAT_183442240 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameCheatUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10377);
    DAT_183442240 = '\x01';
  }
  bVar7 = UnityEngine_Input__GetKey__ICF2(0x130,(MethodInfo *)0x0);
  if (bVar7) {
LAB_180484807:
    bVar7 = UnityEngine_Input__GetKeyDown__ICF2(99,(MethodInfo *)0x0);
    if (bVar7) {
      pGVar1 = GameCheatUI_TypeInfo->static_fields->I;
      if (pGVar1 == (GameCheatUI_o *)0x0) goto LAB_180484caa;
      Mathk__Log__ICF1633((Il2CppObject *)pGVar1,(MethodInfo *)0x7);
    }
    bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x72,(MethodInfo *)0x0);
    if (bVar7) {
      bVar7 = UnityEngine_Input__GetKey__ICF2(0x130,(MethodInfo *)0x0);
      if (bVar7) {
        bVar7 = UnityEngine_Input__GetKey__ICF2(0x12f,(MethodInfo *)0x0);
        if (bVar7) {
          pSVar2 = SaveMgr_TypeInfo->static_fields->I;
          if (pSVar2 == (SaveMgr_o *)0x0) goto LAB_180484caa;
          SaveMgr__ClearSave(pSVar2,(MethodInfo *)0x0);
          pSVar2 = SaveMgr_TypeInfo->static_fields->I;
          if (pSVar2 == (SaveMgr_o *)0x0) goto LAB_180484caa;
          SaveMgr__LoadMeta(pSVar2,(MethodInfo *)0x0);
          pSVar3 = SceneMgr_TypeInfo->static_fields->I;
          if (pSVar3 == (SceneMgr_o *)0x0) goto LAB_180484caa;
          SceneMgr__LoadScene(pSVar3,2,0.5,(MethodInfo *)0x0);
        }
      }
    }
    UnityEngine_Input__GetKeyDown__ICF2(0x62,(MethodInfo *)0x0);
    key = 0x30;
    do {
      bVar7 = UnityEngine_Input__GetKeyDown__ICF2(key,(MethodInfo *)0x0);
      if (bVar7) {
LAB_180484919:
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        PlayerPrefsMgr__SetSaveSlot(key + -0x30,(MethodInfo *)0x0);
        pSVar3 = SceneMgr_TypeInfo->static_fields->I;
        if (pSVar3 == (SceneMgr_o *)0x0) goto LAB_180484caa;
        SceneMgr__LoadScene(pSVar3,2,0.5,(MethodInfo *)0x0);
        pSVar8 = System_Int32__ToString
                           ((int32_t)PlayerPrefsMgr_TypeInfo->static_fields,(MethodInfo *)0x0);
        pSVar8 = System_String__Concat(StringLiteral_10377,pSVar8,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
      }
      else {
        bVar7 = UnityEngine_Input__GetKey__ICF2(key + 0xd0,(MethodInfo *)0x0);
        if (bVar7) goto LAB_180484919;
      }
      key = key + 1;
    } while (key < 0x3a);
    UnityEngine_Input__GetKeyDown__ICF2(0x113,(MethodInfo *)0x0);
    UnityEngine_Input__GetKeyDown__ICF2(0x6c,(MethodInfo *)0x0);
    bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x5d,(MethodInfo *)0x0);
    if (bVar7) {
      I2_Loc_LocUtl__CycleLanguage(1,(MethodInfo *)0x0);
    }
    bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x5b,(MethodInfo *)0x0);
    if (bVar7) {
      I2_Loc_LocUtl__CycleLanguage(-1,(MethodInfo *)0x0);
    }
    UnityEngine_Input__GetKeyDown__ICF2(0x73,(MethodInfo *)0x0);
  }
  else {
    bVar7 = UnityEngine_Input__GetKey__ICF2(0x12f,(MethodInfo *)0x0);
    if (bVar7) goto LAB_180484807;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180484caa;
  bVar7 = InputMgr__IsBtnHeld(pIVar4,1,(MethodInfo *)0x0);
  if (bVar7) {
LAB_180484a9c:
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180484caa;
    bVar7 = InputMgr__IsBtnDown(pIVar4,0,(MethodInfo *)0x0);
    if (bVar7) {
      pGVar1 = GameCheatUI_TypeInfo->static_fields->I;
      if (pGVar1 == (GameCheatUI_o *)0x0) goto LAB_180484caa;
      Mathk__Log__ICF1633((Il2CppObject *)pGVar1,(MethodInfo *)0x7);
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180484caa;
    bVar7 = InputMgr__IsBtnDown(pIVar4,4,(MethodInfo *)0x0);
    if (bVar7) {
      I2_Loc_LocUtl__CycleLanguage(1,(MethodInfo *)0x0);
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180484caa;
    bVar7 = InputMgr__IsBtnDown(pIVar4,2,(MethodInfo *)0x0);
    if (bVar7) {
      I2_Loc_LocUtl__CycleLanguage(-1,(MethodInfo *)0x0);
    }
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180484caa;
    bVar7 = InputMgr__IsBtnHeld(pIVar4,3,(MethodInfo *)0x0);
    if (bVar7) goto LAB_180484a9c;
  }
  bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x74,(MethodInfo *)0x0);
  if (bVar7) {
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180484caa;
    TimeMgr__SetGameSpeed(pTVar5,0.1,(MethodInfo *)0x0);
    UnityEngine_Time__set_timeScale(0.1,(MethodInfo *)0x0);
  }
  bVar7 = UnityEngine_Input__GetKeyUp__ICF2(0x74,(MethodInfo *)0x0);
  if (bVar7) {
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180484caa;
    TimeMgr__SetGameSpeed(pTVar5,1.0,(MethodInfo *)0x0);
    UnityEngine_Time__set_timeScale(1.0,(MethodInfo *)0x0);
  }
  bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x62,(MethodInfo *)0x0);
  if (bVar7) {
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180484caa;
    TimeMgr__SetGameSpeed(pTVar5,100.0,(MethodInfo *)0x0);
  }
  bVar7 = UnityEngine_Input__GetKeyUp__ICF2(0x62,(MethodInfo *)0x0);
  if (bVar7) {
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) {
LAB_180484caa:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    TimeMgr__SetGameSpeed(pTVar5,1.0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BaseCheatMgr :: private void OnLBReceived(List<LBEntry> list) { } | RVA 0x484CB0 | VA 0x180484CB0 | Ghidra 函数: BaseCheatMgr$$OnLBReceived ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCheatMgr__OnLBReceived
               (BaseCheatMgr_o *__this,System_Collections_Generic_List_LBEntry__o *list,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  System_String_array *values;
  System_String_o *pSVar3;
  System_String_o *str1;
  System_String_o *str3;
  uint uVar4;
  longlong lVar5;
  uint index;
  System_Enum_o SStack_88;
  uint uStack_78;
  undefined auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined auStack_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  if (DAT_183442241 == '\0') {
    FUN_1802b54c0(&CharType_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Item__);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_11327);
    FUN_1802b54c0(&StringLiteral_3819);
    DAT_183442241 = '\x01';
  }
  _auStack_70 = ZEXT816(0);
  _auStack_60 = ZEXT816(0);
  index = 0;
  if (list != (System_Collections_Generic_List_LBEntry__o *)0x0) {
    while( true ) {
      if ((list->fields)._size <= (int)index) {
        return;
      }
      values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
      if (values == (System_String_array *)0x0) break;
      if (*(int *)&values->max_length == 0) {
LAB_180485093:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      values->m_Items[0] = StringLiteral_11327;
      thunk_FUN_180331db0(values->m_Items);
      System_Collections_Generic_List<LBEntry>__get_Item
                ((LBEntry_o *)auStack_50,list,index,
                 (MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__);
      auStack_70._4_4_ = auStack_50._4_4_;
      auStack_70._0_4_ = auStack_50._0_4_;
      uStack_68 = uStack_48;
      uStack_64 = uStack_44;
      auStack_60._4_4_ = iStack_3c;
      auStack_60._0_4_ = iStack_40;
      uStack_58 = iStack_38;
      uStack_54 = uStack_34;
      pSVar3 = System_Int32__ToString((int32_t)auStack_70,(MethodInfo *)0x0);
      if (*(uint *)&values->max_length < 2) goto LAB_180485093;
      values->m_Items[1] = pSVar3;
      thunk_FUN_180331db0(values->m_Items + 1,pSVar3);
      if (*(uint *)&values->max_length < 3) goto LAB_180485093;
      values->m_Items[2] = StringLiteral_14889;
      thunk_FUN_180331db0(values->m_Items + 2);
      System_Collections_Generic_List<LBEntry>__get_Item
                ((LBEntry_o *)auStack_50,list,index,
                 (MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__);
      if (*(uint *)&values->max_length < 4) goto LAB_180485093;
      values->m_Items[3] = (System_String_o *)CONCAT44(uStack_44,uStack_48);
      thunk_FUN_180331db0(values->m_Items + 3);
      if (*(uint *)&values->max_length < 5) goto LAB_180485093;
      values->m_Items[4] = StringLiteral_3819;
      thunk_FUN_180331db0(values->m_Items + 4);
      System_Collections_Generic_List<LBEntry>__get_Item
                ((LBEntry_o *)auStack_50,list,index,
                 (MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__);
      auStack_70._4_4_ = auStack_50._4_4_;
      auStack_70._0_4_ = auStack_50._0_4_;
      uStack_68 = uStack_48;
      uStack_64 = uStack_44;
      auStack_60._4_4_ = iStack_3c;
      auStack_60._0_4_ = iStack_40;
      uStack_58 = iStack_38;
      uStack_54 = uStack_34;
      pSVar3 = System_Int32__ToString((int32_t)auStack_60,(MethodInfo *)0x0);
      if (*(uint *)&values->max_length < 6) goto LAB_180485093;
      values->m_Items[5] = pSVar3;
      thunk_FUN_180331db0(values->m_Items + 5);
      pSVar3 = System_String__Concat(values,(MethodInfo *)0x0);
      System_Collections_Generic_List<LBEntry>__get_Item
                ((LBEntry_o *)auStack_50,list,index,
                 (MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__);
      if (CONCAT44(uStack_34,iStack_38) != 0) {
        System_Collections_Generic_List<LBEntry>__get_Item
                  ((LBEntry_o *)auStack_50,list,index,
                   (MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__)
        ;
        if (CONCAT44(uStack_34,iStack_38) == 0) break;
        if (*(longlong *)(CONCAT44(uStack_34,iStack_38) + 0x18) != 0) {
          lVar5 = 0x20;
          uVar4 = 0;
          while( true ) {
            System_Collections_Generic_List<LBEntry>__get_Item
                      ((LBEntry_o *)auStack_50,list,index,
                       (MethodInfo_13517D0 *)
                       Method_System_Collections_Generic_List<LBEntry>_get_Item__);
            if (CONCAT44(uStack_34,iStack_38) == 0) goto LAB_180485099;
            if (*(int *)(CONCAT44(uStack_34,iStack_38) + 0x18) <= (int)uVar4) break;
            System_Collections_Generic_List<LBEntry>__get_Item
                      ((LBEntry_o *)auStack_50,list,index,
                       (MethodInfo_13517D0 *)
                       Method_System_Collections_Generic_List<LBEntry>_get_Item__);
            lVar2 = CONCAT44(uStack_34,iStack_38);
            if (lVar2 == 0) goto LAB_180485099;
            if (*(uint *)(lVar2 + 0x18) <= uVar4) goto LAB_180485093;
            if (0 < *(int *)(lVar5 + lVar2)) {
              pSVar3 = System_String__Concat(pSVar3,StringLiteral_2995,(MethodInfo *)0x0);
              SStack_88.klass = (System_Enum_c *)CharType_TypeInfo;
              SStack_88.monitor = (void *)0xffffffffffffffff;
              uStack_78 = uVar4;
              str1 = System_Enum__ToString(&SStack_88,(MethodInfo *)0x0);
              System_Collections_Generic_List<LBEntry>__get_Item
                        ((LBEntry_o *)auStack_50,list,index,
                         (MethodInfo_13517D0 *)
                         Method_System_Collections_Generic_List<LBEntry>_get_Item__);
              if (CONCAT44(uStack_34,iStack_38) == 0) {
                FUN_1802b5710();
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              if (*(uint *)(CONCAT44(uStack_34,iStack_38) + 0x18) <= uVar4) {
                FUN_1802b5700();
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              str3 = System_Int32__ToString(iStack_38 + uVar4 * 4 + 0x20,(MethodInfo *)0x0);
              pSVar3 = System_String__Concat(pSVar3,str1,StringLiteral_14889,str3,(MethodInfo *)0x0)
              ;
            }
            uVar4 = uVar4 + 1;
            lVar5 = lVar5 + 4;
          }
        }
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      index = index + 1;
    }
  }
LAB_180485099:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseCheatMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
