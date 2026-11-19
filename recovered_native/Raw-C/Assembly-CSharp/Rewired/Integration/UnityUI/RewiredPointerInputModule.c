/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: private RewiredPointerInputModule.UnityInputSource get_defaultInputSource() { } | RVA 0x5E4750 | VA 0x1805E4750 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$get_defaultInputSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,MethodInfo *method)

{
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *msg;
  
  if (DAT_183442c53 == '\0') {
    FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_TypeInfo);
    DAT_183442c53 = '\x01';
  }
  if ((__this->fields).__m_DefaultInputSource !=
      (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) {
    return (__this->fields).__m_DefaultInputSource;
  }
  msg = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)
        thunk_FUN_1802f0450(
                           Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_TypeInfo
                           );
  (msg->fields).m_LastUpdatedFrame = -1;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (__this->fields).__m_DefaultInputSource = msg;
  thunk_FUN_180331db0(&(__this->fields).__m_DefaultInputSource,msg);
  return msg;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: private IMouseInputSource get_defaultMouseInputSource() { } | RVA 0x5E47D0 | VA 0x1805E47D0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$get_defaultMouseInputSource__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_UI_IMouseInputSource_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultMouseInputSource__ICF2
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,MethodInfo *method)

{
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar1;
  
  pRVar1 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                     (__this,(MethodInfo *)0x0);
  return (Rewired_UI_IMouseInputSource_o *)pRVar1;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected bool IsDefaultMouse(IMouseInputSource mouse) { } | RVA 0x5E37D0 | VA 0x1805E37D0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$IsDefaultMouse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule__IsDefaultMouse
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               Rewired_UI_IMouseInputSource_o *mouse,MethodInfo *method)

{
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar1;
  
  pRVar1 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                     (__this,(MethodInfo *)0x0);
  return pRVar1 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)mouse
  ;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public IMouseInputSource GetMouseInputSource(int playerId, int mouseIndex) { } | RVA 0x5E2300 | VA 0x1805E2300 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$GetMouseInputSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_UI_IMouseInputSource_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
          int32_t mouseIndex,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar7;
  Il2CppObject *object;
  undefined8 uVar8;
  System_ArgumentOutOfRangeException_o *__this_00;
  System_String_o *paramName;
  Rewired_UI_IMouseInputSource_o *pRVar9;
  int index;
  int iVar10;
  
  if (DAT_183442c54 == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    DAT_183442c54 = '\x01';
  }
  if (mouseIndex < 0) {
    uVar8 = thunk_FUN_1802c04e0(&System_ArgumentOutOfRangeException_TypeInfo);
    __this_00 = (System_ArgumentOutOfRangeException_o *)thunk_FUN_1802f0450(uVar8);
    paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_1244);
    System_ArgumentOutOfRangeException___ctor(__this_00,paramName,(MethodInfo *)0x0);
    uVar8 = thunk_FUN_1802c04e0(&
                                Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_GetMouseInputSource__
                               );
    FUN_1802b56d0(__this_00,uVar8);
    pcVar3 = (code *)swi(3);
    pRVar9 = (Rewired_UI_IMouseInputSource_o *)(*pcVar3)();
    return pRVar9;
  }
  pSVar2 = (__this->fields).m_MouseInputSourcesList;
  if (pSVar2 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
    if (((pSVar2->fields)._size == 0) &&
       (cVar4 = (*(__this->klass->vtable)._29_unknown.methodPtr)
                          (__this,(ulonglong)(uint)playerId,
                           (__this->klass->vtable)._29_unknown.method), cVar4 != '\0')) {
      pRVar7 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                         (__this,(MethodInfo *)0x0);
    }
    else {
      pSVar2 = (__this->fields).m_MouseInputSourcesList;
      if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805e24b6;
      iVar1 = (pSVar2->fields)._size;
      iVar10 = 0;
      index = 0;
      if (0 < iVar1) {
        do {
          pSVar2 = (__this->fields).m_MouseInputSourcesList;
          if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0)
          goto LAB_1805e24b6;
          object = (Il2CppObject *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
          if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar5 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                            (object,(MethodInfo_A34EA0 *)
                                    Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__
                            );
          if (!bVar5) {
            if (object == (Il2CppObject *)0x0) goto LAB_1805e24b6;
            iVar6 = FUN_180001de0(0,Rewired_UI_IMouseInputSource_TypeInfo,object);
            if (iVar6 == playerId) {
              if (mouseIndex == iVar10) {
                return (Rewired_UI_IMouseInputSource_o *)object;
              }
              iVar10 = iVar10 + 1;
            }
          }
          index = index + 1;
        } while (index < iVar1);
      }
      pRVar7 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0;
    }
    return (Rewired_UI_IMouseInputSource_o *)pRVar7;
  }
LAB_1805e24b6:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pRVar9 = (Rewired_UI_IMouseInputSource_o *)(*pcVar3)();
  return pRVar9;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public void RemoveMouseInputSource(IMouseInputSource source) { } | RVA 0x5E3E20 | VA 0x1805E3E20 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$RemoveMouseInputSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__RemoveMouseInputSource
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               Rewired_UI_IMouseInputSource_o *source,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  System_ArgumentNullException_o *__this_01;
  System_String_o *paramName;
  
  if (DAT_183442c55 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Remove__);
    DAT_183442c55 = '\x01';
  }
  if (source != (Rewired_UI_IMouseInputSource_o *)0x0) {
    __this_00 = (System_Collections_Generic_List_object__o *)
                (__this->fields).m_MouseInputSourcesList;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                (__this_00,(Il2CppObject *)source,
                 (MethodInfo_13D6E10 *)
                 Method_System_Collections_Generic_List<IMouseInputSource>_Remove__);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar2 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
  __this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar2);
  paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8888);
  System_ArgumentNullException___ctor(__this_01,paramName,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_RemoveMouseInputSource__
                             );
  FUN_1802b56d0(__this_01,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public void AddMouseInputSource(IMouseInputSource source) { } | RVA 0x5E16D0 | VA 0x1805E16D0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$AddMouseInputSource ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__AddMouseInputSource
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               Rewired_UI_IMouseInputSource_o *source,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  undefined8 uVar9;
  System_ArgumentNullException_o *__this_01;
  System_String_o *paramName;
  uint uVar10;
  
  if (DAT_183442c56 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Add__);
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    DAT_183442c56 = '\x01';
  }
  if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                    ((Il2CppObject *)source,
                     (MethodInfo_A34EA0 *)
                     Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
  pMVar7 = Method_System_Collections_Generic_List<IMouseInputSource>_Add__;
  if (bVar8) {
    uVar9 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar9);
    paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8888);
    System_ArgumentNullException___ctor(__this_01,paramName,(MethodInfo *)0x0);
    uVar9 = thunk_FUN_1802c04e0(&
                                Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_AddMouseInputSource__
                               );
    FUN_1802b56d0(__this_01,uVar9);
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).m_MouseInputSourcesList;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this_00->fields)._items;
    if (pSVar5 != (System_Object_array *)0x0) {
      uVar10 = (__this_00->fields)._size;
      if (*(uint *)&pSVar5->max_length <= uVar10) {
        System_Collections_Generic_List<object>__AddWithResize
                  (__this_00,(Il2CppObject *)source,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar10 + 1;
      if (*(uint *)&pSVar5->max_length <= uVar10) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pSVar5->m_Items[(int)uVar10] = (Il2CppObject *)source;
      if (_DAT_183459b48 != 0) {
        uVar10 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar10) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar10 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public int GetMouseInputSourceCount(int playerId) { } | RVA 0x5E21B0 | VA 0x1805E21B0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$GetMouseInputSourceCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount
                  (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
                  MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  Il2CppObject *object;
  int index;
  int32_t iVar7;
  
  if (DAT_183442c57 == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    DAT_183442c57 = '\x01';
  }
  pSVar2 = (__this->fields).m_MouseInputSourcesList;
  if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
LAB_1805e22f0:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar7 = (*pcVar3)();
    return iVar7;
  }
  if (((pSVar2->fields)._size == 0) &&
     (cVar4 = (*(__this->klass->vtable)._29_unknown.methodPtr)
                        (__this,(ulonglong)(uint)playerId,(__this->klass->vtable)._29_unknown.method
                        ), cVar4 != '\0')) {
    iVar7 = 1;
  }
  else {
    pSVar2 = (__this->fields).m_MouseInputSourcesList;
    if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805e22f0;
    iVar1 = (pSVar2->fields)._size;
    iVar7 = 0;
    index = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = (__this->fields).m_MouseInputSourcesList;
        if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0)
        goto LAB_1805e22f0;
        object = (Il2CppObject *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar2,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
        if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                          (object,(MethodInfo_A34EA0 *)
                                  Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__
                          );
        if (!bVar5) {
          if (object == (Il2CppObject *)0x0) goto LAB_1805e22f0;
          iVar6 = FUN_180001de0(0,Rewired_UI_IMouseInputSource_TypeInfo,object);
          if (iVar6 == playerId) {
            iVar7 = iVar7 + 1;
          }
        }
        index = index + 1;
      } while (index < iVar1);
    }
  }
  return iVar7;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public ITouchInputSource GetTouchInputSource(int playerId, int sourceIndex) { } | RVA 0x5E3460 | VA 0x1805E3460 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$GetTouchInputSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_UI_ITouchInputSource_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchInputSource
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
          int32_t sourceIndex,MethodInfo *method)

{
  Il2CppObject *object;
  bool bVar1;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar2;
  undefined4 in_register_00000014;
  
  if (DAT_183442c58 == '\0') {
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__,
                  CONCAT44(in_register_00000014,playerId));
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    DAT_183442c58 = '\x01';
  }
  object = (Il2CppObject *)(__this->fields).m_UserDefaultTouchInputSource;
  if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                    (object,(MethodInfo_A34EA0 *)
                            Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
  if (bVar1) {
    pRVar2 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                       (__this,(MethodInfo *)0x0);
    return (Rewired_UI_ITouchInputSource_o *)pRVar2;
  }
  return (__this->fields).m_UserDefaultTouchInputSource;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public void RemoveTouchInputSource(ITouchInputSource source) { } | RVA 0x5E3F90 | VA 0x1805E3F90 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$RemoveTouchInputSource ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__RemoveTouchInputSource
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               Rewired_UI_ITouchInputSource_o *source,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  uint uVar6;
  
  if (source == (Rewired_UI_ITouchInputSource_o *)0x0) {
    uVar5 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar5);
    paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8888);
    System_ArgumentNullException___ctor(__this_00,paramName,(MethodInfo *)0x0);
    uVar5 = thunk_FUN_1802c04e0(&
                                Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_RemoveTouchInputSource__
                               );
    FUN_1802b56d0(__this_00,uVar5);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((__this->fields).m_UserDefaultTouchInputSource != source) {
    return;
  }
  (__this->fields).m_UserDefaultTouchInputSource = (Rewired_UI_ITouchInputSource_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).m_UserDefaultTouchInputSource >> 0xc);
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

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public void AddTouchInputSource(ITouchInputSource source) { } | RVA 0x5E1810 | VA 0x1805E1810 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$AddTouchInputSource ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__AddTouchInputSource
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               Rewired_UI_ITouchInputSource_o *source,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  uint uVar7;
  
  if (DAT_183442c59 == '\0') {
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    DAT_183442c59 = '\x01';
  }
  if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                    ((Il2CppObject *)source,
                     (MethodInfo_A34EA0 *)
                     Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
  if (bVar5) {
    uVar6 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar6);
    paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8888);
    System_ArgumentNullException___ctor(__this_00,paramName,(MethodInfo *)0x0);
    uVar6 = thunk_FUN_1802c04e0(&
                                Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_AddTouchInputSource__
                               );
    FUN_1802b56d0(__this_00,uVar6);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  (__this->fields).m_UserDefaultTouchInputSource = source;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).m_UserDefaultTouchInputSource >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public int GetTouchInputSourceCount(int playerId) { } | RVA 0x5E3430 | VA 0x1805E3430 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$GetTouchInputSourceCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchInputSourceCount
                  (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
                  MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._29_unknown.methodPtr)
                    (__this,playerId,(__this->klass->vtable)._29_unknown.method);
  return (int32_t)(cVar1 != '\0');
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected void ClearMouseInputSources() { } | RVA 0x5E18E0 | VA 0x1805E18E0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$ClearMouseInputSources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__ClearMouseInputSources
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
  code *pcVar3;
  
  if (DAT_183442c5a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Clear__);
    DAT_183442c5a = '\x01';
  }
  pSVar2 = (__this->fields).m_MouseInputSourcesList;
  if (pSVar2 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected virtual bool get_isMouseSupported() { } | RVA 0x5E47E0 | VA 0x1805E47E0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$get_isMouseSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule__get_isMouseSupported
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_c *pRVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  System_Collections_Generic_List_IMouseInputSource__o *pSVar5;
  code *pcVar6;
  char cVar7;
  undefined uVar8;
  ushort uVar9;
  code **ppcVar10;
  VirtualInvokeData *pVVar11;
  int64_t iVar12;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar13;
  int index;
  
  if (DAT_183442c5b == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
    DAT_183442c5b = '\x01';
  }
  pSVar5 = (__this->fields).m_MouseInputSourcesList;
  if (pSVar5 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
    iVar2 = (pSVar5->fields)._size;
    if (iVar2 != 0) {
      index = 0;
      if (0 < iVar2) {
        do {
          pSVar5 = (__this->fields).m_MouseInputSourcesList;
          if (pSVar5 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0)
          goto LAB_1805e48d4;
          iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar5,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
          if (iVar12 == 0) goto LAB_1805e48d4;
          cVar7 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo,iVar12);
          if (cVar7 != '\0') {
            return true;
          }
          index = index + 1;
        } while (index < iVar2);
      }
      return false;
    }
    pRVar13 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                        (__this,(MethodInfo *)0x0);
    if (pRVar13 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0)
    {
      uVar9 = 0;
      pRVar3 = pRVar13->klass;
      uVar1._0_1_ = (pRVar3->_2).rank;
      uVar1._1_1_ = (pRVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pRVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar9].interfaceType == (Il2CppClass *)Rewired_UI_IMouseInputSource_TypeInfo) {
            pVVar11 = &(pRVar3->vtable)._0_Equals + (pIVar4[uVar9].offset + 1);
            UNRECOVERED_JUMPTABLE = pVVar11->methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar8 = (*UNRECOVERED_JUMPTABLE)(pRVar13,pVVar11->method,UNRECOVERED_JUMPTABLE);
            return (bool)uVar8;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar1);
      }
      ppcVar10 = (code **)FUN_1802b2550(pRVar13);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (**ppcVar10)(pRVar13,ppcVar10[1],*ppcVar10);
      return (bool)uVar8;
    }
  }
LAB_1805e48d4:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected bool GetPointerData(int playerId, int pointerIndex, int pointerTypeId, out PlayerPointerEventData data, bool create, PointerEventType pointerEventType) { } | RVA 0x5E2E80 | VA 0x1805E2E80 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$GetPointerData ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
               int32_t pointerIndex,int32_t pointerTypeId,
               Rewired_Integration_UnityUI_PlayerPointerEventData_o **data,bool create,
               int32_t pointerEventType,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *pSVar1;
  UnityEngine_EventSystems_EventSystem_o *eventSystem;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  uint uVar5;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  longlong lVar6;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar9;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar10;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar11;
  Rewired_UI_ITouchInputSource_o *pRVar12;
  undefined8 uVar13;
  Rewired_UI_ITouchInputSource_o **ppRVar14;
  longlong lVar15;
  longlong lVar16;
  Il2CppObject *apIStack_48 [2];
  
  if (DAT_183442c5c == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>___TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_Add__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TryGetValue__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>__ctor__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_set_Item__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TypeInfo);
    DAT_183442c5c = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
           (__this->fields).m_PlayerPointerData;
  pRVar10 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0;
  apIStack_48[0] = (Il2CppObject *)0x0;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1805e33e8:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                    (pSVar1,playerId,apIStack_48,
                     (MethodInfo_FB17B0 *)
                     Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__
                    );
  lVar16 = 0x20;
  if (!bVar3) {
    apIStack_48[0] =
         (Il2CppObject *)
         FUN_1802b4870(System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>___TypeInfo
                       ,pointerIndex + 1);
    if (apIStack_48[0] != (Il2CppObject *)0x0) {
      lVar15 = 0x20;
      pRVar9 = pRVar10;
      do {
        pIVar7 = apIStack_48[0];
        uVar5 = (uint)pRVar9;
        if (*(int *)&apIStack_48[0][1].monitor <= (int)uVar5) {
          pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
                   (__this->fields).m_PlayerPointerData;
          if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
            System_Collections_Generic_Dictionary<int,_object>__Add
                      (pSVar1,playerId,apIStack_48[0],
                       (MethodInfo_FA58E0 *)
                       Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_Add__
                      );
            goto LAB_1805e302f;
          }
          break;
        }
        __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                    thunk_FUN_1802f0450(
                                       System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TypeInfo
                                       );
        System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
                  (__this_00,
                   (MethodInfo_F93ED0 *)
                   Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>__ctor__
                  );
        if (pIVar7 == (Il2CppObject *)0x0) break;
        if ((__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) &&
           (lVar6 = thunk_FUN_1802ef2d0(__this_00,(pIVar7->klass->_1).element_class), lVar6 == 0)) {
          uVar13 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar13,0);
          pcVar2 = (code *)swi(3);
          uVar4 = (*pcVar2)();
          return (bool)uVar4;
        }
        if (*(uint *)&pIVar7[1].monitor <= uVar5) goto LAB_1805e341e;
        *(System_Collections_Generic_Dictionary_TKey__TValue__o **)
         ((longlong)&pIVar7->klass + lVar15) = __this_00;
        thunk_FUN_180331db0(&pIVar7[2].klass + (int)uVar5,__this_00);
        pRVar9 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)
                 (ulonglong)(uVar5 + 1);
        lVar15 = lVar15 + 8;
      } while (apIStack_48[0] != (Il2CppObject *)0x0);
    }
    goto LAB_1805e33e8;
  }
LAB_1805e302f:
  if (apIStack_48[0] == (Il2CppObject *)0x0) goto LAB_1805e33e8;
  if (*(int *)&apIStack_48[0][1].monitor <= pointerIndex) {
    pIVar7 = (Il2CppObject *)
             FUN_1802b4870(System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>___TypeInfo
                           ,pointerIndex + 1);
    pRVar9 = pRVar10;
    while (apIStack_48[0] != (Il2CppObject *)0x0) {
      uVar5 = (uint)pRVar9;
      if (*(int *)&apIStack_48[0][1].monitor <= (int)uVar5) {
        pIVar8 = (Il2CppClass *)
                 thunk_FUN_1802f0450(
                                    System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TypeInfo
                                    );
        System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar8,
                   (MethodInfo_F93ED0 *)
                   Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>__ctor__
                  );
        if (pIVar7 != (Il2CppObject *)0x0) {
          if ((pIVar8 != (Il2CppClass *)0x0) &&
             (lVar16 = thunk_FUN_1802ef2d0(pIVar8,(pIVar7->klass->_1).element_class), lVar16 == 0))
          {
            uVar13 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar13,0);
            pcVar2 = (code *)swi(3);
            uVar4 = (*pcVar2)();
            return (bool)uVar4;
          }
          if (*(uint *)&pIVar7[1].monitor <= (uint)pointerIndex) goto LAB_1805e341e;
          (&pIVar7[2].klass)[pointerIndex] = pIVar8;
          thunk_FUN_180331db0(&pIVar7[2].klass + pointerIndex,pIVar8);
          pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
                   (__this->fields).m_PlayerPointerData;
          apIStack_48[0] = pIVar7;
          if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
            System_Collections_Generic_Dictionary<int,_object>__set_Item
                      (pSVar1,playerId,pIVar7,
                       (MethodInfo_FB5D70 *)
                       Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_set_Item__
                      );
            goto LAB_1805e316a;
          }
        }
        break;
      }
      if (*(uint *)&apIStack_48[0][1].monitor <= uVar5) goto LAB_1805e341e;
      lVar15 = *(longlong *)((longlong)&apIStack_48[0]->klass + lVar16);
      if (pIVar7 == (Il2CppObject *)0x0) break;
      if ((lVar15 != 0) &&
         (lVar6 = thunk_FUN_1802ef2d0(lVar15,(pIVar7->klass->_1).element_class), lVar6 == 0)) {
        uVar13 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar13,0);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
      if (*(uint *)&pIVar7[1].monitor <= uVar5) goto LAB_1805e341e;
      *(longlong *)((longlong)&pIVar7->klass + lVar16) = lVar15;
      thunk_FUN_180331db0(&pIVar7[2].klass + (int)uVar5,lVar15);
      pRVar9 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)
               (ulonglong)(uVar5 + 1);
      lVar16 = lVar16 + 8;
    }
    goto LAB_1805e33e8;
  }
LAB_1805e316a:
  if (apIStack_48[0] == (Il2CppObject *)0x0) goto LAB_1805e33e8;
  if (*(uint *)&apIStack_48[0][1].monitor <= (uint)pointerIndex) {
LAB_1805e341e:
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  pIVar8 = (&apIStack_48[0][2].klass)[pointerIndex];
  if (pIVar8 == (Il2CppClass *)0x0) goto LAB_1805e33e8;
  bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_int__object__o *)pIVar8,pointerTypeId,
                     (Il2CppObject **)data,
                     (MethodInfo_FB17B0 *)
                     Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TryGetValue__
                    );
  if (bVar3) {
    pRVar11 = *data;
    pRVar9 = pRVar10;
    if (pointerEventType == 0) {
      pRVar9 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)
               Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                         (__this,playerId,pointerIndex,(MethodInfo *)0x0);
    }
    if (pRVar11 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
      (pRVar11->fields)._mouseSource_k__BackingField = (Rewired_UI_IMouseInputSource_o *)pRVar9;
      thunk_FUN_180331db0(&(pRVar11->fields)._mouseSource_k__BackingField,pRVar9);
      pRVar11 = *data;
      if (pointerEventType == 1) {
        if (DAT_183442c58 == '\0') {
          FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
          FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
          DAT_183442c58 = '\x01';
        }
        pIVar7 = (Il2CppObject *)(__this->fields).m_UserDefaultTouchInputSource;
        if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                          (pIVar7,(MethodInfo_A34EA0 *)
                                  Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__
                          );
        if (bVar3) {
          pRVar10 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource
                              (__this,(MethodInfo *)0x0);
        }
        else {
          pRVar10 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)
                    (__this->fields).m_UserDefaultTouchInputSource;
        }
      }
      if (pRVar11 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
        (pRVar11->fields)._touchSource_k__BackingField = (Rewired_UI_ITouchInputSource_o *)pRVar10;
        thunk_FUN_180331db0(&(pRVar11->fields)._touchSource_k__BackingField,pRVar10);
        return false;
      }
    }
    goto LAB_1805e33e8;
  }
  if (!create) {
    return false;
  }
  if (DAT_183442c5d == '\0') {
    FUN_1802b54c0(&Rewired_Integration_UnityUI_PlayerPointerEventData_TypeInfo);
    DAT_183442c5d = '\x01';
  }
  eventSystem = (__this->fields).super.m_EventSystem;
  pRVar11 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)
            thunk_FUN_1802f0450(Rewired_Integration_UnityUI_PlayerPointerEventData_TypeInfo);
  UnityEngine_EventSystems_PointerEventData___ctor
            ((UnityEngine_EventSystems_PointerEventData_o *)pRVar11,eventSystem,(MethodInfo *)0x0);
  (pRVar11->fields)._buttonIndex_k__BackingField = -1;
  (pRVar11->fields)._playerId_k__BackingField = playerId;
  (pRVar11->fields)._inputSourceIndex_k__BackingField = pointerIndex;
  (pRVar11->fields).super._pointerId_k__BackingField = pointerTypeId;
  (pRVar11->fields)._sourceType_k__BackingField = pointerEventType;
  if (pointerEventType == 0) {
    pRVar12 = (Rewired_UI_ITouchInputSource_o *)
              Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                        (__this,playerId,pointerIndex,(MethodInfo *)0x0);
    (pRVar11->fields)._mouseSource_k__BackingField = (Rewired_UI_IMouseInputSource_o *)pRVar12;
    ppRVar14 = (Rewired_UI_ITouchInputSource_o **)&(pRVar11->fields)._mouseSource_k__BackingField;
  }
  else {
    if (pointerEventType != 1) goto LAB_1805e3370;
    pRVar12 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchInputSource
                        (__this,playerId,pointerIndex,(MethodInfo *)0x0);
    (pRVar11->fields)._touchSource_k__BackingField = pRVar12;
    ppRVar14 = &(pRVar11->fields)._touchSource_k__BackingField;
  }
  thunk_FUN_180331db0(ppRVar14,pRVar12);
LAB_1805e3370:
  if (pointerTypeId == -1) {
    (pRVar11->fields)._buttonIndex_k__BackingField = 0;
  }
  else if (pointerTypeId == -2) {
    (pRVar11->fields)._buttonIndex_k__BackingField = 1;
  }
  else if (pointerTypeId == -3) {
    (pRVar11->fields)._buttonIndex_k__BackingField = 2;
  }
  else if (pointerTypeId + 0x7fffff80U < 0x81) {
    (pRVar11->fields)._buttonIndex_k__BackingField = pointerTypeId + 0x7fffff80;
  }
  *data = pRVar11;
  thunk_FUN_180331db0(data,pRVar11);
  System_Collections_Generic_Dictionary<int,_object>__Add
            ((System_Collections_Generic_Dictionary_int__object__o *)pIVar8,pointerTypeId,
             (Il2CppObject *)*data,
             (MethodInfo_FA58E0 *)
             Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Add__);
  return true;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: private PlayerPointerEventData CreatePointerEventData(int playerId, int pointerIndex, int pointerTypeId, PointerEventType pointerEventType) { } | RVA 0x5E1D80 | VA 0x1805E1D80 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$CreatePointerEventData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Integration_UnityUI_PlayerPointerEventData_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__CreatePointerEventData
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
          int32_t pointerIndex,int32_t pointerTypeId,int32_t pointerEventType,MethodInfo *method)

{
  UnityEngine_EventSystems_EventSystem_o *eventSystem;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this_00;
  Rewired_UI_ITouchInputSource_o *pRVar1;
  Rewired_UI_ITouchInputSource_o **ppRVar2;
  
  if (DAT_183442c5d == '\0') {
    FUN_1802b54c0(&Rewired_Integration_UnityUI_PlayerPointerEventData_TypeInfo);
    DAT_183442c5d = '\x01';
  }
  eventSystem = (__this->fields).super.m_EventSystem;
  __this_00 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)
              thunk_FUN_1802f0450(Rewired_Integration_UnityUI_PlayerPointerEventData_TypeInfo);
  UnityEngine_EventSystems_PointerEventData___ctor
            ((UnityEngine_EventSystems_PointerEventData_o *)__this_00,eventSystem,(MethodInfo *)0x0)
  ;
  (__this_00->fields)._buttonIndex_k__BackingField = -1;
  (__this_00->fields)._playerId_k__BackingField = playerId;
  (__this_00->fields)._inputSourceIndex_k__BackingField = pointerIndex;
  (__this_00->fields).super._pointerId_k__BackingField = pointerTypeId;
  (__this_00->fields)._sourceType_k__BackingField = pointerEventType;
  if (pointerEventType == 0) {
    pRVar1 = (Rewired_UI_ITouchInputSource_o *)
             Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                       (__this,playerId,pointerIndex,(MethodInfo *)0x0);
    (__this_00->fields)._mouseSource_k__BackingField = (Rewired_UI_IMouseInputSource_o *)pRVar1;
    ppRVar2 = (Rewired_UI_ITouchInputSource_o **)&(__this_00->fields)._mouseSource_k__BackingField;
  }
  else {
    if (pointerEventType != 1) goto LAB_1805e1e59;
    pRVar1 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchInputSource
                       (__this,playerId,pointerIndex,(MethodInfo *)0x0);
    (__this_00->fields)._touchSource_k__BackingField = pRVar1;
    ppRVar2 = &(__this_00->fields)._touchSource_k__BackingField;
  }
  thunk_FUN_180331db0(ppRVar2,pRVar1);
LAB_1805e1e59:
  if (pointerTypeId == -1) {
    (__this_00->fields)._buttonIndex_k__BackingField = 0;
  }
  else if (pointerTypeId == -2) {
    (__this_00->fields)._buttonIndex_k__BackingField = 1;
  }
  else if (pointerTypeId == -3) {
    (__this_00->fields)._buttonIndex_k__BackingField = 2;
  }
  else if (pointerTypeId + 0x7fffff80U < 0x81) {
    (__this_00->fields)._buttonIndex_k__BackingField = pointerTypeId + 0x7fffff80;
  }
  return __this_00;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected void RemovePointerData(PlayerPointerEventData data) { } | RVA 0x5E3ED0 | VA 0x1805E3ED0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$RemovePointerData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__RemovePointerData
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               Rewired_Integration_UnityUI_PlayerPointerEventData_o *data,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIStackX_8;
  
  if (DAT_183442c5e == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Remove__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__
                 );
    DAT_183442c5e = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  if ((data != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                  (__this->fields).m_PlayerPointerData,
     __this_00 != (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
    bVar2 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      (__this_00,(data->fields)._playerId_k__BackingField,&pIStackX_8,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__
                      );
    if (bVar2) {
      if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1805e3f7d;
      if ((uint)(data->fields)._inputSourceIndex_k__BackingField < *(uint *)&pIStackX_8[1].monitor)
      {
        if ((&pIStackX_8[2].klass)[(data->fields)._inputSourceIndex_k__BackingField] ==
            (Il2CppClass *)0x0) goto LAB_1805e3f7d;
        System_Collections_Generic_Dictionary<int,_object>__Remove
                  ((System_Collections_Generic_Dictionary_int__object__o *)
                   (&pIStackX_8[2].klass)[(data->fields)._inputSourceIndex_k__BackingField],
                   (data->fields).super._pointerId_k__BackingField,
                   (MethodInfo_FAA280 *)
                   Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Remove__
                  );
      }
    }
    return;
  }
LAB_1805e3f7d:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected PlayerPointerEventData GetTouchPointerEventData(int playerId, int touchDeviceIndex, Touch input, out bool pressed, out bool released) { } | RVA 0x5E34F0 | VA 0x1805E34F0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$GetTouchPointerEventData ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Integration_UnityUI_PlayerPointerEventData_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchPointerEventData
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
          int32_t touchDeviceIndex,UnityEngine_Touch_o *input,bool *pressed,bool *released,
          MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  System_Collections_Generic_List_RaycastResult__o *pSVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int32_t iVar19;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar20;
  bool bVar21;
  int32_t iVar22;
  UnityEngine_EventSystems_RaycastResult_o *pUVar23;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar24;
  bool bVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_78;
  UnityEngine_Vector2_Fields UStack_70;
  UnityEngine_EventSystems_RaycastResult_o UStack_68;
  
  if (DAT_183442c5f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_Clear__);
    DAT_183442c5f = '\x01';
  }
  pRStack_78 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
  iVar22 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)input,(MethodInfo *)0x0);
  bVar26 = true;
  bVar21 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData
                     (__this,playerId,touchDeviceIndex,iVar22,&pRStack_78,true,1,(MethodInfo *)0x0);
  if (pRStack_78 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
    (*(pRStack_78->klass->vtable)._4_Reset.methodPtr)();
    if (bVar21) {
      bVar25 = true;
    }
    else {
      iVar22 = UnityEngine_Touch__get_phase(input,(MethodInfo *)0x0);
      bVar25 = iVar22 == 0;
    }
    *pressed = bVar25;
    iVar22 = UnityEngine_Touch__get_phase(input,(MethodInfo *)0x0);
    if (iVar22 != 4) {
      iVar22 = UnityEngine_Touch__get_phase(input,(MethodInfo *)0x0);
      bVar26 = iVar22 == 3;
    }
    pRVar24 = pRStack_78;
    *released = bVar26;
    if (bVar21) {
      UStack_70 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Touch__get_position__ICF3(input,(MethodInfo *)0x0);
      if (pRVar24 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0)
      goto LAB_1805e37c1;
      (pRVar24->fields).super._position_k__BackingField.fields.x = UStack_70.x;
      (pRVar24->fields).super._position_k__BackingField.fields.y = UStack_70.y;
    }
    pRVar24 = pRStack_78;
    if (*pressed == false) {
      UStack_70 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Touch__get_position__ICF3(input,(MethodInfo *)0x0);
      if (pRStack_78 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0)
      goto LAB_1805e37c1;
      fVar27 = UStack_70.x - (pRStack_78->fields).super._position_k__BackingField.fields.x;
      fVar28 = UStack_70.y - (pRStack_78->fields).super._position_k__BackingField.fields.y;
    }
    else {
      if (DAT_183441d87 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d87 = '\x01';
      }
      fVar27 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar28 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    }
    pRVar20 = pRStack_78;
    if (pRVar24 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
      (pRVar24->fields).super._delta_k__BackingField.fields.y = fVar28;
      (pRVar24->fields).super._delta_k__BackingField.fields.x = fVar27;
      UStack_70 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Touch__get_position__ICF3(input,(MethodInfo *)0x0);
      if (pRVar20 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
        (pRVar20->fields).super._position_k__BackingField.fields.x = UStack_70.x;
        (pRVar20->fields).super._position_k__BackingField.fields.y = UStack_70.y;
        if (pRStack_78 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
          (pRStack_78->fields).super._button_k__BackingField = 0;
          __this_00 = (__this->fields).super.m_EventSystem;
          if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
            UnityEngine_EventSystems_EventSystem__RaycastAll
                      (__this_00,(UnityEngine_EventSystems_PointerEventData_o *)pRStack_78,
                       (__this->fields).super.m_RaycastResultCache,(MethodInfo *)0x0);
            pUVar23 = UnityEngine_EventSystems_BaseInputModule__FindFirstRaycast
                                (&UStack_68,(__this->fields).super.m_RaycastResultCache,
                                 (MethodInfo *)0x0);
            if (pRStack_78 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
              uVar4 = *(undefined4 *)((longlong)&(pUVar23->fields).m_GameObject + 4);
              uVar5 = *(undefined4 *)&(pUVar23->fields).module;
              uVar6 = *(undefined4 *)((longlong)&(pUVar23->fields).module + 4);
              fVar27 = (pUVar23->fields).distance;
              fVar28 = (pUVar23->fields).index;
              iVar22 = (pUVar23->fields).depth;
              iVar7 = (pUVar23->fields).sortingGroupID;
              iVar8 = (pUVar23->fields).sortingGroupOrder;
              iVar9 = (pUVar23->fields).sortingLayer;
              iVar10 = (pUVar23->fields).sortingOrder;
              fVar11 = (pUVar23->fields).worldPosition.fields.x;
              fVar12 = (pUVar23->fields).worldPosition.fields.y;
              fVar13 = (pUVar23->fields).worldPosition.fields.z;
              fVar14 = (pUVar23->fields).worldNormal.fields.x;
              fVar15 = (pUVar23->fields).worldNormal.fields.y;
              fVar16 = (pUVar23->fields).worldNormal.fields.z;
              fVar17 = (pUVar23->fields).screenPosition.fields.x;
              fVar18 = (pUVar23->fields).screenPosition.fields.y;
              iVar19 = (pUVar23->fields).displayIndex;
              *(undefined4 *)
               &(pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                m_GameObject = *(undefined4 *)&(pUVar23->fields).m_GameObject;
              *(undefined4 *)
               ((longlong)
                &(pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                 m_GameObject + 4) = uVar4;
              *(undefined4 *)
               &(pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.module =
                   uVar5;
              *(undefined4 *)
               ((longlong)
                &(pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.module + 4
               ) = uVar6;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.distance =
                   fVar27;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.index =
                   fVar28;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.depth =
                   iVar22;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.
              sortingGroupID = iVar7;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.
              sortingGroupOrder = iVar8;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingLayer
                   = iVar9;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingOrder
                   = iVar10;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition
              .fields.x = fVar11;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition
              .fields.y = fVar12;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition
              .fields.z = fVar13;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
              fields.x = fVar14;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
              fields.y = fVar15;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
              fields.z = fVar16;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.
              screenPosition.fields.x = fVar17;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.
              screenPosition.fields.y = fVar18;
              (pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField.fields.displayIndex
                   = iVar19;
              thunk_FUN_180331db0(&(pRStack_78->fields).super._pointerCurrentRaycast_k__BackingField
                                 );
              pSVar2 = (__this->fields).super.m_RaycastResultCache;
              if (pSVar2 != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
                iVar22 = (pSVar2->fields)._size;
                piVar1 = &(pSVar2->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar2->fields)._size = 0;
                if (0 < iVar22) {
                  System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,iVar22,
                                      (MethodInfo *)0x0);
                }
                return pRStack_78;
              }
            }
          }
        }
      }
    }
  }
LAB_1805e37c1:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pRVar24 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)(*pcVar3)();
  return pRVar24;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected virtual RewiredPointerInputModule.MouseState GetMousePointerEventData(int playerId, int mouseIndex) { } | RVA 0x5E24C0 | VA 0x1805E24C0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$GetMousePointerEventData ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMousePointerEventData
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
          int32_t mouseIndex,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  System_Collections_Generic_List_RaycastResult__o *pSVar3;
  Rewired_UI_IMouseInputSource_c *pRVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *pRVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  int32_t iVar12;
  int32_t iVar13;
  int32_t iVar14;
  int32_t iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int32_t iVar24;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar25;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar26;
  ushort uVar37;
  ushort uVar38;
  bool bVar27;
  char cVar28;
  int iVar29;
  int32_t iVar30;
  Rewired_UI_IMouseInputSource_o *pRVar31;
  undefined8 uVar32;
  UnityEngine_EventSystems_RaycastResult_o *pUVar33;
  VirtualInvokeData *pVVar34;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *pRVar35;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *pRVar36;
  int iVar39;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_a8;
  undefined8 uStack_a0;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_98;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_90;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_88;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_80;
  UnityEngine_EventSystems_RaycastResult_o UStack_78;
  
  if (DAT_183442c60 == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_Clear__);
    DAT_183442c60 = '\x01';
  }
  pRStack_a8 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
  pRStack_98 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
  pRStack_90 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
  pRStack_88 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
  pRStack_80 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
  pRVar31 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                      (__this,playerId,mouseIndex,(MethodInfo *)0x0);
  if (pRVar31 == (Rewired_UI_IMouseInputSource_o *)0x0) {
    return (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0;
  }
  bVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData
                     (__this,playerId,mouseIndex,-1,&pRStack_a8,true,0,(MethodInfo *)0x0);
  uVar32 = uStack_a0;
  if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
  (*(pRStack_a8->klass->vtable)._4_Reset.methodPtr)
            (pRStack_a8,(pRStack_a8->klass->vtable)._4_Reset.method);
  pRVar25 = pRStack_a8;
  if (bVar27) {
    uVar32 = FUN_180001de0(7,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31);
    if (pRVar25 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
    uStack_a0._0_4_ = (float)uVar32;
    uStack_a0._4_4_ = (float)((ulonglong)uVar32 >> 0x20);
    (pRVar25->fields).super._position_k__BackingField.fields.x = (float)uStack_a0;
    (pRVar25->fields).super._position_k__BackingField.fields.y = uStack_a0._4_4_;
    uStack_a0 = uVar32;
  }
  uStack_a0 = FUN_180001de0(7,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31);
  cVar28 = FUN_180001de0(2,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31);
  if ((cVar28 == '\0') &&
     (cVar28 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31), cVar28 != '\0')) {
    uVar32 = uStack_a0;
    if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0)
    goto LAB_1805e2e79;
    fVar2 = (pRStack_a8->fields).super._position_k__BackingField.fields.x;
    (pRStack_a8->fields).super._delta_k__BackingField.fields.y =
         uStack_a0._4_4_ - (pRStack_a8->fields).super._position_k__BackingField.fields.y;
    (pRStack_a8->fields).super._delta_k__BackingField.fields.x = (float)uStack_a0 - fVar2;
    if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0)
    goto LAB_1805e2e79;
    (pRStack_a8->fields).super._position_k__BackingField.fields.x = (float)uStack_a0;
    (pRStack_a8->fields).super._position_k__BackingField.fields.y = uStack_a0._4_4_;
  }
  else {
    pRVar25 = pRStack_a8;
    uVar32 = uStack_a0;
    if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0)
    goto LAB_1805e2e79;
    (pRStack_a8->fields).super._position_k__BackingField.fields.x = -1.0;
    (pRStack_a8->fields).super._position_k__BackingField.fields.y = -1.0;
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    uVar32 = uStack_a0;
    if (pRVar25 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
    (pRVar25->fields).super._delta_k__BackingField.fields.x =
         (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    (pRVar25->fields).super._delta_k__BackingField.fields.y = fVar2;
  }
  pRVar25 = pRStack_a8;
  uVar32 = FUN_180001de0(9,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31);
  if (pRVar25 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
    uStack_a0._0_4_ = (float)uVar32;
    uStack_a0._4_4_ = (float)((ulonglong)uVar32 >> 0x20);
    (pRVar25->fields).super._scrollDelta_k__BackingField.fields.x = (float)uStack_a0;
    (pRVar25->fields).super._scrollDelta_k__BackingField.fields.y = uStack_a0._4_4_;
    if (pRStack_a8 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
      (pRStack_a8->fields).super._button_k__BackingField = 0;
      __this_00 = (__this->fields).super.m_EventSystem;
      if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
        uStack_a0 = uVar32;
        UnityEngine_EventSystems_EventSystem__RaycastAll
                  (__this_00,(UnityEngine_EventSystems_PointerEventData_o *)pRStack_a8,
                   (__this->fields).super.m_RaycastResultCache,(MethodInfo *)0x0);
        pUVar33 = UnityEngine_EventSystems_BaseInputModule__FindFirstRaycast
                            (&UStack_78,(__this->fields).super.m_RaycastResultCache,
                             (MethodInfo *)0x0);
        uVar32 = uStack_a0;
        if (pRStack_a8 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
          uVar8 = *(undefined4 *)((longlong)&(pUVar33->fields).m_GameObject + 4);
          uVar9 = *(undefined4 *)&(pUVar33->fields).module;
          uVar10 = *(undefined4 *)((longlong)&(pUVar33->fields).module + 4);
          fVar2 = (pUVar33->fields).distance;
          fVar11 = (pUVar33->fields).index;
          iVar30 = (pUVar33->fields).depth;
          iVar12 = (pUVar33->fields).sortingGroupID;
          iVar13 = (pUVar33->fields).sortingGroupOrder;
          iVar14 = (pUVar33->fields).sortingLayer;
          iVar15 = (pUVar33->fields).sortingOrder;
          fVar16 = (pUVar33->fields).worldPosition.fields.x;
          fVar17 = (pUVar33->fields).worldPosition.fields.y;
          fVar18 = (pUVar33->fields).worldPosition.fields.z;
          fVar19 = (pUVar33->fields).worldNormal.fields.x;
          fVar20 = (pUVar33->fields).worldNormal.fields.y;
          fVar21 = (pUVar33->fields).worldNormal.fields.z;
          fVar22 = (pUVar33->fields).screenPosition.fields.x;
          fVar23 = (pUVar33->fields).screenPosition.fields.y;
          iVar24 = (pUVar33->fields).displayIndex;
          *(undefined4 *)
           &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.m_GameObject =
               *(undefined4 *)&(pUVar33->fields).m_GameObject;
          *(undefined4 *)
           ((longlong)
            &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.m_GameObject +
           4) = uVar8;
          *(undefined4 *)
           &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.module = uVar9;
          *(undefined4 *)
           ((longlong)
            &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.module + 4) =
               uVar10;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.distance = fVar2;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.index = fVar11;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.depth = iVar30;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingGroupID =
               iVar12;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingGroupOrder
               = iVar13;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingLayer =
               iVar14;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.sortingOrder =
               iVar15;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
          fields.x = fVar16;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
          fields.y = fVar17;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldPosition.
          fields.z = fVar18;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
          fields.x = fVar19;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
          fields.y = fVar20;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal.
          fields.z = fVar21;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.screenPosition.
          fields.x = fVar22;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.screenPosition.
          fields.y = fVar23;
          (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.displayIndex =
               iVar24;
          thunk_FUN_180331db0(&(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField);
          pSVar3 = (__this->fields).super.m_RaycastResultCache;
          uVar32 = uStack_a0;
          if (pSVar3 != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
            iVar30 = (pSVar3->fields)._size;
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar3->fields)._size = 0;
            if (0 < iVar30) {
              System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar30,
                                  (MethodInfo *)0x0);
            }
            Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData
                      (__this,playerId,mouseIndex,-2,&pRStack_98,true,0,(MethodInfo *)0x0);
            pRVar26 = pRStack_98;
            pRVar25 = pRStack_a8;
            uVar32 = uStack_a0;
            if (pRStack_a8 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
              fVar2 = (pRStack_a8->fields).super._position_k__BackingField.fields.y;
              if (pRStack_98 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
                (pRStack_98->fields).super._position_k__BackingField.fields.x =
                     (pRStack_a8->fields).super._position_k__BackingField.fields.x;
                (pRStack_98->fields).super._position_k__BackingField.fields.y = fVar2;
                fVar2 = (pRStack_a8->fields).super._delta_k__BackingField.fields.x;
                (pRStack_98->fields).super._delta_k__BackingField.fields.y =
                     (pRStack_a8->fields).super._delta_k__BackingField.fields.y;
                (pRStack_98->fields).super._delta_k__BackingField.fields.x = fVar2;
                fVar2 = (pRStack_a8->fields).super._scrollDelta_k__BackingField.fields.x;
                (pRStack_98->fields).super._scrollDelta_k__BackingField.fields.y =
                     (pRStack_a8->fields).super._scrollDelta_k__BackingField.fields.y;
                (pRStack_98->fields).super._scrollDelta_k__BackingField.fields.x = fVar2;
                uVar8 = *(undefined4 *)
                         ((longlong)
                          &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                           m_GameObject + 4);
                uVar9 = *(undefined4 *)
                         &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          module;
                uVar10 = *(undefined4 *)
                          ((longlong)
                           &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields
                            .module + 4);
                fVar2 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                        distance;
                fVar11 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         index;
                iVar30 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         depth;
                iVar12 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         sortingGroupID;
                iVar13 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         sortingGroupOrder;
                iVar14 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         sortingLayer;
                iVar15 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         sortingOrder;
                fVar16 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         worldPosition.fields.x;
                fVar17 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         worldPosition.fields.y;
                fVar18 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         worldPosition.fields.z;
                fVar19 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         worldNormal.fields.x;
                fVar20 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         worldNormal.fields.y;
                fVar21 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         worldNormal.fields.z;
                fVar22 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         screenPosition.fields.x;
                fVar23 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         screenPosition.fields.y;
                iVar24 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         displayIndex;
                *(undefined4 *)
                 &(pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                  m_GameObject =
                     *(undefined4 *)
                      &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                       m_GameObject;
                *(undefined4 *)
                 ((longlong)
                  &(pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                   m_GameObject + 4) = uVar8;
                *(undefined4 *)
                 &(pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.module =
                     uVar9;
                *(undefined4 *)
                 ((longlong)
                  &(pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.module +
                 4) = uVar10;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.distance =
                     fVar2;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.index =
                     fVar11;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.depth =
                     iVar30;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                sortingGroupID = iVar12;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                sortingGroupOrder = iVar13;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                sortingLayer = iVar14;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                sortingOrder = iVar15;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                worldPosition.fields.x = fVar16;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                worldPosition.fields.y = fVar17;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                worldPosition.fields.z = fVar18;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal
                .fields.x = fVar19;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal
                .fields.y = fVar20;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.worldNormal
                .fields.z = fVar21;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                screenPosition.fields.x = fVar22;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                screenPosition.fields.y = fVar23;
                (pRStack_98->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                displayIndex = iVar24;
                thunk_FUN_180331db0(&(pRStack_98->fields).super.
                                     _pointerCurrentRaycast_k__BackingField,0);
                (pRVar26->fields).super._pointerEnter_k__BackingField =
                     (pRVar25->fields).super._pointerEnter_k__BackingField;
                thunk_FUN_180331db0(&(pRVar26->fields).super._pointerEnter_k__BackingField);
                uVar32 = uStack_a0;
                if (pRStack_98 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
                  (pRStack_98->fields).super._button_k__BackingField = 1;
                  Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData
                            (__this,playerId,mouseIndex,-3,&pRStack_90,true,0,(MethodInfo *)0x0);
                  pRVar26 = pRStack_90;
                  pRVar25 = pRStack_a8;
                  uVar32 = uStack_a0;
                  if (pRStack_a8 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
                    fVar2 = (pRStack_a8->fields).super._position_k__BackingField.fields.y;
                    if (pRStack_90 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
                      (pRStack_90->fields).super._position_k__BackingField.fields.x =
                           (pRStack_a8->fields).super._position_k__BackingField.fields.x;
                      (pRStack_90->fields).super._position_k__BackingField.fields.y = fVar2;
                      fVar2 = (pRStack_a8->fields).super._delta_k__BackingField.fields.x;
                      (pRStack_90->fields).super._delta_k__BackingField.fields.y =
                           (pRStack_a8->fields).super._delta_k__BackingField.fields.y;
                      (pRStack_90->fields).super._delta_k__BackingField.fields.x = fVar2;
                      fVar2 = (pRStack_a8->fields).super._scrollDelta_k__BackingField.fields.x;
                      (pRStack_90->fields).super._scrollDelta_k__BackingField.fields.y =
                           (pRStack_a8->fields).super._scrollDelta_k__BackingField.fields.y;
                      (pRStack_90->fields).super._scrollDelta_k__BackingField.fields.x = fVar2;
                      uVar8 = *(undefined4 *)
                               ((longlong)
                                &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                                 fields.m_GameObject + 4);
                      uVar9 = *(undefined4 *)
                               &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                                fields.module;
                      uVar10 = *(undefined4 *)
                                ((longlong)
                                 &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                                  fields.module + 4);
                      fVar2 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                              fields.distance;
                      fVar11 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.index;
                      iVar30 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.depth;
                      iVar12 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.sortingGroupID;
                      iVar13 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.sortingGroupOrder;
                      iVar14 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.sortingLayer;
                      iVar15 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.sortingOrder;
                      fVar16 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.worldPosition.fields.x;
                      fVar17 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.worldPosition.fields.y;
                      fVar18 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.worldPosition.fields.z;
                      fVar19 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.worldNormal.fields.x;
                      fVar20 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.worldNormal.fields.y;
                      fVar21 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.worldNormal.fields.z;
                      fVar22 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.screenPosition.fields.x;
                      fVar23 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.screenPosition.fields.y;
                      iVar24 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                               fields.displayIndex;
                      *(undefined4 *)
                       &(pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                        m_GameObject =
                           *(undefined4 *)
                            &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                             fields.m_GameObject;
                      *(undefined4 *)
                       ((longlong)
                        &(pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         m_GameObject + 4) = uVar8;
                      *(undefined4 *)
                       &(pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                        module = uVar9;
                      *(undefined4 *)
                       ((longlong)
                        &(pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                         module + 4) = uVar10;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      distance = fVar2;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.index
                           = fVar11;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.depth
                           = iVar30;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      sortingGroupID = iVar12;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      sortingGroupOrder = iVar13;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      sortingLayer = iVar14;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      sortingOrder = iVar15;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      worldPosition.fields.x = fVar16;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      worldPosition.fields.y = fVar17;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      worldPosition.fields.z = fVar18;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      worldNormal.fields.x = fVar19;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      worldNormal.fields.y = fVar20;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      worldNormal.fields.z = fVar21;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      screenPosition.fields.x = fVar22;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      screenPosition.fields.y = fVar23;
                      (pRStack_90->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                      displayIndex = iVar24;
                      thunk_FUN_180331db0(&(pRStack_90->fields).super.
                                           _pointerCurrentRaycast_k__BackingField,0);
                      (pRVar26->fields).super._pointerEnter_k__BackingField =
                           (pRVar25->fields).super._pointerEnter_k__BackingField;
                      thunk_FUN_180331db0(&(pRVar26->fields).super._pointerEnter_k__BackingField);
                      uVar32 = uStack_a0;
                      if (pRStack_90 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0)
                      {
                        (pRStack_90->fields).super._button_k__BackingField = 2;
                        iVar39 = 3;
                        do {
                          pRVar4 = pRVar31->klass;
                          uVar37 = 0;
                          uVar38._0_1_ = (pRVar4->_2).rank;
                          uVar38._1_1_ = (pRVar4->_2).minimumAlignment;
                          if (uVar38 != 0) {
                            pIVar5 = (pRVar4->_1).interfaceOffsets;
                            do {
                              if (pIVar5[uVar37].interfaceType ==
                                  (Il2CppClass *)Rewired_UI_IMouseInputSource_TypeInfo) {
                                pVVar34 = pRVar4->vtable + (pIVar5[uVar37].offset + 3);
                                goto LAB_1805e2a69;
                              }
                              uVar37 = uVar37 + 1;
                            } while (uVar37 < uVar38);
                          }
                          pVVar34 = (VirtualInvokeData *)
                                    FUN_1802b2550(pRVar31,Rewired_UI_IMouseInputSource_TypeInfo,3);
LAB_1805e2a69:
                          iVar29 = (*pVVar34->methodPtr)(pRVar31,pVVar34->method);
                          if (iVar29 <= iVar39) {
                            pRVar36 = (__this->fields).m_MouseState;
                            iVar30 = Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton
                                               (__this,playerId,mouseIndex,0,(MethodInfo *)0x0);
                            pRVar25 = pRStack_a8;
                            uVar32 = uStack_a0;
                            if (((pRVar36 !=
                                  (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o
                                   *)0x0) &&
                                (pRVar35 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                                                     (pRVar36,0,(MethodInfo *)0x0),
                                uVar32 = uStack_a0,
                                pRVar35 !=
                                (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o
                                 *)0x0)) &&
                               (pRVar6 = (pRVar35->fields).m_EventData,
                               pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                                          *)0x0)) {
                              (pRVar6->fields).buttonState = iVar30;
                              pRVar6 = (pRVar35->fields).m_EventData;
                              if (pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                                             *)0x0) {
                                (pRVar6->fields).buttonData = pRVar25;
                                thunk_FUN_180331db0(&(pRVar6->fields).buttonData,pRVar25);
                                pRVar36 = (__this->fields).m_MouseState;
                                iVar30 = Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton
                                                   (__this,playerId,mouseIndex,1,(MethodInfo *)0x0);
                                pRVar25 = pRStack_98;
                                uVar32 = uStack_a0;
                                if (((pRVar36 !=
                                      (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o
                                       *)0x0) &&
                                    (pRVar35 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                                                         (pRVar36,1,(MethodInfo *)0x0),
                                    uVar32 = uStack_a0,
                                    pRVar35 !=
                                    (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o
                                     *)0x0)) &&
                                   (pRVar6 = (pRVar35->fields).m_EventData,
                                   pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                                              *)0x0)) {
                                  (pRVar6->fields).buttonState = iVar30;
                                  pRVar6 = (pRVar35->fields).m_EventData;
                                  if (pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                                                 *)0x0) {
                                    (pRVar6->fields).buttonData = pRVar25;
                                    thunk_FUN_180331db0(&(pRVar6->fields).buttonData,pRVar25);
                                    pRVar36 = (__this->fields).m_MouseState;
                                    iVar30 = Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton
                                                       (__this,playerId,mouseIndex,2,
                                                        (MethodInfo *)0x0);
                                    pRVar25 = pRStack_90;
                                    uVar32 = uStack_a0;
                                    if (((pRVar36 !=
                                          (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o
                                           *)0x0) &&
                                        (pRVar35 = 
                                                  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                                                            (pRVar36,2,(MethodInfo *)0x0),
                                        uVar32 = uStack_a0,
                                        pRVar35 !=
                                        (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o
                                         *)0x0)) &&
                                       (pRVar6 = (pRVar35->fields).m_EventData,
                                       pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                                                  *)0x0)) {
                                      (pRVar6->fields).buttonState = iVar30;
                                      pRVar6 = (pRVar35->fields).m_EventData;
                                      if (pRVar6 != (
                                                  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o
                                                  *)0x0) {
                                        (pRVar6->fields).buttonData = pRVar25;
                                        thunk_FUN_180331db0(&(pRVar6->fields).buttonData,pRVar25);
                                        iVar39 = 3;
                                        goto LAB_1805e2d16;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            break;
                          }
                          Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData
                                    (__this,playerId,mouseIndex,iVar39 + -0x7fffff80,&pRStack_88,
                                     true,0,(MethodInfo *)0x0);
                          pRVar26 = pRStack_88;
                          pRVar25 = pRStack_a8;
                          uVar32 = uStack_a0;
                          if (pRStack_a8 ==
                              (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) break;
                          fVar2 = (pRStack_a8->fields).super._position_k__BackingField.fields.y;
                          if (pRStack_88 ==
                              (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) break;
                          (pRStack_88->fields).super._position_k__BackingField.fields.x =
                               (pRStack_a8->fields).super._position_k__BackingField.fields.x;
                          (pRStack_88->fields).super._position_k__BackingField.fields.y = fVar2;
                          fVar2 = (pRStack_a8->fields).super._delta_k__BackingField.fields.x;
                          (pRStack_88->fields).super._delta_k__BackingField.fields.y =
                               (pRStack_a8->fields).super._delta_k__BackingField.fields.y;
                          (pRStack_88->fields).super._delta_k__BackingField.fields.x = fVar2;
                          fVar2 = (pRStack_a8->fields).super._scrollDelta_k__BackingField.fields.x;
                          (pRStack_88->fields).super._scrollDelta_k__BackingField.fields.y =
                               (pRStack_a8->fields).super._scrollDelta_k__BackingField.fields.y;
                          (pRStack_88->fields).super._scrollDelta_k__BackingField.fields.x = fVar2;
                          uVar8 = *(undefined4 *)
                                   ((longlong)
                                    &(pRStack_a8->fields).super.
                                     _pointerCurrentRaycast_k__BackingField.fields.m_GameObject + 4)
                          ;
                          uVar9 = *(undefined4 *)
                                   &(pRStack_a8->fields).super.
                                    _pointerCurrentRaycast_k__BackingField.fields.module;
                          uVar10 = *(undefined4 *)
                                    ((longlong)
                                     &(pRStack_a8->fields).super.
                                      _pointerCurrentRaycast_k__BackingField.fields.module + 4);
                          fVar2 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                                  fields.distance;
                          fVar11 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.index;
                          iVar30 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.depth;
                          iVar12 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.sortingGroupID;
                          iVar13 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.sortingGroupOrder;
                          iVar14 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.sortingLayer;
                          iVar15 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.sortingOrder;
                          fVar16 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.worldPosition.fields.x;
                          fVar17 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.worldPosition.fields.y;
                          fVar18 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.worldPosition.fields.z;
                          fVar19 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.worldNormal.fields.x;
                          fVar20 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.worldNormal.fields.y;
                          fVar21 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.worldNormal.fields.z;
                          fVar22 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.screenPosition.fields.x;
                          fVar23 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.screenPosition.fields.y;
                          iVar24 = (pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField
                                   .fields.displayIndex;
                          *(undefined4 *)
                           &(pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields
                            .m_GameObject =
                               *(undefined4 *)
                                &(pRStack_a8->fields).super._pointerCurrentRaycast_k__BackingField.
                                 fields.m_GameObject;
                          *(undefined4 *)
                           ((longlong)
                            &(pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.
                             fields.m_GameObject + 4) = uVar8;
                          *(undefined4 *)
                           &(pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields
                            .module = uVar9;
                          *(undefined4 *)
                           ((longlong)
                            &(pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.
                             fields.module + 4) = uVar10;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          distance = fVar2;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          index = fVar11;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          depth = iVar30;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          sortingGroupID = iVar12;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          sortingGroupOrder = iVar13;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          sortingLayer = iVar14;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          sortingOrder = iVar15;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          worldPosition.fields.x = fVar16;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          worldPosition.fields.y = fVar17;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          worldPosition.fields.z = fVar18;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          worldNormal.fields.x = fVar19;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          worldNormal.fields.y = fVar20;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          worldNormal.fields.z = fVar21;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          screenPosition.fields.x = fVar22;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          screenPosition.fields.y = fVar23;
                          (pRStack_88->fields).super._pointerCurrentRaycast_k__BackingField.fields.
                          displayIndex = iVar24;
                          thunk_FUN_180331db0(&(pRStack_88->fields).super.
                                               _pointerCurrentRaycast_k__BackingField,0);
                          (pRVar26->fields).super._pointerEnter_k__BackingField =
                               (pRVar25->fields).super._pointerEnter_k__BackingField;
                          thunk_FUN_180331db0(&(pRVar26->fields).super._pointerEnter_k__BackingField
                                             );
                          uVar32 = uStack_a0;
                          if (pRStack_88 ==
                              (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) break;
                          iVar39 = iVar39 + 1;
                          (pRStack_88->fields).super._button_k__BackingField = -1;
                        } while( true );
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805e2e79:
  uStack_a0 = uVar32;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  pRVar36 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)(*pcVar7)();
  return pRVar36;
LAB_1805e2d16:
  pRVar4 = pRVar31->klass;
  uVar38 = 0;
  uVar37._0_1_ = (pRVar4->_2).rank;
  uVar37._1_1_ = (pRVar4->_2).minimumAlignment;
  if (uVar37 != 0) {
    pIVar5 = (pRVar4->_1).interfaceOffsets;
    do {
      if (pIVar5[uVar38].interfaceType == (Il2CppClass *)Rewired_UI_IMouseInputSource_TypeInfo) {
        pVVar34 = pRVar4->vtable + (pIVar5[uVar38].offset + 3);
        goto LAB_1805e2d79;
      }
      uVar38 = uVar38 + 1;
    } while (uVar38 < uVar37);
  }
  pVVar34 = (VirtualInvokeData *)FUN_1802b2550(pRVar31,Rewired_UI_IMouseInputSource_TypeInfo,3);
LAB_1805e2d79:
  iVar29 = (*pVVar34->methodPtr)(pRVar31,pVVar34->method);
  if (iVar29 <= iVar39) {
    return (__this->fields).m_MouseState;
  }
  Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData
            (__this,playerId,mouseIndex,iVar39 + -0x7fffff80,&pRStack_80,false,0,(MethodInfo *)0x0);
  pRVar36 = (__this->fields).m_MouseState;
  iVar30 = Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton
                     (__this,playerId,mouseIndex,iVar39,(MethodInfo *)0x0);
  pRVar25 = pRStack_80;
  uVar32 = uStack_a0;
  if (((pRVar36 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0) ||
      (pRVar35 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                           (pRVar36,iVar39,(MethodInfo *)0x0), uVar32 = uStack_a0,
      pRVar35 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0)) ||
     (pRVar6 = (pRVar35->fields).m_EventData,
     pRVar6 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0))
  goto LAB_1805e2e79;
  (pRVar6->fields).buttonState = iVar30;
  pRVar6 = (pRVar35->fields).m_EventData;
  if (pRVar6 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)
  goto LAB_1805e2e79;
  (pRVar6->fields).buttonData = pRVar25;
  thunk_FUN_180331db0(&(pRVar6->fields).buttonData,pRVar25);
  iVar39 = iVar39 + 1;
  goto LAB_1805e2d16;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected PlayerPointerEventData GetLastPointerEventData(int playerId, int pointerIndex, int pointerTypeId, bool ignorePointerTypeId, PointerEventType pointerEventType) { } | RVA 0x5E1FB0 | VA 0x1805E1FB0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$GetLastPointerEventData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Integration_UnityUI_PlayerPointerEventData_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__GetLastPointerEventData
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
          int32_t pointerIndex,int32_t pointerTypeId,bool ignorePointerTypeId,
          int32_t pointerEventType,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar3;
  Il2CppObject *pIStack_88;
  Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_80;
  undefined8 uStack_78;
  undefined *puStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int32_t iStack_60;
  int32_t iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  
  if (DAT_183442c61 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_PlayerPointerEventData>_get_Value__
                 );
    DAT_183442c61 = '\x01';
  }
  pRStack_80 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
  pIStack_88 = (Il2CppObject *)0x0;
  if (ignorePointerTypeId) {
    __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                (__this->fields).m_PlayerPointerData;
    if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1805e21a1:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pRVar3 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)(*pcVar1)();
      return pRVar3;
    }
    bVar2 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      (__this_00,playerId,&pIStack_88,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__
                      );
    if (bVar2) {
      if (pIStack_88 == (Il2CppObject *)0x0) goto LAB_1805e21a1;
      if ((uint)pointerIndex < *(uint *)&pIStack_88[1].monitor) {
        if ((&pIStack_88[2].klass)[pointerIndex] == (Il2CppClass *)0x0) goto LAB_1805e21a1;
        System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_38,
                   (System_Collections_Generic_Dictionary_int__long__o *)
                   (&pIStack_88[2].klass)[pointerIndex],
                   (MethodInfo_F73A50 *)
                   Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__
                  );
        uStack_68 = uStack_38;
        uStack_64 = uStack_34;
        iStack_60 = iStack_30;
        iStack_5c = iStack_2c;
        uStack_58 = uStack_28;
        uStack_54 = uStack_24;
        uStack_50 = uStack_20;
        uStack_4c = uStack_1c;
        uStack_48._0_4_ = (int32_t)uStack_18;
        uStack_48._4_4_ = uStack_18._4_4_;
        uStack_78 = 0;
        puStack_70 = (undefined *)&uStack_68;
        bVar2 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           &uStack_68,
                           (MethodInfo_10DE600 *)
                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__
                          );
        if (bVar2) {
          pRVar3 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)
                   CONCAT44(uStack_4c,uStack_50);
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,
                              Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__
                             );
          return pRVar3;
        }
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__
                           );
      }
    }
    pRStack_80 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
  }
  else {
    Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData
              (__this,playerId,pointerIndex,pointerTypeId,&pRStack_80,false,pointerEventType,
               (MethodInfo *)0x0);
  }
  return pRStack_80;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: private static bool ShouldStartDrag(Vector2 pressPos, Vector2 currentPos, float threshold, bool useDragThreshold) { } | RVA 0x5E4010 | VA 0x1805E4010 | Ghidra 函数: UnityEngine.EventSystems.PointerInputModule$$ShouldStartDrag__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_EventSystems_PointerInputModule__ShouldStartDrag__ICF2
               (UnityEngine_Vector2_o pressPos,UnityEngine_Vector2_o currentPos,float threshold,
               bool useDragThreshold,MethodInfo *method)

{
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (useDragThreshold) {
    fStack_18 = pressPos.fields.x;
    fStack_14 = pressPos.fields.y;
    fStack_10 = currentPos.fields.x;
    fStack_c = currentPos.fields.y;
    return threshold * threshold <=
           (fStack_14 - fStack_c) * (fStack_14 - fStack_c) +
           (fStack_18 - fStack_10) * (fStack_18 - fStack_10);
  }
  return true;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected virtual void ProcessMove(PlayerPointerEventData pointerEvent) { } | RVA 0x5E3D00 | VA 0x1805E3D00 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$ProcessMove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__ProcessMove
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               Rewired_Integration_UnityUI_PlayerPointerEventData_o *pointerEvent,MethodInfo *method
               )

{
  code *pcVar1;
  char cVar2;
  Rewired_UI_IMouseInputSource_o *pRVar3;
  undefined8 uVar4;
  System_NotImplementedException_o *__this_00;
  UnityEngine_GameObject_o *newEnterTarget;
  
  if (DAT_183442c62 == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    DAT_183442c62 = '\x01';
  }
  if (pointerEvent != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
    if ((pointerEvent->fields)._sourceType_k__BackingField == 0) {
      pRVar3 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                         (__this,(pointerEvent->fields)._playerId_k__BackingField,
                          (pointerEvent->fields)._inputSourceIndex_k__BackingField,(MethodInfo *)0x0
                         );
      if (((pRVar3 == (Rewired_UI_IMouseInputSource_o *)0x0) ||
          (cVar2 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo), cVar2 == '\0')) ||
         (cVar2 = FUN_180001de0(2,Rewired_UI_IMouseInputSource_TypeInfo), cVar2 != '\0')) {
        newEnterTarget = (UnityEngine_GameObject_o *)0x0;
      }
      else {
        newEnterTarget =
             (pointerEvent->fields).super._pointerCurrentRaycast_k__BackingField.fields.m_GameObject
        ;
      }
    }
    else {
      if ((pointerEvent->fields)._sourceType_k__BackingField != 1) {
        uVar4 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
        __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar4);
        System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
        uVar4 = thunk_FUN_1802c04e0(&
                                    Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_ProcessMove__
                                   );
        FUN_1802b56d0(__this_00,uVar4);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      newEnterTarget =
           (pointerEvent->fields).super._pointerCurrentRaycast_k__BackingField.fields.m_GameObject;
    }
    UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter
              ((UnityEngine_EventSystems_BaseInputModule_o *)__this,
               (UnityEngine_EventSystems_PointerEventData_o *)pointerEvent,newEnterTarget,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected virtual void ProcessDrag(PlayerPointerEventData pointerEvent) { } | RVA 0x5E39F0 | VA 0x1805E39F0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$ProcessDrag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__ProcessDrag
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               Rewired_Integration_UnityUI_PlayerPointerEventData_o *pointerEvent,MethodInfo *method
               )

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_EventSystems_EventSystem_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Object_o *y;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  Rewired_UI_IMouseInputSource_o *pRVar7;
  UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *functor;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (DAT_183442c63 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IBeginDragHandler>__);
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IDragHandler>__);
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442c63 = '\x01';
  }
  if (pointerEvent != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
    bVar5 = UnityEngine_EventSystems_PointerEventData__IsPointerMoving
                      ((UnityEngine_EventSystems_PointerEventData_o *)pointerEvent,(MethodInfo *)0x0
                      );
    if (!bVar5) {
      return;
    }
    pUVar1 = (UnityEngine_Object_o *)(pointerEvent->fields).super._pointerDrag_k__BackingField;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    if ((pointerEvent->fields)._sourceType_k__BackingField == 0) {
      pRVar7 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                         (__this,(pointerEvent->fields)._playerId_k__BackingField,
                          (pointerEvent->fields)._inputSourceIndex_k__BackingField,(MethodInfo *)0x0
                         );
      if (pRVar7 == (Rewired_UI_IMouseInputSource_o *)0x0) {
        return;
      }
      cVar6 = FUN_180001de0(2,Rewired_UI_IMouseInputSource_TypeInfo,pRVar7);
      if (cVar6 != '\0') {
        return;
      }
      cVar6 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo);
      if (cVar6 == '\0') {
        return;
      }
    }
    if ((pointerEvent->fields).super._dragging_k__BackingField == false) {
      pUVar2 = (__this->fields).super.m_EventSystem;
      if (pUVar2 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e3cf6;
      fVar10 = (float)(pUVar2->fields).m_DragThreshold;
      if (((pointerEvent->fields).super._useDragThreshold_k__BackingField == false) ||
         (fVar9 = (pointerEvent->fields).super._pressPosition_k__BackingField.fields.x -
                  (pointerEvent->fields).super._position_k__BackingField.fields.x,
         fVar8 = (pointerEvent->fields).super._pressPosition_k__BackingField.fields.y -
                 (pointerEvent->fields).super._position_k__BackingField.fields.y,
         fVar10 * fVar10 <= fVar8 * fVar8 + fVar9 * fVar9)) {
        pUVar3 = (pointerEvent->fields).super._pointerDrag_k__BackingField;
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442cdd == '\0') {
          FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
          DAT_183442cdd = '\x01';
        }
        if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                  (pUVar3,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,
                   (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
                   UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->
                   s_BeginDragHandler,
                   (MethodInfo_8F9880 *)
                   Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IBeginDragHandler>__);
        (pointerEvent->fields).super._dragging_k__BackingField = true;
      }
      if ((pointerEvent->fields).super._dragging_k__BackingField == false) {
        return;
      }
    }
    pUVar1 = (UnityEngine_Object_o *)(pointerEvent->fields).super.m_PointerPress;
    y = (UnityEngine_Object_o *)(pointerEvent->fields).super._pointerDrag_k__BackingField;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,y,(MethodInfo *)0x0);
    if (bVar5) {
      pUVar3 = (pointerEvent->fields).super.m_PointerPress;
      if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      functor = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da9a0(0);
      UnityEngine_EventSystems_ExecuteEvents__Execute<object>
                (pUVar3,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,functor,
                 (MethodInfo_8F9880 *)
                 Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
      (pointerEvent->fields).super._eligibleForClick_k__BackingField = false;
      UnityEngine_EventSystems_PointerEventData__set_pointerPress
                ((UnityEngine_EventSystems_PointerEventData_o *)pointerEvent,
                 (UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
      (pointerEvent->fields).super._rawPointerPress_k__BackingField =
           (UnityEngine_GameObject_o *)0x0;
      thunk_FUN_180331db0(&(pointerEvent->fields).super._rawPointerPress_k__BackingField,0);
    }
    pUVar3 = (pointerEvent->fields).super._pointerDrag_k__BackingField;
    if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442cdf == '\0') {
      FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
      DAT_183442cdf = '\x01';
    }
    if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_EventSystems_ExecuteEvents__Execute<object>
              (pUVar3,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,
               (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)
               UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_DragHandler,
               (MethodInfo_8F9880 *)
               Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IDragHandler>__);
    return;
  }
LAB_1805e3cf6:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public override bool IsPointerOverGameObject(int pointerTypeId) { } | RVA 0x5E37F0 | VA 0x1805E37F0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$IsPointerOverGameObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule__IsPointerOverGameObject
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               int32_t pointerTypeId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__long__o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  Il2CppClass *x;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  undefined uVar4;
  uint uVar5;
  Il2CppObject *pIStackX_8;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  int32_t iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (DAT_183442c64 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TryGetValue__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Value__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442c64 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_Dictionary_int__long__o *)
              (__this->fields).m_PlayerPointerData;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
    FUN_1802b5710();
LAB_1805e39d4:
    FUN_1802b5700();
LAB_1805e39d9:
    FUN_1802b5710();
LAB_1805e39de:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_48,
               __this_00,
               (MethodInfo_F73A50 *)
               Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__
              );
    uStack_70 = uStack_48;
    uStack_6c = uStack_44;
    iStack_68 = iStack_40;
    iStack_64 = iStack_3c;
    uStack_60 = uStack_38;
    uStack_5c = uStack_34;
    uStack_58 = uStack_30;
    uStack_54 = uStack_2c;
    uStack_50._0_4_ = (int32_t)uStack_28;
    uStack_50._4_4_ = uStack_28._4_4_;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &uStack_70,
                         (MethodInfo_10DE600 *)
                         Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__
                        );
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__
                           );
        return false;
      }
      lVar2 = CONCAT44(uStack_54,uStack_58);
      uVar5 = 0;
      if (lVar2 == 0) break;
      for (; (int)uVar5 < (int)*(uint *)(lVar2 + 0x18); uVar5 = uVar5 + 1) {
        if (*(uint *)(lVar2 + 0x18) <= uVar5) goto LAB_1805e39d4;
        __this_01 = *(System_Collections_Generic_Dictionary_int__object__o **)
                     (lVar2 + 0x20 + (longlong)(int)uVar5 * 8);
        if (__this_01 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)
        goto LAB_1805e39de;
        bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                          (__this_01,pointerTypeId,&pIStackX_8,
                           (MethodInfo_FB17B0 *)
                           Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TryGetValue__
                          );
        if (bVar3) {
          if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1805e39d9;
          x = pIStackX_8[2].klass;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (bVar3) {
            Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,
                                Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__
                               );
            return true;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return (bool)uVar4;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected void ClearSelection() { } | RVA 0x5E1940 | VA 0x1805E1940 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$ClearSelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__ClearSelection
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__long__o *pSVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  UnityEngine_EventSystems_BaseEventData_o *pointer;
  uint uVar5;
  undefined auStack_b8 [8];
  int32_t iStack_b0;
  int32_t iStack_ac;
  undefined auStack_a8 [8];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int32_t iStack_88;
  int32_t iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int32_t iStack_60;
  int32_t iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  
  if (DAT_183442c65 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Clear__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_PlayerPointerEventData>_get_Value__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Value__
                 );
    DAT_183442c65 = '\x01';
  }
  _auStack_b8 = (Il2CppObject)ZEXT816(0);
  _auStack_a8 = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)ZEXT816(0);
  uStack_98._0_4_ = 0;
  uStack_98._4_4_ = 0;
  pointer = (UnityEngine_EventSystems_BaseEventData_o *)
            (*(__this->klass->vtable)._19_GetBaseEventData.methodPtr)
                      (__this,(__this->klass->vtable)._19_GetBaseEventData.method);
  pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)
           (__this->fields).m_PlayerPointerData;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
    System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_90,pSVar1
               ,(MethodInfo_F73A50 *)
                Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__
              );
    uStack_68 = uStack_90;
    uStack_64 = uStack_8c;
    iStack_60 = iStack_88;
    iStack_5c = iStack_84;
    uStack_58 = uStack_80;
    uStack_54 = uStack_7c;
    uStack_50 = uStack_78;
    uStack_4c = uStack_74;
    uStack_48._0_4_ = (int32_t)uStack_70;
    uStack_48._4_4_ = uStack_70._4_4_;
    while( true ) {
      bVar4 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &uStack_68,
                         (MethodInfo_10DE600 *)
                         Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__
                        );
      if (!bVar4) break;
      lVar3 = CONCAT44(uStack_4c,uStack_50);
      uVar5 = 0;
      if (lVar3 == 0) goto LAB_1805e1c7f;
      for (; (int)uVar5 < (int)*(uint *)(lVar3 + 0x18); uVar5 = uVar5 + 1) {
        if (*(uint *)(lVar3 + 0x18) <= uVar5) goto LAB_1805e1c65;
        pSVar1 = *(System_Collections_Generic_Dictionary_int__long__o **)
                  (lVar3 + 0x20 + (longlong)(int)uVar5 * 8);
        if (pSVar1 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1805e1c7a;
        System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_90,
                   pSVar1,(MethodInfo_F73A50 *)
                          Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__
                  );
        auStack_b8._4_4_ = uStack_8c;
        auStack_b8._0_4_ = uStack_90;
        iStack_b0 = iStack_88;
        iStack_ac = iStack_84;
        auStack_a8._4_4_ = uStack_7c;
        auStack_a8._0_4_ = uStack_80;
        uStack_a0._0_4_ = uStack_78;
        uStack_a0._4_4_ = uStack_74;
        uStack_98._0_4_ = (int32_t)uStack_70;
        uStack_98._4_4_ = uStack_70._4_4_;
        while( true ) {
          bVar4 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_b8,
                             (MethodInfo_10DE600 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__
                            );
          if (!bVar4) break;
          UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter
                    ((UnityEngine_EventSystems_BaseInputModule_o *)__this,uStack_a0,
                     (UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_b8,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__
                           );
        if (*(uint *)(lVar3 + 0x18) <= uVar5) goto LAB_1805e1c70;
        __this_00 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)
                     (lVar3 + 0x20 + (longlong)(int)uVar5 * 8);
        if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
        goto LAB_1805e1c75;
        System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                  (__this_00,
                   (MethodInfo_F60340 *)
                   Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Clear__
                  );
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,
                        Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__
                       );
    __this_01 = (__this->fields).super.m_EventSystem;
    if (__this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                (__this_01,(UnityEngine_GameObject_o *)0x0,pointer,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
LAB_1805e1c65:
  FUN_1802b5700();
  FUN_1802b1490();
LAB_1805e1c70:
  FUN_1802b5700();
LAB_1805e1c75:
  FUN_1802b5710();
LAB_1805e1c7a:
  FUN_1802b5710();
LAB_1805e1c7f:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: public override string ToString() { } | RVA 0x5E4130 | VA 0x1805E4130 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule__ToString
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__long__o *pSVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  System_Type_o *pSVar8;
  System_String_o *str1;
  System_String_o *pSVar9;
  System_Text_StringBuilder_o *__this_00;
  uint auStackX_18 [2];
  undefined4 auStackX_20 [2];
  undefined auStack_b8 [8];
  int32_t iStack_b0;
  int32_t iStack_ac;
  undefined auStack_a8 [8];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int32_t iStack_88;
  int32_t iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int32_t iStack_60;
  int32_t iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_183442c66 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_PlayerPointerEventData>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_PlayerPointerEventData>_get_Value__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Value__
                 );
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15484);
    FUN_1802b54c0(&StringLiteral_15477);
    FUN_1802b54c0(&StringLiteral_15876);
    FUN_1802b54c0(&StringLiteral_15470);
    DAT_183442c66 = '\x01';
  }
  auStackX_20[0] = 0;
  auStackX_18[0] = 0;
  _auStack_b8 = (Il2CppObject)ZEXT816(0);
  uStack_98._0_4_ = 0;
  uStack_98._4_4_ = 0;
  _auStack_a8 = _auStack_b8;
  pSVar8 = System_Object__GetType((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar9 = StringLiteral_15876;
  str1 = (System_String_o *)0x0;
  if (pSVar8 != (System_Type_o *)0x0) {
    str1 = (System_String_o *)
           (*(pSVar8->klass->vtable)._3_ToString.methodPtr)
                     (pSVar8,(pSVar8->klass->vtable)._3_ToString.method);
  }
  pSVar9 = System_String__Concat(pSVar9,str1,(MethodInfo *)0x0);
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00,pSVar9,(MethodInfo *)0x0);
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(__this_00,(MethodInfo *)0x0);
    pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)
             (__this->fields).m_PlayerPointerData;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
      System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_90,
                 pSVar1,(MethodInfo_F73A50 *)
                        Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__
                );
      uStack_68 = uStack_90;
      uStack_64 = uStack_8c;
      iStack_60 = iStack_88;
      iStack_5c = iStack_84;
      uStack_58 = uStack_80;
      uStack_54 = uStack_7c;
      uStack_50 = uStack_78;
      uStack_4c = uStack_74;
      uStack_48._0_4_ = (int32_t)uStack_70;
      uStack_48._4_4_ = uStack_70._4_4_;
      while( true ) {
        bVar7 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           &uStack_68,
                           (MethodInfo_10DE600 *)
                           Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__
                          );
        uVar6 = uStack_4c;
        uVar5 = uStack_50;
        if (!bVar7) {
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,
                              Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__
                             );
          pSVar9 = (System_String_o *)
                   (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._3_ToString.method);
          return pSVar9;
        }
        auStackX_20[0] = uStack_58;
        pSVar9 = System_Int32__ToString((int32_t)auStackX_20,(MethodInfo *)0x0);
        pSVar9 = System_String__Concat(StringLiteral_15477,pSVar9,(MethodInfo *)0x0);
        System_Text_StringBuilder__AppendLine(__this_00,pSVar9,(MethodInfo *)0x0);
        lVar3 = CONCAT44(uVar6,uVar5);
        auStackX_18[0] = 0;
        pSVar9 = (System_String_o *)0x0;
        if (lVar3 == 0) break;
        while ((int)pSVar9 < *(int *)(lVar3 + 0x18)) {
          pSVar9 = System_Int32__ToString((int32_t)auStackX_18,(MethodInfo *)0x0);
          pSVar9 = System_String__Concat(StringLiteral_15484,pSVar9,(MethodInfo *)0x0);
          System_Text_StringBuilder__AppendLine(__this_00,pSVar9,(MethodInfo *)0x0);
          if (*(uint *)(lVar3 + 0x18) <= auStackX_18[0]) goto LAB_1805e45cc;
          pSVar1 = *(System_Collections_Generic_Dictionary_int__long__o **)
                    (lVar3 + 0x20 + (longlong)(int)auStackX_18[0] * 8);
          if (pSVar1 == (System_Collections_Generic_Dictionary_int__long__o *)0x0)
          goto LAB_1805e45dd;
          System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_90,
                     pSVar1,(MethodInfo_F73A50 *)
                            Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__
                    );
          auStack_b8._4_4_ = uStack_8c;
          auStack_b8._0_4_ = uStack_90;
          iStack_b0 = iStack_88;
          iStack_ac = iStack_84;
          auStack_a8._4_4_ = uStack_7c;
          auStack_a8._0_4_ = uStack_80;
          uStack_a0 = uStack_78;
          uStack_9c = uStack_74;
          uStack_98._0_4_ = (int32_t)uStack_70;
          uStack_98._4_4_ = uStack_70._4_4_;
          while (bVar7 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext
                                   ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                     *)auStack_b8,
                                    (MethodInfo_10DE600 *)
                                    Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__
                                   ), bVar7) {
            uStack_30 = auStack_a8._0_4_;
            uStack_2c = auStack_a8._4_4_;
            uStack_28 = uStack_a0;
            uStack_24 = uStack_9c;
            auStackX_20[0] = auStack_a8._0_4_;
            pSVar9 = System_Int32__ToString((int32_t)auStackX_20,(MethodInfo *)0x0);
            pSVar9 = System_String__Concat(StringLiteral_15470,pSVar9,(MethodInfo *)0x0);
            System_Text_StringBuilder__AppendLine(__this_00,pSVar9,(MethodInfo *)0x0);
            plVar4 = (longlong *)CONCAT44(uStack_24,uStack_28);
            if (plVar4 == (longlong *)0x0) goto LAB_1805e45d2;
            pSVar9 = (System_String_o *)
                     (**(code **)(*plVar4 + 0x168))(plVar4,*(undefined8 *)(*plVar4 + 0x170));
            System_Text_StringBuilder__AppendLine(__this_00,pSVar9,(MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)auStack_b8,
                              Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__
                             );
          auStackX_18[0] = auStackX_18[0] + 1;
          pSVar9 = (System_String_o *)(ulonglong)auStackX_18[0];
        }
      }
      goto LAB_1805e45e2;
    }
  }
  FUN_1802b5710();
LAB_1805e45cc:
  FUN_1802b5700();
LAB_1805e45d2:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805e45dd:
  FUN_1802b5710();
LAB_1805e45e2:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar9 = (System_String_o *)(*pcVar2)();
  return pSVar9;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected void DeselectIfSelectionChanged(GameObject currentOverGo, BaseEventData pointerEvent) { } | RVA 0x5E1ED0 | VA 0x1805E1ED0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$DeselectIfSelectionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__DeselectIfSelectionChanged
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               UnityEngine_GameObject_o *currentOverGo,
               UnityEngine_EventSystems_BaseEventData_o *pointerEvent,MethodInfo *method)

{
  UnityEngine_EventSystems_EventSystem_o *pUVar1;
  UnityEngine_Object_o *y;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  
  if (DAT_183442c67 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442c67 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_ExecuteEvents_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object>
                (currentOverGo,
                 (MethodInfo_8F9D30 *)
                 Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
  pUVar1 = (__this->fields).super.m_EventSystem;
  if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    y = (UnityEngine_Object_o *)(pUVar1->fields).m_CurrentSelected;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,y,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields).super.m_EventSystem;
      if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e1fa7;
      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                (pUVar1,(UnityEngine_GameObject_o *)0x0,pointerEvent,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1805e1fa7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected void CopyFromTo(PointerEventData from, PointerEventData to) { } | RVA 0x5E1C90 | VA 0x1805E1C90 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$CopyFromTo ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule__CopyFromTo
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *from,
               UnityEngine_EventSystems_PointerEventData_o *to,MethodInfo *method)

{
  ulonglong *puVar1;
  float fVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  int32_t iVar10;
  int32_t iVar11;
  int32_t iVar12;
  int32_t iVar13;
  int32_t iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int32_t iVar23;
  uint uVar24;
  
  if (from != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    fVar2 = (from->fields)._position_k__BackingField.fields.y;
    if (to != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      (to->fields)._position_k__BackingField.fields.x =
           (from->fields)._position_k__BackingField.fields.x;
      (to->fields)._position_k__BackingField.fields.y = fVar2;
      fVar2 = (from->fields)._delta_k__BackingField.fields.y;
      (to->fields)._delta_k__BackingField.fields.x = (from->fields)._delta_k__BackingField.fields.x;
      (to->fields)._delta_k__BackingField.fields.y = fVar2;
      fVar2 = (from->fields)._scrollDelta_k__BackingField.fields.y;
      (to->fields)._scrollDelta_k__BackingField.fields.x =
           (from->fields)._scrollDelta_k__BackingField.fields.x;
      (to->fields)._scrollDelta_k__BackingField.fields.y = fVar2;
      uVar6 = *(undefined4 *)
               ((longlong)&(from->fields)._pointerCurrentRaycast_k__BackingField.fields.m_GameObject
               + 4);
      uVar7 = *(undefined4 *)&(from->fields)._pointerCurrentRaycast_k__BackingField.fields.module;
      uVar8 = *(undefined4 *)
               ((longlong)&(from->fields)._pointerCurrentRaycast_k__BackingField.fields.module + 4);
      fVar2 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.distance;
      fVar9 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.index;
      iVar10 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.depth;
      iVar11 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingGroupID;
      iVar12 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingGroupOrder;
      iVar13 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingLayer;
      iVar14 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingOrder;
      fVar15 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.fields.x;
      fVar16 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.fields.y;
      fVar17 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.fields.z;
      fVar18 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.fields.x;
      fVar19 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.fields.y;
      fVar20 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.fields.z;
      fVar21 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.screenPosition.fields.x;
      fVar22 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.screenPosition.fields.y;
      iVar23 = (from->fields)._pointerCurrentRaycast_k__BackingField.fields.displayIndex;
      *(undefined4 *)&(to->fields)._pointerCurrentRaycast_k__BackingField.fields.m_GameObject =
           *(undefined4 *)&(from->fields)._pointerCurrentRaycast_k__BackingField.fields.m_GameObject
      ;
      *(undefined4 *)
       ((longlong)&(to->fields)._pointerCurrentRaycast_k__BackingField.fields.m_GameObject + 4) =
           uVar6;
      *(undefined4 *)&(to->fields)._pointerCurrentRaycast_k__BackingField.fields.module = uVar7;
      *(undefined4 *)
       ((longlong)&(to->fields)._pointerCurrentRaycast_k__BackingField.fields.module + 4) = uVar8;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.distance = fVar2;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.index = fVar9;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.depth = iVar10;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingGroupID = iVar11;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingGroupOrder = iVar12;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingLayer = iVar13;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.sortingOrder = iVar14;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.fields.x = fVar15;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.fields.y = fVar16;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.worldPosition.fields.z = fVar17;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.fields.x = fVar18;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.fields.y = fVar19;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.worldNormal.fields.z = fVar20;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.screenPosition.fields.x = fVar21;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.screenPosition.fields.y = fVar22;
      (to->fields)._pointerCurrentRaycast_k__BackingField.fields.displayIndex = iVar23;
      thunk_FUN_180331db0(&(to->fields)._pointerCurrentRaycast_k__BackingField,0);
      (to->fields)._pointerEnter_k__BackingField = (from->fields)._pointerEnter_k__BackingField;
      if (_DAT_183459b48 != 0) {
        uVar24 = (uint)((ulonglong)&(to->fields)._pointerEnter_k__BackingField >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar24 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar1;
          LOCK();
          uVar3 = *puVar1;
          if (uVar4 == uVar3) {
            *puVar1 = uVar4 | 1L << (uVar24 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected PointerEventData.FramePressState StateForMouseButton(int playerId, int mouseIndex, int buttonId) { } | RVA 0x5E4060 | VA 0x1805E4060 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$StateForMouseButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton
                  (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,int32_t playerId,
                  int32_t mouseIndex,int32_t buttonId,MethodInfo *method)

{
  byte bVar1;
  byte bVar2;
  int32_t iVar3;
  Rewired_UI_IMouseInputSource_o *pRVar4;
  
  if (DAT_183442c68 == '\0') {
    FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
    DAT_183442c68 = '\x01';
  }
  pRVar4 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource
                     (__this,playerId,mouseIndex,(MethodInfo *)0x0);
  if (pRVar4 == (Rewired_UI_IMouseInputSource_o *)0x0) {
    iVar3 = 3;
  }
  else {
    bVar1 = FUN_180002370(4,Rewired_UI_IMouseInputSource_TypeInfo,pRVar4,buttonId);
    bVar2 = FUN_180002370(5,Rewired_UI_IMouseInputSource_TypeInfo,pRVar4,buttonId);
    if ((bVar1 & bVar2) == 0) {
      if (bVar1 == 0) {
        iVar3 = 1;
        if (bVar2 == 0) {
          iVar3 = 3;
        }
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 2;
    }
  }
  return iVar3;
}

/* ==================== Rewired.Integration.UnityUI.RewiredPointerInputModule :: protected void .ctor() { } | RVA 0x5E45F0 | VA 0x1805E45F0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule___ctor
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IMouseInputSource__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *msg;
  System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *__this_02;
  
  if (DAT_183442c69 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>__ctor__
                 );
    FUN_1802b54c0(&
                  System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TypeInfo
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<IMouseInputSource>_TypeInfo);
    FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_TypeInfo);
    DAT_183442c69 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_IMouseInputSource__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<IMouseInputSource>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<IMouseInputSource>__ctor__
            );
  (__this->fields).m_MouseInputSourcesList = __this_00;
  thunk_FUN_180331db0(&(__this->fields).m_MouseInputSourcesList,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_01,
             (MethodInfo_F93ED0 *)
             Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>__ctor__
            );
  (__this->fields).m_PlayerPointerData =
       (System_Collections_Generic_Dictionary_int__Dictionary_int__PlayerPointerEventData_____o *)
       __this_01;
  thunk_FUN_180331db0(&(__this->fields).m_PlayerPointerData,__this_01);
  msg = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)
        thunk_FUN_1802f0450(
                           Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_TypeInfo
                           );
  if (DAT_183442c6d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
    DAT_183442c6d = '\x01';
  }
  __this_02 = (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
  (msg->fields).m_TrackedButtons = __this_02;
  thunk_FUN_180331db0(&msg->fields);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (__this->fields).m_MouseState = msg;
  thunk_FUN_180331db0(&(__this->fields).m_MouseState);
  UnityEngine_EventSystems_BaseInputModule___ctor
            ((UnityEngine_EventSystems_BaseInputModule_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== RewiredPointerInputModule.MouseState :: public bool AnyPressesThisFrame() { } | RVA 0x5E09C0 | VA 0x1805E09C0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.MouseState$$AnyPressesThisFrame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__AnyPressesThisFrame
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *pSVar1;
  longlong lVar2;
  code *pcVar3;
  undefined uVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183442c6a == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__
                 );
    DAT_183442c6a = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).m_TrackedButtons;
  while (pSVar1 != (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0)
  {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = (__this->fields).m_TrackedButtons;
    if (((pSVar1 == (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0)
        || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__
                              ), iVar5 == 0)) || (lVar2 = *(longlong *)(iVar5 + 0x18), lVar2 == 0))
    break;
    if ((*(int *)(lVar2 + 0x10) == 0) || (*(int *)(lVar2 + 0x10) == 2)) {
      return true;
    }
    index = index + 1;
    pSVar1 = (__this->fields).m_TrackedButtons;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== RewiredPointerInputModule.MouseState :: public bool AnyReleasesThisFrame() { } | RVA 0x5E0A70 | VA 0x1805E0A70 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.MouseState$$AnyReleasesThisFrame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__AnyReleasesThisFrame
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *pSVar1;
  longlong lVar2;
  code *pcVar3;
  undefined uVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183442c6b == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__
                 );
    DAT_183442c6b = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).m_TrackedButtons;
  while (pSVar1 != (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0)
  {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = (__this->fields).m_TrackedButtons;
    if (((pSVar1 == (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0)
        || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__
                              ), iVar5 == 0)) || (lVar2 = *(longlong *)(iVar5 + 0x18), lVar2 == 0))
    break;
    if ((*(int *)(lVar2 + 0x10) == 1) || (*(int *)(lVar2 + 0x10) == 2)) {
      return true;
    }
    index = index + 1;
    pSVar1 = (__this->fields).m_TrackedButtons;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== RewiredPointerInputModule.MouseState :: public RewiredPointerInputModule.ButtonState GetButtonState(int button) { } | RVA 0x5E0B20 | VA 0x1805E0B20 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.MouseState$$GetButtonState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *__this,int32_t button
          ,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *pSVar3;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_array *pRVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  int64_t iVar7;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *msg;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *pRVar8;
  int index;
  
  if (DAT_183442c6c == '\0') {
    FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__
                 );
    FUN_1802b54c0(&
                  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_TypeInfo
                 );
    DAT_183442c6c = '\x01';
  }
  pSVar3 = (__this->fields).m_TrackedButtons;
  index = 0;
  do {
    if (pSVar3 == (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) {
LAB_1805e0cc3:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      pRVar8 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)(*pcVar5)();
      return pRVar8;
    }
    if ((pSVar3->fields)._size <= index) {
LAB_1805e0bfa:
      pRVar8 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)
               thunk_FUN_1802f0450(
                                  Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_TypeInfo
                                  );
      Mathk__Log__ICF1633((Il2CppObject *)pRVar8,(MethodInfo *)0x0);
      if (pRVar8 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
        (pRVar8->fields).m_Button = button;
        msg = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)
              thunk_FUN_1802f0450(
                                 Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_TypeInfo
                                 );
        Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
        (pRVar8->fields).m_EventData = msg;
        thunk_FUN_180331db0(&(pRVar8->fields).m_EventData,msg);
        pMVar6 = Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_Add__
        ;
        pSVar3 = (__this->fields).m_TrackedButtons;
        if (pSVar3 != (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)
                      0x0) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          pRVar4 = (pSVar3->fields)._items;
          if (pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_array *)
                        0x0) {
            uVar2 = (pSVar3->fields)._size;
            if (uVar2 < *(uint *)&pRVar4->max_length) {
              (pSVar3->fields)._size = uVar2 + 1;
              if (*(uint *)&pRVar4->max_length <= uVar2) {
                FUN_1802b5700();
                pcVar5 = (code *)swi(3);
                pRVar8 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)
                         (*pcVar5)();
                return pRVar8;
              }
              pRVar4->m_Items[(int)uVar2] = pRVar8;
              thunk_FUN_180331db0(pRVar4->m_Items + (int)uVar2,pRVar8);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pRVar8,
                         (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
            }
            return pRVar8;
          }
        }
      }
      goto LAB_1805e0cc3;
    }
    pSVar3 = (__this->fields).m_TrackedButtons;
    if ((pSVar3 == (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0)
       || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar3,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__
                             ), iVar7 == 0)) goto LAB_1805e0cc3;
    pSVar3 = (__this->fields).m_TrackedButtons;
    if (*(int *)(iVar7 + 0x10) == button) {
      if (pSVar3 != (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0)
      {
        pRVar8 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar3,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__
                           );
        if (pRVar8 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
          return pRVar8;
        }
        goto LAB_1805e0bfa;
      }
      goto LAB_1805e0cc3;
    }
    index = index + 1;
  } while( true );
}

/* ==================== RewiredPointerInputModule.MouseState :: public void SetButtonState(int button, PointerEventData.FramePressState stateForMouseButton, PlayerPointerEventData data) { } | RVA 0x5E0CD0 | VA 0x1805E0CD0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.MouseState$$SetButtonState ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__SetButtonState
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *__this,
               int32_t button,int32_t stateForMouseButton,
               Rewired_Integration_UnityUI_PlayerPointerEventData_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *pRVar4;
  code *pcVar5;
  Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *pRVar6;
  uint uVar7;
  
  pRVar6 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState
                     (__this,button,(MethodInfo *)0x0);
  if ((pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) &&
     (pRVar4 = (pRVar6->fields).m_EventData,
     pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0))
  {
    (pRVar4->fields).buttonState = stateForMouseButton;
    pRVar4 = (pRVar6->fields).m_EventData;
    if (pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)
                  0x0) {
      (pRVar4->fields).buttonData = data;
      if (_DAT_183459b48 != 0) {
        uVar7 = (uint)((ulonglong)&(pRVar4->fields).buttonData >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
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

/* ==================== RewiredPointerInputModule.MouseState :: public void .ctor() { } | RVA 0x5E0D30 | VA 0x1805E0D30 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.MouseState$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState___ctor
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *__this_00;
  
  if (DAT_183442c6d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
    DAT_183442c6d = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
  (__this->fields).m_TrackedButtons = __this_00;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== RewiredPointerInputModule.MouseButtonEventData :: public bool PressedThisFrame() { } | RVA 0x5E0980 | VA 0x1805E0980 | Ghidra 函数: UnityEngine.EventSystems.PointerInputModule.MouseButtonEventData$$PressedThisFrame__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_EventSystems_PointerInputModule_MouseButtonEventData__PressedThisFrame__ICF2
               (UnityEngine_EventSystems_PointerInputModule_MouseButtonEventData_o *__this,
               MethodInfo *method)

{
  if ((__this->fields).buttonState == 0) {
    return true;
  }
  return (__this->fields).buttonState == 2;
}

/* ==================== RewiredPointerInputModule.MouseButtonEventData :: public bool ReleasedThisFrame() { } | RVA 0x5E09A0 | VA 0x1805E09A0 | Ghidra 函数: McjQlNxEMWbTtbUlrizSwucUAAoO<bool>$$GKZZpTAKKecBpyHMOOdsQHdPibYv__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool McjQlNxEMWbTtbUlrizSwucUAAoO<bool>__GKZZpTAKKecBpyHMOOdsQHdPibYv__ICF3
               (McjQlNxEMWbTtbUlrizSwucUAAoO_bool__o *__this,MethodInfo_5E09A0 *method)

{
  if ((__this->fields).sHbEQuKEGDVQjwIgUgKjKetSCJSS == 1) {
    return true;
  }
  return (__this->fields).sHbEQuKEGDVQjwIgUgKjKetSCJSS == 2;
}

/* ==================== RewiredPointerInputModule.MouseButtonEventData :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== RewiredPointerInputModule.ButtonState :: public RewiredPointerInputModule.MouseButtonEventData get_eventData() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== RewiredPointerInputModule.ButtonState :: public void set_eventData(RewiredPointerInputModule.MouseButtonEventData value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== RewiredPointerInputModule.ButtonState :: public int get_button() { } | RVA 0x3A79D0 | VA 0x1803A79D0 | Ghidra 函数: System.String$$get_Length__ICF193 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_String__get_Length__ICF193(System_String_o *__this,MethodInfo *method)

{
  return (__this->fields)._stringLength;
}

/* ==================== RewiredPointerInputModule.ButtonState :: public void set_button(int value) { } | RVA 0x5D47F0 | VA 0x1805D47F0 | Ghidra 函数: System.Guid.GuidResult$$Init__ICF101 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Guid_GuidResult__Init__ICF101
               (System_Guid_GuidResult_o *__this,int32_t canThrow,MethodInfo *method)

{
  (__this->fields)._throwStyle = canThrow;
  return;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private int Rewired.UI.IMouseInputSource.get_playerId() { } | RVA 0x5EB9D0 | VA 0x1805EB9D0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.get_playerId__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_playerId__ICF2
                  (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
                  MethodInfo *method)

{
  undefined8 uVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar2 != (__this->fields).m_LastUpdatedFrame) {
    iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar2;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar3->fields).x;
    uVar1._4_4_ = (pUVar3->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  return 0;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private bool Rewired.UI.IMouseInputSource.get_enabled() { } | RVA 0x5EB910 | VA 0x1805EB910 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.get_enabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_enabled
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
               MethodInfo *method)

{
  undefined8 uVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar3 != (__this->fields).m_LastUpdatedFrame) {
    iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar3;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  bVar2 = UnityEngine_Input__get_mousePresent((MethodInfo *)0x0);
  return bVar2;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private bool Rewired.UI.IMouseInputSource.get_locked() { } | RVA 0x5EB970 | VA 0x1805EB970 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.get_locked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_locked
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
               MethodInfo *method)

{
  undefined8 uVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar2 != (__this->fields).m_LastUpdatedFrame) {
    iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar2;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar3->fields).x;
    uVar1._4_4_ = (pUVar3->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  iVar2 = UnityEngine_Cursor__get_lockState((MethodInfo *)0x0);
  return iVar2 == 1;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private int Rewired.UI.IMouseInputSource.get_buttonCount() { } | RVA 0x5EB8B0 | VA 0x1805EB8B0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.get_buttonCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_buttonCount
                  (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
                  MethodInfo *method)

{
  undefined8 uVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar2 != (__this->fields).m_LastUpdatedFrame) {
    iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar2;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar3->fields).x;
    uVar1._4_4_ = (pUVar3->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  return 3;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private bool Rewired.UI.IMouseInputSource.GetButtonDown(int button) { } | RVA 0x5EB760 | VA 0x1805EB760 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.GetButtonDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_GetButtonDown
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
               int32_t button,MethodInfo *method)

{
  undefined8 uVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar3 != (__this->fields).m_LastUpdatedFrame) {
    iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar3;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  bVar2 = UnityEngine_Input__GetMouseButtonDown(button,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private bool Rewired.UI.IMouseInputSource.GetButtonUp(int button) { } | RVA 0x5EB7D0 | VA 0x1805EB7D0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.GetButtonUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_GetButtonUp
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
               int32_t button,MethodInfo *method)

{
  undefined8 uVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar3 != (__this->fields).m_LastUpdatedFrame) {
    iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar3;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  bVar2 = UnityEngine_Input__GetMouseButtonUp(button,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private bool Rewired.UI.IMouseInputSource.GetButton(int button) { } | RVA 0x5EB840 | VA 0x1805EB840 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.GetButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_GetButton
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
               int32_t button,MethodInfo *method)

{
  undefined8 uVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar3 != (__this->fields).m_LastUpdatedFrame) {
    iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar3;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  bVar2 = UnityEngine_Input__GetMouseButton(button,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private Vector2 Rewired.UI.IMouseInputSource.get_screenPosition() { } | RVA 0x5EBAA0 | VA 0x1805EBAA0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.get_screenPosition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_screenPosition
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
          MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector2_Fields *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  iVar1 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar1 != (__this->fields).m_LastUpdatedFrame) {
    iVar1 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar1;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar2 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    UStack_18.fields.x = (pUVar2->fields).x;
    UStack_18.fields.y = (pUVar2->fields).y;
    UStack_18.fields.z = (pUVar2->fields).z;
    (__this->fields).m_MousePosition.fields.x = (float)UStack_18.fields._0_8_;
    (__this->fields).m_MousePosition.fields.y = SUB84(UStack_18.fields._0_8_,4);
  }
  pUVar3 = (UnityEngine_Vector2_Fields *)
           UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
  return (UnityEngine_Vector2_o)*pUVar3;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private Vector2 Rewired.UI.IMouseInputSource.get_screenPositionDelta() { } | RVA 0x5EBA30 | VA 0x1805EBA30 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.get_screenPositionDelta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_screenPositionDelta
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
          MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector2_Fields UVar2;
  int32_t iVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar3 != (__this->fields).m_LastUpdatedFrame) {
    iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar3;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  UVar2.y = (__this->fields).m_MousePosition.fields.y -
            (__this->fields).m_MousePositionPrev.fields.y;
  UVar2.x = (__this->fields).m_MousePosition.fields.x -
            (__this->fields).m_MousePositionPrev.fields.x;
  return (UnityEngine_Vector2_o)UVar2;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private Vector2 Rewired.UI.IMouseInputSource.get_wheelDelta() { } | RVA 0x5EBB20 | VA 0x1805EBB20 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.IMouseInputSource.get_wheelDelta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_wheelDelta
          (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
          MethodInfo *method)

{
  undefined8 uVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector3_o UStack_18;
  
  iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar2 != (__this->fields).m_LastUpdatedFrame) {
    iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar2;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar3->fields).x;
    uVar1._4_4_ = (pUVar3->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  UVar4 = UnityEngine_Input__get_mouseScrollDelta((MethodInfo *)0x0);
  return (UnityEngine_Vector2_o)UVar4.fields;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private bool Rewired.UI.ITouchInputSource.get_touchSupported() { } | RVA 0x5EBC90 | VA 0x1805EBC90 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.ITouchInputSource.get_touchSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_ITouchInputSource_get_touchSupported
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
               MethodInfo *method)

{
  undefined8 uVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar3 != (__this->fields).m_LastUpdatedFrame) {
    iVar3 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar3;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  bVar2 = UnityEngine_Input__get_touchSupported((MethodInfo *)0x0);
  return bVar2;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private int Rewired.UI.ITouchInputSource.get_touchCount() { } | RVA 0x5EBC30 | VA 0x1805EBC30 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.ITouchInputSource.get_touchCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_ITouchInputSource_get_touchCount
                  (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
                  MethodInfo *method)

{
  undefined8 uVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar2 != (__this->fields).m_LastUpdatedFrame) {
    iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar2;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar3->fields).x;
    uVar1._4_4_ = (pUVar3->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  iVar2 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
  return iVar2;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private Touch Rewired.UI.ITouchInputSource.GetTouch(int index) { } | RVA 0x5EBB80 | VA 0x1805EBB80 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$Rewired.UI.ITouchInputSource.GetTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Touch_o *
Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_ITouchInputSource_GetTouch
          (UnityEngine_Touch_o *__return_storage_ptr__,
          Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
          int32_t index,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t iVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Touch_o *pUVar13;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Touch_o UStack_58;
  
  iVar11 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar11 != (__this->fields).m_LastUpdatedFrame) {
    iVar11 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar11;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar12 = UnityEngine_Input__get_mousePosition(&UStack_68,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar12->fields).x;
    uVar1._4_4_ = (pUVar12->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  pUVar13 = UnityEngine_Input__GetTouch(&UStack_58,index,(MethodInfo *)0x0);
  fVar2 = (pUVar13->fields).m_Position.fields.x;
  fVar3 = (pUVar13->fields).m_Position.fields.y;
  fVar4 = (pUVar13->fields).m_RawPosition.fields.x;
  fVar5 = (pUVar13->fields).m_RawPosition.fields.y;
  fVar6 = (pUVar13->fields).m_PositionDelta.fields.x;
  fVar7 = (pUVar13->fields).m_PositionDelta.fields.y;
  fVar8 = (pUVar13->fields).m_TimeDelta;
  (__return_storage_ptr__->fields).m_FingerId = (pUVar13->fields).m_FingerId;
  (__return_storage_ptr__->fields).m_Position.fields.x = fVar2;
  (__return_storage_ptr__->fields).m_Position.fields.y = fVar3;
  (__return_storage_ptr__->fields).m_RawPosition.fields.x = fVar4;
  iVar11 = (pUVar13->fields).m_TapCount;
  iVar9 = (pUVar13->fields).m_Phase;
  iVar10 = (pUVar13->fields).m_Type;
  fVar3 = (pUVar13->fields).m_Pressure;
  (__return_storage_ptr__->fields).m_RawPosition.fields.y = fVar5;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.x = fVar6;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.y = fVar7;
  (__return_storage_ptr__->fields).m_TimeDelta = fVar8;
  fVar4 = (pUVar13->fields).m_maximumPossiblePressure;
  fVar5 = (pUVar13->fields).m_Radius;
  fVar6 = (pUVar13->fields).m_RadiusVariance;
  fVar7 = (pUVar13->fields).m_AltitudeAngle;
  fVar2 = (pUVar13->fields).m_AzimuthAngle;
  (__return_storage_ptr__->fields).m_TapCount = iVar11;
  (__return_storage_ptr__->fields).m_Phase = iVar9;
  (__return_storage_ptr__->fields).m_Type = iVar10;
  (__return_storage_ptr__->fields).m_Pressure = fVar3;
  (__return_storage_ptr__->fields).m_maximumPossiblePressure = fVar4;
  (__return_storage_ptr__->fields).m_Radius = fVar5;
  (__return_storage_ptr__->fields).m_RadiusVariance = fVar6;
  (__return_storage_ptr__->fields).m_AltitudeAngle = fVar7;
  (__return_storage_ptr__->fields).m_AzimuthAngle = fVar2;
  return __return_storage_ptr__;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: private void TryUpdate() { } | RVA 0x5EBCF0 | VA 0x1805EBCF0 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$TryUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__TryUpdate
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
               MethodInfo *method)

{
  undefined8 uVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar2 != (__this->fields).m_LastUpdatedFrame) {
    iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields).m_LastUpdatedFrame = iVar2;
    (__this->fields).m_MousePositionPrev.fields.x = (__this->fields).m_MousePosition.fields.x;
    (__this->fields).m_MousePositionPrev.fields.y = (__this->fields).m_MousePosition.fields.y;
    pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar3->fields).x;
    uVar1._4_4_ = (pUVar3->fields).y;
    (__this->fields).m_MousePosition.fields.x = (float)uVar1;
    (__this->fields).m_MousePosition.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  }
  return;
}

/* ==================== RewiredPointerInputModule.UnityInputSource :: public void .ctor() { } | RVA 0x5EBD50 | VA 0x1805EBD50 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredPointerInputModule.UnityInputSource$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource___ctor__ICF2
               (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *__this,
               MethodInfo *method)

{
  (__this->fields).m_LastUpdatedFrame = -1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
