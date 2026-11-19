/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: public static void add_OnComplete(ExtensionAuth.AuthCompletion value) { } | RVA 0x779F40 | VA 0x180779F40 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$add_OnComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth__add_OnComplete
               (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *pDVar3;
  System_Delegate_o *pSVar4;
  Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *a;
  bool bVar5;
  
  if (DAT_1834438ca == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
    DAT_1834438ca = '\x01';
  }
  if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
  }
  a = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_c *)pSVar2->klass ==
          Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar3 = (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)
             FUN_1802ba6a0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->
                            OnComplete,pSVar4);
    bVar5 = pDVar3 != a;
    a = pDVar3;
  } while (bVar5);
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: public static void remove_OnComplete(ExtensionAuth.AuthCompletion value) { } | RVA 0x77A190 | VA 0x18077A190 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$remove_OnComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth__remove_OnComplete
               (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *pDVar3;
  System_Delegate_o *pSVar4;
  Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *source;
  bool bVar5;
  
  if (DAT_1834438cb == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
    DAT_1834438cb = '\x01';
  }
  if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
  }
  source = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar4 = (System_Delegate_o *)0x0;
    if (pSVar2 != (System_Delegate_o *)0x0) {
      if ((Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_c *)pSVar2->klass ==
          Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pDVar3 = (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)
             FUN_1802ba6a0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->
                            OnComplete,pSVar4);
    bVar5 = pDVar3 != source;
    source = pDVar3;
  } while (bVar5);
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: public void StartAuth(string appID) { } | RVA 0x779950 | VA 0x180779950 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$StartAuth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth__StartAuth
               (Devolver_ExtensionsAuth_ExtensionAuth_o *__this,System_String_o *appID,
               MethodInfo *method)

{
  System_Net_HttpListener_o *pSVar1;
  code *pcVar2;
  int iVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_Net_HttpListenerPrefixCollection_o *__this_00;
  System_AsyncCallback_o *__this_01;
  System_String_array *values;
  Il2CppObject *msg;
  
  if (DAT_1834438cc == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_12782);
    FUN_1802b54c0(&StringLiteral_7787);
    DAT_1834438cc = '\x01';
  }
  if ((__this->fields).callbackPort == 0) {
    (__this->fields).callbackPort = 0x1f90;
  }
  if (DAT_1834438cd == '\0') {
    FUN_1802b54c0(&System_AsyncCallback_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_Devolver_ExtensionsAuth_ExtensionAuth_APIResponse__);
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_1834438cd = '\x01';
  }
  pSVar5 = (__this->fields).callbackURL;
  iVar3 = (int)__this;
  pSVar4 = System_Int32__ToString(iVar3 + 0x20,(MethodInfo *)0x0);
  pSVar5 = System_String__Concat(pSVar5,pSVar4,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).authListener;
  if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
    __this_00 = System_Net_HttpListener__get_Prefixes(pSVar1,(MethodInfo *)0x0);
    pSVar5 = (__this->fields).callbackURL;
    pSVar4 = System_Int32__ToString(iVar3 + 0x20,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat(pSVar5,pSVar4,StringLiteral_12691,(MethodInfo *)0x0);
    if (__this_00 != (System_Net_HttpListenerPrefixCollection_o *)0x0) {
      System_Net_HttpListenerPrefixCollection__Add(__this_00,pSVar5,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).authListener;
      if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
        System_Net_HttpListener__Start(pSVar1,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).authListener;
        __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_AsyncCallback_TypeInfo);
        System_AsyncCallback___ctor__ICF10
                  (__this_01,(Il2CppObject *)__this,
                   (intptr_t)Method_Devolver_ExtensionsAuth_ExtensionAuth_APIResponse__,
                   (MethodInfo *)0x0);
        if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
          System_Net_HttpListener__BeginGetContext
                    (pSVar1,__this_01,(Il2CppObject *)(__this->fields).authListener,
                     (MethodInfo *)0x0);
          values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
          if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (values != (System_String_array *)0x0) {
            if (*(int *)&values->max_length != 0) {
              values->m_Items[0] =
                   Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->devolverApiUrl;
              thunk_FUN_180331db0(values->m_Items);
              if (1 < *(uint *)&values->max_length) {
                values->m_Items[1] = StringLiteral_12782;
                thunk_FUN_180331db0(values->m_Items + 1);
                if (2 < *(uint *)&values->max_length) {
                  values->m_Items[2] = appID;
                  thunk_FUN_180331db0(values->m_Items + 2,appID);
                  if (3 < *(uint *)&values->max_length) {
                    values->m_Items[3] = StringLiteral_7787;
                    thunk_FUN_180331db0(values->m_Items + 3);
                    pSVar5 = System_Int32__ToString(iVar3 + 0x20,(MethodInfo *)0x0);
                    if (4 < *(uint *)&values->max_length) {
                      values->m_Items[4] = pSVar5;
                      thunk_FUN_180331db0(values->m_Items + 4);
                      pSVar5 = System_String__Concat(values,(MethodInfo *)0x0);
                      if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      UnityEngine_Application__OpenURL(pSVar5,(MethodInfo *)0x0);
                      if (DAT_1834438cf == '\0') {
                        FUN_1802b54c0(&
                                      Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_TypeInfo
                                     );
                        DAT_1834438cf = '\x01';
                      }
                      msg = (Il2CppObject *)
                            thunk_FUN_1802f0450(
                                               Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_TypeInfo
                                               );
                      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                      *(undefined4 *)&msg[1].klass = 0;
                      msg[2].klass = (Il2CppClass *)__this;
                      thunk_FUN_180331db0(msg + 2,__this);
                      UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                                ((UnityEngine_MonoBehaviour_o *)__this,
                                 (System_Collections_IEnumerator_o *)msg,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
            FUN_1802b5700();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: private void createWebListener() { } | RVA 0x77A040 | VA 0x18077A040 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$createWebListener ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth__createWebListener
               (Devolver_ExtensionsAuth_ExtensionAuth_o *__this,MethodInfo *method)

{
  System_Net_HttpListener_o *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  System_Net_HttpListenerPrefixCollection_o *__this_00;
  System_AsyncCallback_o *__this_01;
  
  if (DAT_1834438cd == '\0') {
    FUN_1802b54c0(&System_AsyncCallback_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_Devolver_ExtensionsAuth_ExtensionAuth_APIResponse__);
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_1834438cd = '\x01';
  }
  pSVar4 = (__this->fields).callbackURL;
  pSVar3 = System_Int32__ToString((int)__this + 0x20,(MethodInfo *)0x0);
  pSVar4 = System_String__Concat(pSVar4,pSVar3,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).authListener;
  if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
    __this_00 = System_Net_HttpListener__get_Prefixes(pSVar1,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).callbackURL;
    pSVar3 = System_Int32__ToString((int)__this + 0x20,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat(pSVar4,pSVar3,StringLiteral_12691,(MethodInfo *)0x0);
    if (__this_00 != (System_Net_HttpListenerPrefixCollection_o *)0x0) {
      System_Net_HttpListenerPrefixCollection__Add(__this_00,pSVar4,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).authListener;
      if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
        System_Net_HttpListener__Start(pSVar1,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).authListener;
        __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_AsyncCallback_TypeInfo);
        System_AsyncCallback___ctor__ICF10
                  (__this_01,(Il2CppObject *)__this,
                   (intptr_t)Method_Devolver_ExtensionsAuth_ExtensionAuth_APIResponse__,
                   (MethodInfo *)0x0);
        if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
          System_Net_HttpListener__BeginGetContext
                    (pSVar1,__this_01,(Il2CppObject *)(__this->fields).authListener,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: private void APIResponse(IAsyncResult res) { } | RVA 0x7791E0 | VA 0x1807791E0 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$APIResponse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth__APIResponse
               (Devolver_ExtensionsAuth_ExtensionAuth_o *__this,System_IAsyncResult_o *res,
               MethodInfo *method)

{
  ushort uVar1;
  System_IAsyncResult_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Net_HttpListenerRequest_o *pSVar4;
  System_Collections_Specialized_NameValueCollection_o *pSVar5;
  Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *pDVar6;
  System_Net_HttpListenerResponse_o *pSVar7;
  code *pcVar8;
  bool bVar9;
  VirtualInvokeData *pVVar10;
  System_Net_HttpListener_o *pSVar11;
  System_Net_HttpListenerContext_o *pSVar12;
  System_String_o *pSVar13;
  Devolver_ExtensionsAuth_Response_o *msg;
  System_Text_Encoding_o *pSVar14;
  longlong lVar15;
  System_IO_Stream_o *pSVar16;
  ushort uVar17;
  System_Net_HttpListener_o *pSVar18;
  System_Net_HttpListener_o *pSVar19;
  
  if (DAT_1834438ce == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
    FUN_1802b54c0(&System_Net_HttpListener_TypeInfo);
    FUN_1802b54c0(&System_IAsyncResult_TypeInfo);
    FUN_1802b54c0(&Devolver_ExtensionsAuth_Response_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11524);
    FUN_1802b54c0(&StringLiteral_12672);
    FUN_1802b54c0(&StringLiteral_12049);
    FUN_1802b54c0(&StringLiteral_11064);
    FUN_1802b54c0(&StringLiteral_578);
    FUN_1802b54c0(&StringLiteral_16926);
    FUN_1802b54c0(&StringLiteral_8493);
    DAT_1834438ce = '\x01';
  }
  if (res == (System_IAsyncResult_o *)0x0) goto LAB_1807796ef;
  pSVar2 = res->klass;
  pSVar19 = (System_Net_HttpListener_o *)0x0;
  uVar17 = 0;
  uVar1._0_1_ = (pSVar2->_2).rank;
  uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pSVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar17].interfaceType == (Il2CppClass *)System_IAsyncResult_TypeInfo) {
        pVVar10 = pSVar2->vtable + (pIVar3[uVar17].offset + 2);
        goto LAB_1807792e8;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar1);
  }
  pVVar10 = (VirtualInvokeData *)FUN_1802b2550(res,System_IAsyncResult_TypeInfo);
LAB_1807792e8:
  pSVar11 = (System_Net_HttpListener_o *)(*pVVar10->methodPtr)(res,pVVar10->method);
  if (pSVar11 == (System_Net_HttpListener_o *)0x0) {
    (__this->fields).authListener = (System_Net_HttpListener_o *)0x0;
LAB_180779355:
    thunk_FUN_180331db0(&(__this->fields).authListener,pSVar19);
    pSVar19 = (__this->fields).authListener;
    if (pSVar19 != (System_Net_HttpListener_o *)0x0) {
      pSVar12 = System_Net_HttpListener__EndGetContext(pSVar19,res,(MethodInfo *)0x0);
      if (pSVar12 != (System_Net_HttpListenerContext_o *)0x0) {
        pSVar4 = (pSVar12->fields).request;
        if (pSVar4 != (System_Net_HttpListenerRequest_o *)0x0) {
          pSVar5 = (pSVar4->fields).query_string;
          if (pSVar5 != (System_Collections_Specialized_NameValueCollection_o *)0x0) {
            pSVar13 = (System_String_o *)(*(pSVar5->klass->vtable)._16_Get.methodPtr)();
            msg = (Devolver_ExtensionsAuth_Response_o *)
                  thunk_FUN_1802f0450(Devolver_ExtensionsAuth_Response_TypeInfo);
            Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
            bVar9 = System_String__Equals__ICF2(pSVar13,StringLiteral_12049,(MethodInfo *)0x0);
            if (bVar9) {
              if (msg != (Devolver_ExtensionsAuth_Response_o *)0x0) {
                (msg->fields)._error_k__BackingField = true;
                pSVar4 = (pSVar12->fields).request;
                if (pSVar4 != (System_Net_HttpListenerRequest_o *)0x0) {
                  pSVar5 = (pSVar4->fields).query_string;
                  if (pSVar5 != (System_Collections_Specialized_NameValueCollection_o *)0x0) {
                    pSVar13 = (System_String_o *)
                              (*(pSVar5->klass->vtable)._16_Get.methodPtr)
                                        (pSVar5,StringLiteral_578,
                                         (pSVar5->klass->vtable)._16_Get.method);
                    (msg->fields)._message_k__BackingField = pSVar13;
                    thunk_FUN_180331db0(&(msg->fields)._message_k__BackingField,pSVar13);
                    (__this->fields).authData = msg;
                    thunk_FUN_180331db0(&(__this->fields).authData,msg);
LAB_1807794f6:
                    if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c ==
                        0) {
                      il2cpp_runtime_class_init();
                    }
                    if (Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete !=
                        (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)0x0) {
                      if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c
                          == 0) {
                        il2cpp_runtime_class_init();
                      }
                      pDVar6 = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->
                               OnComplete;
                      if (pDVar6 != (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)0x0) {
                        (*(code *)(pDVar6->fields).super.super.invoke_impl)
                                  ((pDVar6->fields).super.super.method_code,msg,
                                   (pDVar6->fields).super.super.method);
                        goto LAB_18077955a;
                      }
                      goto LAB_180779699;
                    }
LAB_18077955a:
                    pSVar14 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
                    if (pSVar14 != (System_Text_Encoding_o *)0x0) {
                      lVar15 = (*(pSVar14->klass->vtable)._18_GetBytes.methodPtr)
                                         (pSVar14,StringLiteral_16926);
                      pSVar7 = (pSVar12->fields).response;
                      if (pSVar7 != (System_Net_HttpListenerResponse_o *)0x0) {
                        System_Net_HttpListenerResponse__set_ContentType
                                  (pSVar7,StringLiteral_11064,(MethodInfo *)0x0);
                        pSVar7 = (pSVar12->fields).response;
                        if (lVar15 != 0) {
                          if (pSVar7 != (System_Net_HttpListenerResponse_o *)0x0) {
                            System_Net_HttpListenerResponse__set_ContentLength64
                                      (pSVar7,(longlong)*(int *)(lVar15 + 0x18),(MethodInfo *)0x0);
                            pSVar7 = (pSVar12->fields).response;
                            if (pSVar7 != (System_Net_HttpListenerResponse_o *)0x0) {
                              pSVar16 = System_Net_HttpListenerResponse__get_OutputStream
                                                  (pSVar7,(MethodInfo *)0x0);
                              if (pSVar16 != (System_IO_Stream_o *)0x0) {
                                (*(pSVar16->klass->vtable)._34_unknown.methodPtr)
                                          (pSVar16,lVar15,0,(ulonglong)*(uint *)(lVar15 + 0x18),
                                           (pSVar16->klass->vtable)._34_unknown.method);
                                (*(pSVar16->klass->vtable)._18_Close.methodPtr)(pSVar16);
                                pSVar19 = (__this->fields).authListener;
                                if (pSVar19 != (System_Net_HttpListener_o *)0x0) {
                                  System_Net_HttpListener__Stop(pSVar19,(MethodInfo *)0x0);
                                  (__this->fields).awaitingResponse = false;
                                  return;
                                }
                                goto LAB_180779694;
                              }
                              goto LAB_18077969e;
                            }
                            goto LAB_1807796a3;
                          }
                          goto LAB_1807796a8;
                        }
                        goto LAB_1807796ad;
                      }
                      goto LAB_1807796b2;
                    }
                    goto LAB_1807796b7;
                  }
                  goto LAB_1807796bc;
                }
                goto LAB_1807796c1;
              }
            }
            else {
              if (msg != (Devolver_ExtensionsAuth_Response_o *)0x0) {
                (msg->fields)._error_k__BackingField = bVar9;
                pSVar4 = (pSVar12->fields).request;
                if (pSVar4 != (System_Net_HttpListenerRequest_o *)0x0) {
                  pSVar5 = (pSVar4->fields).query_string;
                  if (pSVar5 != (System_Collections_Specialized_NameValueCollection_o *)0x0) {
                    pSVar13 = (System_String_o *)
                              (*(pSVar5->klass->vtable)._16_Get.methodPtr)
                                        (pSVar5,StringLiteral_12672,
                                         (pSVar5->klass->vtable)._16_Get.method);
                    (msg->fields)._username_k__BackingField = pSVar13;
                    thunk_FUN_180331db0(&(msg->fields)._username_k__BackingField,pSVar13);
                    pSVar4 = (pSVar12->fields).request;
                    if (pSVar4 != (System_Net_HttpListenerRequest_o *)0x0) {
                      pSVar5 = (pSVar4->fields).query_string;
                      if (pSVar5 != (System_Collections_Specialized_NameValueCollection_o *)0x0) {
                        pSVar13 = (System_String_o *)
                                  (*(pSVar5->klass->vtable)._16_Get.methodPtr)
                                            (pSVar5,StringLiteral_11524,
                                             (pSVar5->klass->vtable)._16_Get.method);
                        (msg->fields)._token_k__BackingField = pSVar13;
                        thunk_FUN_180331db0(&(msg->fields)._token_k__BackingField,pSVar13);
                        (__this->fields).authData = msg;
                        thunk_FUN_180331db0(&(__this->fields).authData,msg);
                        goto LAB_1807794f6;
                      }
                      FUN_1802b5710();
                    }
                    FUN_1802b5710();
                  }
                  FUN_1802b5710();
                }
                FUN_1802b5710();
              }
              FUN_1802b5710();
LAB_180779694:
              FUN_1802b5710();
LAB_180779699:
              FUN_1802b5710();
LAB_18077969e:
              FUN_1802b5710();
LAB_1807796a3:
              FUN_1802b5710();
LAB_1807796a8:
              FUN_1802b5710();
LAB_1807796ad:
              FUN_1802b5710();
LAB_1807796b2:
              FUN_1802b5710();
LAB_1807796b7:
              FUN_1802b5710();
LAB_1807796bc:
              FUN_1802b5710();
LAB_1807796c1:
              FUN_1802b5710();
            }
            FUN_1802b5710();
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
    }
    pSVar11 = (System_Net_HttpListener_o *)FUN_1802b5710();
LAB_1807796df:
    pSVar11 = (System_Net_HttpListener_o *)FUN_1802b4830(pSVar11);
  }
  else {
    pSVar18 = pSVar19;
    if (pSVar11->klass == System_Net_HttpListener_TypeInfo) {
      pSVar18 = pSVar11;
    }
    if (pSVar18 != (System_Net_HttpListener_o *)0x0) {
      (__this->fields).authListener = pSVar18;
      if (pSVar11->klass == System_Net_HttpListener_TypeInfo) {
        pSVar19 = pSVar11;
      }
      if (pSVar19 != (System_Net_HttpListener_o *)0x0) goto LAB_180779355;
      goto LAB_1807796df;
    }
  }
  FUN_1802b4830(pSVar11);
LAB_1807796ef:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: private IEnumerator WritePreferences() { } | RVA 0x779C70 | VA 0x180779C70 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$WritePreferences ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Devolver_ExtensionsAuth_ExtensionAuth__WritePreferences
          (Devolver_ExtensionsAuth_ExtensionAuth_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834438cf == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_TypeInfo);
    DAT_1834438cf = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: private void SetPlayerPrefs() { } | RVA 0x779860 | VA 0x180779860 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$SetPlayerPrefs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth__SetPlayerPrefs
               (Devolver_ExtensionsAuth_ExtensionAuth_o *__this,MethodInfo *method)

{
  Devolver_ExtensionsAuth_Response_o *pDVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_1834438d0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14822);
    FUN_1802b54c0(&StringLiteral_3607);
    FUN_1802b54c0(&StringLiteral_14829);
    DAT_1834438d0 = '\x01';
  }
  pDVar1 = (__this->fields).authData;
  if (pDVar1 != (Devolver_ExtensionsAuth_Response_o *)0x0) {
    if ((pDVar1->fields)._error_k__BackingField != false) {
      return;
    }
    UnityEngine_PlayerPrefs__SetString
              (StringLiteral_14822,(pDVar1->fields)._token_k__BackingField,(MethodInfo *)0x0);
    pDVar1 = (__this->fields).authData;
    if (pDVar1 != (Devolver_ExtensionsAuth_Response_o *)0x0) {
      UnityEngine_PlayerPrefs__SetString
                (StringLiteral_14829,(pDVar1->fields)._username_k__BackingField,(MethodInfo *)0x0);
      UnityEngine_PlayerPrefs__Save((MethodInfo *)0x0);
      pSVar3 = UnityEngine_PlayerPrefs__GetString(StringLiteral_14829,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat(StringLiteral_3607,pSVar3,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: public static int GetRandomUnusedPort() { } | RVA 0x779760 | VA 0x180779760 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$GetRandomUnusedPort ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Devolver_ExtensionsAuth_ExtensionAuth__GetRandomUnusedPort(MethodInfo *method)

{
  byte bVar1;
  System_Net_IPAddress_o *localaddr;
  code *pcVar2;
  int32_t iVar3;
  System_Net_Sockets_TcpListener_o *__this;
  System_Net_EndPoint_o *pSVar4;
  
  if (DAT_1834438d1 == '\0') {
    FUN_1802b54c0(&System_Net_IPAddress_TypeInfo);
    FUN_1802b54c0(&System_Net_IPEndPoint_TypeInfo);
    FUN_1802b54c0(&System_Net_Sockets_TcpListener_TypeInfo);
    DAT_1834438d1 = '\x01';
  }
  if (*(int *)&(System_Net_IPAddress_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(System_Net_IPAddress_TypeInfo);
  }
  localaddr = System_Net_IPAddress_TypeInfo->static_fields->Any;
  __this = (System_Net_Sockets_TcpListener_o *)
           thunk_FUN_1802f0450(System_Net_Sockets_TcpListener_TypeInfo);
  System_Net_Sockets_TcpListener___ctor(__this,localaddr,0,(MethodInfo *)0x0);
  if (__this != (System_Net_Sockets_TcpListener_o *)0x0) {
    System_Net_Sockets_TcpListener__Start(__this,(MethodInfo *)0x0);
    pSVar4 = System_Net_Sockets_TcpListener__get_LocalEndpoint(__this,(MethodInfo *)0x0);
    if (pSVar4 != (System_Net_EndPoint_o *)0x0) {
      bVar1 = (System_Net_IPEndPoint_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (pSVar4->klass->_2).naturalAligment) &&
         ((pSVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Net_IPEndPoint_TypeInfo)) {
        iVar3 = *(int32_t *)&pSVar4[1].monitor;
        System_Net_Sockets_TcpListener__Stop(__this,(MethodInfo *)0x0);
        return iVar3;
      }
      FUN_1802b4830(pSVar4,System_Net_IPEndPoint_TypeInfo);
      pcVar2 = (code *)swi(3);
      iVar3 = (*pcVar2)();
      return iVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: public void DisconnectAuth() { } | RVA 0x779700 | VA 0x180779700 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$DisconnectAuth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth__DisconnectAuth
               (Devolver_ExtensionsAuth_ExtensionAuth_o *__this,MethodInfo *method)

{
  if (DAT_1834438d2 == '\0') {
    FUN_1802b54c0(&StringLiteral_14822);
    FUN_1802b54c0(&StringLiteral_14829);
    DAT_1834438d2 = '\x01';
  }
  UnityEngine_PlayerPrefs__DeleteKey(StringLiteral_14822,(MethodInfo *)0x0);
  UnityEngine_PlayerPrefs__DeleteKey(StringLiteral_14829,(MethodInfo *)0x0);
  UnityEngine_PlayerPrefs__Save((MethodInfo *)0x0);
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: public void .ctor() { } | RVA 0x779D50 | VA 0x180779D50 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth___ctor
               (Devolver_ExtensionsAuth_ExtensionAuth_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  System_Net_IPAddress_o *localaddr;
  code *pcVar3;
  System_Net_Sockets_TcpListener_o *__this_00;
  System_Net_EndPoint_o *pSVar4;
  Devolver_ExtensionsAuth_Response_o *msg;
  System_Net_HttpListener_o *__this_01;
  
  if (DAT_1834438d3 == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
    FUN_1802b54c0(&System_Net_HttpListener_TypeInfo);
    FUN_1802b54c0(&Devolver_ExtensionsAuth_Response_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13936);
    DAT_1834438d3 = '\x01';
  }
  if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834438d1 == '\0') {
    FUN_1802b54c0(&System_Net_IPAddress_TypeInfo);
    FUN_1802b54c0(&System_Net_IPEndPoint_TypeInfo);
    FUN_1802b54c0(&System_Net_Sockets_TcpListener_TypeInfo);
    DAT_1834438d1 = '\x01';
  }
  if (*(int *)&(System_Net_IPAddress_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(System_Net_IPAddress_TypeInfo);
  }
  localaddr = System_Net_IPAddress_TypeInfo->static_fields->Any;
  __this_00 = (System_Net_Sockets_TcpListener_o *)
              thunk_FUN_1802f0450(System_Net_Sockets_TcpListener_TypeInfo);
  System_Net_Sockets_TcpListener___ctor(__this_00,localaddr,0,(MethodInfo *)0x0);
  if (__this_00 != (System_Net_Sockets_TcpListener_o *)0x0) {
    System_Net_Sockets_TcpListener__Start(__this_00,(MethodInfo *)0x0);
    pSVar4 = System_Net_Sockets_TcpListener__get_LocalEndpoint(__this_00,(MethodInfo *)0x0);
    if (pSVar4 != (System_Net_EndPoint_o *)0x0) {
      bVar1 = (System_Net_IPEndPoint_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (pSVar4->klass->_2).naturalAligment) &&
         ((pSVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)System_Net_IPEndPoint_TypeInfo)) {
        iVar2 = *(int32_t *)&pSVar4[1].monitor;
        System_Net_Sockets_TcpListener__Stop(__this_00,(MethodInfo *)0x0);
        (__this->fields).callbackPort = iVar2;
        (__this->fields).callbackURL = StringLiteral_13936;
        thunk_FUN_180331db0(&(__this->fields).callbackURL);
        (__this->fields).awaitingResponse = true;
        msg = (Devolver_ExtensionsAuth_Response_o *)
              thunk_FUN_1802f0450(Devolver_ExtensionsAuth_Response_TypeInfo);
        Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
        (__this->fields).authData = msg;
        thunk_FUN_180331db0(&(__this->fields).authData);
        __this_01 = (System_Net_HttpListener_o *)
                    thunk_FUN_1802f0450(System_Net_HttpListener_TypeInfo);
        System_Net_HttpListener___ctor(__this_01,(MethodInfo *)0x0);
        (__this->fields).authListener = __this_01;
        thunk_FUN_180331db0(&(__this->fields).authListener);
        UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
        return;
      }
      FUN_1802b4830(pSVar4,System_Net_IPEndPoint_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Devolver.ExtensionsAuth.ExtensionAuth :: private static void .cctor() { } | RVA 0x779CE0 | VA 0x180779CE0 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_1834438d4 == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14363);
    DAT_1834438d4 = '\x01';
  }
  Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->devolverApiUrl =
       StringLiteral_14363;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields >> 0xc);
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

/* ==================== ExtensionAuth.AuthCompletion :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A9640 | VA 0x1803A9640 | Ghidra 函数: System.IOAsyncCallback$$.ctor__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_IOAsyncCallback___ctor__ICF7
               (System_IOAsyncCallback_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar3 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar2 = FUN_1802b4820(method);
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      if ((__this->fields).super.super.method_is_virtual == false) {
        puVar5 = &DAT_180002d00;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60(method);
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002de0;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180002d30;
          }
        }
        else {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002c00;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002cb0;
          }
        }
      }
      (__this->fields).super.super.invoke_impl = (intptr_t)puVar5;
    }
    else {
      if (object == (Il2CppObject *)0x0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
      (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    }
  }
  else if (cVar3 == '\x01') {
    (__this->fields).super.super.invoke_impl = (intptr_t)&DAT_180002dd0;
  }
  else {
    (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
  }
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180003190;
  return;
}

/* ==================== ExtensionAuth.AuthCompletion :: public virtual void Invoke(Response response) { } | RVA 0x3A8430 | VA 0x1803A8430 | Ghidra 函数: System.Action<int>$$Invoke__ICF171 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int>__Invoke__ICF171
               (System_Action_int__o *__this,int32_t obj,MethodInfo_3A8430 *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a843c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,obj,(__this->fields).super.super.method);
  return;
}

/* ==================== ExtensionAuth.AuthCompletion :: public virtual IAsyncResult BeginInvoke(Response response, AsyncCallback callback, object object) { } | RVA 0x3A8400 | VA 0x1803A8400 | Ghidra 函数: System.AsyncCallback$$BeginInvoke__ICF32 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
System_AsyncCallback__BeginInvoke__ICF32
          (System_AsyncCallback_o *__this,System_IAsyncResult_o *ar,System_AsyncCallback_o *callback
          ,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  System_IAsyncResult_o *pSStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  pSStack_18 = ar;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pSStack_18);
  return pSVar1;
}

/* ==================== ExtensionAuth.AuthCompletion :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__EndInvoke__ICF235
               (System_Action_o *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  longlong lStackX_18;
  undefined auStackX_20 [8];
  
  func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
  if (lStackX_18 != 0) {
    func_0x00018030ea50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== ExtensionAuth.<WritePreferences>d__14 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ExtensionAuth.<WritePreferences>d__14 :: private bool MoveNext() { } | RVA 0x77E290 | VA 0x18077E290 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth.<WritePreferences>d__14$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14__MoveNext
               (Devolver_ExtensionsAuth_ExtensionAuth__WritePreferences_d__14_o *__this,
               MethodInfo *method)

{
  int iVar1;
  Devolver_ExtensionsAuth_ExtensionAuth_o *pDVar2;
  Devolver_ExtensionsAuth_Response_o *pDVar3;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_WaitForSecondsRealtime_o *__this_00;
  System_String_o *pSVar6;
  
  if (DAT_1834438d5 == '\0') {
    FUN_1802b54c0(&UnityEngine_WaitForSecondsRealtime_TypeInfo);
    DAT_1834438d5 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pDVar2 = (__this->fields).__4__this;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (pDVar2 != (Devolver_ExtensionsAuth_ExtensionAuth_o *)0x0) {
    if ((pDVar2->fields).awaitingResponse != false) {
      __this_00 = (UnityEngine_WaitForSecondsRealtime_o *)
                  thunk_FUN_1802f0450(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(__this_00,1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = (Il2CppObject *)__this_00;
      thunk_FUN_180331db0(&(__this->fields).__2__current,__this_00);
      (__this->fields).__1__state = 1;
      return true;
    }
    if (DAT_1834438d0 == '\0') {
      FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
      FUN_1802b54c0(&StringLiteral_14822);
      FUN_1802b54c0(&StringLiteral_3607);
      FUN_1802b54c0(&StringLiteral_14829);
      DAT_1834438d0 = '\x01';
    }
    pDVar3 = (pDVar2->fields).authData;
    if (pDVar3 != (Devolver_ExtensionsAuth_Response_o *)0x0) {
      if ((pDVar3->fields)._error_k__BackingField == false) {
        UnityEngine_PlayerPrefs__SetString
                  (StringLiteral_14822,(pDVar3->fields)._token_k__BackingField,(MethodInfo *)0x0);
        pDVar3 = (pDVar2->fields).authData;
        if (pDVar3 == (Devolver_ExtensionsAuth_Response_o *)0x0) goto LAB_18077e401;
        UnityEngine_PlayerPrefs__SetString
                  (StringLiteral_14829,(pDVar3->fields)._username_k__BackingField,(MethodInfo *)0x0)
        ;
        UnityEngine_PlayerPrefs__Save((MethodInfo *)0x0);
        pSVar6 = UnityEngine_PlayerPrefs__GetString(StringLiteral_14829,(MethodInfo *)0x0);
        pSVar6 = System_String__Concat(StringLiteral_3607,pSVar6,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
      }
      return false;
    }
  }
LAB_18077e401:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ExtensionAuth.<WritePreferences>d__14 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== ExtensionAuth.<WritePreferences>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x77E410 | VA 0x18077E410 | Ghidra 函数: Devolver.ExtensionsAuth.ExtensionAuth.<WritePreferences>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14__System_Collections_IEnumerator_Reset
               (Devolver_ExtensionsAuth_ExtensionAuth__WritePreferences_d__14_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
