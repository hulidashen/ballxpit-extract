/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.ResourceManager :: public static ResourceManager get_pInstance() { } | RVA 0x6E6690 | VA 0x1806E6690 | Ghidra 函数: I2.Loc.ResourceManager$$get_pInstance ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_ResourceManager_o * I2_Loc_ResourceManager__get_pInstance(MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  Il2CppType *pIVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  System_Type_o *pSVar7;
  I2_Loc_ResourceManager_o *pIVar8;
  System_Type_array *components;
  longlong lVar9;
  UnityEngine_Object_o *pUVar10;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined8 uVar11;
  
  if (DAT_18344333f == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<ResourceManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_ResourceManager_MyOnLevelWasLoaded__);
    FUN_1802b54c0(&I2_Loc_ResourceManager_var);
    FUN_1802b54c0(&I2_Loc_ResourceManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&System_Type___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5238);
    DAT_18344333f = '\x01';
  }
  pIVar8 = I2_Loc_ResourceManager_TypeInfo->static_fields->mInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pIVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)
                     I2_Loc_ResourceManager_TypeInfo->static_fields->mInstance,
                     (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pIVar3 = I2_Loc_ResourceManager_var;
  if (bVar5) {
    if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar8 = (I2_Loc_ResourceManager_o *)
             UnityEngine_Object__FindObjectOfType(pSVar7,(MethodInfo *)0x0);
    if (pIVar8 == (I2_Loc_ResourceManager_o *)0x0) {
      I2_Loc_ResourceManager_TypeInfo->static_fields->mInstance = (I2_Loc_ResourceManager_o *)0x0;
    }
    else {
      bVar1 = (I2_Loc_ResourceManager_TypeInfo->_2).naturalAligment;
      if (((pIVar8->klass->_2).naturalAligment < bVar1) ||
         ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)I2_Loc_ResourceManager_TypeInfo)) {
        FUN_1802b4830(pIVar8);
        pcVar2 = (code *)swi(3);
        pIVar8 = (I2_Loc_ResourceManager_o *)(*pcVar2)();
        return pIVar8;
      }
      I2_Loc_ResourceManager_TypeInfo->static_fields->mInstance = pIVar8;
      bVar1 = (I2_Loc_ResourceManager_TypeInfo->_2).naturalAligment;
      if (((pIVar8->klass->_2).naturalAligment < bVar1) ||
         ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)I2_Loc_ResourceManager_TypeInfo)) {
        FUN_1802b4830(pIVar8,I2_Loc_ResourceManager_TypeInfo);
        pcVar2 = (code *)swi(3);
        pIVar8 = (I2_Loc_ResourceManager_o *)(*pcVar2)();
        return pIVar8;
      }
    }
    thunk_FUN_180331db0(I2_Loc_ResourceManager_TypeInfo->static_fields);
  }
  pIVar8 = I2_Loc_ResourceManager_TypeInfo->static_fields->mInstance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pIVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    components = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
    pIVar3 = I2_Loc_ResourceManager_var;
    if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3,(MethodInfo *)0x0);
    if (components == (System_Type_array *)0x0) goto LAB_1806e6a6e;
    if (pSVar7 != (System_Type_o *)0x0) {
      lVar9 = thunk_FUN_1802ef2d0(pSVar7,(((components->obj).klass)->_1).element_class);
      if (lVar9 == 0) {
        uVar11 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar11,0);
        pcVar2 = (code *)swi(3);
        pIVar8 = (I2_Loc_ResourceManager_o *)(*pcVar2)();
        return pIVar8;
      }
    }
    if (*(int *)&components->max_length == 0) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pIVar8 = (I2_Loc_ResourceManager_o *)(*pcVar2)();
      return pIVar8;
    }
    components->m_Items[0] = pSVar7;
    thunk_FUN_180331db0(components->m_Items,pSVar7);
    pUVar10 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor
              ((UnityEngine_GameObject_o *)pUVar10,StringLiteral_5238,components,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Object_o *)0x0) goto LAB_1806e6a6e;
    uVar6 = UnityEngine_Object__get_hideFlags(pUVar10,(MethodInfo *)0x0);
    UnityEngine_Object__set_hideFlags(pUVar10,uVar6 | 0x3d,(MethodInfo *)0x0);
    pIVar8 = (I2_Loc_ResourceManager_o *)
             UnityEngine_GameObject__GetComponent<object>
                       ((UnityEngine_GameObject_o *)pUVar10,
                        (MethodInfo_9017D0 *)
                        Method_UnityEngine_GameObject_GetComponent<ResourceManager>__);
    I2_Loc_ResourceManager_TypeInfo->static_fields->mInstance = pIVar8;
    thunk_FUN_180331db0(I2_Loc_ResourceManager_TypeInfo->static_fields);
    value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
            thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
    if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value,(MethodInfo *)0x0);
  }
  if (bVar4) {
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
    if (bVar4) {
      pIVar8 = I2_Loc_ResourceManager_TypeInfo->static_fields->mInstance;
      if (pIVar8 == (I2_Loc_ResourceManager_o *)0x0) {
LAB_1806e6a6e:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        pIVar8 = (I2_Loc_ResourceManager_o *)(*pcVar2)();
        return pIVar8;
      }
      pUVar10 = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar8,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__DontDestroyOnLoad(pUVar10,(MethodInfo *)0x0);
    }
  }
  return I2_Loc_ResourceManager_TypeInfo->static_fields->mInstance;
}

/* ==================== I2.Loc.ResourceManager :: public static void MyOnLevelWasLoaded(Scene scene, LoadSceneMode mode) { } | RVA 0x6E64C0 | VA 0x1806E64C0 | Ghidra 函数: I2.Loc.ResourceManager$$MyOnLevelWasLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_ResourceManager__MyOnLevelWasLoaded
               (UnityEngine_SceneManagement_Scene_o scene,int32_t mode,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this;
  code *pcVar1;
  I2_Loc_ResourceManager_o *__this_00;
  undefined4 in_register_00000014;
  
  if (DAT_183443340 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo,CONCAT44(in_register_00000014,mode));
    DAT_183443340 = '\x01';
  }
  __this_00 = I2_Loc_ResourceManager__get_pInstance((MethodInfo *)0x0);
  if (__this_00 != (I2_Loc_ResourceManager_o *)0x0) {
    if (DAT_183443343 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_Clear__);
      DAT_183443343 = '\x01';
    }
    __this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
             (__this_00->fields).mResourcesCache;
    if (__this != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                (__this,(MethodInfo_F60340 *)
                        Method_System_Collections_Generic_Dictionary<string,_Object>_Clear__);
      UnityEngine_MonoBehaviour__CancelInvoke__ICF2
                ((UnityEngine_MonoBehaviour_o *)__this_00,(MethodInfo *)0x0);
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__UpdateSources((MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.ResourceManager :: public T GetAsset<T>(string Name) { }  [泛型实例 ResourceManager.GetAsset<object>] | RVA 0x9C4BF0 | VA 0x1809C4BF0 | Ghidra 函数: I2.Loc.ResourceManager$$GetAsset<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_ResourceManager__GetAsset<object>
          (I2_Loc_ResourceManager_o *__this,System_String_o *Name,MethodInfo_9C4BF0 *method)

{
  Il2CppClass *pIVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  
  if ((method->rgctx_data == (MethodInfo_9C4BF0_RGCTXs *)0x0) &&
     (FUN_1802b54c0(&UnityEngine_Object_TypeInfo),
     method->rgctx_data == (MethodInfo_9C4BF0_RGCTXs *)0x0)) {
    FUN_1802b2cd0(method);
  }
  pUVar3 = I2_Loc_ResourceManager__FindAsset(__this,Name,(MethodInfo *)0x0);
  pIVar1 = method->rgctx_data->_0_T;
  if (((pIVar1->_2).field_0x6d & 1) == 0) {
    FUN_1802b2c50(pIVar1);
  }
  pUVar3 = (UnityEngine_Object_o *)thunk_FUN_1802ef2d0(pUVar3);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pUVar3 = (UnityEngine_Object_o *)
             I2_Loc_ResourceManager__LoadFromResources<object>
                       (__this,Name,
                        (MethodInfo_9C4E60 *)
                        method->rgctx_data->_1_I2_Loc_ResourceManager_LoadFromResources_T_);
  }
  return (Il2CppObject *)pUVar3;
}

/* ==================== I2.Loc.ResourceManager :: private Object FindAsset(string Name) { } | RVA 0x6E6310 | VA 0x1806E6310 | Ghidra 函数: I2.Loc.ResourceManager$$FindAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Object_o *
I2_Loc_ResourceManager__FindAsset
          (I2_Loc_ResourceManager_o *__this,System_String_o *Name,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Object_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *a;
  UnityEngine_Object_o *pUVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (DAT_183443341 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443341 = '\x01';
  }
  if ((__this->fields).Assets != (UnityEngine_Object_array *)0x0) {
    uVar6 = 0;
    iVar1 = *(int *)&((__this->fields).Assets)->max_length;
    if (0 < iVar1) {
      lVar7 = 0;
      lVar8 = 0x20;
      do {
        pUVar2 = (__this->fields).Assets;
        if (pUVar2 == (UnityEngine_Object_array *)0x0) goto LAB_1806e6439;
        if (*(uint *)&pUVar2->max_length <= uVar6) {
LAB_1806e643f:
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          pUVar5 = (UnityEngine_Object_o *)(*pcVar3)();
          return pUVar5;
        }
        pUVar5 = *(UnityEngine_Object_o **)((longlong)pUVar2->m_Items + lVar8 + -0x20);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          (pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pUVar2 = (__this->fields).Assets;
          if (pUVar2 == (UnityEngine_Object_array *)0x0) goto LAB_1806e6439;
          if (*(uint *)&pUVar2->max_length <= uVar6) goto LAB_1806e643f;
          pUVar5 = *(UnityEngine_Object_o **)((longlong)pUVar2->m_Items + lVar8 + -0x20);
          if (pUVar5 == (UnityEngine_Object_o *)0x0) {
LAB_1806e6439:
            FUN_1802b5710();
            pcVar3 = (code *)swi(3);
            pUVar5 = (UnityEngine_Object_o *)(*pcVar3)();
            return pUVar5;
          }
          a = UnityEngine_Object__get_name(pUVar5,(MethodInfo *)0x0);
          bVar4 = System_String__Equals__ICF2(a,Name,(MethodInfo *)0x0);
          if (bVar4) {
            pUVar2 = (__this->fields).Assets;
            if (pUVar2 != (UnityEngine_Object_array *)0x0) {
              if (uVar6 < *(uint *)&pUVar2->max_length) {
                return pUVar2->m_Items[(int)uVar6];
              }
              goto LAB_1806e643f;
            }
            goto LAB_1806e6439;
          }
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 1;
        lVar8 = lVar8 + 8;
      } while (lVar7 < iVar1);
    }
  }
  return (UnityEngine_Object_o *)0x0;
}

/* ==================== I2.Loc.ResourceManager :: public bool HasAsset(Object Obj) { } | RVA 0x6E6450 | VA 0x1806E6450 | Ghidra 函数: I2.Loc.ResourceManager$$HasAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_ResourceManager__HasAsset
               (I2_Loc_ResourceManager_o *__this,UnityEngine_Object_o *Obj,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_183443342 == '\0') {
    FUN_1802b54c0(&Method_System_Array_IndexOf<Object>__);
    DAT_183443342 = '\x01';
  }
  if ((__this->fields).Assets != (UnityEngine_Object_array *)0x0) {
    iVar1 = System_Array__IndexOf<object>
                      ((System_Object_array *)(__this->fields).Assets,(Il2CppObject *)Obj,
                       (MethodInfo_983650 *)Method_System_Array_IndexOf<Object>__);
    return (bool)((byte)((uint)iVar1 >> 0x1f) ^ 1);
  }
  return false;
}

/* ==================== I2.Loc.ResourceManager :: public T LoadFromResources<T>(string Path) { }  [泛型实例 ResourceManager.LoadFromResources<object>] | RVA 0x9C4E60 | VA 0x1809C4E60 | Ghidra 函数: I2.Loc.ResourceManager$$LoadFromResources<object> ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_ResourceManager__LoadFromResources<object>
          (I2_Loc_ResourceManager_o *__this,System_String_o *Path,MethodInfo_9C4E60 *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_RuntimeTypeHandle_o handle;
  MethodInfo *pMVar3;
  Il2CppRGCTXData handle_00;
  code *pcVar4;
  bool bVar5;
  int32_t length;
  Il2CppClass *pIVar6;
  Il2CppObject *pIVar7;
  System_Type_o *pSVar8;
  UnityEngine_Object_o *pUVar9;
  System_String_o *value;
  UnityEngine_Object_array *rawObjects;
  System_Object_array *pSVar10;
  System_String_o *__this_00;
  undefined8 uVar11;
  uint uVar12;
  UnityEngine_Object_o *pUVar13;
  UnityEngine_Object_o *pUStackX_20;
  
  if (method->rgctx_data == (MethodInfo_9C4E60_RGCTXs *)0x0) {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_set_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11066);
    FUN_1802b54c0(&StringLiteral_12821);
    if (method->rgctx_data == (MethodInfo_9C4E60_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  pUVar9 = (UnityEngine_Object_o *)0x0;
  pUStackX_20 = (UnityEngine_Object_o *)0x0;
  bVar5 = System_String__IsNullOrEmpty(Path,(MethodInfo *)0x0);
  if (bVar5) {
    return (Il2CppObject *)0x0;
  }
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
           (__this->fields).mResourcesCache;
  if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1809c535b;
  bVar5 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                    (pSVar2,(Il2CppObject *)Path,(Il2CppObject **)&pUStackX_20,
                     (MethodInfo_100E6F0 *)
                     Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
  pUVar13 = pUStackX_20;
  if (bVar5) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality(pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    pUVar13 = pUStackX_20;
    if (bVar5) {
      pIVar6 = method->rgctx_data->_0_T;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
      }
      pIVar7 = (Il2CppObject *)thunk_FUN_1802ef2d0(pUVar13,pIVar6);
      return pIVar7;
    }
  }
  if (Path != (System_String_o *)0x0) {
    bVar5 = System_String__EndsWith(Path,StringLiteral_12821,5,(MethodInfo *)0x0);
    if (bVar5) {
      length = System_String__LastIndexOf(Path,StringLiteral_11066,5,(MethodInfo *)0x0);
      value = System_String__Substring
                        (Path,length + 1,((Path->fields)._stringLength - length) + -2,
                         (MethodInfo *)0x0);
      Path = System_String__Substring(Path,0,length,(MethodInfo *)0x0);
      pMVar3 = method->rgctx_data->_1_UnityEngine_Resources_LoadAll_T_;
      if ((pMVar3->field7_0x38).rgctx_data == (Il2CppRGCTXData *)0x0) {
        FUN_1802b2cd0(pMVar3);
      }
      handle_00 = *(pMVar3->field7_0x38).rgctx_data;
      if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)handle_00,(MethodInfo *)0x0);
      rawObjects = UnityEngine_Resources__LoadAll(Path,pSVar8,(MethodInfo *)0x0);
      pSVar10 = UnityEngine_Resources__ConvertObjects<object>__ICF2
                          (rawObjects,
                           (MethodInfo_7FC000 *)(pMVar3->field7_0x38).rgctx_data[1].method);
      if (pSVar10 != (System_Object_array *)0x0) {
        iVar1 = *(int *)&pSVar10->max_length;
        pUVar13 = pUVar9;
        while (uVar12 = (uint)pUVar13, (int)uVar12 < iVar1) {
          if (*(uint *)&pSVar10->max_length <= uVar12) {
            FUN_1802b5700();
LAB_1809c533d:
            FUN_1802b5700();
            goto LAB_1809c5342;
          }
          if ((UnityEngine_Object_o *)pSVar10->m_Items[(int)uVar12] == (UnityEngine_Object_o *)0x0)
          goto LAB_1809c534c;
          __this_00 = UnityEngine_Object__get_name
                                ((UnityEngine_Object_o *)pSVar10->m_Items[(int)uVar12],
                                 (MethodInfo *)0x0);
          if (__this_00 == (System_String_o *)0x0) goto LAB_1809c5347;
          bVar5 = System_String__Equals(__this_00,value,(MethodInfo *)0x0);
          if (bVar5) {
            if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1809c533d;
            pUVar9 = (UnityEngine_Object_o *)pSVar10->m_Items[(int)uVar12];
            break;
          }
          pUVar13 = (UnityEngine_Object_o *)(ulonglong)(uVar12 + 1);
        }
        goto LAB_1809c5125;
      }
LAB_1809c5342:
      FUN_1802b5710();
LAB_1809c5347:
      FUN_1802b5710();
LAB_1809c534c:
      FUN_1802b5710();
    }
    else {
      handle.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_3_T;
      if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
      pUVar9 = UnityEngine_Resources__Load(Path,pSVar8,(MethodInfo *)0x0);
      pIVar6 = method->rgctx_data->_0_T;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        FUN_1802b2c50(pIVar6);
      }
      pUVar9 = (UnityEngine_Object_o *)thunk_FUN_1802ef2d0(pUVar9);
LAB_1809c5125:
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Equality(pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar5) {
        pUVar9 = (UnityEngine_Object_o *)
                 I2_Loc_ResourceManager__LoadFromBundle<object>
                           (__this,Path,
                            (MethodInfo_9C4CC0 *)
                            method->rgctx_data->_4_I2_Loc_ResourceManager_LoadFromBundle_T_);
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        (pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar5) {
        return (Il2CppObject *)pUVar9;
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               (__this->fields).mResourcesCache;
      if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object,_object>__set_Item
                  (pSVar2,(Il2CppObject *)Path,(Il2CppObject *)pUVar9,
                   (MethodInfo_10124A0 *)
                   Method_System_Collections_Generic_Dictionary<string,_Object>_set_Item__);
        return (Il2CppObject *)pUVar9;
      }
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
LAB_1809c535b:
  FUN_1802b5710();
  uVar11 = thunk_FUN_1802c9ca0();
  FUN_1802b56d0(uVar11,0);
  pcVar4 = (code *)swi(3);
  pIVar7 = (Il2CppObject *)(*pcVar4)();
  return pIVar7;
}

/* ==================== I2.Loc.ResourceManager :: public T LoadFromBundle<T>(string path) { }  [泛型实例 ResourceManager.LoadFromBundle<object>] | RVA 0x9C4CC0 | VA 0x1809C4CC0 | Ghidra 函数: I2.Loc.ResourceManager$$LoadFromBundle<object> ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_ResourceManager__LoadFromBundle<object>
          (I2_Loc_ResourceManager_o *__this,System_String_o *path,MethodInfo_9C4CC0 *method)

{
  int iVar1;
  System_Collections_Generic_List_IResourceManager_Bundles__o *pSVar2;
  System_RuntimeTypeHandle_o handle;
  Il2CppClass *pIVar3;
  code *pcVar4;
  bool bVar5;
  int64_t iVar6;
  System_Type_o *pSVar7;
  undefined8 uVar8;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar9;
  int index;
  
  if (method->rgctx_data == (MethodInfo_9C4CC0_RGCTXs *)0x0) {
    FUN_1802b54c0(&I2_Loc_IResourceManager_Bundles_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IResourceManager_Bundles>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IResourceManager_Bundles>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    if (method->rgctx_data == (MethodInfo_9C4CC0_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  pSVar2 = (__this->fields).mBundleManagers;
  index = 0;
  if (pSVar2 != (System_Collections_Generic_List_IResourceManager_Bundles__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        pSVar2 = (__this->fields).mBundleManagers;
        if (pSVar2 == (System_Collections_Generic_List_IResourceManager_Bundles__o *)0x0)
        goto LAB_1809c4e5a;
        iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<IResourceManager_Bundles>_get_Item__
                          );
        if (iVar6 != 0) {
          pSVar2 = (__this->fields).mBundleManagers;
          if (pSVar2 == (System_Collections_Generic_List_IResourceManager_Bundles__o *)0x0)
          goto LAB_1809c4e5a;
          iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<IResourceManager_Bundles>_get_Item__
                            );
          handle.fields.value = (System_RuntimeTypeHandle_Fields)method->rgctx_data->_0_T;
          if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar7 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
          if (iVar6 == 0) goto LAB_1809c4e5a;
          uVar8 = FUN_180004ff0(0,I2_Loc_IResourceManager_Bundles_TypeInfo,iVar6,path,pSVar7);
          pIVar3 = method->rgctx_data->_1_T;
          if (((pIVar3->_2).field_0x6d & 1) == 0) {
            FUN_1802b2c50(pIVar3);
          }
          x = (UnityEngine_Object_o *)thunk_FUN_1802ef2d0(uVar8);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
          ;
          if (bVar5) {
            return (Il2CppObject *)x;
          }
        }
        index = index + 1;
      } while (index < iVar1);
    }
    return (Il2CppObject *)0x0;
  }
LAB_1809c4e5a:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pIVar9 = (Il2CppObject *)(*pcVar4)();
  return pIVar9;
}

/* ==================== I2.Loc.ResourceManager :: public void CleanResourceCache(bool unloadResources = False) { } | RVA 0x6E62A0 | VA 0x1806E62A0 | Ghidra 函数: I2.Loc.ResourceManager$$CleanResourceCache ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_ResourceManager__CleanResourceCache
               (I2_Loc_ResourceManager_o *__this,bool unloadResources,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  
  if (DAT_183443343 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_Clear__);
    DAT_183443343 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              (__this->fields).mResourcesCache;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              (__this_00,
               (MethodInfo_F60340 *)
               Method_System_Collections_Generic_Dictionary<string,_Object>_Clear__);
    if (unloadResources) {
      UnityEngine_Resources__UnloadUnusedAssets((MethodInfo *)0x0);
    }
    UnityEngine_MonoBehaviour__CancelInvoke__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.ResourceManager :: public void .ctor() { } | RVA 0x6E6560 | VA 0x1806E6560 | Ghidra 函数: I2.Loc.ResourceManager$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_ResourceManager___ctor(I2_Loc_ResourceManager_o *__this,MethodInfo *method)

{
  System_OrdinalCaseSensitiveComparer_o *comparer;
  System_Collections_Generic_List_IResourceManager_Bundles__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  
  if (DAT_183443344 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IResourceManager_Bundles>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<IResourceManager_Bundles>_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_183443344 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_IResourceManager_Bundles__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<IResourceManager_Bundles>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<IResourceManager_Bundles>__ctor__);
  (__this->fields).mBundleManagers = __this_00;
  thunk_FUN_180331db0(&(__this->fields).mBundleManagers,__this_00);
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834431bd == '\0') {
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_1834431bd = '\x01';
  }
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
  __this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_01,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
             (MethodInfo_1001A50 *)
             Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__);
  (__this->fields).mResourcesCache =
       (System_Collections_Generic_Dictionary_string__Object__o *)__this_01;
  thunk_FUN_180331db0(&(__this->fields).mResourcesCache);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
