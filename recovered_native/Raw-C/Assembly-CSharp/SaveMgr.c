/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SaveMgr :: private void Awake() { } | RVA 0x4D41F0 | VA 0x1804D41F0 | Ghidra 函数: SaveMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__Awake(SaveMgr_o *__this,MethodInfo *method)

{
  SlotMetaDataList_o *pSVar1;
  SlotMetaData_array *pSVar2;
  SceneMgr_o *x;
  code *pcVar3;
  bool bVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  System_String_o *path;
  int iVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  longlong lVar8;
  UnityEngine_SceneManagement_Scene_o aUStackX_8 [2];
  
  if (DAT_183442470 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SaveMgr_OnSaveSlotChanged__);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183442470 = '\x01';
  }
  aUStackX_8[0].fields.m_Handle = (UnityEngine_SceneManagement_Scene_Fields)0;
  SaveMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(SaveMgr_TypeInfo->static_fields,__this);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnSaveSlotChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_SaveMgr_OnSaveSlotChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnSaveSlotChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar5;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnSaveSlotChanged = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar5;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnSaveSlotChanged);
  SaveMgr__LoadSlotMeta(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).SlotDataList;
  iVar6 = 1;
  lVar8 = 0x20;
  if (pSVar1 != (SlotMetaDataList_o *)0x0) {
    while (pSVar2 = (pSVar1->fields).Data, pSVar2 != (SlotMetaData_array *)0x0) {
      if (*(uint *)&pSVar2->max_length <= iVar6 - 1U) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (*(longlong *)((longlong)pSVar2->m_Items + lVar8 + -0x20) != 0) goto LAB_1804d4407;
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 8;
      if (9 < iVar6) {
        path = SaveMgr__GetDemoSlotMetaPath(__this,(MethodInfo *)0x0);
        bVar4 = System_IO_File__Exists(path,(MethodInfo *)0x0);
        if (bVar4) {
          SaveMgr__TransferDemoFiles(__this,(MethodInfo *)0x0);
          SaveMgr__LoadSlotMeta(__this,(MethodInfo *)0x0);
        }
LAB_1804d4407:
        x = SceneMgr_TypeInfo->static_fields->I;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          aUStackX_8[0] =
               UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
          iVar6 = UnityEngine_SceneManagement_Scene__get_buildIndex
                            ((UnityEngine_SceneManagement_Scene_Fields)
                             (int32_t)&aUStackX_8[0].fields,(MethodInfo *)0x0);
        }
        else {
          iVar6 = SceneMgr__GetCurScene((MethodInfo *)0x0);
        }
        if (iVar6 != 1) {
          SaveMgr__OnSaveSlotChanged(__this,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SaveMgr :: private void LoadSlotMeta() { } | RVA 0x4D69E0 | VA 0x1804D69E0 | Ghidra 函数: SaveMgr$$LoadSlotMeta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__LoadSlotMeta(SaveMgr_o *__this,MethodInfo *method)

{
  SlotMetaData_array *pSVar1;
  SceneMgr_o *x;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  SlotMetaDataList_o *pSVar5;
  System_String_o *pSVar6;
  System_String_o *str1;
  MetaSaveData_o *pMVar7;
  SlotMetaData_o *pSVar8;
  longlong lVar9;
  System_Byte_array *bytes;
  undefined8 uVar10;
  uint uVar11;
  longlong lVar12;
  System_String_o *str2;
  int aiStackX_8 [2];
  UnityEngine_SceneManagement_Scene_o aUStackX_18 [2];
  System_Collections_Generic_List_Object__o *pSStackX_20;
  
  if (DAT_183442471 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&SlotMetaDataList_TypeInfo);
    FUN_1802b54c0(&SlotMetaData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4589);
    FUN_1802b54c0(&StringLiteral_4624);
    FUN_1802b54c0(&StringLiteral_4121);
    FUN_1802b54c0(&StringLiteral_8678);
    FUN_1802b54c0(&StringLiteral_8671);
    DAT_183442471 = '\x01';
  }
  uVar11 = 0;
  aiStackX_8[0] = 0;
  aUStackX_18[0].fields.m_Handle = (UnityEngine_SceneManagement_Scene_Fields)0;
  pSVar5 = SaveMgr__LoadSlotData(__this,(MethodInfo *)0x0);
  (__this->fields).SlotDataList = pSVar5;
  thunk_FUN_180331db0(&(__this->fields).SlotDataList);
  if ((__this->fields).SlotDataList == (SlotMetaDataList_o *)0x0) {
    pSVar5 = (SlotMetaDataList_o *)thunk_FUN_1802f0450(SlotMetaDataList_TypeInfo);
    SlotMetaDataList___ctor(pSVar5,(MethodInfo *)0x0);
    (__this->fields).SlotDataList = pSVar5;
    thunk_FUN_180331db0(&(__this->fields).SlotDataList,pSVar5);
    pSVar5 = (__this->fields).SlotDataList;
    if (pSVar5 != (SlotMetaDataList_o *)0x0) {
      lVar12 = 0x20;
      do {
        pSVar1 = (pSVar5->fields).Data;
        if (pSVar1 == (SlotMetaData_array *)0x0) break;
        if (*(int *)&pSVar1->max_length <= (int)uVar11) {
          pSVar5 = (__this->fields).SlotDataList;
          if (DAT_183442472 == '\0') {
            FUN_1802b54c0();
            DAT_183442472 = '\x01';
          }
          pSVar6 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
          pSVar6 = System_String__Concat(pSVar6,StringLiteral_12880,(MethodInfo *)0x0);
          if (DAT_183442477 == '\0') {
            FUN_1802b54c0(&
                          Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__
                         );
            DAT_183442477 = '\x01';
          }
          pSStackX_20 = (System_Collections_Generic_List_Object__o *)0x0;
          bytes = Sirenix_Serialization_SerializationUtility__SerializeValue<object>
                            ((Il2CppObject *)pSVar5,0,&pSStackX_20,
                             (Sirenix_Serialization_SerializationContext_o *)0x0,
                             (MethodInfo_9D1FE0 *)
                             Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__
                            );
          Toybox_Port_PlatformSaveManager__Save(pSVar6,bytes,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_4121,(MethodInfo *)0x0);
          goto LAB_1804d6e3c;
        }
        pMVar7 = SaveMgr__LoadMetaInSlot(__this,uVar11 + 1,(MethodInfo *)0x0);
        if (pMVar7 != (MetaSaveData_o *)0x0) {
          pSVar5 = (__this->fields).SlotDataList;
          if (pSVar5 == (SlotMetaDataList_o *)0x0) break;
          pSVar1 = (pSVar5->fields).Data;
          pSVar8 = (SlotMetaData_o *)thunk_FUN_1802f0450(SlotMetaData_TypeInfo);
          SlotMetaData___ctor(pSVar8,pMVar7,(MethodInfo *)0x0);
          if (pSVar1 == (SlotMetaData_array *)0x0) break;
          if ((pSVar8 != (SlotMetaData_o *)0x0) &&
             (lVar9 = thunk_FUN_1802ef2d0(pSVar8,(((pSVar1->obj).klass)->_1).element_class),
             lVar9 == 0)) {
            uVar10 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar10,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          if (*(uint *)&pSVar1->max_length <= uVar11) goto LAB_1804d6f07;
          *(SlotMetaData_o **)((longlong)pSVar1->m_Items + lVar12 + -0x20) = pSVar8;
          thunk_FUN_180331db0(pSVar1->m_Items + (int)uVar11,pSVar8);
        }
        pSVar5 = (__this->fields).SlotDataList;
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 8;
      } while (pSVar5 != (SlotMetaDataList_o *)0x0);
    }
  }
  else {
    pSVar5 = (__this->fields).SlotDataList;
    lVar12 = 0x20;
    while (pSVar1 = (pSVar5->fields).Data, pSVar1 != (SlotMetaData_array *)0x0) {
      if (*(int *)&pSVar1->max_length <= (int)uVar11) {
LAB_1804d6e3c:
        x = SceneMgr_TypeInfo->static_fields->I;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar3) {
          if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          aUStackX_18[0] =
               UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
          iVar4 = UnityEngine_SceneManagement_Scene__get_buildIndex
                            ((UnityEngine_SceneManagement_Scene_Fields)
                             (int32_t)&aUStackX_18[0].fields,(MethodInfo *)0x0);
        }
        else {
          iVar4 = SceneMgr__GetCurScene((MethodInfo *)0x0);
        }
        if (iVar4 != 1) {
          SaveMgr__OnSaveSlotChanged(__this,(MethodInfo *)0x0);
        }
        return;
      }
      pSVar5 = (__this->fields).SlotDataList;
      if ((pSVar5 == (SlotMetaDataList_o *)0x0) ||
         (pSVar1 = (pSVar5->fields).Data, pSVar1 == (SlotMetaData_array *)0x0)) break;
      if (*(uint *)&pSVar1->max_length <= uVar11) goto LAB_1804d6f07;
      if (*(longlong *)((longlong)pSVar1->m_Items + lVar12 + -0x20) == 0) {
        pMVar7 = SaveMgr__LoadMetaInSlot(__this,uVar11 + 1,(MethodInfo *)0x0);
        if (pMVar7 != (MetaSaveData_o *)0x0) {
          pSVar5 = (__this->fields).SlotDataList;
          if (pSVar5 != (SlotMetaDataList_o *)0x0) {
            pSVar1 = (pSVar5->fields).Data;
            pSVar8 = (SlotMetaData_o *)thunk_FUN_1802f0450(SlotMetaData_TypeInfo);
            SlotMetaData___ctor(pSVar8,pMVar7,(MethodInfo *)0x0);
            if (pSVar1 != (SlotMetaData_array *)0x0) {
              if ((pSVar8 != (SlotMetaData_o *)0x0) &&
                 (lVar9 = thunk_FUN_1802ef2d0(pSVar8,(((pSVar1->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar10 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar10,0);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              if (uVar11 < *(uint *)&pSVar1->max_length) {
                *(SlotMetaData_o **)((longlong)pSVar1->m_Items + lVar12 + -0x20) = pSVar8;
                thunk_FUN_180331db0(pSVar1->m_Items + (int)uVar11);
                aiStackX_8[0] = uVar11 + 1;
                str1 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
                pSVar6 = StringLiteral_8671;
                str2 = StringLiteral_4589;
                goto LAB_1804d6c45;
              }
LAB_1804d6f07:
              FUN_1802b5700();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          break;
        }
      }
      else {
        pSVar6 = SaveMgr__GetMetaSavePath(__this,uVar11 + 1,(MethodInfo *)0x0);
        bVar3 = System_IO_File__Exists(pSVar6,(MethodInfo *)0x0);
        if (!bVar3) {
          pSVar5 = (__this->fields).SlotDataList;
          if ((pSVar5 == (SlotMetaDataList_o *)0x0) ||
             (pSVar1 = (pSVar5->fields).Data, pSVar1 == (SlotMetaData_array *)0x0)) break;
          if (*(uint *)&pSVar1->max_length <= uVar11) goto LAB_1804d6f07;
          *(undefined8 *)((longlong)pSVar1->m_Items + lVar12 + -0x20) = 0;
          thunk_FUN_180331db0(pSVar1->m_Items + (int)uVar11);
          aiStackX_8[0] = uVar11 + 1;
          str1 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
          pSVar6 = StringLiteral_8678;
          str2 = StringLiteral_4624;
LAB_1804d6c45:
          pSVar6 = System_String__Concat(pSVar6,str1,str2,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
        }
      }
      pSVar5 = (__this->fields).SlotDataList;
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
      if (pSVar5 == (SlotMetaDataList_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SaveMgr :: private void LateUpdate() { } | RVA 0x4D54A0 | VA 0x1804D54A0 | Ghidra 函数: SaveMgr$$LateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__LateUpdate(SaveMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if ((__this->fields)._metaDirty != false) {
    fVar1 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (5.0 < fVar1 - (__this->fields)._lastSaveTime) {
      SaveMgr__SaveMeta(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}

/* ==================== SaveMgr :: public string GetSlotDataPath() { } | RVA 0x4D5320 | VA 0x1804D5320 | Ghidra 函数: SaveMgr$$GetSlotDataPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SaveMgr__GetSlotDataPath(SaveMgr_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183442472 == '\0') {
    FUN_1802b54c0();
    DAT_183442472 = '\x01';
  }
  pSVar1 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  pSVar1 = System_String__Concat(pSVar1,StringLiteral_12880,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== SaveMgr :: public string GetMetaSavePath(int slot) { } | RVA 0x4D50F0 | VA 0x1804D50F0 | Ghidra 函数: SaveMgr$$GetMetaSavePath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SaveMgr__GetMetaSavePath(SaveMgr_o *__this,int32_t slot,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = slot;
  if (DAT_183442473 == '\0') {
    FUN_1802b54c0(&StringLiteral_12838);
    FUN_1802b54c0();
    DAT_183442473 = '\x01';
  }
  pSVar1 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  str2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat
                     (pSVar1,StringLiteral_12838,str2,StringLiteral_12684,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== SaveMgr :: public string GetMetaSaveBackupPath(int slot) { } | RVA 0x4D5080 | VA 0x1804D5080 | Ghidra 函数: SaveMgr$$GetMetaSaveBackupPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SaveMgr__GetMetaSaveBackupPath(SaveMgr_o *__this,int32_t slot,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = slot;
  if (DAT_183442474 == '\0') {
    FUN_1802b54c0(&StringLiteral_17175);
    FUN_1802b54c0();
    DAT_183442474 = '\x01';
  }
  pSVar1 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  str2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat
                     (pSVar1,StringLiteral_12838,str2,StringLiteral_17175,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== SaveMgr :: public string GetMetaSaveTempPath(int slot) { } | RVA 0x4D5160 | VA 0x1804D5160 | Ghidra 函数: SaveMgr$$GetMetaSaveTempPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SaveMgr__GetMetaSaveTempPath(SaveMgr_o *__this,int32_t slot,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = slot;
  if (DAT_183442475 == '\0') {
    FUN_1802b54c0(&StringLiteral_12838);
    FUN_1802b54c0();
    DAT_183442475 = '\x01';
  }
  pSVar1 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  str2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat
                     (pSVar1,StringLiteral_12838,str2,StringLiteral_17574,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== SaveMgr :: private void OnSaveSlotChanged() { } | RVA 0x4D7150 | VA 0x1804D7150 | Ghidra 函数: SaveMgr$$OnSaveSlotChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__OnSaveSlotChanged(SaveMgr_o *__this,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  MetaSaveData_o *pMVar4;
  float fVar5;
  int32_t aiStackX_8 [2];
  
  if (DAT_183442476 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17175);
    FUN_1802b54c0(&StringLiteral_17574);
    FUN_1802b54c0(&StringLiteral_12810);
    FUN_1802b54c0();
    DAT_183442476 = '\x01';
  }
  pSVar2 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = System_Int32__ToString((int32_t)PlayerPrefsMgr_TypeInfo->static_fields,(MethodInfo *)0x0)
  ;
  pSVar2 = System_String__Concat
                     (pSVar2,StringLiteral_12810,pSVar3,StringLiteral_12684,(MethodInfo *)0x0);
  SaveMgr_TypeInfo->static_fields->kBattleSavePath = pSVar2;
  thunk_FUN_180331db0();
  pSVar2 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  pSVar3 = System_Int32__ToString((int32_t)PlayerPrefsMgr_TypeInfo->static_fields,(MethodInfo *)0x0)
  ;
  pSVar2 = System_String__Concat
                     (pSVar2,StringLiteral_12810,pSVar3,StringLiteral_17574,(MethodInfo *)0x0);
  SaveMgr_TypeInfo->static_fields->kBattleSaveTempPath = pSVar2;
  thunk_FUN_180331db0();
  pSVar2 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  pSVar3 = System_Int32__ToString((int32_t)PlayerPrefsMgr_TypeInfo->static_fields,(MethodInfo *)0x0)
  ;
  pSVar2 = System_String__Concat
                     (pSVar2,StringLiteral_12810,pSVar3,StringLiteral_17175,(MethodInfo *)0x0);
  SaveMgr_TypeInfo->static_fields->kBattleSaveBackupPath = pSVar2;
  thunk_FUN_180331db0(&SaveMgr_TypeInfo->static_fields->kBattleSaveBackupPath,pSVar2);
  aiStackX_8[0] = PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot;
  if (DAT_183442473 == '\0') {
    FUN_1802b54c0(&StringLiteral_12838);
    FUN_1802b54c0();
    DAT_183442473 = '\x01';
  }
  pSVar2 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  pSVar3 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
  pSVar2 = System_String__Concat
                     (pSVar2,StringLiteral_12838,pSVar3,StringLiteral_12684,(MethodInfo *)0x0);
  SaveMgr_TypeInfo->static_fields->kMetaSavePath = pSVar2;
  thunk_FUN_180331db0(&SaveMgr_TypeInfo->static_fields->kMetaSavePath,pSVar2);
  aiStackX_8[0] = PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot;
  if (DAT_183442474 == '\0') {
    FUN_1802b54c0(&StringLiteral_17175);
    FUN_1802b54c0();
    DAT_183442474 = '\x01';
  }
  pSVar2 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  pSVar3 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
  pSVar2 = System_String__Concat
                     (pSVar2,StringLiteral_12838,pSVar3,StringLiteral_17175,(MethodInfo *)0x0);
  SaveMgr_TypeInfo->static_fields->kMetaSaveBackupPath = pSVar2;
  thunk_FUN_180331db0(&SaveMgr_TypeInfo->static_fields->kMetaSaveBackupPath,pSVar2);
  aiStackX_8[0] = PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot;
  if (DAT_183442475 == '\0') {
    FUN_1802b54c0(&StringLiteral_12838);
    FUN_1802b54c0();
    DAT_183442475 = '\x01';
  }
  pSVar2 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  pSVar3 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
  pSVar2 = System_String__Concat
                     (pSVar2,StringLiteral_12838,pSVar3,StringLiteral_17574,(MethodInfo *)0x0);
  SaveMgr_TypeInfo->static_fields->kMetaSaveTempPath = pSVar2;
  thunk_FUN_180331db0(&SaveMgr_TypeInfo->static_fields->kMetaSaveTempPath,pSVar2);
  if (DAT_183442481 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442481 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pMVar4 = SaveMgr__LoadMetaInSlot
                     (__this,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot,(MethodInfo *)0x0);
  (__this->fields).MetaSave = pMVar4;
  thunk_FUN_180331db0(&(__this->fields).MetaSave,pMVar4);
  MetaSaveData_TypeInfo->static_fields->I = (__this->fields).MetaSave;
  thunk_FUN_180331db0();
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields)._lastSaveTime = fVar5;
  if ((__this->fields).MetaSave == (MetaSaveData_o *)0x0) {
    SaveMgr__StartNewGame(__this,(MethodInfo *)0x0);
    return;
  }
  if ((__this->fields).OnSaveLoaded != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar1 = (__this->fields).OnSaveLoaded;
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  return;
}

/* ==================== SaveMgr :: public void SaveDataToPathSafe(object sav, string mainPath, string tmpPath, string backupPath) { } | RVA 0x4D7A60 | VA 0x1804D7A60 | Ghidra 函数: SaveMgr$$SaveDataToPathSafe ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__SaveDataToPathSafe
               (SaveMgr_o *__this,Il2CppObject *sav,System_String_o *mainPath,
               System_String_o *tmpPath,System_String_o *backupPath,MethodInfo *method)

{
  bool bVar1;
  System_Byte_array *bytes;
  System_Collections_Generic_List_Object__o *pSStackX_10;
  
  bVar1 = Toybox_Port_PlatformSaveManager__HaveFile(tmpPath,(MethodInfo *)0x0);
  if (bVar1) {
    Toybox_Port_PlatformSaveManager__DeleteFile(tmpPath,(MethodInfo *)0x0);
  }
  if (DAT_183442477 == '\0') {
    FUN_1802b54c0(&Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__);
    DAT_183442477 = '\x01';
  }
  pSStackX_10 = (System_Collections_Generic_List_Object__o *)0x0;
  bytes = Sirenix_Serialization_SerializationUtility__SerializeValue<object>
                    (sav,0,&pSStackX_10,(Sirenix_Serialization_SerializationContext_o *)0x0,
                     (MethodInfo_9D1FE0 *)
                     Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__);
  Toybox_Port_PlatformSaveManager__Save(tmpPath,bytes,(MethodInfo *)0x0);
  bVar1 = Toybox_Port_PlatformSaveManager__HaveFile(mainPath,(MethodInfo *)0x0);
  if (!bVar1) {
    System_IO_File__Move(tmpPath,mainPath,(MethodInfo *)0x0);
    return;
  }
  System_IO_File__Replace(tmpPath,mainPath,backupPath,(MethodInfo *)0x0);
  return;
}

/* ==================== SaveMgr :: public void SaveDataToPath(object sav, string path, bool saveToCloud) { } | RVA 0x4D7B30 | VA 0x1804D7B30 | Ghidra 函数: SaveMgr$$SaveDataToPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__SaveDataToPath
               (SaveMgr_o *__this,Il2CppObject *sav,System_String_o *path,bool saveToCloud,
               MethodInfo *method)

{
  System_Byte_array *bytes;
  System_Collections_Generic_List_Object__o *apSStackX_10 [3];
  
  if (DAT_183442477 == '\0') {
    FUN_1802b54c0(&Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__);
    DAT_183442477 = '\x01';
  }
  apSStackX_10[0] = (System_Collections_Generic_List_Object__o *)0x0;
  bytes = Sirenix_Serialization_SerializationUtility__SerializeValue<object>
                    (sav,0,apSStackX_10,(Sirenix_Serialization_SerializationContext_o *)0x0,
                     (MethodInfo_9D1FE0 *)
                     Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__);
  Toybox_Port_PlatformSaveManager__Save(path,bytes,(MethodInfo *)0x0);
  return;
}

/* ==================== SaveMgr :: public void SaveBattle() { } | RVA 0x4D76C0 | VA 0x1804D76C0 | Ghidra 函数: SaveMgr$$SaveBattle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__SaveBattle(SaveMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_GridPieceInst__o *pSVar2;
  GridPieceObj_o *__this_00;
  System_Collections_Generic_List_PickupInst__o *pSVar3;
  System_String_o *filePath;
  code *pcVar4;
  GridPieceInst_o *__this_01;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector2_Fields *pUVar6;
  BattleSaveData_o *pBVar7;
  int64_t iVar8;
  int64_t iVar9;
  UnityEngine_Vector3_o *pUVar10;
  GameMgr_o *pGVar11;
  System_Byte_array *bytes;
  int32_t index;
  int iVar12;
  System_Collections_Generic_List_Object__o *pSStackX_8;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442478 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7167);
    DAT_183442478 = '\x01';
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_7167,(MethodInfo *)0x0);
  pBVar7 = (__this->fields).BattleSave;
  index = 0;
  if (pBVar7 != (BattleSaveData_o *)0x0) {
    while (pSVar2 = (pBVar7->fields).Pieces,
          pSVar2 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      pBVar7 = (__this->fields).BattleSave;
      if ((pSVar2->fields)._size <= index) {
        iVar12 = 0;
        if (pBVar7 != (BattleSaveData_o *)0x0) goto LAB_1804d7860;
        break;
      }
      if (((pBVar7 == (BattleSaveData_o *)0x0) ||
          (pSVar2 = (pBVar7->fields).Pieces,
          pSVar2 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
         (__this_01 = (GridPieceInst_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         __this_01 == (GridPieceInst_o *)0x0)) break;
      if ((__this_01->fields).CurState != 3) {
        __this_00 = (__this_01->fields).Obj;
        if ((__this_00 == (GridPieceObj_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar5 == (UnityEngine_Transform_o *)0x0)) break;
        pUVar6 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Transform__get_position(&UStack_18,pUVar5,(MethodInfo *)0x0);
        GridPieceInst__set_GridPos(__this_01,(UnityEngine_Vector2_o)*pUVar6,(MethodInfo *)0x0);
      }
      pBVar7 = (__this->fields).BattleSave;
      index = index + 1;
      if (pBVar7 == (BattleSaveData_o *)0x0) break;
    }
  }
LAB_1804d7a58:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
LAB_1804d7860:
  pSVar3 = (pBVar7->fields).Pickups;
  if (pSVar3 == (System_Collections_Generic_List_PickupInst__o *)0x0) goto LAB_1804d7a58;
  if ((pSVar3->fields)._size <= iVar12) {
    pGVar11 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar11 == (GameMgr_o *)0x0) goto LAB_1804d7a58;
    iVar12 = (pGVar11->fields).CurState;
    if (iVar12 == 2) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps != false) goto LAB_1804d79ca;
      pGVar11 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar11 == (GameMgr_o *)0x0) goto LAB_1804d7a58;
    }
    else {
      if ((iVar12 == 3) || ((iVar12 != 4 && (iVar12 == 5)))) {
LAB_1804d79ca:
        pBVar7 = (__this->fields).BattleSave;
        if (pBVar7 != (BattleSaveData_o *)0x0) {
          (pBVar7->fields).CurState = 0;
          goto LAB_1804d79e1;
        }
        goto LAB_1804d7a58;
      }
      pGVar11 = GameMgr_TypeInfo->static_fields->I;
    }
    pBVar7 = (__this->fields).BattleSave;
    if (pBVar7 != (BattleSaveData_o *)0x0) {
      (pBVar7->fields).CurState = (pGVar11->fields).CurState;
LAB_1804d79e1:
      pBVar7 = (__this->fields).BattleSave;
      filePath = SaveMgr_TypeInfo->static_fields->kBattleSavePath;
      if (DAT_183442477 == '\0') {
        FUN_1802b54c0(&Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__);
        DAT_183442477 = '\x01';
      }
      pSStackX_8 = (System_Collections_Generic_List_Object__o *)0x0;
      bytes = Sirenix_Serialization_SerializationUtility__SerializeValue<object>
                        ((Il2CppObject *)pBVar7,0,&pSStackX_8,
                         (Sirenix_Serialization_SerializationContext_o *)0x0,
                         (MethodInfo_9D1FE0 *)
                         Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__)
      ;
      Toybox_Port_PlatformSaveManager__Save(filePath,bytes,(MethodInfo *)0x0);
      return;
    }
    goto LAB_1804d7a58;
  }
  pBVar7 = (__this->fields).BattleSave;
  if ((pBVar7 == (BattleSaveData_o *)0x0) ||
     (pSVar3 = (pBVar7->fields).Pickups,
     pSVar3 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto LAB_1804d7a58;
  iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)pSVar3,iVar12,
                     (MethodInfo_1370710 *)
                     Method_System_Collections_Generic_List<PickupInst>_get_Item__);
  pBVar7 = (__this->fields).BattleSave;
  if ((pBVar7 == (BattleSaveData_o *)0x0) ||
     ((((pSVar3 = (pBVar7->fields).Pickups,
        pSVar3 == (System_Collections_Generic_List_PickupInst__o *)0x0 ||
        (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar3,iVar12,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<PickupInst>_get_Item__),
        iVar9 == 0)) ||
       (*(UnityEngine_Component_o **)(iVar9 + 0x30) == (UnityEngine_Component_o *)0x0)) ||
      (pUVar5 = UnityEngine_Component__get_transform
                          (*(UnityEngine_Component_o **)(iVar9 + 0x30),(MethodInfo *)0x0),
      pUVar5 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1804d7a58;
  pUVar10 = UnityEngine_Transform__get_position(&UStack_18,pUVar5,(MethodInfo *)0x0);
  fVar1 = (pUVar10->fields).z;
  if (iVar8 == 0) goto LAB_1804d7a58;
  iVar12 = iVar12 + 1;
  *(undefined8 *)(iVar8 + 0x14) = *(undefined8 *)&pUVar10->fields;
  *(float *)(iVar8 + 0x1c) = fVar1;
  pBVar7 = (__this->fields).BattleSave;
  if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_1804d7a58;
  goto LAB_1804d7860;
}

/* ==================== SaveMgr :: public void MarkMetaDirty() { } | RVA 0x4D70E0 | VA 0x1804D70E0 | Ghidra 函数: SaveMgr$$MarkMetaDirty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__MarkMetaDirty(SaveMgr_o *__this,MethodInfo *method)

{
  if (DAT_183442479 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15741);
    DAT_183442479 = '\x01';
  }
  if ((__this->fields)._metaDirty == false) {
    (__this->fields)._metaDirty = true;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Mathk__Log__ICF1633((Il2CppObject *)StringLiteral_15741,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== SaveMgr :: public void SaveMeta() { } | RVA 0x4D7BA0 | VA 0x1804D7BA0 | Ghidra 函数: SaveMgr$$SaveMeta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__SaveMeta(SaveMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  MetaSaveData_o *pMVar2;
  SaveMgr_StaticFields *pSVar3;
  System_String_o *filePath;
  System_String_o *destinationBackupFileName;
  SlotMetaDataList_o *pSVar4;
  SlotMetaData_array *pSVar5;
  LevelData_array *pLVar6;
  LevelData_array *pLVar7;
  longlong lVar8;
  code *pcVar9;
  bool bVar10;
  int32_t iVar11;
  System_Byte_array *pSVar12;
  SlotMetaData_o *__this_00;
  longlong lVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  System_Collections_Generic_List_Object__o *pSStackX_8;
  
  if (DAT_18344247a == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_18344247a = '\x01';
  }
  pMVar2 = (__this->fields).MetaSave;
  if (pMVar2 != (MetaSaveData_o *)0x0) {
    fVar19 = (pMVar2->fields).PlayTime;
    fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (pMVar2->fields).PlayTime = (fVar18 - (__this->fields)._lastSaveTime) + fVar19;
    pMVar2 = (__this->fields).MetaSave;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar11 = Mathk__GetSecondsSince2040((MethodInfo *)0x0);
    if (pMVar2 != (MetaSaveData_o *)0x0) {
      (pMVar2->fields).SecondsSince2040 = iVar11;
      pMVar2 = (__this->fields).MetaSave;
      pSVar3 = SaveMgr_TypeInfo->static_fields;
      pSVar14 = pSVar3->kMetaSaveTempPath;
      filePath = pSVar3->kMetaSavePath;
      destinationBackupFileName = pSVar3->kMetaSaveBackupPath;
      bVar10 = Toybox_Port_PlatformSaveManager__HaveFile(pSVar14,(MethodInfo *)0x0);
      if (bVar10) {
        Toybox_Port_PlatformSaveManager__DeleteFile(pSVar14,(MethodInfo *)0x0);
      }
      if (DAT_183442477 == '\0') {
        FUN_1802b54c0(&Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__);
        DAT_183442477 = '\x01';
      }
      pSStackX_8 = (System_Collections_Generic_List_Object__o *)0x0;
      pSVar12 = Sirenix_Serialization_SerializationUtility__SerializeValue<object>
                          ((Il2CppObject *)pMVar2,0,&pSStackX_8,
                           (Sirenix_Serialization_SerializationContext_o *)0x0,
                           (MethodInfo_9D1FE0 *)
                           Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__
                          );
      Toybox_Port_PlatformSaveManager__Save(pSVar14,pSVar12,(MethodInfo *)0x0);
      bVar10 = Toybox_Port_PlatformSaveManager__HaveFile(filePath,(MethodInfo *)0x0);
      if (bVar10) {
        System_IO_File__Replace(pSVar14,filePath,destinationBackupFileName,(MethodInfo *)0x0);
      }
      else {
        System_IO_File__Move(pSVar14,filePath,(MethodInfo *)0x0);
      }
      (__this->fields)._metaDirty = false;
      fVar19 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      pSVar4 = (__this->fields).SlotDataList;
      (__this->fields)._lastSaveTime = fVar19;
      if (pSVar4 != (SlotMetaDataList_o *)0x0) {
        pSVar5 = (pSVar4->fields).Data;
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        if (pSVar5 != (SlotMetaData_array *)0x0) {
          iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot;
          if (*(uint *)&pSVar5->max_length <= iVar1 - 1U) {
LAB_1804d7f8a:
            FUN_1802b5700();
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
          __this_00 = pSVar5->m_Items[(longlong)iVar1 + -1];
          if (__this_00 == (SlotMetaData_o *)0x0) {
            __this_00 = (SlotMetaData_o *)thunk_FUN_1802f0450(SlotMetaData_TypeInfo);
            Mathd___ctor__ICF1881((Mathd_o *)__this_00,(MethodInfo *)0x0);
            pSVar4 = (__this->fields).SlotDataList;
            if (pSVar4 == (SlotMetaDataList_o *)0x0) goto LAB_1804d7f74;
            pSVar5 = (pSVar4->fields).Data;
            if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
            }
            iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot;
            if (pSVar5 == (SlotMetaData_array *)0x0) goto LAB_1804d7f74;
            if ((__this_00 != (SlotMetaData_o *)0x0) &&
               (lVar13 = thunk_FUN_1802ef2d0(__this_00,(((pSVar5->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar15 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar15,0);
              pcVar9 = (code *)swi(3);
              (*pcVar9)();
              return;
            }
            if (*(uint *)&pSVar5->max_length <= iVar1 - 1U) goto LAB_1804d7f8a;
            pSVar5->m_Items[(longlong)iVar1 + -1] = __this_00;
            thunk_FUN_180331db0(pSVar5->m_Items + (longlong)iVar1 + -1,__this_00);
          }
          pMVar2 = (__this->fields).MetaSave;
          if ((pMVar2 != (MetaSaveData_o *)0x0) && (__this_00 != (SlotMetaData_o *)0x0)) {
            (&(__this_00->fields).NumLvlsCompleted)[1] = (int32_t)(pMVar2->fields).PlayTime;
            pMVar2 = (__this->fields).MetaSave;
            if (pMVar2 != (MetaSaveData_o *)0x0) {
              (__this_00->fields).SecsSince2040 = (pMVar2->fields).SecondsSince2040;
              pMVar2 = (__this->fields).MetaSave;
              if (pMVar2 != (MetaSaveData_o *)0x0) {
                pLVar6 = (pMVar2->fields).LvlData;
                uVar16 = 0;
                if (pLVar6 != (LevelData_array *)0x0) {
                  lVar13 = 0x20;
                  pLVar7 = (pMVar2->fields).LvlData;
                  iVar1 = 0;
                  while (iVar17 = iVar1, (int)uVar16 < *(int *)&pLVar6->max_length) {
                    if (*(uint *)&pLVar7->max_length <= uVar16) goto LAB_1804d7f8a;
                    lVar8 = *(longlong *)((longlong)pLVar7->m_Items + lVar13 + -0x20);
                    if (lVar8 == 0) goto LAB_1804d7f74;
                    uVar16 = uVar16 + 1;
                    lVar13 = lVar13 + 8;
                    iVar1 = iVar17 + 1;
                    if (*(char *)(lVar8 + 0x18) == '\0') {
                      iVar1 = iVar17;
                    }
                  }
                  (__this_00->fields).NumLvlsCompleted = iVar17;
                  pMVar2 = (__this->fields).MetaSave;
                  if (pMVar2 != (MetaSaveData_o *)0x0) {
                    bVar10 = DAT_183442472 == '\0';
                    (&(__this_00->fields).SecsSince2040)[1] = (pMVar2->fields).Seed;
                    pSVar4 = (__this->fields).SlotDataList;
                    if (bVar10) {
                      FUN_1802b54c0();
                      DAT_183442472 = '\x01';
                    }
                    pSVar14 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
                    pSVar14 = System_String__Concat(pSVar14,StringLiteral_12880,(MethodInfo *)0x0);
                    if (DAT_183442477 == '\0') {
                      FUN_1802b54c0(&
                                    Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__
                                   );
                      DAT_183442477 = '\x01';
                    }
                    pSStackX_8 = (System_Collections_Generic_List_Object__o *)0x0;
                    pSVar12 = Sirenix_Serialization_SerializationUtility__SerializeValue<object>
                                        ((Il2CppObject *)pSVar4,0,&pSStackX_8,
                                         (Sirenix_Serialization_SerializationContext_o *)0x0,
                                         (MethodInfo_9D1FE0 *)
                                         Method_Sirenix_Serialization_SerializationUtility_SerializeValue<object>__
                                        );
                    Toybox_Port_PlatformSaveManager__Save(pSVar14,pSVar12,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1804d7f74:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== SaveMgr :: public BattleSaveData LoadBattleAtPath(string path) { } | RVA 0x4D54E0 | VA 0x1804D54E0 | Ghidra 函数: SaveMgr$$LoadBattleAtPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BattleSaveData_o *
SaveMgr__LoadBattleAtPath(SaveMgr_o *__this,System_String_o *path,MethodInfo *method)

{
  System_Byte_array *bytes;
  BattleSaveData_o *pBVar1;
  
  if (DAT_18344247b == '\0') {
    FUN_1802b54c0(&
                  Method_Sirenix_Serialization_SerializationUtility_DeserializeValue<BattleSaveData>__
                 );
    DAT_18344247b = '\x01';
  }
  bytes = Toybox_Port_PlatformSaveManager__Load(path,(MethodInfo *)0x0);
  if (bytes != (System_Byte_array *)0x0) {
    pBVar1 = (BattleSaveData_o *)
             Sirenix_Serialization_SerializationUtility__DeserializeValue<object>
                       (bytes,0,(Sirenix_Serialization_DeserializationContext_o *)0x0,
                        (MethodInfo_9D0610 *)
                        Method_Sirenix_Serialization_SerializationUtility_DeserializeValue<BattleSaveData>__
                       );
    return pBVar1;
  }
  return (BattleSaveData_o *)0x0;
}

/* ==================== SaveMgr :: public MetaSaveData LoadMetaAtPath(string path, string backupPath) { } | RVA 0x4D5560 | VA 0x1804D5560 | Ghidra 函数: SaveMgr$$LoadMetaAtPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MetaSaveData_o *
SaveMgr__LoadMetaAtPath
          (SaveMgr_o *__this,System_String_o *path,System_String_o *backupPath,MethodInfo *method)

{
  System_Byte_array *bytes;
  MetaSaveData_o *pMVar1;
  
  if (DAT_18344247c == '\0') {
    FUN_1802b54c0(&
                  Method_Sirenix_Serialization_SerializationUtility_DeserializeValue<MetaSaveData>__
                 );
    DAT_18344247c = '\x01';
  }
  pMVar1 = (MetaSaveData_o *)0x0;
  bytes = Toybox_Port_PlatformSaveManager__Load(path,(MethodInfo *)0x0);
  if (bytes != (System_Byte_array *)0x0) {
    pMVar1 = (MetaSaveData_o *)
             Sirenix_Serialization_SerializationUtility__DeserializeValue<object>
                       (bytes,0,(Sirenix_Serialization_DeserializationContext_o *)0x0,
                        (MethodInfo_9D0610 *)
                        Method_Sirenix_Serialization_SerializationUtility_DeserializeValue<MetaSaveData>__
                       );
  }
  return pMVar1;
}

/* ==================== SaveMgr :: public SlotMetaDataList LoadSlotData() { } | RVA 0x4D68C0 | VA 0x1804D68C0 | Ghidra 函数: SaveMgr$$LoadSlotData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SlotMetaDataList_o * SaveMgr__LoadSlotData(SaveMgr_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_Byte_array *bytes;
  SlotMetaDataList_o *pSVar2;
  
  if (DAT_18344247d == '\0') {
    FUN_1802b54c0();
    DAT_18344247d = '\x01';
  }
  if (DAT_183442472 == '\0') {
    FUN_1802b54c0();
    DAT_183442472 = '\x01';
  }
  pSVar1 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  pSVar1 = System_String__Concat(pSVar1,StringLiteral_12880,(MethodInfo *)0x0);
  pSVar2 = (SlotMetaDataList_o *)0x0;
  bytes = Toybox_Port_PlatformSaveManager__Load(pSVar1,(MethodInfo *)0x0);
  if (bytes != (System_Byte_array *)0x0) {
    pSVar2 = (SlotMetaDataList_o *)
             Sirenix_Serialization_SerializationUtility__DeserializeValue<object>
                       (bytes,0,(Sirenix_Serialization_DeserializationContext_o *)0x0,
                        (MethodInfo_9D0610 *)
                        Method_Sirenix_Serialization_SerializationUtility_DeserializeValue<SlotMetaDataList>__
                       );
  }
  return pSVar2;
}

/* ==================== SaveMgr :: public void SaveSlotData() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== SaveMgr :: public bool HasBattleSaveData() { } | RVA 0x4D53C0 | VA 0x1804D53C0 | Ghidra 函数: SaveMgr$$HasBattleSaveData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SaveMgr__HasBattleSaveData(SaveMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_18344247e == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_18344247e = '\x01';
  }
  bVar1 = Toybox_Port_PlatformSaveManager__HaveFile
                    (SaveMgr_TypeInfo->static_fields->kBattleSavePath,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== SaveMgr :: public bool LoadBattle() { } | RVA 0x4D5540 | VA 0x1804D5540 | Ghidra 函数: SaveMgr$$LoadBattle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SaveMgr__LoadBattle(SaveMgr_o *__this,MethodInfo *method)

{
  SaveMgr__StartNewBattle(__this,(MethodInfo *)0x0);
  return false;
}

/* ==================== SaveMgr :: public int GetMaxSlot() { } | RVA 0x4D5010 | VA 0x1804D5010 | Ghidra 函数: SaveMgr$$GetMaxSlot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SaveMgr__GetMaxSlot(SaveMgr_o *__this,MethodInfo *method)

{
  SlotMetaDataList_o *pSVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  uint uVar5;
  SaveMgr_o *pSVar6;
  uint uVar7;
  longlong lVar8;
  
  pSVar1 = (__this->fields).SlotDataList;
  uVar5 = 0;
  lVar8 = 0x20;
  pSVar6 = (SaveMgr_o *)0x1;
  if (pSVar1 != (SlotMetaDataList_o *)0x0) {
    while (method = (MethodInfo *)(pSVar1->fields).Data,
          (SlotMetaData_array *)method != (SlotMetaData_array *)0x0) {
      iVar3 = (int)pSVar6;
      if (*(uint *)&((SlotMetaData_array *)method)->max_length <= iVar3 - 1U) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        iVar4 = (*pcVar2)();
        return iVar4;
      }
      if (*(longlong *)((longlong)((SlotMetaData_array *)method)->m_Items + lVar8 + -0x20) == 0) {
        pSVar6 = (SaveMgr_o *)(ulonglong)uVar5;
      }
      uVar7 = iVar3 + 1;
      lVar8 = lVar8 + 8;
      uVar5 = (uint)pSVar6;
      __this = pSVar6;
      pSVar6 = (SaveMgr_o *)(ulonglong)uVar7;
      if (9 < (int)uVar7) {
        return uVar5;
      }
    }
  }
  FUN_1802b5710(__this,method);
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== SaveMgr :: public bool HasAnyData() { } | RVA 0x4D5360 | VA 0x1804D5360 | Ghidra 函数: SaveMgr$$HasAnyData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SaveMgr__HasAnyData(SaveMgr_o *__this,MethodInfo *method)

{
  SlotMetaDataList_o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  int iVar4;
  longlong lVar5;
  
  pSVar1 = (__this->fields).SlotDataList;
  iVar4 = 1;
  lVar5 = 0x20;
  if (pSVar1 != (SlotMetaDataList_o *)0x0) {
    while (method = (MethodInfo *)(pSVar1->fields).Data,
          (SlotMetaData_array *)method != (SlotMetaData_array *)0x0) {
      __this = (SaveMgr_o *)(ulonglong)(iVar4 - 1U);
      if (*(uint *)&((SlotMetaData_array *)method)->max_length <= iVar4 - 1U) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return (bool)uVar3;
      }
      if (*(longlong *)((longlong)((SlotMetaData_array *)method)->m_Items + lVar5 + -0x20) != 0) {
        return true;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
      if (9 < iVar4) {
        return false;
      }
    }
  }
  FUN_1802b5710(__this,method);
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== SaveMgr :: public bool HasMetaInSlot(int slot) { } | RVA 0x4D5460 | VA 0x1804D5460 | Ghidra 函数: SaveMgr$$HasMetaInSlot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SaveMgr__HasMetaInSlot(SaveMgr_o *__this,int32_t slot,MethodInfo *method)

{
  SlotMetaDataList_o *pSVar1;
  SlotMetaData_array *pSVar2;
  code *pcVar3;
  undefined uVar4;
  
  pSVar1 = (__this->fields).SlotDataList;
  if ((pSVar1 != (SlotMetaDataList_o *)0x0) &&
     (pSVar2 = (pSVar1->fields).Data, pSVar2 != (SlotMetaData_array *)0x0)) {
    if (slot - 1U < *(uint *)&pSVar2->max_length) {
      return pSVar2->m_Items[(longlong)slot + -1] != (SlotMetaData_o *)0x0;
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== SaveMgr :: public MetaSaveData LoadMetaInSlot(int slot) { } | RVA 0x4D5720 | VA 0x1804D5720 | Ghidra 函数: SaveMgr$$LoadMetaInSlot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MetaSaveData_o * SaveMgr__LoadMetaInSlot(SaveMgr_o *__this,int32_t slot,MethodInfo *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  System_Collections_Generic_List_CharType__o *pSVar2;
  System_Collections_Generic_List_BuildingInst__o *__this_00;
  BaseChunkInst_array_array *pBVar3;
  code *pcVar4;
  bool bVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_String_o *str2;
  MetaSaveData_o *pMVar8;
  CharMetaInst_array *pCVar9;
  CharMetaInst_o *pCVar10;
  longlong lVar11;
  System_Int32_array *pSVar12;
  BlueprintInst_array *pBVar13;
  BlueprintInst_o *__this_01;
  LevelData_array *pLVar14;
  LevelData_o *pLVar15;
  System_Collections_Generic_List_LevelData____o *pSVar16;
  System_Object_array *pSVar17;
  int64_t iVar18;
  longlong *plVar19;
  System_Collections_Generic_List_int__o *__this_02;
  System_Boolean_array *pSVar20;
  Cost_o *__this_03;
  longlong lVar21;
  longlong lVar22;
  HeroMetaStats_array *pHVar23;
  Il2CppObject *pIVar24;
  Il2CppClass *pIVar25;
  longlong lVar26;
  PassiveMetaStats_array *pPVar27;
  undefined8 uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  longlong lVar32;
  uint auStackX_10 [4];
  undefined8 uStackX_20;
  
  if (DAT_18344247f == '\0') {
    FUN_1802b54c0(&BaseTileType_____TypeInfo);
    FUN_1802b54c0(&BaseTileType___TypeInfo);
    FUN_1802b54c0(&BlueprintInst_TypeInfo);
    FUN_1802b54c0(&BuildingInst_____TypeInfo);
    FUN_1802b54c0(&BuildingInst___TypeInfo);
    FUN_1802b54c0(&CharMetaInst_TypeInfo);
    FUN_1802b54c0(&Cost_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&HeroMetaStats___TypeInfo);
    FUN_1802b54c0(&HeroMetaStats_TypeInfo);
    FUN_1802b54c0(&LevelData_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<bool>__);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<HeroMetaStats>__);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<int>__);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<LevelData>__);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<PassiveMetaStats>__);
    FUN_1802b54c0(&Method_ListUtl_ResizeArray<BlueprintInst>__);
    FUN_1802b54c0(&Method_ListUtl_ResizeArray<CharMetaInst>__);
    FUN_1802b54c0(&Method_ListUtl_ResizeArray<int>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Insert__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_set_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<CharType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<LevelData[]>_TypeInfo);
    FUN_1802b54c0(&PassiveMetaStats___TypeInfo);
    FUN_1802b54c0(&PassiveMetaStats_TypeInfo);
    FUN_1802b54c0();
    DAT_18344247f = '\x01';
  }
  auStackX_10[0] = slot;
  if (DAT_183442473 == '\0') {
    FUN_1802b54c0(&StringLiteral_12838);
    FUN_1802b54c0();
    DAT_183442473 = '\x01';
  }
  pSVar6 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  pSVar7 = System_Int32__ToString((int32_t)auStackX_10,(MethodInfo *)0x0);
  uVar31 = 0;
  pSVar6 = System_String__Concat
                     (pSVar6,StringLiteral_12838,pSVar7,StringLiteral_12684,(MethodInfo *)0x0);
  uStackX_20 = CONCAT44(uStackX_20._4_4_,slot);
  if (DAT_183442474 == '\0') {
    FUN_1802b54c0(&StringLiteral_17175);
    FUN_1802b54c0();
    DAT_183442474 = '\x01';
  }
  pSVar7 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  str2 = System_Int32__ToString((int32_t)&uStackX_20,(MethodInfo *)0x0);
  pSVar7 = System_String__Concat
                     (pSVar7,StringLiteral_12838,str2,StringLiteral_17175,(MethodInfo *)0x0);
  pMVar8 = SaveMgr__LoadMetaAtPath(__this,pSVar6,pSVar7,(MethodInfo *)0x0);
  if (pMVar8 == (MetaSaveData_o *)0x0) {
    return (MetaSaveData_o *)0x0;
  }
  pCVar9 = (pMVar8->fields).Chars;
  if (pCVar9 != (CharMetaInst_array *)0x0) {
    if (*(int *)&pCVar9->max_length < 0x1f) {
      pCVar9 = (CharMetaInst_array *)
               ListUtl__ResizeArray<object>
                         ((System_Object_array *)(pMVar8->fields).Chars,0x1f,
                          (MethodInfo_94A650 *)Method_ListUtl_ResizeArray<CharMetaInst>__);
      (pMVar8->fields).Chars = pCVar9;
      thunk_FUN_180331db0(&(pMVar8->fields).Chars,pCVar9);
    }
    lVar32 = 0x20;
    uVar29 = uVar31;
    while (pCVar9 = (pMVar8->fields).Chars, pCVar9 != (CharMetaInst_array *)0x0) {
      if (*(int *)&pCVar9->max_length <= (int)uVar29) {
        pCVar9 = (pMVar8->fields).Chars;
        if (pCVar9 == (CharMetaInst_array *)0x0) break;
        if (*(int *)&pCVar9->max_length == 0) goto LAB_1804d67c8;
        if (pCVar9->m_Items[0] == (CharMetaInst_o *)0x0) break;
        (pCVar9->m_Items[0]->fields).IsUnlocked = true;
        pSVar1 = (System_Collections_Generic_List_T__o *)(pMVar8->fields).CharUnlockOrder;
        if (pSVar1 == (System_Collections_Generic_List_T__o *)0x0) break;
        bVar5 = System_Collections_Generic_List<Int32Enum>__Contains
                          (pSVar1,0x16,
                           (MethodInfo_13B16A0 *)
                           Method_System_Collections_Generic_List<CharType>_Contains__);
        if (!bVar5) {
          pSVar1 = (System_Collections_Generic_List_T__o *)(pMVar8->fields).CharUnlockOrder;
          if (pSVar1 == (System_Collections_Generic_List_T__o *)0x0) break;
          System_Collections_Generic_List<Int32Enum>__Insert
                    (pSVar1,0,0x16,
                     (MethodInfo_13B5700 *)Method_System_Collections_Generic_List<CharType>_Insert__
                    );
        }
        pCVar9 = (pMVar8->fields).Chars;
        if (pCVar9 != (CharMetaInst_array *)0x0) {
          if (*(uint *)&pCVar9->max_length < 0x17) goto LAB_1804d67c8;
          if (pCVar9->m_Items[0x16] != (CharMetaInst_o *)0x0) {
            (pCVar9->m_Items[0x16]->fields).IsUnlocked = true;
            if (((pMVar8->fields).Blueprints != (BlueprintInst_array *)0x0) &&
               (0x7c < *(int *)&((pMVar8->fields).Blueprints)->max_length)) goto LAB_1804d5cdd;
            pBVar13 = (BlueprintInst_array *)
                      ListUtl__ResizeArray<object>
                                ((System_Object_array *)(pMVar8->fields).Blueprints,0x7d,
                                 (MethodInfo_94A650 *)Method_ListUtl_ResizeArray<BlueprintInst>__);
            (pMVar8->fields).Blueprints = pBVar13;
            thunk_FUN_180331db0(&(pMVar8->fields).Blueprints,pBVar13);
            lVar32 = 0x20;
            uVar29 = uVar31;
            goto LAB_1804d5c50;
          }
        }
        break;
      }
      if (*(uint *)&pCVar9->max_length <= uVar29) goto LAB_1804d67c8;
      lVar11 = *(longlong *)((longlong)pCVar9->m_Items + lVar32 + -0x20);
      if (lVar11 == 0) {
        pCVar10 = (CharMetaInst_o *)thunk_FUN_1802f0450(CharMetaInst_TypeInfo);
        CharMetaInst___ctor(pCVar10,uVar29,(MethodInfo *)0x0);
        if ((pCVar10 != (CharMetaInst_o *)0x0) &&
           (lVar11 = thunk_FUN_1802ef2d0(pCVar10,(((pCVar9->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar28 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar28,0);
          pcVar4 = (code *)swi(3);
          pMVar8 = (MetaSaveData_o *)(*pcVar4)();
          return pMVar8;
        }
        if (*(uint *)&pCVar9->max_length <= uVar29) goto LAB_1804d67c8;
        *(CharMetaInst_o **)((longlong)pCVar9->m_Items + lVar32 + -0x20) = pCVar10;
        thunk_FUN_180331db0(pCVar9->m_Items + (int)uVar29,pCVar10);
        pCVar9 = (pMVar8->fields).Chars;
        if (pCVar9 == (CharMetaInst_array *)0x0) break;
        if (*(uint *)&pCVar9->max_length <= uVar29) goto LAB_1804d67c8;
        lVar11 = *(longlong *)((longlong)pCVar9->m_Items + lVar32 + -0x20);
        if (lVar11 == 0) break;
      }
      if (*(longlong *)(lVar11 + 0x38) == 0) break;
      if (*(int *)(*(longlong *)(lVar11 + 0x38) + 0x18) < 6) {
        pCVar9 = (pMVar8->fields).Chars;
        if (pCVar9 == (CharMetaInst_array *)0x0) break;
        if (*(uint *)&pCVar9->max_length <= uVar29) goto LAB_1804d67c8;
        lVar26 = *(longlong *)((longlong)pCVar9->m_Items + lVar32 + -0x20);
        if ((lVar26 == 0) || (*(longlong *)(lVar26 + 0x38) == 0)) break;
        pSVar12 = ListUtl__ResizeArray<int>
                            (*(System_Int32_array **)
                              (*(longlong *)((longlong)pCVar9->m_Items + lVar32 + -0x20) + 0x38),6,
                             (MethodInfo_94A550 *)Method_ListUtl_ResizeArray<int>__);
        *(System_Int32_array **)(lVar11 + 0x38) = pSVar12;
        thunk_FUN_180331db0(lVar11 + 0x38,pSVar12);
      }
      uVar29 = uVar29 + 1;
      lVar32 = lVar32 + 8;
    }
  }
  goto LAB_1804d6752;
LAB_1804d5c50:
  pBVar13 = (pMVar8->fields).Blueprints;
  if (pBVar13 == (BlueprintInst_array *)0x0) goto LAB_1804d6752;
  if (*(int *)&pBVar13->max_length <= (int)uVar29) goto LAB_1804d5cdd;
  if (*(uint *)&pBVar13->max_length <= uVar29) goto LAB_1804d67c8;
  if (*(longlong *)((longlong)pBVar13->m_Items + lVar32 + -0x20) == 0) {
    __this_01 = (BlueprintInst_o *)thunk_FUN_1802f0450(BlueprintInst_TypeInfo);
    BlueprintInst___ctor(__this_01,uVar29,(MethodInfo *)0x0);
    if ((__this_01 != (BlueprintInst_o *)0x0) &&
       (lVar11 = thunk_FUN_1802ef2d0(__this_01,(((pBVar13->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar28 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar28,0);
      pcVar4 = (code *)swi(3);
      pMVar8 = (MetaSaveData_o *)(*pcVar4)();
      return pMVar8;
    }
    if (*(uint *)&pBVar13->max_length <= uVar29) goto LAB_1804d67c8;
    *(BlueprintInst_o **)((longlong)pBVar13->m_Items + lVar32 + -0x20) = __this_01;
    thunk_FUN_180331db0(pBVar13->m_Items + (int)uVar29,__this_01);
  }
  uVar29 = uVar29 + 1;
  lVar32 = lVar32 + 8;
  goto LAB_1804d5c50;
LAB_1804d5cdd:
  if (((pMVar8->fields).NumResources == (System_Int32_array *)0x0) ||
     (*(int *)&((pMVar8->fields).NumResources)->max_length < 5)) {
    pSVar12 = ListUtl__ResizeArray<int>
                        ((pMVar8->fields).NumResources,5,
                         (MethodInfo_94A550 *)Method_ListUtl_ResizeArray<int>__);
    (pMVar8->fields).NumResources = pSVar12;
    thunk_FUN_180331db0(&(pMVar8->fields).NumResources,pSVar12);
  }
  if (((pMVar8->fields).NumIdleResources == (System_Int32_array *)0x0) ||
     (*(int *)&((pMVar8->fields).NumIdleResources)->max_length < 5)) {
    pSVar12 = ListUtl__ResizeArray<int>
                        ((pMVar8->fields).NumIdleResources,5,
                         (MethodInfo_94A550 *)Method_ListUtl_ResizeArray<int>__);
    (pMVar8->fields).NumIdleResources = pSVar12;
    thunk_FUN_180331db0(&(pMVar8->fields).NumIdleResources,pSVar12);
  }
  pSVar12 = ListUtl__GrowArrayIfNeeded<int>
                      ((pMVar8->fields).MarketResources,5,
                       (MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<int>__);
  (pMVar8->fields).MarketResources = pSVar12;
  thunk_FUN_180331db0(&(pMVar8->fields).MarketResources,pSVar12);
  pSVar12 = ListUtl__GrowArrayIfNeeded<int>
                      ((pMVar8->fields).TotalResources,5,
                       (MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<int>__);
  (pMVar8->fields).TotalResources = pSVar12;
  thunk_FUN_180331db0(&(pMVar8->fields).TotalResources,pSVar12);
  if (((pMVar8->fields).NumPickupsGot == (System_Int32_array *)0x0) ||
     (*(int *)&((pMVar8->fields).NumPickupsGot)->max_length < 0x17)) {
    pSVar12 = ListUtl__ResizeArray<int>
                        ((pMVar8->fields).NumPickupsGot,0x17,
                         (MethodInfo_94A550 *)Method_ListUtl_ResizeArray<int>__);
    (pMVar8->fields).NumPickupsGot = pSVar12;
    thunk_FUN_180331db0(&(pMVar8->fields).NumPickupsGot,pSVar12);
  }
  pLVar14 = (LevelData_array *)
            ListUtl__GrowArrayIfNeeded<object>
                      ((System_Object_array *)(pMVar8->fields).LvlData,0xc,
                       (MethodInfo_947FB0 *)Method_ListUtl_GrowArrayIfNeeded<LevelData>__);
  (pMVar8->fields).LvlData = pLVar14;
  thunk_FUN_180331db0(&(pMVar8->fields).LvlData,pLVar14);
  lVar32 = 0x20;
  uVar29 = uVar31;
  while (pLVar14 = (pMVar8->fields).LvlData, pLVar14 != (LevelData_array *)0x0) {
    if (*(int *)&pLVar14->max_length <= (int)uVar29) {
      uVar29 = uVar31;
      if ((pMVar8->fields).NGPlusLvlData == (System_Collections_Generic_List_LevelData____o *)0x0) {
        pSVar16 = (System_Collections_Generic_List_LevelData____o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<LevelData[]>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)pSVar16,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LevelData[]>__ctor__
                  );
        (pMVar8->fields).NGPlusLvlData = pSVar16;
        thunk_FUN_180331db0(&(pMVar8->fields).NGPlusLvlData,pSVar16);
      }
      goto LAB_1804d5f10;
    }
    if (*(uint *)&pLVar14->max_length <= uVar29) goto LAB_1804d67c8;
    if (*(longlong *)((longlong)pLVar14->m_Items + lVar32 + -0x20) == 0) {
      pLVar15 = (LevelData_o *)thunk_FUN_1802f0450(LevelData_TypeInfo);
      LevelData___ctor(pLVar15,uVar29,0,(MethodInfo *)0x0);
      if ((pLVar15 != (LevelData_o *)0x0) &&
         (lVar11 = thunk_FUN_1802ef2d0(pLVar15,(((pLVar14->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar28 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar28,0);
        pcVar4 = (code *)swi(3);
        pMVar8 = (MetaSaveData_o *)(*pcVar4)();
        return pMVar8;
      }
      if (*(uint *)&pLVar14->max_length <= uVar29) goto LAB_1804d67c8;
      *(LevelData_o **)((longlong)pLVar14->m_Items + lVar32 + -0x20) = pLVar15;
      thunk_FUN_180331db0(pLVar14->m_Items + (int)uVar29,pLVar15);
    }
    pLVar14 = (pMVar8->fields).LvlData;
    if (pLVar14 == (LevelData_array *)0x0) break;
    if (*(uint *)&pLVar14->max_length <= uVar29) goto LAB_1804d67c8;
    SaveMgr__FixUpLevelData
              (__this,*(LevelData_o **)((longlong)pLVar14->m_Items + lVar32 + -0x20),
               (MethodInfo *)0x0);
    uVar29 = uVar29 + 1;
    lVar32 = lVar32 + 8;
  }
  goto LAB_1804d6752;
LAB_1804d5f10:
  pSVar16 = (pMVar8->fields).NGPlusLvlData;
  if (pSVar16 == (System_Collections_Generic_List_LevelData____o *)0x0) goto LAB_1804d6752;
  if ((pSVar16->fields)._size <= (int)uVar29) {
    if ((pMVar8->fields).CharUnlockOrder == (System_Collections_Generic_List_CharType__o *)0x0) {
      __this_02 = (System_Collections_Generic_List_int__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                (__this_02,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharType>__ctor__);
      (pMVar8->fields).CharUnlockOrder = (System_Collections_Generic_List_CharType__o *)__this_02;
      thunk_FUN_180331db0(&(pMVar8->fields).CharUnlockOrder,__this_02);
    }
    uVar29 = 0;
    lVar32 = 0x20;
    uVar31 = uVar29;
    goto LAB_1804d6100;
  }
  pSVar17 = (System_Object_array *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar16,uVar29,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
  pSVar17 = ListUtl__GrowArrayIfNeeded<object>
                      (pSVar17,0xc,
                       (MethodInfo_947FB0 *)Method_ListUtl_GrowArrayIfNeeded<LevelData>__);
  System_Collections_Generic_List<object>__set_Item
            ((System_Collections_Generic_List_object__o *)pSVar16,uVar29,&pSVar17->obj,
             (MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<LevelData[]>_set_Item__);
  lVar32 = 0x20;
  uVar30 = uVar31;
  while( true ) {
    pSVar16 = (pMVar8->fields).NGPlusLvlData;
    if ((pSVar16 == (System_Collections_Generic_List_LevelData____o *)0x0) ||
       (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar16,uVar29,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LevelData[]>_get_Item__),
       iVar18 == 0)) goto LAB_1804d6752;
    if (*(int *)(iVar18 + 0x18) <= (int)uVar30) break;
    pSVar16 = (pMVar8->fields).NGPlusLvlData;
    if ((pSVar16 == (System_Collections_Generic_List_LevelData____o *)0x0) ||
       (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar16,uVar29,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LevelData[]>_get_Item__),
       iVar18 == 0)) goto LAB_1804d6752;
    if (*(uint *)(iVar18 + 0x18) <= uVar30) goto LAB_1804d67c8;
    if (*(longlong *)(lVar32 + iVar18) == 0) {
      pSVar16 = (pMVar8->fields).NGPlusLvlData;
      if (pSVar16 == (System_Collections_Generic_List_LevelData____o *)0x0) goto LAB_1804d6752;
      plVar19 = (longlong *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar16,uVar29,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
      pLVar15 = (LevelData_o *)thunk_FUN_1802f0450(LevelData_TypeInfo);
      LevelData___ctor(pLVar15,uVar30,uVar29 + 1,(MethodInfo *)0x0);
      if (plVar19 == (longlong *)0x0) goto LAB_1804d6752;
      if ((pLVar15 != (LevelData_o *)0x0) &&
         (lVar11 = thunk_FUN_1802ef2d0(pLVar15,*(undefined8 *)(*plVar19 + 0x40)), lVar11 == 0)) {
        uVar28 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar28,0);
        pcVar4 = (code *)swi(3);
        pMVar8 = (MetaSaveData_o *)(*pcVar4)();
        return pMVar8;
      }
      if (*(uint *)(plVar19 + 3) <= uVar30) goto LAB_1804d67c8;
      *(LevelData_o **)(lVar32 + (longlong)plVar19) = pLVar15;
      thunk_FUN_180331db0(plVar19 + (longlong)(int)uVar30 + 4,pLVar15);
    }
    pSVar16 = (pMVar8->fields).NGPlusLvlData;
    if ((pSVar16 == (System_Collections_Generic_List_LevelData____o *)0x0) ||
       (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar16,uVar29,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LevelData[]>_get_Item__),
       iVar18 == 0)) goto LAB_1804d6752;
    if (*(uint *)(iVar18 + 0x18) <= uVar30) goto LAB_1804d67c8;
    SaveMgr__FixUpLevelData(__this,*(LevelData_o **)(lVar32 + iVar18),(MethodInfo *)0x0);
    uVar30 = uVar30 + 1;
    lVar32 = lVar32 + 8;
  }
  uVar29 = uVar29 + 1;
  goto LAB_1804d5f10;
LAB_1804d6100:
  pCVar9 = (pMVar8->fields).Chars;
  if (pCVar9 == (CharMetaInst_array *)0x0) goto LAB_1804d6752;
  if (*(int *)&pCVar9->max_length <= (int)uVar31) {
    pSVar20 = ListUtl__GrowArrayIfNeeded<bool>
                        ((pMVar8->fields).IsGameTutSeen,0xd,
                         (MethodInfo_947E60 *)Method_ListUtl_GrowArrayIfNeeded<bool>__);
    (pMVar8->fields).IsGameTutSeen = pSVar20;
    thunk_FUN_180331db0(&(pMVar8->fields).IsGameTutSeen,pSVar20);
    pSVar20 = ListUtl__GrowArrayIfNeeded<bool>
                        ((pMVar8->fields).IsBaseTutSeen,0xe,
                         (MethodInfo_947E60 *)Method_ListUtl_GrowArrayIfNeeded<bool>__);
    (pMVar8->fields).IsBaseTutSeen = pSVar20;
    thunk_FUN_180331db0(&(pMVar8->fields).IsBaseTutSeen,pSVar20);
    goto LAB_1804d61d0;
  }
  if (*(uint *)&pCVar9->max_length <= uVar31) goto LAB_1804d67c8;
  lVar11 = *(longlong *)((longlong)pCVar9->m_Items + lVar32 + -0x20);
  if (lVar11 == 0) goto LAB_1804d6752;
  if (*(char *)(lVar11 + 0x40) != '\0') {
    pSVar1 = (System_Collections_Generic_List_T__o *)(pMVar8->fields).CharUnlockOrder;
    if (pSVar1 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1804d6752;
    bVar5 = System_Collections_Generic_List<Int32Enum>__Contains
                      (pSVar1,*(int32_t *)(lVar11 + 0x10),
                       (MethodInfo_13B16A0 *)
                       Method_System_Collections_Generic_List<CharType>_Contains__);
    if (!bVar5) {
      pSVar2 = (pMVar8->fields).CharUnlockOrder;
      if (pSVar2 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_1804d6752;
      FUN_1800039a0(pSVar2,*(undefined4 *)(lVar11 + 0x10),
                    Method_System_Collections_Generic_List<CharType>_Add__);
    }
  }
  uVar31 = uVar31 + 1;
  lVar32 = lVar32 + 8;
  goto LAB_1804d6100;
LAB_1804d61d0:
  __this_00 = (pMVar8->fields).Buildings;
  if (__this_00 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804d6752;
  if ((__this_00->fields)._size <= (int)uVar29) {
    auStackX_10[0] = 0;
    uStackX_20 = 0x20;
    goto LAB_1804d62db;
  }
  plVar19 = (longlong *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)__this_00,uVar29,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
  if (plVar19 == (longlong *)0x0) goto LAB_1804d6752;
  if (plVar19[8] == 0) {
    __this_03 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
    Cost___ctor(__this_03,(MethodInfo *)0x0);
    plVar19[8] = (longlong)__this_03;
    thunk_FUN_180331db0(plVar19 + 8,__this_03);
  }
  if (-1 < *(int *)(plVar19 + 9)) {
    pCVar9 = (pMVar8->fields).Chars;
    if (pCVar9 == (CharMetaInst_array *)0x0) goto LAB_1804d6752;
    if (*(uint *)&pCVar9->max_length <= *(uint *)(plVar19 + 9)) goto LAB_1804d67c8;
    pCVar10 = pCVar9->m_Items[*(uint *)(plVar19 + 9)];
    if (pCVar10 == (CharMetaInst_o *)0x0) goto LAB_1804d6752;
    if (((pCVar10->fields).CurState != 1) ||
       ((pCVar10->fields).WorkerBuildingId != *(int *)(plVar19 + 2))) {
      pSVar6 = (System_String_o *)
               (**(code **)(*plVar19 + 0x168))(plVar19,*(undefined8 *)(*plVar19 + 0x170));
      pSVar6 = System_String__Concat(pSVar6,StringLiteral_5107,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
      *(undefined4 *)(plVar19 + 9) = 0xffffffff;
    }
  }
  uVar29 = uVar29 + 1;
  goto LAB_1804d61d0;
LAB_1804d62db:
  uVar31 = 0;
  lVar32 = 0x20;
  pBVar3 = (pMVar8->fields).BaseChunks;
  if (pBVar3 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d6752;
  uVar29 = 0;
  if (*(int *)&pBVar3->max_length <= (int)auStackX_10[0]) {
    if ((pMVar8->fields).HeroStats == (HeroMetaStats_array *)0x0) {
      pHVar23 = (HeroMetaStats_array *)FUN_1802b4870(HeroMetaStats___TypeInfo);
      (pMVar8->fields).HeroStats = pHVar23;
      thunk_FUN_180331db0(&(pMVar8->fields).HeroStats);
    }
    else {
      pHVar23 = (pMVar8->fields).HeroStats;
      uVar29 = *(uint *)&pHVar23->max_length;
      pHVar23 = (HeroMetaStats_array *)
                ListUtl__GrowArrayIfNeeded<object>
                          ((System_Object_array *)pHVar23,0x72,
                           (MethodInfo_947FB0 *)Method_ListUtl_GrowArrayIfNeeded<HeroMetaStats>__);
      (pMVar8->fields).HeroStats = pHVar23;
      thunk_FUN_180331db0(&(pMVar8->fields).HeroStats);
      if (0x71 < (int)uVar29) goto LAB_1804d65df;
    }
    lVar11 = (longlong)(int)uVar29 * 8 + 0x20;
    goto LAB_1804d6530;
  }
  lVar32 = 0x20;
  while( true ) {
    uVar29 = 0;
    lVar11 = 0x20;
    pBVar3 = (pMVar8->fields).BaseChunks;
    if (pBVar3 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d6752;
    if (*(uint *)&pBVar3->max_length <= auStackX_10[0]) goto LAB_1804d67c8;
    lVar26 = *(longlong *)((longlong)pBVar3->m_Items + uStackX_20 + -0x20);
    if (lVar26 == 0) goto LAB_1804d6752;
    if (*(int *)(lVar26 + 0x18) <= (int)uVar31) break;
    lVar26 = *(longlong *)((longlong)pBVar3->m_Items + uStackX_20 + -0x20);
    if (*(uint *)(lVar26 + 0x18) <= uVar31) goto LAB_1804d67c8;
    lVar26 = *(longlong *)(lVar26 + lVar32);
    if (lVar26 == 0) goto LAB_1804d6752;
    if (*(longlong *)(lVar26 + 0x28) == 0) {
      uVar28 = FUN_1802b4870(BaseTileType_____TypeInfo,8);
      *(undefined8 *)(lVar26 + 0x28) = uVar28;
      thunk_FUN_180331db0(lVar26 + 0x28,uVar28);
      uVar30 = uVar29;
      while( true ) {
        lVar21 = *(longlong *)(lVar26 + 0x28);
        if (lVar21 == 0) goto LAB_1804d6752;
        if (*(int *)(lVar21 + 0x18) <= (int)uVar30) break;
        uVar28 = FUN_1802b4870(BaseTileType___TypeInfo,6);
        if (*(uint *)(lVar21 + 0x18) <= uVar30) goto LAB_1804d67c8;
        *(undefined8 *)(lVar11 + lVar21) = uVar28;
        thunk_FUN_180331db0(lVar21 + ((longlong)(int)uVar30 + 4) * 8,uVar28);
        uVar30 = uVar30 + 1;
        lVar11 = lVar11 + 8;
      }
    }
    lVar11 = 0x20;
    uVar28 = FUN_1802b4870(BuildingInst_____TypeInfo,8);
    *(undefined8 *)(lVar26 + 0x20) = uVar28;
    thunk_FUN_180331db0(lVar26 + 0x20,uVar28);
    while( true ) {
      plVar19 = *(longlong **)(lVar26 + 0x20);
      if (plVar19 == (longlong *)0x0) goto LAB_1804d6752;
      if (*(int *)(plVar19 + 3) <= (int)uVar29) break;
      lVar21 = FUN_1802b4870(BuildingInst___TypeInfo,6);
      if ((lVar21 != 0) &&
         (lVar22 = thunk_FUN_1802ef2d0(lVar21,*(undefined8 *)(*plVar19 + 0x40)), lVar22 == 0)) {
        uVar28 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar28,0);
        pcVar4 = (code *)swi(3);
        pMVar8 = (MetaSaveData_o *)(*pcVar4)();
        return pMVar8;
      }
      if (*(uint *)(plVar19 + 3) <= uVar29) goto LAB_1804d67c8;
      *(longlong *)((longlong)plVar19 + lVar11) = lVar21;
      thunk_FUN_180331db0(plVar19 + (longlong)(int)uVar29 + 4,lVar21);
      uVar29 = uVar29 + 1;
      lVar11 = lVar11 + 8;
    }
    uVar31 = uVar31 + 1;
    lVar32 = lVar32 + 8;
  }
  auStackX_10[0] = auStackX_10[0] + 1;
  uStackX_20 = uStackX_20 + 8;
  goto LAB_1804d62db;
  while( true ) {
    lVar26 = thunk_FUN_1802ef2d0(pIVar24,(((pHVar23->obj).klass)->_1).element_class);
    if (lVar26 == 0) {
      uVar28 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar28,0);
      pcVar4 = (code *)swi(3);
      pMVar8 = (MetaSaveData_o *)(*pcVar4)();
      return pMVar8;
    }
    if (*(uint *)&pHVar23->max_length <= uVar29) goto LAB_1804d67c8;
    *(Il2CppObject **)((longlong)pHVar23->m_Items + lVar11 + -0x20) = pIVar24;
    thunk_FUN_180331db0(pHVar23->m_Items + (int)uVar29);
    uVar29 = uVar29 + 1;
    lVar11 = lVar11 + 8;
    if (0x71 < (int)uVar29) break;
LAB_1804d6530:
    pHVar23 = (pMVar8->fields).HeroStats;
    pIVar24 = (Il2CppObject *)thunk_FUN_1802f0450(HeroMetaStats_TypeInfo);
    if (DAT_183442439 == '\0') {
      FUN_1802b54c0(&int___TypeInfo);
      DAT_183442439 = '\x01';
    }
    Mathk__Log__ICF1633(pIVar24,(MethodInfo *)0x0);
    pIVar25 = (Il2CppClass *)FUN_1802b4870(int___TypeInfo,0x72);
    pIVar24[3].klass = pIVar25;
    thunk_FUN_180331db0(pIVar24 + 3,pIVar25);
    if (pHVar23 == (HeroMetaStats_array *)0x0) goto LAB_1804d6752;
  }
LAB_1804d65df:
  uVar29 = 0;
  uVar31 = 0;
  while( true ) {
    pHVar23 = (pMVar8->fields).HeroStats;
    if (pHVar23 == (HeroMetaStats_array *)0x0) goto LAB_1804d6752;
    if (*(int *)&pHVar23->max_length <= (int)uVar29) break;
    if (*(uint *)&pHVar23->max_length <= uVar29) goto LAB_1804d67c8;
    lVar11 = *(longlong *)((longlong)pHVar23->m_Items + lVar32 + -0x20);
    lVar26 = *(longlong *)((longlong)pHVar23->m_Items + lVar32 + -0x20);
    if (lVar11 == 0) goto LAB_1804d6752;
    pSVar12 = ListUtl__GrowArrayIfNeeded<int>
                        (*(System_Int32_array **)(lVar11 + 0x30),0x72,
                         (MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<int>__);
    *(System_Int32_array **)(lVar26 + 0x30) = pSVar12;
    thunk_FUN_180331db0(lVar26 + 0x30,pSVar12);
    uVar29 = uVar29 + 1;
    lVar32 = lVar32 + 8;
  }
  if ((pMVar8->fields).PassiveStats == (PassiveMetaStats_array *)0x0) {
    pPVar27 = (PassiveMetaStats_array *)FUN_1802b4870(PassiveMetaStats___TypeInfo);
    (pMVar8->fields).PassiveStats = pPVar27;
    thunk_FUN_180331db0(&(pMVar8->fields).PassiveStats);
  }
  else {
    pPVar27 = (pMVar8->fields).PassiveStats;
    uVar31 = *(uint *)&pPVar27->max_length;
    pPVar27 = (PassiveMetaStats_array *)
              ListUtl__GrowArrayIfNeeded<object>
                        ((System_Object_array *)pPVar27,0x75,
                         (MethodInfo_947FB0 *)Method_ListUtl_GrowArrayIfNeeded<PassiveMetaStats>__);
    (pMVar8->fields).PassiveStats = pPVar27;
    thunk_FUN_180331db0(&(pMVar8->fields).PassiveStats);
    if (0x74 < (int)uVar31) {
      return pMVar8;
    }
  }
  lVar32 = (longlong)(int)uVar31 * 8 + 0x20;
  while( true ) {
    pPVar27 = (pMVar8->fields).PassiveStats;
    pIVar24 = (Il2CppObject *)thunk_FUN_1802f0450(PassiveMetaStats_TypeInfo);
    Mathk__Log__ICF1633(pIVar24,(MethodInfo *)0x0);
    if (pPVar27 == (PassiveMetaStats_array *)0x0) break;
    if ((pIVar24 != (Il2CppObject *)0x0) &&
       (lVar11 = thunk_FUN_1802ef2d0(pIVar24,(((pPVar27->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar28 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar28,0);
      pcVar4 = (code *)swi(3);
      pMVar8 = (MetaSaveData_o *)(*pcVar4)();
      return pMVar8;
    }
    if (*(uint *)&pPVar27->max_length <= uVar31) {
LAB_1804d67c8:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pMVar8 = (MetaSaveData_o *)(*pcVar4)();
      return pMVar8;
    }
    *(Il2CppObject **)((longlong)pPVar27->m_Items + lVar32 + -0x20) = pIVar24;
    thunk_FUN_180331db0(pPVar27->m_Items + (int)uVar31);
    uVar31 = uVar31 + 1;
    lVar32 = lVar32 + 8;
    if (0x74 < (int)uVar31) {
      return pMVar8;
    }
  }
LAB_1804d6752:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pMVar8 = (MetaSaveData_o *)(*pcVar4)();
  return pMVar8;
}

/* ==================== SaveMgr :: private void FixUpLevelData(LevelData ld) { } | RVA 0x4D47E0 | VA 0x1804D47E0 | Ghidra 函数: SaveMgr$$FixUpLevelData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__FixUpLevelData(SaveMgr_o *__this,LevelData_o *ld,MethodInfo *method)

{
  undefined4 uVar1;
  InfoDB_o *pIVar2;
  LevelInfo_array *pLVar3;
  LevelInfo_o *pLVar4;
  GridPieceInfo_array *pGVar5;
  code *pcVar6;
  System_Single_array *pSVar7;
  System_Int32_array *pSVar8;
  System_Single_array_array *pSVar9;
  System_Int32_array_array *pSVar10;
  PieceMetaData_array *pPVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  
  if (DAT_183442480 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<int[]>__);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<int>__);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<PieceMetaData>__);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<float[]>__);
    FUN_1802b54c0(&Method_ListUtl_GrowArrayIfNeeded<float>__);
    FUN_1802b54c0(&Method_ListUtl_ResizeArray<int>__);
    FUN_1802b54c0(&Method_ListUtl_ResizeArray<PieceMetaData>__);
    FUN_1802b54c0(&PieceMetaData___TypeInfo);
    FUN_1802b54c0(&PieceMetaData_TypeInfo);
    DAT_183442480 = '\x01';
  }
  if (ld != (LevelData_o *)0x0) {
    pSVar7 = (System_Single_array *)
             ListUtl__GrowArrayIfNeeded<int>
                       ((System_Int32_array *)(ld->fields).BestTimeByChar,0x1f,
                        (MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<float>__);
    (ld->fields).BestTimeByChar = pSVar7;
    thunk_FUN_180331db0(&(ld->fields).BestTimeByChar,pSVar7);
    pSVar8 = ListUtl__GrowArrayIfNeeded<int>
                       ((ld->fields).BestDifficultyByChar,0x1f,
                        (MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<int>__);
    (ld->fields).BestDifficultyByChar = pSVar8;
    thunk_FUN_180331db0(&(ld->fields).BestDifficultyByChar,pSVar8);
    pSVar8 = ListUtl__GrowArrayIfNeeded<int>
                       ((ld->fields).NumAttemptsByChar,0x1f,
                        (MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<int>__);
    (ld->fields).NumAttemptsByChar = pSVar8;
    thunk_FUN_180331db0(&(ld->fields).NumAttemptsByChar,pSVar8);
    pSVar8 = ListUtl__ResizeArray<int>
                       ((ld->fields).NumAttemptsBeforeCompletionByChar,0x1f,
                        (MethodInfo_94A550 *)Method_ListUtl_ResizeArray<int>__);
    (ld->fields).NumAttemptsBeforeCompletionByChar = pSVar8;
    thunk_FUN_180331db0(&(ld->fields).NumAttemptsBeforeCompletionByChar,pSVar8);
    pSVar8 = ListUtl__GrowArrayIfNeeded<int>
                       ((ld->fields).NumAttemptsByChar,0x1f,
                        (MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<int>__);
    (ld->fields).NumAttemptsByChar = pSVar8;
    thunk_FUN_180331db0(&(ld->fields).NumAttemptsByChar,pSVar8);
    pSVar9 = (System_Single_array_array *)
             ListUtl__GrowArrayIfNeeded<object>
                       ((System_Object_array *)(ld->fields).BestTimeByCharCombo,0x1f,
                        (MethodInfo_947FB0 *)Method_ListUtl_GrowArrayIfNeeded<float[]>__);
    (ld->fields).BestTimeByCharCombo = pSVar9;
    thunk_FUN_180331db0(&(ld->fields).BestTimeByCharCombo,pSVar9);
    pSVar10 = (System_Int32_array_array *)
              ListUtl__GrowArrayIfNeeded<object>
                        ((System_Object_array *)(ld->fields).BestDifficultyByCharCombo,0x1f,
                         (MethodInfo_947FB0 *)Method_ListUtl_GrowArrayIfNeeded<int[]>__);
    (ld->fields).BestDifficultyByCharCombo = pSVar10;
    thunk_FUN_180331db0(&(ld->fields).BestDifficultyByCharCombo);
    uVar15 = 0;
    lVar17 = 0x20;
    lVar18 = 0x20;
    uVar16 = uVar15;
    while (pSVar9 = (ld->fields).BestTimeByCharCombo, pSVar9 != (System_Single_array_array *)0x0) {
      if (*(int *)&pSVar9->max_length <= (int)uVar16) {
        if (0xb < (ld->fields).Type) {
          return;
        }
        pIVar2 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar2 == (InfoDB_o *)0x0) ||
           (pLVar3 = (pIVar2->fields).Levels, pLVar3 == (LevelInfo_array *)0x0)) break;
        uVar16 = (ld->fields).Type;
        if (*(uint *)&pLVar3->max_length <= uVar16) goto LAB_1804d4d4d;
        pLVar4 = pLVar3->m_Items[(int)uVar16];
        if ((ld->fields).EnemyData == (PieceMetaData_array *)0x0) {
          if ((pLVar4 == (LevelInfo_o *)0x0) ||
             (pGVar5 = (pLVar4->fields).EnemyList, pGVar5 == (GridPieceInfo_array *)0x0)) break;
          pPVar11 = (PieceMetaData_array *)
                    FUN_1802b4870(PieceMetaData___TypeInfo,*(undefined4 *)&pGVar5->max_length);
          uVar16 = uVar15;
LAB_1804d4b1f:
          (ld->fields).EnemyData = pPVar11;
          thunk_FUN_180331db0(&(ld->fields).EnemyData);
        }
        else {
          pPVar11 = (ld->fields).EnemyData;
          uVar16 = *(uint *)&pPVar11->max_length;
          if ((pLVar4 == (LevelInfo_o *)0x0) ||
             (pGVar5 = (pLVar4->fields).EnemyList, pGVar5 == (GridPieceInfo_array *)0x0)) break;
          if (*(int *)&pPVar11->max_length < *(int *)&pGVar5->max_length) {
            pPVar11 = (PieceMetaData_array *)
                      ListUtl__GrowArrayIfNeeded<object>
                                ((System_Object_array *)pPVar11,
                                 *(int32_t *)&((pLVar4->fields).EnemyList)->max_length,
                                 (MethodInfo_947FB0 *)
                                 Method_ListUtl_GrowArrayIfNeeded<PieceMetaData>__);
            goto LAB_1804d4b1f;
          }
        }
        lVar18 = (longlong)(int)uVar16 * 8 + 0x20;
        goto LAB_1804d4b3a;
      }
      if ((*(uint *)&pSVar9->max_length <= uVar16) ||
         (pSVar8 = ListUtl__GrowArrayIfNeeded<int>
                             (*(System_Int32_array **)((longlong)pSVar9->m_Items + lVar18 + -0x20),
                              0x1f,(MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<float>__),
         *(uint *)&pSVar9->max_length <= uVar16)) goto LAB_1804d4d4d;
      *(System_Int32_array **)((longlong)pSVar9->m_Items + lVar18 + -0x20) = pSVar8;
      thunk_FUN_180331db0(pSVar9->m_Items + (int)uVar16,pSVar8);
      pSVar10 = (ld->fields).BestDifficultyByCharCombo;
      if (pSVar10 == (System_Int32_array_array *)0x0) break;
      if ((*(uint *)&pSVar10->max_length <= uVar16) ||
         (pSVar8 = ListUtl__GrowArrayIfNeeded<int>
                             (*(System_Int32_array **)((longlong)pSVar10->m_Items + lVar18 + -0x20),
                              0x1f,(MethodInfo_947F40 *)Method_ListUtl_GrowArrayIfNeeded<int>__),
         *(uint *)&pSVar10->max_length <= uVar16)) goto LAB_1804d4d4d;
      *(System_Int32_array **)((longlong)pSVar10->m_Items + lVar18 + -0x20) = pSVar8;
      thunk_FUN_180331db0(pSVar10->m_Items + (int)uVar16);
      uVar16 = uVar16 + 1;
      lVar18 = lVar18 + 8;
    }
  }
LAB_1804d4d53:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_1804d4b3a:
  pPVar11 = (ld->fields).EnemyData;
  if (pPVar11 == (PieceMetaData_array *)0x0) goto LAB_1804d4d53;
  if (*(int *)&pPVar11->max_length <= (int)uVar16) {
    if ((pPVar11 != (PieceMetaData_array *)0x0) &&
       (pGVar5 = (pLVar4->fields).EnemyList, pGVar5 != (GridPieceInfo_array *)0x0)) {
      if (*(int *)&pPVar11->max_length != *(int *)&pGVar5->max_length) {
        pPVar11 = (PieceMetaData_array *)
                  ListUtl__ResizeArray<object>
                            ((System_Object_array *)pPVar11,
                             *(int32_t *)&((pLVar4->fields).EnemyList)->max_length,
                             (MethodInfo_94A650 *)Method_ListUtl_ResizeArray<PieceMetaData>__);
        (ld->fields).EnemyData = pPVar11;
        thunk_FUN_180331db0(&(ld->fields).EnemyData);
      }
      goto LAB_1804d4c35;
    }
    goto LAB_1804d4d53;
  }
  pGVar5 = (pLVar4->fields).EnemyList;
  if (pGVar5 == (GridPieceInfo_array *)0x0) goto LAB_1804d4d53;
  if (*(uint *)&pGVar5->max_length <= uVar16) goto LAB_1804d4d4d;
  lVar13 = *(longlong *)((longlong)pGVar5->m_Items + lVar18 + -0x20);
  if (lVar13 == 0) goto LAB_1804d4d53;
  uVar1 = *(undefined4 *)(lVar13 + 0x58);
  pIVar12 = (Il2CppObject *)thunk_FUN_1802f0450(PieceMetaData_TypeInfo);
  Mathk__Log__ICF1633(pIVar12,(MethodInfo *)0x0);
  *(undefined4 *)&pIVar12[1].klass = uVar1;
  lVar13 = thunk_FUN_1802ef2d0(pIVar12,(((pPVar11->obj).klass)->_1).element_class);
  if (lVar13 == 0) {
    uVar14 = thunk_FUN_1802c9ca0();
    FUN_1802b56d0(uVar14,0);
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  if (*(uint *)&pPVar11->max_length <= uVar16) goto LAB_1804d4d4d;
  *(Il2CppObject **)((longlong)pPVar11->m_Items + lVar18 + -0x20) = pIVar12;
  thunk_FUN_180331db0(pPVar11->m_Items + (int)uVar16);
  uVar16 = uVar16 + 1;
  lVar18 = lVar18 + 8;
  goto LAB_1804d4b3a;
LAB_1804d4c35:
  pPVar11 = (ld->fields).EnemyData;
  if (pPVar11 == (PieceMetaData_array *)0x0) goto LAB_1804d4d53;
  if (*(int *)&pPVar11->max_length <= (int)uVar15) {
    return;
  }
  if (*(uint *)&pPVar11->max_length <= uVar15) {
LAB_1804d4d4d:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  lVar18 = *(longlong *)((longlong)pPVar11->m_Items + lVar17 + -0x20);
  if ((lVar18 == 0) || (pGVar5 = (pLVar4->fields).EnemyList, pGVar5 == (GridPieceInfo_array *)0x0))
  goto LAB_1804d4d53;
  if (*(uint *)&pGVar5->max_length <= uVar15) goto LAB_1804d4d4d;
  lVar13 = *(longlong *)((longlong)pGVar5->m_Items + lVar17 + -0x20);
  if (lVar13 == 0) goto LAB_1804d4d53;
  if (*(int *)(lVar18 + 0x10) != *(int *)(lVar13 + 0x58)) {
    pPVar11 = (ld->fields).EnemyData;
    uVar1 = *(undefined4 *)
             (*(longlong *)((longlong)((pLVar4->fields).EnemyList)->m_Items + lVar17 + -0x20) + 0x58
             );
    pIVar12 = (Il2CppObject *)thunk_FUN_1802f0450(PieceMetaData_TypeInfo);
    Mathk__Log__ICF1633(pIVar12,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar12[1].klass = uVar1;
    lVar18 = thunk_FUN_1802ef2d0(pIVar12,(((pPVar11->obj).klass)->_1).element_class);
    if (lVar18 == 0) {
      uVar14 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar14,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if (*(uint *)&pPVar11->max_length <= uVar15) goto LAB_1804d4d4d;
    *(Il2CppObject **)((longlong)pPVar11->m_Items + lVar17 + -0x20) = pIVar12;
    thunk_FUN_180331db0(pPVar11->m_Items + (int)uVar15);
  }
  uVar15 = uVar15 + 1;
  lVar17 = lVar17 + 8;
  goto LAB_1804d4c35;
}

/* ==================== SaveMgr :: public bool LoadMeta() { } | RVA 0x4D67D0 | VA 0x1804D67D0 | Ghidra 函数: SaveMgr$$LoadMeta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SaveMgr__LoadMeta(SaveMgr_o *__this,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  MetaSaveData_o *pMVar2;
  float fVar3;
  
  if (DAT_183442481 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442481 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pMVar2 = SaveMgr__LoadMetaInSlot
                     (__this,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot,(MethodInfo *)0x0);
  (__this->fields).MetaSave = pMVar2;
  thunk_FUN_180331db0(&(__this->fields).MetaSave,pMVar2);
  MetaSaveData_TypeInfo->static_fields->I = (__this->fields).MetaSave;
  thunk_FUN_180331db0();
  fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields)._lastSaveTime = fVar3;
  if ((__this->fields).MetaSave == (MetaSaveData_o *)0x0) {
    SaveMgr__StartNewGame(__this,(MethodInfo *)0x0);
    return false;
  }
  if ((__this->fields).OnSaveLoaded != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar1 = (__this->fields).OnSaveLoaded;
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  return true;
}

/* ==================== SaveMgr :: private void StartNewBattle() { } | RVA 0x4D7FF0 | VA 0x1804D7FF0 | Ghidra 函数: SaveMgr$$StartNewBattle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__StartNewBattle(SaveMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int *piVar2;
  GameCheatMgr_o *pGVar3;
  UpgradeMgr_o *pUVar4;
  InfoDB_o *pIVar5;
  CharInfo_array *pCVar6;
  System_Collections_Generic_List_CharType__o *pSVar7;
  System_Collections_Generic_List_CharInfo__o *pSVar8;
  System_Collections_Generic_List_int__o *__this_00;
  CharInfo_o *pCVar9;
  LevelMgr_o *pLVar10;
  MetaSaveData_o *pMVar11;
  CharMetaInst_array *pCVar12;
  Cost_o *pCVar13;
  Cost_o *pCVar14;
  System_Int32_array *pSVar15;
  UpgradeInfo_o *x;
  Il2CppMethodPointer pIVar16;
  System_Collections_Generic_List_PassiveInst__o *pSVar17;
  PassiveInst_array *pPVar18;
  HeroMetaStats_o *pHVar19;
  AchMgr_o *__this_01;
  LevelData_array *pLVar20;
  LevelData_o *pLVar21;
  UnityEngine_Object_o *x_00;
  System_Collections_Generic_List_HeroInst__o *pSVar22;
  HeroInst_array *pHVar23;
  BuildingMgr_o *pBVar24;
  code *pcVar25;
  MethodInfo *pMVar26;
  System_String_o *str2;
  bool bVar27;
  uint uVar28;
  int32_t iVar29;
  int iVar30;
  CharBattleInst_o *pCVar31;
  BattleSaveData_o *pBVar32;
  Cost_o *msg;
  System_Int32_array *pSVar33;
  System_String_o *str1;
  System_String_o *str3;
  System_String_o *pSVar34;
  CharInfo_o *pCVar35;
  int64_t iVar36;
  HeroInst_o *pHVar37;
  PassiveInst_o *__this_02;
  System_String_array *values;
  System_String_o *pSVar38;
  HeroMetaStats_array *pHVar39;
  System_String_o **ppSVar40;
  longlong lVar41;
  longlong lVar42;
  System_Enum_o SStack_78;
  int32_t iStack_68;
  System_Enum_o SStack_60;
  int32_t iStack_50;
  System_Enum_o SStack_48;
  undefined4 uStack_38;
  
  if (DAT_183442482 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&CharType_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&LevelType_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PassiveInst_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15871);
    FUN_1802b54c0(&StringLiteral_12356);
    FUN_1802b54c0(&StringLiteral_2260);
    FUN_1802b54c0(&StringLiteral_10985);
    FUN_1802b54c0(&StringLiteral_11118);
    FUN_1802b54c0(&StringLiteral_11013);
    DAT_183442482 = '\x01';
  }
  if (DAT_183442485 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442485 = '\x01';
  }
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSavePath,(MethodInfo *)0x0);
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSaveBackupPath,(MethodInfo *)0x0);
  pSVar38 = (System_String_o *)0x0;
  (__this->fields).BattleSave = (BattleSaveData_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).BattleSave);
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
  }
  pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar27 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pGVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar27) {
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
    if (pGVar3 == (GameCheatMgr_o *)0x0) goto LAB_1804d9877;
    if ((pGVar3->fields).AllowEditorChar != false) {
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      pIVar5 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar5 == (InfoDB_o *)0x0) goto LAB_1804d9877;
      pCVar6 = (pIVar5->fields).Chars;
      if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
      }
      pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
      if ((pGVar3 == (GameCheatMgr_o *)0x0) || (pCVar6 == (CharInfo_array *)0x0))
      goto LAB_1804d9877;
      uVar28 = (pGVar3->fields).EditorChar;
      if (*(uint *)&pCVar6->max_length <= uVar28) goto LAB_1804d9871;
      if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_1804d9877;
      UpgradeMgr__SelectChar(pUVar4,pCVar6->m_Items[(int)uVar28],(MethodInfo *)0x0);
    }
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
    if (pGVar3 == (GameCheatMgr_o *)0x0) goto LAB_1804d9877;
    pSVar34 = pSVar38;
    if ((pGVar3->fields).AllowEditorCharCombo != false) {
      while( true ) {
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
        }
        pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
        if ((pGVar3 == (GameCheatMgr_o *)0x0) ||
           (pSVar7 = (pGVar3->fields).EditorCharCombos,
           pSVar7 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_1804d9877;
        iVar30 = (int)pSVar34;
        if ((pSVar7->fields)._size <= iVar30) goto LAB_1804d84b5;
        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_1804d9877;
        pSVar8 = (pUVar4->fields).ComboChars;
        pIVar5 = InfoDB_TypeInfo->static_fields->I;
        if (pIVar5 == (InfoDB_o *)0x0) goto LAB_1804d9877;
        pCVar6 = (pIVar5->fields).Chars;
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
        }
        pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
        if (((pGVar3 == (GameCheatMgr_o *)0x0) ||
            (__this_00 = (System_Collections_Generic_List_int__o *)(pGVar3->fields).EditorCharCombos
            , __this_00 == (System_Collections_Generic_List_int__o *)0x0)) ||
           (uVar28 = System_Collections_Generic_List<int>__get_Item
                               (__this_00,iVar30,
                                (MethodInfo_1382E30 *)
                                Method_System_Collections_Generic_List<CharType>_get_Item__),
           pMVar26 = Method_System_Collections_Generic_List<CharInfo>_Add__,
           pCVar6 == (CharInfo_array *)0x0)) goto LAB_1804d9877;
        if (*(uint *)&pCVar6->max_length <= uVar28) break;
        pCVar9 = pCVar6->m_Items[(int)uVar28];
        if (pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0) goto LAB_1804d9877;
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        pCVar6 = (pSVar8->fields)._items;
        if (pCVar6 == (CharInfo_array *)0x0) goto LAB_1804d9877;
        uVar28 = (pSVar8->fields)._size;
        if (uVar28 < *(uint *)&pCVar6->max_length) {
          (pSVar8->fields)._size = uVar28 + 1;
          if (*(uint *)&pCVar6->max_length <= uVar28) break;
          pCVar6->m_Items[(int)uVar28] = pCVar9;
          thunk_FUN_180331db0(pCVar6->m_Items + (int)uVar28);
          pSVar34 = (System_String_o *)(ulonglong)(iVar30 + 1);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pCVar9,
                     (MethodInfo_13CF940 *)pMVar26->klass->rgctx_data[0xe].method);
          pSVar34 = (System_String_o *)(ulonglong)(iVar30 + 1);
        }
      }
      goto LAB_1804d9871;
    }
LAB_1804d84b5:
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
    if (pGVar3 == (GameCheatMgr_o *)0x0) goto LAB_1804d9877;
    if ((pGVar3->fields).EditorLevelType != 0xc) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar10 = LevelMgr_TypeInfo->static_fields->I;
      if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
      }
      pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
      if ((pGVar3 == (GameCheatMgr_o *)0x0) || (pLVar10 == (LevelMgr_o *)0x0)) goto LAB_1804d9877;
      LevelMgr__SetLevel(pLVar10,(pGVar3->fields).EditorLevelType,(MethodInfo *)0x0);
    }
  }
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if ((pUVar4 != (UpgradeMgr_o *)0x0) &&
     (pCVar9 = (pUVar4->fields).CurChar, pCVar9 != (CharInfo_o *)0x0)) {
    if (DAT_1834423cb == '\0') {
      FUN_1802b54c0(&MetaSaveData_TypeInfo);
      DAT_1834423cb = '\x01';
    }
    pMVar11 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar11 != (MetaSaveData_o *)0x0) &&
       (pCVar12 = (pMVar11->fields).Chars, pCVar12 != (CharMetaInst_array *)0x0)) {
      if (*(uint *)&pCVar12->max_length <= (uint)(pCVar9->fields).Type) {
LAB_1804d9871:
        FUN_1802b5700();
        pcVar25 = (code *)swi(3);
        (*pcVar25)();
        return;
      }
      iVar29 = (pCVar9->fields).Type;
      pCVar31 = (CharBattleInst_o *)thunk_FUN_1802f0450(CharBattleInst_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)pCVar31,(MethodInfo *)0x0);
      CharBattleInst__InitInternal(pCVar31,iVar29,(MethodInfo *)0x0);
      pBVar32 = (BattleSaveData_o *)thunk_FUN_1802f0450(BattleSaveData_TypeInfo);
      BattleSaveData___ctor(pBVar32,pCVar31,(MethodInfo *)0x0);
      (__this->fields).BattleSave = pBVar32;
      thunk_FUN_180331db0(&(__this->fields).BattleSave,pBVar32);
      BattleSaveData_TypeInfo->static_fields->I = (__this->fields).BattleSave;
      thunk_FUN_180331db0(BattleSaveData_TypeInfo->static_fields);
      pBVar32 = (__this->fields).BattleSave;
      if (pBVar32 != (BattleSaveData_o *)0x0) {
        CharBattleInst_TypeInfo->static_fields->I = (pBVar32->fields).CurChar;
        thunk_FUN_180331db0(CharBattleInst_TypeInfo->static_fields);
        pCVar31 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar31 != (CharBattleInst_o *)0x0) {
          lVar41 = 0x20;
          lVar42 = 0x20;
          pSVar34 = pSVar38;
          while (pSVar33 = (pCVar31->fields).Stats, pSVar33 != (System_Int32_array *)0x0) {
            uVar28 = (uint)pSVar34;
            if (*(int *)&pSVar33->max_length <= (int)uVar28) {
              if ((__this->fields)._preservedBattleResources == (Cost_o *)0x0) goto LAB_1804d8928;
              pBVar32 = (__this->fields).BattleSave;
              if (pBVar32 != (BattleSaveData_o *)0x0) {
                pCVar13 = (pBVar32->fields).PrevResources;
                pCVar14 = (__this->fields)._preservedBattleResources;
                if (DAT_1834423e8 == '\0') {
                  FUN_1802b54c0(&Cost_TypeInfo);
                  DAT_1834423e8 = '\x01';
                }
                msg = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
                if (DAT_1834423e9 == '\0') {
                  FUN_1802b54c0(&int___TypeInfo);
                  DAT_1834423e9 = '\x01';
                }
                Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
                pSVar33 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
                (msg->fields).Num = pSVar33;
                thunk_FUN_180331db0(&msg->fields,pSVar33);
                pSVar34 = pSVar38;
                if (pCVar13 != (Cost_o *)0x0) goto LAB_1804d87e3;
              }
              break;
            }
            pCVar31 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar31 == (CharBattleInst_o *)0x0) break;
            pSVar33 = (pCVar31->fields).LastSeenDisplayedStats;
            pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar4 == (UpgradeMgr_o *)0x0) ||
               (iVar29 = UpgradeMgr__GetCurStat(pUVar4,uVar28,(MethodInfo *)0x0),
               pSVar33 == (System_Int32_array *)0x0)) break;
            if (*(uint *)&pSVar33->max_length <= uVar28) goto LAB_1804d9871;
            *(int32_t *)((longlong)pSVar33->m_Items + lVar42 + -0x20) = iVar29;
            lVar42 = lVar42 + 4;
            pSVar34 = (System_String_o *)(ulonglong)(uVar28 + 1);
            pCVar31 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar31 == (CharBattleInst_o *)0x0) break;
          }
        }
      }
    }
  }
LAB_1804d9877:
  FUN_1802b5710();
  pcVar25 = (code *)swi(3);
  (*pcVar25)();
  return;
LAB_1804d87e3:
  pSVar33 = (pCVar13->fields).Num;
  if (pSVar33 == (System_Int32_array *)0x0) goto LAB_1804d9877;
  uVar28 = (uint)pSVar34;
  if (*(int *)&pSVar33->max_length <= (int)uVar28) {
    (pBVar32->fields).PrevResources = msg;
    thunk_FUN_180331db0(&(pBVar32->fields).PrevResources,msg);
    pSVar34 = StringLiteral_2260;
    pCVar13 = (__this->fields)._preservedBattleResources;
    str1 = pSVar38;
    if (pCVar13 != (Cost_o *)0x0) {
      str1 = (System_String_o *)
             (*(pCVar13->klass->vtable)._3_ToString.methodPtr)
                       (pCVar13,(pCVar13->klass->vtable)._3_ToString.method);
    }
    str2 = StringLiteral_11118;
    pBVar32 = (__this->fields).BattleSave;
    if (pBVar32 != (BattleSaveData_o *)0x0) {
      pCVar13 = (pBVar32->fields).PrevResources;
      str3 = pSVar38;
      if (pCVar13 != (Cost_o *)0x0) {
        str3 = (System_String_o *)
               (*(pCVar13->klass->vtable)._3_ToString.methodPtr)
                         (pCVar13,(pCVar13->klass->vtable)._3_ToString.method);
      }
      pSVar34 = System_String__Concat(pSVar34,str1,str2,str3,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar34,(MethodInfo *)0x0);
      (__this->fields)._preservedBattleResources = (Cost_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._preservedBattleResources);
LAB_1804d8928:
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar4 == (UpgradeMgr_o *)0x0) ||
         (pCVar35 = (pUVar4->fields).CurChar, pCVar35 == (CharInfo_o *)0x0)) goto LAB_1804d9877;
      bVar27 = CharInfo__IncludeInGame(pCVar35,(MethodInfo *)0x0);
      if (!bVar27) {
        pBVar32 = (__this->fields).BattleSave;
        if ((pBVar32 == (BattleSaveData_o *)0x0) ||
           (pCVar31 = (pBVar32->fields).CurChar, pCVar31 == (CharBattleInst_o *)0x0))
        goto LAB_1804d9877;
        (pCVar31->fields).Type = 0;
      }
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      while( true ) {
        if ((pUVar4 == (UpgradeMgr_o *)0x0) ||
           (pSVar8 = (pUVar4->fields).ComboChars,
           pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) goto LAB_1804d9877;
        iVar30 = (int)pSVar38;
        if ((pSVar8->fields)._size <= iVar30) break;
        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
        if (((pUVar4 == (UpgradeMgr_o *)0x0) ||
            (pSVar8 = (pUVar4->fields).ComboChars,
            pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) ||
           (pCVar35 = (CharInfo_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar8,iVar30,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<CharInfo>_get_Item__),
           pCVar35 == (CharInfo_o *)0x0)) goto LAB_1804d9877;
        bVar27 = CharInfo__IncludeInGame(pCVar35,(MethodInfo *)0x0);
        if (bVar27) {
          pCVar31 = CharBattleInst_TypeInfo->static_fields->I;
          pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
          if (((pUVar4 == (UpgradeMgr_o *)0x0) ||
              (pSVar8 = (pUVar4->fields).ComboChars,
              pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) ||
             ((iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar8,iVar30,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<CharInfo>_get_Item__),
              iVar36 == 0 || (pCVar31 == (CharBattleInst_o *)0x0)))) goto LAB_1804d9877;
          CharBattleInst__AddCombo(pCVar31,*(int32_t *)(iVar36 + 0x58),(MethodInfo *)0x0);
        }
        pSVar38 = (System_String_o *)(ulonglong)(iVar30 + 1);
        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      }
      if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
      }
      pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar27 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pGVar3,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar27) {
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
        if (pGVar3 == (GameCheatMgr_o *)0x0) goto LAB_1804d9877;
        if ((pGVar3->fields).EnableAutoTesting == false) goto LAB_1804d8b4a;
        pBVar32 = (__this->fields).BattleSave;
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (pBVar32 == (BattleSaveData_o *)0x0) goto LAB_1804d9877;
        (pBVar32->fields).Seed = GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed;
      }
      else {
LAB_1804d8b4a:
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar27 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pGVar3,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar27) {
          if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
          if (pGVar3 == (GameCheatMgr_o *)0x0) goto LAB_1804d9877;
          if ((pGVar3->fields).AllowEditorSeed == false) goto LAB_1804d8c04;
          pBVar32 = (__this->fields).BattleSave;
          if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar3 = GameCheatMgr_TypeInfo->static_fields->I;
          if ((pGVar3 == (GameCheatMgr_o *)0x0) || (pBVar32 == (BattleSaveData_o *)0x0))
          goto LAB_1804d9877;
          iVar29 = (pGVar3->fields).EditorSeed;
        }
        else {
LAB_1804d8c04:
          pBVar32 = (__this->fields).BattleSave;
          iVar29 = UnityEngine_Random__Range__ICF2(-0x80000000,0x7fffffff,(MethodInfo *)0x0);
          if (pBVar32 == (BattleSaveData_o *)0x0) goto LAB_1804d9877;
        }
        (pBVar32->fields).Seed = iVar29;
      }
      pBVar32 = (__this->fields).BattleSave;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar10 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar10 == (LevelMgr_o *)0x0) || (pBVar32 == (BattleSaveData_o *)0x0))
      goto LAB_1804d9877;
      (pBVar32->fields).CurLevel = (pLVar10->fields).CurLevel;
      pLVar10 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar10 == (LevelMgr_o *)0x0) ||
         (pBVar32 = (__this->fields).BattleSave, pBVar32 == (BattleSaveData_o *)0x0))
      goto LAB_1804d9877;
      (pBVar32->fields).CurDifficulty = (pLVar10->fields).CurDifficulty;
      pLVar10 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar10 == (LevelMgr_o *)0x0) ||
         (pBVar32 = (__this->fields).BattleSave, pBVar32 == (BattleSaveData_o *)0x0))
      goto LAB_1804d9877;
      (pBVar32->fields).CurNGPlusLvl = (pLVar10->fields).CurNGPlusLvl;
      x = (pCVar9->fields).StarterUpgrade;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar27 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar27) {
        if (x == (UpgradeInfo_o *)0x0) goto LAB_1804d9877;
        iVar30 = (*(x->klass->vtable)._9_GetUpgradeType.methodPtr)
                           (x,(x->klass->vtable)._9_GetUpgradeType.method);
        pIVar16 = (x->klass->vtable)._10_GetIdx.methodPtr;
        if (iVar30 == 0) {
          iVar29 = (*pIVar16)(x,(x->klass->vtable)._10_GetIdx.method);
          pHVar37 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
          HeroInst___ctor(pHVar37,iVar29,(MethodInfo *)0x0);
          pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
          if ((pBVar32 == (BattleSaveData_o *)0x0) || (pHVar37 == (HeroInst_o *)0x0))
          goto LAB_1804d9877;
          (pHVar37->fields).Id = (pBVar32->fields).NumHeroesGotten;
          pBVar24 = BuildingMgr_TypeInfo->static_fields->I;
          if (pBVar24 == (BuildingMgr_o *)0x0) goto LAB_1804d9877;
          (pHVar37->fields).super.Lvl = (pBVar24->fields).BonusStarterLvl;
          pMVar26 = Method_System_Collections_Generic_List<HeroInst>_Add__;
          pBVar32 = (__this->fields).BattleSave;
          if ((pBVar32 == (BattleSaveData_o *)0x0) ||
             (pSVar22 = (pBVar32->fields).Heroes,
             pSVar22 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804d9877;
          piVar1 = &(pSVar22->fields)._version;
          *piVar1 = *piVar1 + 1;
          pHVar23 = (pSVar22->fields)._items;
          if (pHVar23 == (HeroInst_array *)0x0) goto LAB_1804d9877;
          uVar28 = (pSVar22->fields)._size;
          if (uVar28 < *(uint *)&pHVar23->max_length) {
            (pSVar22->fields)._size = uVar28 + 1;
            if (*(uint *)&pHVar23->max_length <= uVar28) goto LAB_1804d9871;
            pHVar23->m_Items[(int)uVar28] = pHVar37;
            thunk_FUN_180331db0(pHVar23->m_Items + (int)uVar28);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar22,(Il2CppObject *)pHVar37,
                       (MethodInfo_13CF940 *)pMVar26->klass->rgctx_data[0xe].method);
          }
          pBVar32 = (__this->fields).BattleSave;
          if (pBVar32 == (BattleSaveData_o *)0x0) goto LAB_1804d9877;
          piVar1 = &(pBVar32->fields).NumHeroesGotten;
          *piVar1 = *piVar1 + 1;
          pMVar11 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar11 == (MetaSaveData_o *)0x0) goto LAB_1804d9877;
          pHVar39 = (pMVar11->fields).HeroStats;
        }
        else {
          iVar29 = (*pIVar16)();
          pHVar37 = (HeroInst_o *)thunk_FUN_1802f0450(PassiveInst_TypeInfo);
          PassiveInst___ctor((PassiveInst_o *)pHVar37,iVar29,(MethodInfo *)0x0);
          pMVar26 = Method_System_Collections_Generic_List<PassiveInst>_Add__;
          pBVar32 = (__this->fields).BattleSave;
          if ((pBVar32 == (BattleSaveData_o *)0x0) ||
             (pSVar17 = (pBVar32->fields).Passives,
             pSVar17 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804d9877;
          piVar1 = &(pSVar17->fields)._version;
          *piVar1 = *piVar1 + 1;
          pPVar18 = (pSVar17->fields)._items;
          if (pPVar18 == (PassiveInst_array *)0x0) goto LAB_1804d9877;
          uVar28 = (pSVar17->fields)._size;
          if (uVar28 < *(uint *)&pPVar18->max_length) {
            (pSVar17->fields)._size = uVar28 + 1;
            if (*(uint *)&pPVar18->max_length <= uVar28) goto LAB_1804d9871;
            pPVar18->m_Items[(int)uVar28] = (PassiveInst_o *)pHVar37;
            thunk_FUN_180331db0(pPVar18->m_Items + (int)uVar28);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar17,(Il2CppObject *)pHVar37,
                       (MethodInfo_13CF940 *)pMVar26->klass->rgctx_data[0xe].method);
          }
          pMVar11 = MetaSaveData_TypeInfo->static_fields->I;
          if ((pMVar11 == (MetaSaveData_o *)0x0) || (pHVar37 == (HeroInst_o *)0x0))
          goto LAB_1804d9877;
          pHVar39 = (HeroMetaStats_array *)(pMVar11->fields).PassiveStats;
        }
        if (pHVar39 == (HeroMetaStats_array *)0x0) goto LAB_1804d9877;
        uVar28 = (pHVar37->fields).Type;
        if (*(uint *)&pHVar39->max_length <= uVar28) goto LAB_1804d9871;
        pHVar19 = pHVar39->m_Items[(int)uVar28];
        if (pHVar19 == (HeroMetaStats_o *)0x0) goto LAB_1804d9877;
        iVar30 = (pHVar19->fields).NumObtained + 1;
        (pHVar19->fields).NumObtained = iVar30;
        if (iVar30 == 1) {
          if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AchMgr_TypeInfo);
          }
          __this_01 = AchMgr_TypeInfo->static_fields->I;
          if (__this_01 == (AchMgr_o *)0x0) goto LAB_1804d9877;
          AchMgr__CheckEncyclopediaAch(__this_01,(MethodInfo *)0x0);
        }
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar10 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar10 == (LevelMgr_o *)0x0) goto LAB_1804d9877;
      if ((pLVar10->fields).CurDifficulty == 1) {
        pMVar11 = (__this->fields).MetaSave;
        if (pMVar11 == (MetaSaveData_o *)0x0) goto LAB_1804d9877;
        pLVar20 = (pMVar11->fields).LvlData;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar10 = LevelMgr_TypeInfo->static_fields->I;
        if ((pLVar10 == (LevelMgr_o *)0x0) || (pLVar20 == (LevelData_array *)0x0))
        goto LAB_1804d9877;
        uVar28 = (pLVar10->fields).CurLevel;
        if (*(uint *)&pLVar20->max_length <= uVar28) goto LAB_1804d9871;
        pLVar21 = pLVar20->m_Items[(int)uVar28];
        if (pLVar21 == (LevelData_o *)0x0) goto LAB_1804d9877;
        piVar1 = &(pLVar21->fields).NumAttempts;
        *piVar1 = *piVar1 + 1;
        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
        if (((pUVar4 == (UpgradeMgr_o *)0x0) ||
            (pCVar35 = (pUVar4->fields).CurChar, pCVar35 == (CharInfo_o *)0x0)) ||
           (pSVar33 = (pLVar21->fields).NumAttemptsByChar, pSVar33 == (System_Int32_array *)0x0))
        goto LAB_1804d9877;
        uVar28 = (pCVar35->fields).Type;
        if (*(uint *)&pSVar33->max_length <= uVar28) goto LAB_1804d9871;
        pSVar33->m_Items[(int)uVar28] = pSVar33->m_Items[(int)uVar28] + 1;
      }
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar4 == (UpgradeMgr_o *)0x0) ||
         (pSVar8 = (pUVar4->fields).ComboChars,
         pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) goto LAB_1804d9877;
      if (0 < (pSVar8->fields)._size) {
        iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)
                            (UpgradeMgr_TypeInfo->static_fields->I->fields).ComboChars,0,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<CharInfo>_get_Item__);
        if (iVar36 == 0) goto LAB_1804d9877;
        x_00 = *(UnityEngine_Object_o **)(iVar36 + 0xc0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar27 = UnityEngine_Object__op_Inequality
                           (x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar27) {
          if (x_00 == (UnityEngine_Object_o *)0x0) goto LAB_1804d9877;
          iVar30 = (*(code *)x_00->klass[1]._1.declaringType)(x_00,x_00->klass[1]._1.parent);
          pcVar25 = (code *)x_00->klass[1]._1.generic_class;
          if (iVar30 == 0) {
            iVar29 = (*pcVar25)(x_00,x_00->klass[1]._1.typeMetadataHandle);
            pHVar37 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
            HeroInst___ctor(pHVar37,iVar29,(MethodInfo *)0x0);
            pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
            if ((pBVar32 == (BattleSaveData_o *)0x0) || (pHVar37 == (HeroInst_o *)0x0))
            goto LAB_1804d9877;
            (pHVar37->fields).Id = (pBVar32->fields).NumHeroesGotten;
            pBVar24 = BuildingMgr_TypeInfo->static_fields->I;
            if (pBVar24 == (BuildingMgr_o *)0x0) goto LAB_1804d9877;
            (pHVar37->fields).super.Lvl = (pBVar24->fields).MatchMakerSecondBallLvl;
            pMVar26 = Method_System_Collections_Generic_List<HeroInst>_Add__;
            pBVar32 = (__this->fields).BattleSave;
            if ((pBVar32 == (BattleSaveData_o *)0x0) ||
               (pSVar22 = (pBVar32->fields).Heroes,
               pSVar22 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804d9877;
            piVar1 = &(pSVar22->fields)._version;
            *piVar1 = *piVar1 + 1;
            pHVar23 = (pSVar22->fields)._items;
            if (pHVar23 == (HeroInst_array *)0x0) goto LAB_1804d9877;
            uVar28 = (pSVar22->fields)._size;
            if (uVar28 < *(uint *)&pHVar23->max_length) {
              (pSVar22->fields)._size = uVar28 + 1;
              if (*(uint *)&pHVar23->max_length <= uVar28) goto LAB_1804d9871;
              pHVar23->m_Items[(int)uVar28] = pHVar37;
              thunk_FUN_180331db0(pHVar23->m_Items + (int)uVar28,pHVar37);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar22,
                         (Il2CppObject *)pHVar37,
                         (MethodInfo_13CF940 *)pMVar26->klass->rgctx_data[0xe].method);
            }
            pBVar32 = (__this->fields).BattleSave;
            if (pBVar32 == (BattleSaveData_o *)0x0) goto LAB_1804d9877;
            piVar1 = &(pBVar32->fields).NumHeroesGotten;
            *piVar1 = *piVar1 + 1;
          }
          else {
            iVar29 = (*pcVar25)();
            __this_02 = (PassiveInst_o *)thunk_FUN_1802f0450(PassiveInst_TypeInfo);
            PassiveInst___ctor(__this_02,iVar29,(MethodInfo *)0x0);
            pMVar26 = Method_System_Collections_Generic_List<PassiveInst>_Add__;
            pBVar32 = (__this->fields).BattleSave;
            if ((pBVar32 == (BattleSaveData_o *)0x0) ||
               (pSVar17 = (pBVar32->fields).Passives,
               pSVar17 == (System_Collections_Generic_List_PassiveInst__o *)0x0))
            goto LAB_1804d9877;
            piVar1 = &(pSVar17->fields)._version;
            *piVar1 = *piVar1 + 1;
            pPVar18 = (pSVar17->fields)._items;
            if (pPVar18 == (PassiveInst_array *)0x0) goto LAB_1804d9877;
            uVar28 = (pSVar17->fields)._size;
            if (uVar28 < *(uint *)&pPVar18->max_length) {
              (pSVar17->fields)._size = uVar28 + 1;
              if (*(uint *)&pPVar18->max_length <= uVar28) goto LAB_1804d9871;
              pPVar18->m_Items[(int)uVar28] = __this_02;
              thunk_FUN_180331db0(pPVar18->m_Items + (int)uVar28,__this_02);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar17,
                         (Il2CppObject *)__this_02,
                         (MethodInfo_13CF940 *)pMVar26->klass->rgctx_data[0xe].method);
            }
          }
        }
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar10 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar10 == (LevelMgr_o *)0x0) goto LAB_1804d9877;
        if ((pLVar10->fields).CurDifficulty == 1) {
          pMVar11 = (__this->fields).MetaSave;
          if (pMVar11 == (MetaSaveData_o *)0x0) goto LAB_1804d9877;
          pLVar20 = (pMVar11->fields).LvlData;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar10 = LevelMgr_TypeInfo->static_fields->I;
          if ((pLVar10 == (LevelMgr_o *)0x0) || (pLVar20 == (LevelData_array *)0x0))
          goto LAB_1804d9877;
          uVar28 = (pLVar10->fields).CurLevel;
          if (*(uint *)&pLVar20->max_length <= uVar28) goto LAB_1804d9871;
          if (pLVar20->m_Items[(int)uVar28] == (LevelData_o *)0x0) goto LAB_1804d9877;
          pSVar33 = (pLVar20->m_Items[(int)uVar28]->fields).NumAttemptsByChar;
          pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
          if ((((pUVar4 == (UpgradeMgr_o *)0x0) ||
               (pSVar8 = (pUVar4->fields).ComboChars,
               pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) ||
              (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar8,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<CharInfo>_get_Item__),
              iVar36 == 0)) || (pSVar33 == (System_Int32_array *)0x0)) goto LAB_1804d9877;
          if (*(uint *)&pSVar33->max_length <= *(uint *)(iVar36 + 0x58)) goto LAB_1804d9871;
          pSVar33->m_Items[(int)*(uint *)(iVar36 + 0x58)] =
               pSVar33->m_Items[(int)*(uint *)(iVar36 + 0x58)] + 1;
        }
      }
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar4 != (UpgradeMgr_o *)0x0) &&
         (pSVar8 = (pUVar4->fields).ComboChars,
         pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
        if ((pSVar8->fields)._size < 1) {
          values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
          if (values == (System_String_array *)0x0) {
LAB_1804d9883:
            FUN_1802b5710();
            pcVar25 = (code *)swi(3);
            (*pcVar25)();
            return;
          }
          if (*(int *)&values->max_length == 0) goto LAB_1804d987d;
          values->m_Items[0] = StringLiteral_12356;
          thunk_FUN_180331db0(values->m_Items);
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar10 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar10 == (LevelMgr_o *)0x0) goto LAB_1804d9883;
          SStack_78.klass = (System_Enum_c *)LevelType_TypeInfo;
          SStack_78.monitor = (void *)0xffffffffffffffff;
          iStack_68 = (pLVar10->fields).CurLevel;
          pSVar38 = System_Enum__ToString(&SStack_78,(MethodInfo *)0x0);
          if (*(uint *)&values->max_length < 2) {
LAB_1804d987d:
            FUN_1802b5700();
            pcVar25 = (code *)swi(3);
            (*pcVar25)();
            return;
          }
          values->m_Items[1] = pSVar38;
          thunk_FUN_180331db0(values->m_Items + 1,pSVar38);
          if (*(uint *)&values->max_length < 3) goto LAB_1804d987d;
          values->m_Items[2] = StringLiteral_10985;
          thunk_FUN_180331db0(values->m_Items + 2);
          SStack_60.klass = (System_Enum_c *)CharType_TypeInfo;
          iStack_50 = (pCVar9->fields).Type;
          SStack_60.monitor = (void *)0xffffffffffffffff;
          pSVar38 = System_Enum__ToString(&SStack_60,(MethodInfo *)0x0);
          if (*(uint *)&values->max_length < 4) goto LAB_1804d987d;
          values->m_Items[3] = pSVar38;
          thunk_FUN_180331db0(values->m_Items + 3,pSVar38);
          if (*(uint *)&values->max_length < 5) goto LAB_1804d987d;
          values->m_Items[4] = StringLiteral_11013;
          thunk_FUN_180331db0(values->m_Items + 4);
          pLVar10 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar10 == (LevelMgr_o *)0x0) goto LAB_1804d9883;
          pSVar38 = System_Int32__ToString((int)pLVar10 + 0x30,(MethodInfo *)0x0);
          if (*(uint *)&values->max_length < 6) goto LAB_1804d987d;
          values->m_Items[5] = pSVar38;
          ppSVar40 = values->m_Items + 5;
        }
        else {
          values = (System_String_array *)FUN_1802b4870(string___TypeInfo,8);
          if (values == (System_String_array *)0x0) {
LAB_1804d988f:
            FUN_1802b5710();
            pcVar25 = (code *)swi(3);
            (*pcVar25)();
            return;
          }
          if (*(int *)&values->max_length == 0) goto LAB_1804d9889;
          values->m_Items[0] = StringLiteral_12356;
          thunk_FUN_180331db0(values->m_Items);
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar10 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar10 == (LevelMgr_o *)0x0) goto LAB_1804d988f;
          SStack_60.klass = (System_Enum_c *)LevelType_TypeInfo;
          SStack_60.monitor = (void *)0xffffffffffffffff;
          iStack_50 = (pLVar10->fields).CurLevel;
          pSVar38 = System_Enum__ToString(&SStack_60,(MethodInfo *)0x0);
          if (*(uint *)&values->max_length < 2) {
LAB_1804d9889:
            FUN_1802b5700();
            pcVar25 = (code *)swi(3);
            (*pcVar25)();
            return;
          }
          values->m_Items[1] = pSVar38;
          thunk_FUN_180331db0(values->m_Items + 1,pSVar38);
          if (*(uint *)&values->max_length < 3) goto LAB_1804d9889;
          values->m_Items[2] = StringLiteral_10985;
          thunk_FUN_180331db0(values->m_Items + 2);
          SStack_78.klass = (System_Enum_c *)CharType_TypeInfo;
          iStack_68 = (pCVar9->fields).Type;
          SStack_78.monitor = (void *)0xffffffffffffffff;
          pSVar38 = System_Enum__ToString(&SStack_78,(MethodInfo *)0x0);
          if (*(uint *)&values->max_length < 4) goto LAB_1804d9889;
          values->m_Items[3] = pSVar38;
          thunk_FUN_180331db0(values->m_Items + 3,pSVar38);
          if (*(uint *)&values->max_length < 5) goto LAB_1804d9889;
          values->m_Items[4] = StringLiteral_15871;
          thunk_FUN_180331db0(values->m_Items + 4);
          pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
          if (((pUVar4 == (UpgradeMgr_o *)0x0) ||
              (pSVar8 = (pUVar4->fields).ComboChars,
              pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) ||
             (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar8,0,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<CharInfo>_get_Item__),
             iVar36 == 0)) goto LAB_1804d988f;
          SStack_48.klass = (System_Enum_c *)CharType_TypeInfo;
          SStack_48.monitor = (void *)0xffffffffffffffff;
          uStack_38 = *(undefined4 *)(iVar36 + 0x58);
          pSVar38 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
          if (*(uint *)&values->max_length < 6) goto LAB_1804d9889;
          values->m_Items[5] = pSVar38;
          thunk_FUN_180331db0(values->m_Items + 5,pSVar38);
          if (*(uint *)&values->max_length < 7) goto LAB_1804d9889;
          values->m_Items[6] = StringLiteral_11013;
          thunk_FUN_180331db0(values->m_Items + 6);
          pLVar10 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar10 == (LevelMgr_o *)0x0) goto LAB_1804d988f;
          pSVar38 = System_Int32__ToString((int)pLVar10 + 0x30,(MethodInfo *)0x0);
          if (*(uint *)&values->max_length < 8) goto LAB_1804d9889;
          values->m_Items[7] = pSVar38;
          ppSVar40 = values->m_Items + 7;
        }
        thunk_FUN_180331db0(ppSVar40);
        pSVar38 = System_String__Concat(values,(MethodInfo *)0x0);
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        Mathk__Log__ICF1633((Il2CppObject *)pSVar38,(MethodInfo *)0x0);
        pBVar24 = BuildingMgr_TypeInfo->static_fields->I;
        if ((pBVar24 != (BuildingMgr_o *)0x0) &&
           (pBVar32 = (__this->fields).BattleSave, pBVar32 != (BattleSaveData_o *)0x0)) {
          (pBVar32->fields).NumFreeRerolls = (pBVar24->fields).NumFreeRerolls;
          pBVar24 = BuildingMgr_TypeInfo->static_fields->I;
          if ((pBVar24 != (BuildingMgr_o *)0x0) &&
             (pBVar32 = (__this->fields).BattleSave, pBVar32 != (BattleSaveData_o *)0x0)) {
            (pBVar32->fields).NumBanishes = (pBVar24->fields).NumBanishes;
            pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar4 != (UpgradeMgr_o *)0x0) {
              UpgradeMgr__CalculateStats(pUVar4,(MethodInfo *)0x0);
              pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
              if ((pUVar4 != (UpgradeMgr_o *)0x0) &&
                 (pBVar32 = (__this->fields).BattleSave, pBVar32 != (BattleSaveData_o *)0x0)) {
                (pBVar32->fields).CurHealth = (float)(pUVar4->fields).MaxHealth;
                return;
              }
            }
          }
        }
      }
    }
    goto LAB_1804d9877;
  }
  if ((int)uVar28 < *(int *)&pSVar33->max_length) {
    pSVar15 = (msg->fields).Num;
    if (pSVar15 == (System_Int32_array *)0x0) goto LAB_1804d9877;
    if ((*(uint *)&pSVar15->max_length <= uVar28) || (*(uint *)&pSVar33->max_length <= uVar28))
    goto LAB_1804d9871;
    piVar2 = (int *)((longlong)pSVar15->m_Items + lVar41 + -0x20);
    *piVar2 = *piVar2 + *(int *)((longlong)pSVar33->m_Items + lVar41 + -0x20);
  }
  pSVar33 = (pCVar14->fields).Num;
  if (pSVar33 == (System_Int32_array *)0x0) goto LAB_1804d9877;
  if ((int)uVar28 < *(int *)&pSVar33->max_length) {
    pSVar15 = (msg->fields).Num;
    if (pSVar15 == (System_Int32_array *)0x0) goto LAB_1804d9877;
    if ((*(uint *)&pSVar15->max_length <= uVar28) || (*(uint *)&pSVar33->max_length <= uVar28))
    goto LAB_1804d9871;
    piVar2 = (int *)((longlong)pSVar15->m_Items + lVar41 + -0x20);
    *piVar2 = *piVar2 + *(int *)((longlong)pSVar33->m_Items + lVar41 + -0x20);
  }
  lVar41 = lVar41 + 4;
  pSVar34 = (System_String_o *)(ulonglong)(uVar28 + 1);
  goto LAB_1804d87e3;
}

/* ==================== SaveMgr :: private void StartNewGame() { } | RVA 0x4D98A0 | VA 0x1804D98A0 | Ghidra 函数: SaveMgr$$StartNewGame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__StartNewGame(SaveMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  SlotMetaDataList_o *pSVar2;
  SlotMetaData_array *pSVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  code *pcVar5;
  int32_t iVar6;
  MetaSaveData_o *pMVar7;
  
  if (DAT_183442483 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442483 = '\x01';
  }
  if (DAT_183442486 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442486 = '\x01';
  }
  if (DAT_183442485 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442485 = '\x01';
  }
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSavePath,(MethodInfo *)0x0);
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSaveBackupPath,(MethodInfo *)0x0);
  (__this->fields).BattleSave = (BattleSaveData_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).BattleSave);
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kMetaSavePath,(MethodInfo *)0x0);
  (__this->fields).MetaSave = (MetaSaveData_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).MetaSave,0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = (__this->fields).SlotDataList;
  if ((pSVar2 != (SlotMetaDataList_o *)0x0) &&
     (pSVar3 = (pSVar2->fields).Data, pSVar3 != (SlotMetaData_array *)0x0)) {
    if (PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot + -1 < *(int *)&pSVar3->max_length) {
      pSVar3 = (((__this->fields).SlotDataList)->fields).Data;
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot;
      if (*(uint *)&pSVar3->max_length <= iVar1 - 1U) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pSVar3->m_Items[(longlong)iVar1 + -1] = (SlotMetaData_o *)0x0;
      thunk_FUN_180331db0(pSVar3->m_Items + (longlong)iVar1 + -1);
    }
    pMVar7 = (MetaSaveData_o *)thunk_FUN_1802f0450(MetaSaveData_TypeInfo);
    MetaSaveData___ctor(pMVar7,(MethodInfo *)0x0);
    (__this->fields).MetaSave = pMVar7;
    thunk_FUN_180331db0(&(__this->fields).MetaSave,pMVar7);
    pMVar7 = (__this->fields).MetaSave;
    iVar6 = UnityEngine_Random__Range__ICF2(-1000000,1000000,(MethodInfo *)0x0);
    if (pMVar7 != (MetaSaveData_o *)0x0) {
      (pMVar7->fields).Seed = iVar6;
      MetaSaveData_TypeInfo->static_fields->I = (__this->fields).MetaSave;
      thunk_FUN_180331db0(MetaSaveData_TypeInfo->static_fields);
      if ((__this->fields).OnSaveLoaded != (DelegateUtl_NoArgsEvent_o *)0x0) {
        pDVar4 = (__this->fields).OnSaveLoaded;
        (*(code *)(pDVar4->fields).super.super.invoke_impl)
                  ((pDVar4->fields).super.super.method_code,(pDVar4->fields).super.super.method);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== SaveMgr :: public void PreserveBattleResources() { } | RVA 0x4D75D0 | VA 0x1804D75D0 | Ghidra 函数: SaveMgr$$PreserveBattleResources ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__PreserveBattleResources(SaveMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  BattleSaveData_o *pBVar4;
  code *pcVar5;
  System_String_o *str1;
  System_String_o *pSVar6;
  Cost_o *pCVar7;
  uint uVar8;
  
  if (DAT_183442484 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4471);
    DAT_183442484 = '\x01';
  }
  pSVar6 = StringLiteral_4471;
  pBVar4 = (__this->fields).BattleSave;
  if (pBVar4 != (BattleSaveData_o *)0x0) {
    pCVar7 = (pBVar4->fields).NumResources;
    if (pCVar7 == (Cost_o *)0x0) {
      str1 = (System_String_o *)0x0;
    }
    else {
      str1 = (System_String_o *)
             (*(pCVar7->klass->vtable)._3_ToString.methodPtr)
                       (pCVar7,(pCVar7->klass->vtable)._3_ToString.method);
    }
    pSVar6 = System_String__Concat(pSVar6,str1,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
    pBVar4 = (__this->fields).BattleSave;
    if (pBVar4 != (BattleSaveData_o *)0x0) {
      pCVar7 = Cost__op_Addition((pBVar4->fields).NumResources,(pBVar4->fields).PrevResources,
                                 (MethodInfo *)0x0);
      (__this->fields)._preservedBattleResources = pCVar7;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)&(__this->fields)._preservedBattleResources >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== SaveMgr :: public void ClearBattle() { } | RVA 0x4D4520 | VA 0x1804D4520 | Ghidra 函数: SaveMgr$$ClearBattle ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__ClearBattle(SaveMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442485 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442485 = '\x01';
  }
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSavePath,(MethodInfo *)0x0);
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSaveBackupPath,(MethodInfo *)0x0);
  (__this->fields).BattleSave = (BattleSaveData_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).BattleSave >> 0xc);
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

/* ==================== SaveMgr :: public void ClearBattleSavedData() { } | RVA 0x4D44C0 | VA 0x1804D44C0 | Ghidra 函数: SaveMgr$$ClearBattleSavedData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__ClearBattleSavedData(SaveMgr_o *__this,MethodInfo *method)

{
  if (DAT_183442485 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442485 = '\x01';
  }
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSavePath,(MethodInfo *)0x0);
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSaveBackupPath,(MethodInfo *)0x0);
  return;
}

/* ==================== SaveMgr :: public void ClearSave() { } | RVA 0x4D4680 | VA 0x1804D4680 | Ghidra 函数: SaveMgr$$ClearSave ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__ClearSave(SaveMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  SlotMetaDataList_o *pSVar5;
  SlotMetaData_array *pSVar6;
  code *pcVar7;
  uint uVar8;
  
  if (DAT_183442486 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442486 = '\x01';
  }
  if (DAT_183442485 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442485 = '\x01';
  }
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSavePath,(MethodInfo *)0x0);
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kBattleSaveBackupPath,(MethodInfo *)0x0);
  (__this->fields).BattleSave = (BattleSaveData_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).BattleSave);
  Toybox_Port_PlatformSaveManager__DeleteFile
            (SaveMgr_TypeInfo->static_fields->kMetaSavePath,(MethodInfo *)0x0);
  (__this->fields).MetaSave = (MetaSaveData_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).MetaSave,0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = (__this->fields).SlotDataList;
  if ((pSVar5 == (SlotMetaDataList_o *)0x0) ||
     (pSVar6 = (pSVar5->fields).Data, pSVar6 == (SlotMetaData_array *)0x0)) {
    FUN_1802b5710();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  if (*(int *)&pSVar6->max_length <= PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot + -1) {
    return;
  }
  pSVar6 = (((__this->fields).SlotDataList)->fields).Data;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar3 = PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot;
  if (*(uint *)&pSVar6->max_length <= iVar3 - 1U) {
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  pSVar6->m_Items[(longlong)iVar3 + -1] = (SlotMetaData_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)(pSVar6->m_Items + (longlong)iVar3 + -1) >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar4 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar4 == uVar2) {
        *puVar1 = uVar4 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  return;
}

/* ==================== SaveMgr :: public void ClearSave(int slot) { } | RVA 0x4D4590 | VA 0x1804D4590 | Ghidra 函数: SaveMgr$$ClearSave ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__ClearSave(SaveMgr_o *__this,int32_t slot,MethodInfo *method)

{
  SlotMetaDataList_o *pSVar1;
  SlotMetaData_array *pSVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  System_String_o *str2;
  int32_t aiStackX_10 [2];
  
  aiStackX_10[0] = slot;
  if (DAT_183442473 == '\0') {
    FUN_1802b54c0(&StringLiteral_12838);
    FUN_1802b54c0();
    DAT_183442473 = '\x01';
  }
  pSVar4 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
  str2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  pSVar4 = System_String__Concat
                     (pSVar4,StringLiteral_12838,str2,StringLiteral_12684,(MethodInfo *)0x0);
  Toybox_Port_PlatformSaveManager__DeleteFile(pSVar4,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).SlotDataList;
  if ((pSVar1 != (SlotMetaDataList_o *)0x0) &&
     (pSVar2 = (pSVar1->fields).Data, pSVar2 != (SlotMetaData_array *)0x0)) {
    if (slot + -1 < *(int *)&pSVar2->max_length) {
      pSVar2 = (((__this->fields).SlotDataList)->fields).Data;
      if (*(uint *)&pSVar2->max_length <= slot - 1U) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pSVar2->m_Items[(longlong)slot + -1] = (SlotMetaData_o *)0x0;
      thunk_FUN_180331db0(pSVar2->m_Items + (longlong)slot + -1,0);
    }
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SaveMgr :: public void AddMetaGold(int amt) { } | RVA 0x4D3EE0 | VA 0x1804D3EE0 | Ghidra 函数: SaveMgr$$AddMetaGold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__AddMetaGold(SaveMgr_o *__this,int32_t amt,MethodInfo *method)

{
  SaveMgr__AddResources(__this,0,amt,false,true,(MethodInfo *)0x0);
  return;
}

/* ==================== SaveMgr :: public void SpendGold(int amt) { } | RVA 0x4D7F90 | VA 0x1804D7F90 | Ghidra 函数: SaveMgr$$SpendGold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__SpendGold(SaveMgr_o *__this,int32_t amt,MethodInfo *method)

{
  SaveMgr__AddResources(__this,0,-amt,false,true,(MethodInfo *)0x0);
  return;
}

/* ==================== SaveMgr :: public int GetNumGold() { } | RVA 0x4D52B0 | VA 0x1804D52B0 | Ghidra 函数: SaveMgr$$GetNumGold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SaveMgr__GetNumGold(SaveMgr_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  pMVar1 = (__this->fields).MetaSave;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pSVar2 = (pMVar1->fields).NumResources, pSVar2 != (System_Int32_array *)0x0)) {
    if (*(int *)&pSVar2->max_length != 0) {
      return pSVar2->m_Items[0];
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    iVar4 = (*pcVar3)();
    return iVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== SaveMgr :: public int GetNumResources(ResourceType rt) { } | RVA 0x4D52E0 | VA 0x1804D52E0 | Ghidra 函数: SaveMgr$$GetNumResources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SaveMgr__GetNumResources(SaveMgr_o *__this,int32_t rt,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  pMVar1 = (__this->fields).MetaSave;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pSVar2 = (pMVar1->fields).NumResources, pSVar2 != (System_Int32_array *)0x0)) {
    if ((uint)rt < *(uint *)&pSVar2->max_length) {
      return pSVar2->m_Items[rt];
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    iVar4 = (*pcVar3)();
    return iVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== SaveMgr :: public void AddResources(ResourceType rt, int amt, bool saveGame = False, bool logStats = True) { } | RVA 0x4D3F10 | VA 0x1804D3F10 | Ghidra 函数: SaveMgr$$AddResources ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__AddResources
               (SaveMgr_o *__this,int32_t rt,int32_t amt,bool saveGame,bool logStats,
               MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Int32_array *pSVar2;
  DelegateUtl_ResourceEvent_o *pDVar3;
  DelegateUtl_NoArgsEvent_array *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  code *pcVar6;
  char cVar7;
  AchMgr_o *__this_00;
  int32_t ach;
  
  if (DAT_183442487 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    DAT_183442487 = '\x01';
  }
  if (amt == 0) {
    return;
  }
  pMVar1 = (__this->fields).MetaSave;
  if ((pMVar1 == (MetaSaveData_o *)0x0) ||
     (pSVar2 = (pMVar1->fields).NumResources, pSVar2 == (System_Int32_array *)0x0))
  goto LAB_1804d41e1;
  if (*(uint *)&pSVar2->max_length <= (uint)rt) goto LAB_1804d41e7;
  pSVar2->m_Items[rt] = pSVar2->m_Items[rt] + amt;
  cVar7 = '\0';
  if (0 < amt) {
    cVar7 = logStats;
  }
  if (cVar7 == '\0') goto LAB_1804d416b;
  pMVar1 = (__this->fields).MetaSave;
  if ((pMVar1 == (MetaSaveData_o *)0x0) ||
     (pSVar2 = (pMVar1->fields).TotalResources, pSVar2 == (System_Int32_array *)0x0))
  goto LAB_1804d41e1;
  if (*(uint *)&pSVar2->max_length <= (uint)rt) goto LAB_1804d41e7;
  pSVar2->m_Items[rt] = pSVar2->m_Items[rt] + amt;
  pMVar1 = (__this->fields).MetaSave;
  if ((pMVar1 == (MetaSaveData_o *)0x0) ||
     (pSVar2 = (pMVar1->fields).TotalResources, pSVar2 == (System_Int32_array *)0x0))
  goto LAB_1804d41e1;
  if (*(uint *)&pSVar2->max_length <= (uint)rt) goto LAB_1804d41e7;
  if (999 < pSVar2->m_Items[rt]) {
    if (rt == 0) {
      pMVar1 = (__this->fields).MetaSave;
      if ((pMVar1 == (MetaSaveData_o *)0x0) ||
         (pSVar2 = (pMVar1->fields).TotalResources, pSVar2 == (System_Int32_array *)0x0))
      goto LAB_1804d41e1;
      if (*(int *)&pSVar2->max_length == 0) goto LAB_1804d41e7;
      if (pSVar2->m_Items[0] < 5000) goto LAB_1804d416b;
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      __this_00 = AchMgr_TypeInfo->static_fields->I;
      if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804d41e1;
      ach = 0x28;
    }
    else if (rt == 1) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      __this_00 = AchMgr_TypeInfo->static_fields->I;
      if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804d41e1;
      ach = 0x29;
    }
    else if (rt == 2) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      __this_00 = AchMgr_TypeInfo->static_fields->I;
      if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804d41e1;
      ach = 0x2a;
    }
    else if (rt == 3) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      __this_00 = AchMgr_TypeInfo->static_fields->I;
      if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804d41e1;
      ach = 0x2b;
    }
    else {
      if (rt != 4) goto LAB_1804d416b;
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      __this_00 = AchMgr_TypeInfo->static_fields->I;
      if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804d41e1;
      ach = 0x4f;
    }
    AchMgr__Earn(__this_00,ach,(MethodInfo *)0x0);
  }
LAB_1804d416b:
  if (saveGame) {
    SaveMgr__MarkMetaDirty(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).OnResourcesChanged != (DelegateUtl_ResourceEvent_o *)0x0) {
    pDVar3 = (__this->fields).OnResourcesChanged;
    (*(code *)(pDVar3->fields).super.super.invoke_impl)
              ((pDVar3->fields).super.super.method_code,rt,(pDVar3->fields).super.super.method);
  }
  pDVar4 = (__this->fields).OnResourceChanged;
  if (pDVar4 == (DelegateUtl_NoArgsEvent_array *)0x0) {
LAB_1804d41e1:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  if (*(uint *)&pDVar4->max_length <= (uint)rt) {
LAB_1804d41e7:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  if (pDVar4->m_Items[rt] != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar5 = pDVar4->m_Items[rt];
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1804d41e1;
    (*(code *)(pDVar5->fields).super.super.invoke_impl)
              ((pDVar5->fields).super.super.method_code,(pDVar5->fields).super.super.method);
  }
  return;
}

/* ==================== SaveMgr :: public void SpendResources(ResourceType rt, int amt) { } | RVA 0x4D7FC0 | VA 0x1804D7FC0 | Ghidra 函数: SaveMgr$$SpendResources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__SpendResources(SaveMgr_o *__this,int32_t rt,int32_t amt,MethodInfo *method)

{
  SaveMgr__AddResources(__this,rt,-amt,false,true,(MethodInfo *)0x0);
  return;
}

/* ==================== SaveMgr :: public void UnlockChar(CharType ct) { } | RVA 0x4D9F90 | VA 0x1804D9F90 | Ghidra 函数: SaveMgr$$UnlockChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__UnlockChar(SaveMgr_o *__this,int32_t ct,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MetaSaveData_o *pMVar3;
  CharMetaInst_array *pCVar4;
  System_Collections_Generic_List_T__o *pSVar5;
  System_Collections_Generic_List_CharType__o *pSVar6;
  BaseMgr_o *pBVar7;
  DialogUI_o *pDVar8;
  UnityEngine_Object_o *x;
  IconMgr_o *pIVar9;
  System_Collections_Generic_List_int__o *__this_00;
  System_Int32_array *pSVar10;
  BaseUI_o *pBVar11;
  code *pcVar12;
  MethodInfo *pMVar13;
  bool bVar14;
  int32_t iVar15;
  DialogArgs_o *__this_01;
  CharInfo_o *pCVar16;
  System_String_o *val;
  UnityEngine_Sprite_o *pUVar17;
  
  if (DAT_183442488 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2903);
    FUN_1802b54c0(&StringLiteral_14009);
    DAT_183442488 = '\x01';
  }
  pMVar3 = (__this->fields).MetaSave;
  if ((pMVar3 == (MetaSaveData_o *)0x0) ||
     (pCVar4 = (pMVar3->fields).Chars, pCVar4 == (CharMetaInst_array *)0x0)) goto LAB_1804da493;
  if (*(uint *)&pCVar4->max_length <= (uint)ct) goto LAB_1804da499;
  if (pCVar4->m_Items[ct] != (CharMetaInst_o *)0x0) {
    if ((pCVar4->m_Items[ct]->fields).IsUnlocked != false) {
      return;
    }
    (((((__this->fields).MetaSave)->fields).Chars)->m_Items[ct]->fields).IsUnlocked = true;
    pMVar3 = (__this->fields).MetaSave;
    if ((pMVar3 != (MetaSaveData_o *)0x0) &&
       (pSVar5 = (System_Collections_Generic_List_T__o *)(pMVar3->fields).CharUnlockOrder,
       pSVar5 != (System_Collections_Generic_List_T__o *)0x0)) {
      bVar14 = System_Collections_Generic_List<Int32Enum>__Contains
                         (pSVar5,ct,
                          (MethodInfo_13B16A0 *)
                          Method_System_Collections_Generic_List<CharType>_Contains__);
      if (!bVar14) {
        pMVar3 = (__this->fields).MetaSave;
        if ((pMVar3 == (MetaSaveData_o *)0x0) ||
           (pSVar6 = (pMVar3->fields).CharUnlockOrder,
           pSVar6 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_1804da493;
        FUN_1800039a0(pSVar6,ct,Method_System_Collections_Generic_List<CharType>_Add__);
      }
      pMVar3 = (__this->fields).MetaSave;
      if ((pMVar3 != (MetaSaveData_o *)0x0) &&
         (pSVar5 = (System_Collections_Generic_List_T__o *)(pMVar3->fields).CharWorkerOrder,
         pSVar5 != (System_Collections_Generic_List_T__o *)0x0)) {
        bVar14 = System_Collections_Generic_List<Int32Enum>__Contains
                           (pSVar5,ct,
                            (MethodInfo_13B16A0 *)
                            Method_System_Collections_Generic_List<CharType>_Contains__);
        if (!bVar14) {
          pMVar3 = (__this->fields).MetaSave;
          if ((pMVar3 == (MetaSaveData_o *)0x0) ||
             (pSVar6 = (pMVar3->fields).CharWorkerOrder,
             pSVar6 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_1804da493;
          FUN_1800039a0(pSVar6,ct);
        }
        iVar15 = SceneMgr__GetCurScene((MethodInfo *)0x0);
        if (iVar15 == 2) {
          pBVar7 = BaseMgr_TypeInfo->static_fields->I;
          if (pBVar7 == (BaseMgr_o *)0x0) goto LAB_1804da493;
          if (((pBVar7->fields).CurState == 0) || ((pBVar7->fields).CurState == 0xc)) {
            pDVar8 = DialogUI_TypeInfo->static_fields->I;
            if (pDVar8 == (DialogUI_o *)0x0) goto LAB_1804da493;
            __this_01 = DialogUI__CreateSimpleArgs(pDVar8,StringLiteral_14009,(MethodInfo *)0x0);
            pMVar3 = (__this->fields).MetaSave;
            if ((pMVar3 == (MetaSaveData_o *)0x0) ||
               (pCVar4 = (pMVar3->fields).Chars, pCVar4 == (CharMetaInst_array *)0x0))
            goto LAB_1804da493;
            if (*(uint *)&pCVar4->max_length <= (uint)ct) goto LAB_1804da499;
            if ((pCVar4->m_Items[ct] == (CharMetaInst_o *)0x0) ||
               (pCVar16 = CharMetaInst__GetInfo(pCVar4->m_Items[ct],(MethodInfo *)0x0),
               pCVar16 == (CharInfo_o *)0x0)) goto LAB_1804da493;
            x = (UnityEngine_Object_o *)(pCVar16->fields).Icon;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar14 = UnityEngine_Object__op_Inequality
                               (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            if (bVar14) {
              pUVar17 = (pCVar16->fields).Icon;
            }
            else {
              pIVar9 = IconMgr_TypeInfo->static_fields->I;
              if (pIVar9 == (IconMgr_o *)0x0) goto LAB_1804da493;
              pUVar17 = (pIVar9->fields).SprCharPortrait;
            }
            if (__this_01 == (DialogArgs_o *)0x0) goto LAB_1804da493;
            (__this_01->fields).Img = pUVar17;
            thunk_FUN_180331db0(&__this_01->fields);
            if (DAT_1834423c8 == '\0') {
              FUN_1802b54c0(&StringLiteral_17497);
              FUN_1802b54c0(&StringLiteral_2986);
              DAT_1834423c8 = '\x01';
            }
            val = System_String__Concat
                            (StringLiteral_2986,(pCVar16->fields).Slug,StringLiteral_17497,
                             (MethodInfo *)0x0);
            DialogArgs__AddParam(__this_01,StringLiteral_2903,val,(MethodInfo *)0x0);
            pDVar8 = DialogUI_TypeInfo->static_fields->I;
            if (pDVar8 == (DialogUI_o *)0x0) goto LAB_1804da493;
            DialogUI__Show(pDVar8,__this_01,(MethodInfo *)0x0);
            pBVar7 = BaseMgr_TypeInfo->static_fields->I;
            if (pBVar7 == (BaseMgr_o *)0x0) goto LAB_1804da493;
            if ((pBVar7->fields).CurState == 0xc) {
              pDVar8 = DialogUI_TypeInfo->static_fields->I;
              if (pDVar8 == (DialogUI_o *)0x0) goto LAB_1804da493;
              DialogUI__ClearPrevSelected(pDVar8,(MethodInfo *)0x0);
            }
          }
        }
        pMVar3 = (__this->fields).MetaSave;
        if ((pMVar3 != (MetaSaveData_o *)0x0) &&
           (pSVar5 = (System_Collections_Generic_List_T__o *)(pMVar3->fields).BonusChars,
           pSVar5 != (System_Collections_Generic_List_T__o *)0x0)) {
          bVar14 = System_Collections_Generic_List<Int32Enum>__Contains
                             (pSVar5,ct,
                              (MethodInfo_13B16A0 *)
                              Method_System_Collections_Generic_List<CharType>_Contains__);
          if (!bVar14) {
            pMVar3 = (__this->fields).MetaSave;
            if ((pMVar3 == (MetaSaveData_o *)0x0) ||
               (pSVar6 = (pMVar3->fields).BonusChars,
               pSVar6 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_1804da493;
            if (0 < (pSVar6->fields)._size) {
              pCVar4 = (pMVar3->fields).Chars;
              if (pCVar4 == (CharMetaInst_array *)0x0) goto LAB_1804da493;
              if (*(uint *)&pCVar4->max_length <= (uint)ct) {
LAB_1804da499:
                FUN_1802b5700();
                pcVar12 = (code *)swi(3);
                (*pcVar12)();
                return;
              }
              if (pCVar4->m_Items[ct] == (CharMetaInst_o *)0x0) goto LAB_1804da493;
              if ((pCVar4->m_Items[ct]->fields).NumBattles == 0) {
                FUN_1800039a0((pMVar3->fields).BonusChars,ct,
                              Method_System_Collections_Generic_List<CharType>_Add__);
                pMVar13 = Method_System_Collections_Generic_List<int>_Add__;
                pMVar3 = (__this->fields).MetaSave;
                if ((pMVar3 == (MetaSaveData_o *)0x0) ||
                   (__this_00 = (pMVar3->fields).BonusCharAmt,
                   __this_00 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1804da493;
                piVar1 = &(__this_00->fields)._version;
                *piVar1 = *piVar1 + 1;
                pSVar10 = (__this_00->fields)._items;
                if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1804da493;
                uVar2 = (__this_00->fields)._size;
                if (uVar2 < *(uint *)&pSVar10->max_length) {
                  (__this_00->fields)._size = uVar2 + 1;
                  if (*(uint *)&pSVar10->max_length <= uVar2) goto LAB_1804da499;
                  pSVar10->m_Items[(int)uVar2] = 0x1e;
                }
                else {
                  System_Collections_Generic_List<int>__AddWithResize
                            (__this_00,0x1e,
                             (MethodInfo_13AF6B0 *)pMVar13->klass->rgctx_data[0xe].method);
                }
              }
            }
          }
          pBVar11 = BaseUI_TypeInfo->static_fields->I;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar14 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pBVar11,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar14) {
            pBVar11 = BaseUI_TypeInfo->static_fields->I;
            if (pBVar11 == (BaseUI_o *)0x0) goto LAB_1804da493;
            BaseUI__RefreshMasseuseCost(pBVar11,(MethodInfo *)0x0);
          }
          SaveMgr__MarkMetaDirty(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1804da493:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== SaveMgr :: public void LockChar(CharType ct) { } | RVA 0x4D6F10 | VA 0x1804D6F10 | Ghidra 函数: SaveMgr$$LockChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__LockChar(SaveMgr_o *__this,int32_t ct,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  CharMetaInst_array *pCVar2;
  CharMetaInst_o *__this_00;
  BaseCharObj_o *x;
  BaseGridMgr_o *__this_01;
  BaseUI_o *pBVar3;
  System_Collections_Generic_List_T__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  BuildingInst_o *__this_02;
  
  if (DAT_183442489 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Remove__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442489 = '\x01';
  }
  pMVar1 = (__this->fields).MetaSave;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pCVar2 = (pMVar1->fields).Chars, pCVar2 != (CharMetaInst_array *)0x0)) {
    if (*(uint *)&pCVar2->max_length <= (uint)ct) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    __this_00 = pCVar2->m_Items[ct];
    if (__this_00 != (CharMetaInst_o *)0x0) {
      if ((__this_00->fields).IsUnlocked == false) {
        return;
      }
      (__this_00->fields).IsUnlocked = false;
      if ((__this_00->fields).CurState == 1) {
        __this_02 = CharMetaInst__GetWorkerBuilding(__this_00,(MethodInfo *)0x0);
        if (__this_02 == (BuildingInst_o *)0x0) goto LAB_1804d70c8;
        BuildingInst__RemoveWorker(__this_02,(MethodInfo *)0x0);
      }
      x = (__this_00->fields).BaseObj;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar6) {
        __this_01 = BaseGridMgr_TypeInfo->static_fields->I;
        if (__this_01 == (BaseGridMgr_o *)0x0) goto LAB_1804d70c8;
        BaseGridMgr__RemoveChar(__this_01,(__this_00->fields).BaseObj,(MethodInfo *)0x0);
      }
      pBVar3 = BaseUI_TypeInfo->static_fields->I;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar6) {
        pBVar3 = BaseUI_TypeInfo->static_fields->I;
        if (pBVar3 == (BaseUI_o *)0x0) goto LAB_1804d70c8;
        BaseUI__RefreshMasseuseCost(pBVar3,(MethodInfo *)0x0);
      }
      pMVar1 = (__this->fields).MetaSave;
      if ((pMVar1 != (MetaSaveData_o *)0x0) &&
         (pSVar4 = (System_Collections_Generic_List_T__o *)(pMVar1->fields).CharUnlockOrder,
         pSVar4 != (System_Collections_Generic_List_T__o *)0x0)) {
        System_Collections_Generic_List<Int32Enum>__Remove
                  (pSVar4,ct,
                   (MethodInfo_13B65E0 *)Method_System_Collections_Generic_List<CharType>_Remove__);
        pMVar1 = (__this->fields).MetaSave;
        if ((pMVar1 != (MetaSaveData_o *)0x0) &&
           (pSVar4 = (System_Collections_Generic_List_T__o *)(pMVar1->fields).CharWorkerOrder,
           pSVar4 != (System_Collections_Generic_List_T__o *)0x0)) {
          System_Collections_Generic_List<Int32Enum>__Remove
                    (pSVar4,ct,
                     (MethodInfo_13B65E0 *)Method_System_Collections_Generic_List<CharType>_Remove__
                    );
          return;
        }
      }
    }
  }
LAB_1804d70c8:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== SaveMgr :: public int GetNumBlueprintsAvailable() { } | RVA 0x4D51D0 | VA 0x1804D51D0 | Ghidra 函数: SaveMgr$$GetNumBlueprintsAvailable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SaveMgr__GetNumBlueprintsAvailable(SaveMgr_o *__this,MethodInfo *method)

{
  BlueprintInst_array *pBVar1;
  InfoDB_o *pIVar2;
  BuildingInfo_array *pBVar3;
  BuildingInfo_o *__this_00;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  int32_t iVar7;
  MetaSaveData_o *pMVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  
  if (DAT_18344248a == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_18344248a = '\x01';
  }
  pMVar8 = (__this->fields).MetaSave;
  iVar11 = 0;
  uVar9 = 0;
  if (pMVar8 != (MetaSaveData_o *)0x0) {
    lVar10 = 0x20;
    while (pBVar1 = (pMVar8->fields).Blueprints, pBVar1 != (BlueprintInst_array *)0x0) {
      if (*(int *)&pBVar1->max_length <= (int)uVar9) {
        return iVar11;
      }
      pIVar2 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar2 == (InfoDB_o *)0x0) ||
         (pBVar3 = (pIVar2->fields).Buildings, pBVar3 == (BuildingInfo_array *)0x0)) break;
      if (*(uint *)&pBVar3->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        iVar7 = (*pcVar4)();
        return iVar7;
      }
      __this_00 = *(BuildingInfo_o **)((longlong)pBVar3->m_Items + lVar10 + -0x20);
      if (__this_00 == (BuildingInfo_o *)0x0) break;
      bVar6 = BuildingInfo__CanDropBlueprint(__this_00,(MethodInfo *)0x0);
      pMVar8 = (__this->fields).MetaSave;
      iVar5 = iVar11 + 1;
      if (!bVar6) {
        iVar5 = iVar11;
      }
      iVar11 = iVar5;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      if (pMVar8 == (MetaSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar7 = (*pcVar4)();
  return iVar7;
}

/* ==================== SaveMgr :: public bool HasBlueprint(BuildingType bt) { } | RVA 0x4D5400 | VA 0x1804D5400 | Ghidra 函数: SaveMgr$$HasBlueprint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SaveMgr__HasBlueprint(SaveMgr_o *__this,int32_t bt,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BlueprintInst_array *pBVar2;
  code *pcVar3;
  undefined uVar4;
  
  pMVar1 = (__this->fields).MetaSave;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).Blueprints, pBVar2 != (BlueprintInst_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= (uint)bt) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    if (pBVar2->m_Items[bt] != (BlueprintInst_o *)0x0) {
      return (pBVar2->m_Items[bt]->fields).HasBlueprint;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== SaveMgr :: public void GainBlueprint(BuildingType bt) { } | RVA 0x4D4D60 | VA 0x1804D4D60 | Ghidra 函数: SaveMgr$$GainBlueprint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__GainBlueprint(SaveMgr_o *__this,int32_t bt,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BlueprintInst_array *pBVar2;
  AchMgr_o *__this_00;
  code *pcVar3;
  
  if (DAT_18344248b == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    DAT_18344248b = '\x01';
  }
  pMVar1 = (__this->fields).MetaSave;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).Blueprints, pBVar2 != (BlueprintInst_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= (uint)bt) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (pBVar2->m_Items[bt] != (BlueprintInst_o *)0x0) {
      (pBVar2->m_Items[bt]->fields).HasBlueprint = true;
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      __this_00 = AchMgr_TypeInfo->static_fields->I;
      if (__this_00 != (AchMgr_o *)0x0) {
        AchMgr__Check50BlueprintsAch(__this_00,(MethodInfo *)0x0);
        if (DAT_183442479 == '\0') {
          FUN_1802b54c0(&Mathk_TypeInfo);
          FUN_1802b54c0(&StringLiteral_15741);
          DAT_183442479 = '\x01';
        }
        if ((__this->fields)._metaDirty == false) {
          (__this->fields)._metaDirty = true;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          Mathk__Log__ICF1633((Il2CppObject *)StringLiteral_15741,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SaveMgr :: public string GetDemoSlotMetaPath() { } | RVA 0x4D4F60 | VA 0x1804D4F60 | Ghidra 函数: SaveMgr$$GetDemoSlotMetaPath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SaveMgr__GetDemoSlotMetaPath(SaveMgr_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_18344248c == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&System_IO_Path_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4078);
    FUN_1802b54c0(&StringLiteral_7160);
    DAT_18344248c = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
  pSVar1 = System_String__Concat(pSVar1,StringLiteral_4078,(MethodInfo *)0x0);
  if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = System_IO_Path__Combine(pSVar1,StringLiteral_7160,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== SaveMgr :: public bool HasDemoSave() { } | RVA 0x4D5440 | VA 0x1804D5440 | Ghidra 函数: SaveMgr$$HasDemoSave ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SaveMgr__HasDemoSave(SaveMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *path;
  
  path = SaveMgr__GetDemoSlotMetaPath(__this,(MethodInfo *)0x0);
  bVar1 = System_IO_File__Exists(path,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== SaveMgr :: public string GetDemoMetaSavePath(int slot) { } | RVA 0x4D4E70 | VA 0x1804D4E70 | Ghidra 函数: SaveMgr$$GetDemoMetaSavePath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SaveMgr__GetDemoMetaSavePath(SaveMgr_o *__this,int32_t slot,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = slot;
  if (DAT_18344248d == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&System_IO_Path_TypeInfo);
    FUN_1802b54c0(&StringLiteral_620);
    FUN_1802b54c0(&StringLiteral_4078);
    FUN_1802b54c0(&StringLiteral_12684);
    DAT_18344248d = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
  pSVar1 = System_String__Concat(pSVar1,StringLiteral_4078,(MethodInfo *)0x0);
  pSVar2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  pSVar2 = System_String__Concat(StringLiteral_620,pSVar2,StringLiteral_12684,(MethodInfo *)0x0);
  if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = System_IO_Path__Combine(pSVar1,pSVar2,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== SaveMgr :: public void TransferDemoFiles() { } | RVA 0x4D9AC0 | VA 0x1804D9AC0 | Ghidra 函数: SaveMgr$$TransferDemoFiles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__TransferDemoFiles(SaveMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  int iVar5;
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  
  if (DAT_18344248e == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12023);
    FUN_1802b54c0(&StringLiteral_12051);
    FUN_1802b54c0(&StringLiteral_12016);
    FUN_1802b54c0();
    DAT_18344248e = '\x01';
  }
  iVar5 = 0;
  bVar1 = SteamManager__get_Initialized((MethodInfo *)0x0);
  if ((!bVar1) ||
     (bVar1 = Steamworks_SteamUtils__IsSteamRunningOnSteamDeck((MethodInfo *)0x0), !bVar1)) {
    pSVar2 = SaveMgr__GetDemoSlotMetaPath(__this,(MethodInfo *)0x0);
    if (DAT_183442472 == '\0') {
      FUN_1802b54c0();
      DAT_183442472 = '\x01';
    }
    pSVar3 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
    pSVar3 = System_String__Concat(pSVar3,StringLiteral_12880,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat(StringLiteral_12016,pSVar2,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat(StringLiteral_12044,pSVar3,(MethodInfo *)0x0);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
    bVar1 = System_IO_File__Exists(pSVar2,(MethodInfo *)0x0);
    if (bVar1) {
      SaveMgr__TryCopyFile(__this,pSVar2,pSVar3,(MethodInfo *)0x0);
      for (; iVar5 < 9; iVar5 = iVar5 + 1) {
        aiStackX_18[0] = iVar5;
        if (DAT_18344248d == '\0') {
          FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
          FUN_1802b54c0(&System_IO_Path_TypeInfo);
          FUN_1802b54c0(&StringLiteral_620);
          FUN_1802b54c0(&StringLiteral_4078);
          FUN_1802b54c0(&StringLiteral_12684);
          DAT_18344248d = '\x01';
        }
        if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
        pSVar2 = System_String__Concat(pSVar2,StringLiteral_4078,(MethodInfo *)0x0);
        pSVar3 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
        pSVar3 = System_String__Concat
                           (StringLiteral_620,pSVar3,StringLiteral_12684,(MethodInfo *)0x0);
        if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = System_IO_Path__Combine(pSVar2,pSVar3,(MethodInfo *)0x0);
        aiStackX_20[0] = iVar5;
        if (DAT_183442473 == '\0') {
          FUN_1802b54c0(&StringLiteral_12838);
          FUN_1802b54c0();
          DAT_183442473 = '\x01';
        }
        pSVar3 = Toybox_Port_PlatformSaveManager__PathPrefix((MethodInfo *)0x0);
        pSVar4 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
        pSVar3 = System_String__Concat
                           (pSVar3,StringLiteral_12838,pSVar4,StringLiteral_12684,(MethodInfo *)0x0)
        ;
        SaveMgr__TryCopyFile(__this,pSVar2,pSVar3,(MethodInfo *)0x0);
      }
      (__this->fields).DidJustTransferDemo = true;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_12023,(MethodInfo *)0x0);
    }
    else {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_12051,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== SaveMgr :: private void TryCopyFile(string sourcePath, string destPath) { } | RVA 0x4D9E10 | VA 0x1804D9E10 | Ghidra 函数: SaveMgr$$TryCopyFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr__TryCopyFile
               (SaveMgr_o *__this,System_String_o *sourcePath,System_String_o *destPath,
               MethodInfo *method)

{
  bool bVar1;
  System_Byte_array *bytes;
  System_String_o *pSVar2;
  
  if (DAT_18344248f == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6353);
    FUN_1802b54c0(&StringLiteral_12009);
    FUN_1802b54c0(&StringLiteral_12058);
    DAT_18344248f = '\x01';
  }
  bVar1 = System_IO_File__Exists(sourcePath,(MethodInfo *)0x0);
  if (bVar1) {
    bVar1 = System_IO_File__Exists(destPath,(MethodInfo *)0x0);
    if (bVar1) {
      System_IO_File__Delete(destPath,(MethodInfo *)0x0);
    }
    bytes = System_IO_File__ReadAllBytes(sourcePath,(MethodInfo *)0x0);
    System_IO_File__WriteAllBytes(destPath,bytes,(MethodInfo *)0x0);
    pSVar2 = System_String__Concat
                       (StringLiteral_12009,sourcePath,StringLiteral_6353,destPath,(MethodInfo *)0x0
                       );
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
  }
  else {
    pSVar2 = System_String__Concat(StringLiteral_12058,sourcePath,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== SaveMgr :: public void .ctor() { } | RVA 0x4DA4A0 | VA 0x1804DA4A0 | Ghidra 函数: SaveMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SaveMgr___ctor(SaveMgr_o *__this,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_array *pDVar1;
  
  if (DAT_183442490 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent___TypeInfo);
    DAT_183442490 = '\x01';
  }
  pDVar1 = (DelegateUtl_NoArgsEvent_array *)FUN_1802b4870(DelegateUtl_NoArgsEvent___TypeInfo,5);
  (__this->fields).OnResourceChanged = pDVar1;
  thunk_FUN_180331db0(&(__this->fields).OnResourceChanged);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
