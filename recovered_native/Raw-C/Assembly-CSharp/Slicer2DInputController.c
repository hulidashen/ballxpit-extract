/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2DInputController :: public void AddCompletedEvents(Slicer2DInput.InputCompleted controllerEvent, int id = 0) { } | RVA 0x5B1CA0 | VA 0x1805B1CA0 | Ghidra 函数: Slicer2DInputController$$AddCompletedEvents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__AddCompletedEvents
               (Slicer2DInputController_o *__this,Slicer2DInput_InputCompleted_o *controllerEvent,
               int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  Slicer2DInput_o *pSVar2;
  code *pcVar3;
  System_Delegate_o *pSVar4;
  Slicer2DInput_InputCompleted_o *pSVar5;
  System_Delegate_o *pSVar6;
  Slicer2DInput_InputCompleted_o *a;
  bool bVar7;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pSVar2 = pSVar1->m_Items[id];
    if (pSVar2 != (Slicer2DInput_o *)0x0) {
      if (DAT_183442995 == '\0') {
        FUN_1802b54c0(&Slicer2DInput_InputCompleted_TypeInfo);
        DAT_183442995 = '\x01';
      }
      a = (pSVar2->fields).controllerEvents;
      do {
        pSVar4 = System_Delegate__Combine
                           ((System_Delegate_o *)a,(System_Delegate_o *)controllerEvent,
                            (MethodInfo *)0x0);
        if (pSVar4 != (System_Delegate_o *)0x0) {
          pSVar6 = (System_Delegate_o *)0x0;
          if ((Slicer2DInput_InputCompleted_c *)pSVar4->klass ==
              Slicer2DInput_InputCompleted_TypeInfo) {
            pSVar6 = pSVar4;
          }
          if (pSVar6 == (System_Delegate_o *)0x0) {
            FUN_1802b4830(pSVar4,Slicer2DInput_InputCompleted_TypeInfo);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        pSVar5 = (Slicer2DInput_InputCompleted_o *)FUN_1802ba6a0(&(pSVar2->fields).controllerEvents)
        ;
        bVar7 = pSVar5 == a;
        a = pSVar5;
        if (bVar7) {
          return;
        }
      } while( true );
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2DInputController :: public bool GetVisualsEnabled(int id = 0) { } | RVA 0x5B20C0 | VA 0x1805B20C0 | Ghidra 函数: Slicer2DInputController$$GetVisualsEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DInputController__GetVisualsEnabled
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      return (pSVar1->m_Items[id]->fields).visualsEnabled;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Slicer2DInputController :: public void SetVisualsState(bool state, int id = 0) { } | RVA 0x5B27E0 | VA 0x1805B27E0 | Ghidra 函数: Slicer2DInputController$$SetVisualsState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__SetVisualsState
               (Slicer2DInputController_o *__this,bool state,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      (pSVar1->m_Items[id]->fields).visualsEnabled = state;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2DInputController :: public bool GetSlicingEnabled(int id = 0) { } | RVA 0x5B2010 | VA 0x1805B2010 | Ghidra 函数: Slicer2DInputController$$GetSlicingEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DInputController__GetSlicingEnabled
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      return (pSVar1->m_Items[id]->fields).slicingEnabled;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Slicer2DInputController :: public void SetSlicingState(bool state, int id = 0) { } | RVA 0x5B27A0 | VA 0x1805B27A0 | Ghidra 函数: Slicer2DInputController$$SetSlicingState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__SetSlicingState
               (Slicer2DInputController_o *__this,bool state,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      (pSVar1->m_Items[id]->fields).slicingEnabled = state;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2DInputController :: public void .ctor() { } | RVA 0x5B30E0 | VA 0x1805B30E0 | Ghidra 函数: Slicer2DInputController$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController___ctor(Slicer2DInputController_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  Slicer2DInput_array *pSVar3;
  Il2CppObject *msg;
  System_Collections_Generic_List_int__o *__this_00;
  Il2CppClass *__this_01;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_183442998 == '\0') {
    FUN_1802b54c0(&Slicer2DInput___TypeInfo);
    FUN_1802b54c0(&Slicer2DInput_TypeInfo);
    DAT_183442998 = '\x01';
  }
  pSVar3 = (Slicer2DInput_array *)FUN_1802b4870(Slicer2DInput___TypeInfo,10);
  (__this->fields).input = pSVar3;
  thunk_FUN_180331db0(&__this->fields);
  (__this->fields).multiTouch = true;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  uVar6 = 0;
  (__this->fields).multiTouch = true;
  lVar7 = 0x20;
  while( true ) {
    pSVar3 = (__this->fields).input;
    msg = (Il2CppObject *)thunk_FUN_1802f0450(Slicer2DInput_TypeInfo);
    if (DAT_183442997 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
      FUN_1802b54c0(&System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
      DAT_183442997 = '\x01';
    }
    *(undefined2 *)&msg[1].klass = 0x101;
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    *(float *)&msg[1].monitor = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    *(float *)((longlong)&msg[1].monitor + 4) = fVar1;
    *(undefined *)((longlong)&msg[2].klass + 2) = 1;
    __this_00 = (System_Collections_Generic_List_int__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              (__this_00,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
    msg[2].monitor = __this_00;
    thunk_FUN_180331db0(&msg[2].monitor,__this_00);
    __this_01 = (Il2CppClass *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_01,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
    msg[3].klass = __this_01;
    thunk_FUN_180331db0(msg + 3);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    if (pSVar3 == (Slicer2DInput_array *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    lVar4 = thunk_FUN_1802ef2d0(msg,(((pSVar3->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar5 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (*(uint *)&pSVar3->max_length <= uVar6) break;
    *(Il2CppObject **)((longlong)pSVar3->m_Items + lVar7 + -0x20) = msg;
    thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar6,msg);
    uVar6 = uVar6 + 1;
    lVar7 = lVar7 + 8;
    if (9 < (int)uVar6) {
      return;
    }
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2DInputController :: public Vector2 GetInputPosition(int id = 0) { } | RVA 0x5B1E80 | VA 0x1805B1E80 | Ghidra 函数: Slicer2DInputController$$GetInputPosition ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Slicer2DInputController__GetInputPosition
          (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
      return (UnityEngine_Vector2_o)UVar3.fields;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      return (UnityEngine_Vector2_o)(pSVar1->m_Items[id]->fields).position.fields;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}

/* ==================== Slicer2DInputController :: public bool GetInputClicked(int id = 0) { } | RVA 0x5B1E00 | VA 0x1805B1E00 | Ghidra 函数: Slicer2DInputController$$GetInputClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DInputController__GetInputClicked
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      return (pSVar1->m_Items[id]->fields).clicked;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Slicer2DInputController :: public bool GetInputPressed(int id = 0) { } | RVA 0x5B1ED0 | VA 0x1805B1ED0 | Ghidra 函数: Slicer2DInputController$$GetInputPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DInputController__GetInputPressed
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      return (pSVar1->m_Items[id]->fields).pressed;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Slicer2DInputController :: public bool GetInputHolding(int id = 0) { } | RVA 0x5B1E40 | VA 0x1805B1E40 | Ghidra 函数: Slicer2DInputController$$GetInputHolding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DInputController__GetInputHolding
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      return (pSVar1->m_Items[id]->fields).holding;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Slicer2DInputController :: public bool GetInputReleased(int id = 0) { } | RVA 0x5B1F10 | VA 0x1805B1F10 | Ghidra 函数: Slicer2DInputController$$GetInputReleased ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DInputController__GetInputReleased
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      return (pSVar1->m_Items[id]->fields).released;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Slicer2DInputController :: public void ClearActions(int id = 0) { } | RVA 0x5B1D70 | VA 0x1805B1D70 | Ghidra 函数: Slicer2DInputController$$ClearActions ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__ClearActions
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  Slicer2DInput_array *pSVar2;
  System_Collections_Generic_List_Slicer2DInputEvent__o *pSVar3;
  code *pcVar4;
  
  if (DAT_183442999 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>_Clear__);
    DAT_183442999 = '\x01';
  }
  pSVar2 = (__this->fields).input;
  if (pSVar2 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if ((pSVar2->m_Items[id] != (Slicer2DInput_o *)0x0) &&
       (pSVar3 = (pSVar2->m_Items[id]->fields).eventsBank,
       pSVar3 != (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0)) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2DInputController :: public bool Playing(int id = 0) { } | RVA 0x5B2330 | VA 0x1805B2330 | Ghidra 函数: Slicer2DInputController$$Playing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DInputController__Playing
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      return (pSVar1->m_Items[id]->fields).playing;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Slicer2DInputController :: public void SetMouse(Vector2 position, float time, int id = 0) { } | RVA 0x5B2630 | VA 0x1805B2630 | Ghidra 函数: Slicer2DInputController$$SetMouse ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__SetMouse
               (Slicer2DInputController_o *__this,UnityEngine_Vector2_o position,float time,
               int32_t id,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2DInput_array *pSVar3;
  System_Collections_Generic_List_Slicer2DInputEvent__o *__this_00;
  Slicer2DInputEvent_array *pSVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  Slicer2DInputEvent_o *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_18344299a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>_Add__);
    FUN_1802b54c0(&Slicer2DInputEvent_TypeInfo);
    DAT_18344299a = '\x01';
  }
  msg = (Slicer2DInputEvent_o *)thunk_FUN_1802f0450(Slicer2DInputEvent_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  if (msg != (Slicer2DInputEvent_o *)0x0) {
    fStack_28 = position.fields.x;
    fStack_24 = position.fields.y;
    (((UnityEngine_Vector2_o *)(&(msg->fields).eventType + 1))->fields).x = fStack_28;
    *(float *)&(msg->fields).position = fStack_24;
    *(float *)((longlong)&(msg->fields).position + 4) = time;
    (msg->fields).eventType = 4;
    pMVar6 = Method_System_Collections_Generic_List<Slicer2DInputEvent>_Add__;
    pSVar3 = (__this->fields).input;
    if (pSVar3 != (Slicer2DInput_array *)0x0) {
      if (*(uint *)&pSVar3->max_length <= (uint)id) {
LAB_1805b2759:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((pSVar3->m_Items[id] != (Slicer2DInput_o *)0x0) &&
         (__this_00 = (pSVar3->m_Items[id]->fields).eventsBank,
         __this_00 != (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0)) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this_00->fields)._items;
        if (pSVar4 != (Slicer2DInputEvent_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          if (uVar2 < *(uint *)&pSVar4->max_length) {
            (__this_00->fields)._size = uVar2 + 1;
            if (*(uint *)&pSVar4->max_length <= uVar2) goto LAB_1805b2759;
            pSVar4->m_Items[(int)uVar2] = msg;
            thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar2,msg);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)msg,
                       (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Slicer2DInputController :: public void MoveMouse(Vector2 position, float time, int id = 0) { } | RVA 0x5B2100 | VA 0x1805B2100 | Ghidra 函数: Slicer2DInputController$$MoveMouse ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__MoveMouse
               (Slicer2DInputController_o *__this,UnityEngine_Vector2_o position,float time,
               int32_t id,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2DInput_array *pSVar3;
  System_Collections_Generic_List_Slicer2DInputEvent__o *__this_00;
  Slicer2DInputEvent_array *pSVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  Slicer2DInputEvent_o *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_18344299b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>_Add__);
    FUN_1802b54c0(&Slicer2DInputEvent_TypeInfo);
    DAT_18344299b = '\x01';
  }
  msg = (Slicer2DInputEvent_o *)thunk_FUN_1802f0450(Slicer2DInputEvent_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  if (msg != (Slicer2DInputEvent_o *)0x0) {
    fStack_28 = position.fields.x;
    fStack_24 = position.fields.y;
    (((UnityEngine_Vector2_o *)(&(msg->fields).eventType + 1))->fields).x = fStack_28;
    *(float *)&(msg->fields).position = fStack_24;
    *(float *)((longlong)&(msg->fields).position + 4) = time;
    (msg->fields).eventType = 3;
    pMVar6 = Method_System_Collections_Generic_List<Slicer2DInputEvent>_Add__;
    pSVar3 = (__this->fields).input;
    if (pSVar3 != (Slicer2DInput_array *)0x0) {
      if (*(uint *)&pSVar3->max_length <= (uint)id) {
LAB_1805b2229:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((pSVar3->m_Items[id] != (Slicer2DInput_o *)0x0) &&
         (__this_00 = (pSVar3->m_Items[id]->fields).eventsBank,
         __this_00 != (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0)) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this_00->fields)._items;
        if (pSVar4 != (Slicer2DInputEvent_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          if (uVar2 < *(uint *)&pSVar4->max_length) {
            (__this_00->fields)._size = uVar2 + 1;
            if (*(uint *)&pSVar4->max_length <= uVar2) goto LAB_1805b2229;
            pSVar4->m_Items[(int)uVar2] = msg;
            thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar2,msg);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)msg,
                       (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Slicer2DInputController :: public void PressMouse(float time, int id = 0) { } | RVA 0x5B2370 | VA 0x1805B2370 | Ghidra 函数: Slicer2DInputController$$PressMouse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__PressMouse
               (Slicer2DInputController_o *__this,float time,int32_t id,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2DInput_array *pSVar3;
  System_Collections_Generic_List_Slicer2DInputEvent__o *__this_00;
  Slicer2DInputEvent_array *pSVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  Slicer2DInputEvent_o *msg;
  
  if (DAT_18344299c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>_Add__);
    FUN_1802b54c0(&Slicer2DInputEvent_TypeInfo);
    DAT_18344299c = '\x01';
  }
  msg = (Slicer2DInputEvent_o *)thunk_FUN_1802f0450(Slicer2DInputEvent_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  if (msg != (Slicer2DInputEvent_o *)0x0) {
    *(float *)((longlong)&(msg->fields).position + 4) = time;
    (msg->fields).eventType = 1;
    pMVar6 = Method_System_Collections_Generic_List<Slicer2DInputEvent>_Add__;
    pSVar3 = (__this->fields).input;
    if (pSVar3 != (Slicer2DInput_array *)0x0) {
      if (*(uint *)&pSVar3->max_length <= (uint)id) {
LAB_1805b247e:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((pSVar3->m_Items[id] != (Slicer2DInput_o *)0x0) &&
         (__this_00 = (pSVar3->m_Items[id]->fields).eventsBank,
         __this_00 != (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0)) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this_00->fields)._items;
        if (pSVar4 != (Slicer2DInputEvent_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          if (uVar2 < *(uint *)&pSVar4->max_length) {
            (__this_00->fields)._size = uVar2 + 1;
            if (*(uint *)&pSVar4->max_length <= uVar2) goto LAB_1805b247e;
            pSVar4->m_Items[(int)uVar2] = msg;
            thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar2,msg);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)msg,
                       (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Slicer2DInputController :: public void ReleaseMouse(float time, int id = 0) { } | RVA 0x5B2490 | VA 0x1805B2490 | Ghidra 函数: Slicer2DInputController$$ReleaseMouse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__ReleaseMouse
               (Slicer2DInputController_o *__this,float time,int32_t id,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2DInput_array *pSVar3;
  System_Collections_Generic_List_Slicer2DInputEvent__o *__this_00;
  Slicer2DInputEvent_array *pSVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  Slicer2DInputEvent_o *msg;
  
  if (DAT_18344299d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>_Add__);
    FUN_1802b54c0(&Slicer2DInputEvent_TypeInfo);
    DAT_18344299d = '\x01';
  }
  msg = (Slicer2DInputEvent_o *)thunk_FUN_1802f0450(Slicer2DInputEvent_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  if (msg != (Slicer2DInputEvent_o *)0x0) {
    *(float *)((longlong)&(msg->fields).position + 4) = time;
    (msg->fields).eventType = 2;
    pMVar6 = Method_System_Collections_Generic_List<Slicer2DInputEvent>_Add__;
    pSVar3 = (__this->fields).input;
    if (pSVar3 != (Slicer2DInput_array *)0x0) {
      if (*(uint *)&pSVar3->max_length <= (uint)id) {
LAB_1805b259e:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((pSVar3->m_Items[id] != (Slicer2DInput_o *)0x0) &&
         (__this_00 = (pSVar3->m_Items[id]->fields).eventsBank,
         __this_00 != (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0)) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this_00->fields)._items;
        if (pSVar4 != (Slicer2DInputEvent_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          if (uVar2 < *(uint *)&pSVar4->max_length) {
            (__this_00->fields)._size = uVar2 + 1;
            if (*(uint *)&pSVar4->max_length <= uVar2) goto LAB_1805b259e;
            pSVar4->m_Items[(int)uVar2] = msg;
            thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar2,msg);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)msg,
                       (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Slicer2DInputController :: public void OnGUI() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Slicer2DInputController :: public void Update() { } | RVA 0x5B2C30 | VA 0x1805B2C30 | Ghidra 函数: Slicer2DInputController$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__Update(Slicer2DInputController_o *__this,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Touch_o *pUVar7;
  Slicer2DInput_array *pSVar8;
  longlong lVar9;
  uint index;
  longlong lVar10;
  longlong lVar11;
  float fStackX_8;
  float fStackX_c;
  undefined auStack_c8 [16];
  undefined auStack_b8 [16];
  undefined auStack_a8 [16];
  undefined auStack_98 [16];
  float fStack_88;
  UnityEngine_Touch_o UStack_78;
  
  if (DAT_18344299e == '\0') {
    FUN_1802b54c0();
    DAT_18344299e = '\x01';
  }
  auStack_c8 = ZEXT816(0);
  fStack_88 = 0.0;
  auStack_b8 = ZEXT816(0);
  auStack_a8 = ZEXT816(0);
  auStack_98 = ZEXT816(0);
  if (((__this->fields).multiTouch != false) &&
     (iVar5 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0), 0 < iVar5)) {
    Slicer2DInputController_TypeInfo->static_fields->useTouch = true;
  }
  index = 0;
  lVar11 = 1;
  if ((__this->fields).multiTouch != false) {
    lVar11 = 10;
  }
  lVar10 = 0;
  lVar9 = 0x20;
  do {
    pSVar8 = (__this->fields).input;
    if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
    if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
    lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
    if (lVar2 == 0) goto LAB_1805b30c9;
    *(undefined *)(lVar2 + 0x15) = 0;
    pSVar8 = (__this->fields).input;
    if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
    if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
    lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
    if (lVar2 == 0) goto LAB_1805b30c9;
    *(undefined *)(lVar2 + 0x14) = *(undefined *)(lVar2 + 0x13);
    pSVar8 = (__this->fields).input;
    if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
    if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
    lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
    if (lVar2 == 0) goto LAB_1805b30c9;
    if (*(char *)(lVar2 + 0x22) == '\0') {
      Slicer2DInputController__Update_AI(__this,index,(MethodInfo *)0x0);
    }
    else {
      iVar5 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
      if ((int)index < iVar5) {
        pSVar8 = (__this->fields).input;
        if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
        if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
        lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
        if (lVar2 == 0) goto LAB_1805b30c9;
        cVar1 = *(char *)(lVar2 + 0x13);
        pUVar7 = UnityEngine_Input__GetTouch(&UStack_78,index,(MethodInfo *)0x0);
        pSVar8 = (__this->fields).input;
        auStack_c8._0_4_ = (pUVar7->fields).m_FingerId;
        auStack_c8._4_8_ = (pUVar7->fields).m_Position;
        auStack_c8._12_4_ = (pUVar7->fields).m_RawPosition.fields.x;
        auStack_b8 = *(undefined (*) [16])&(pUVar7->fields).m_RawPosition.fields.y;
        auStack_a8._0_4_ = (pUVar7->fields).m_TapCount;
        auStack_a8._4_4_ = (pUVar7->fields).m_Phase;
        auStack_a8._8_4_ = (pUVar7->fields).m_Type;
        auStack_a8._12_4_ = (pUVar7->fields).m_Pressure;
        auStack_98._0_4_ = (pUVar7->fields).m_maximumPossiblePressure;
        auStack_98._4_4_ = (pUVar7->fields).m_Radius;
        auStack_98._8_4_ = (pUVar7->fields).m_RadiusVariance;
        auStack_98._12_4_ = (pUVar7->fields).m_AltitudeAngle;
        fStack_88 = (pUVar7->fields).m_AzimuthAngle;
        if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
        if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
        lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
        if (lVar2 == 0) goto LAB_1805b30c9;
        *(bool *)(lVar2 + 0x15) = cVar1 == '\0';
        pSVar8 = (__this->fields).input;
        if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
        if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
        lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
        iVar5 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_c8,(MethodInfo *)0x0);
        if (iVar5 == 1) {
          bVar4 = true;
        }
        else {
          iVar5 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_c8,(MethodInfo *)0x0);
          bVar4 = iVar5 == 2;
        }
        if (lVar2 == 0) goto LAB_1805b30c9;
        *(bool *)(lVar2 + 0x13) = bVar4;
        pSVar8 = (__this->fields).input;
        if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
        if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
        lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
        if (lVar2 == 0) goto LAB_1805b30c9;
        if (*(char *)(lVar2 + 0x13) != '\0') {
          UVar6 = UnityEngine_Touch__get_position__ICF3
                            ((UnityEngine_Touch_o *)auStack_c8,(MethodInfo *)0x0);
          UVar6 = Slicer2DInputController__GetTouchPosition(UVar6,(MethodInfo *)0x0);
          fStackX_8 = UVar6.fields.x;
          fStackX_c = UVar6.fields.y;
          *(float *)(lVar2 + 0x18) = fStackX_8;
          *(float *)(lVar2 + 0x1c) = fStackX_c;
        }
        if (cVar1 != '\0') {
          pSVar8 = (__this->fields).input;
          if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
          if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
          lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
          if (lVar2 == 0) goto LAB_1805b30c9;
          if (*(char *)(lVar2 + 0x13) == '\0') {
            *(undefined *)(lVar2 + 0x12) = 1;
            goto LAB_1805b3090;
          }
        }
        pSVar8 = (__this->fields).input;
        if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
        if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
LAB_1805b3083:
        lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
        if (lVar2 == 0) {
LAB_1805b30c9:
          FUN_1802b5710();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        *(undefined *)(lVar2 + 0x12) = 0;
      }
      else if (Slicer2DInputController_TypeInfo->static_fields->useTouch == false) {
        if (index == 0) {
          pSVar8 = (__this->fields).input;
          if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
          if (*(int *)&pSVar8->max_length == 0) goto LAB_1805b30cf;
          lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
          if (lVar2 == 0) goto LAB_1805b30c9;
          cVar1 = *(char *)(lVar2 + 0x13);
          bVar4 = UnityEngine_Input__GetMouseButton(0,(MethodInfo *)0x0);
          if ((bVar4) && (cVar1 == '\0')) {
            pSVar8 = (__this->fields).input;
            if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
            if (*(int *)&pSVar8->max_length == 0) goto LAB_1805b30cf;
            lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
            if (lVar2 == 0) goto LAB_1805b30c9;
            *(undefined *)(lVar2 + 0x15) = 1;
          }
          pSVar8 = (__this->fields).input;
          if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
          if (*(int *)&pSVar8->max_length == 0) goto LAB_1805b30cf;
          lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
          UVar6 = Slicer2DInputController__GetMousePosition((MethodInfo *)0x0);
          if (lVar2 == 0) goto LAB_1805b30c9;
          fStackX_8 = UVar6.fields.x;
          fStackX_c = UVar6.fields.y;
          *(float *)(lVar2 + 0x18) = fStackX_8;
          *(float *)(lVar2 + 0x1c) = fStackX_c;
          pSVar8 = (__this->fields).input;
          if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
          if (*(int *)&pSVar8->max_length == 0) goto LAB_1805b30cf;
          lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
          if (lVar2 == 0) goto LAB_1805b30c9;
          *(bool *)(lVar2 + 0x13) = bVar4;
          if (cVar1 != '\0') {
            pSVar8 = (__this->fields).input;
            if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
            if (*(int *)&pSVar8->max_length == 0) goto LAB_1805b30cf;
            lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
            if (lVar2 == 0) goto LAB_1805b30c9;
            if (*(char *)(lVar2 + 0x13) == '\0') {
              *(undefined *)(lVar2 + 0x12) = 1;
              goto LAB_1805b3090;
            }
          }
          pSVar8 = (__this->fields).input;
          if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
          if (*(int *)&pSVar8->max_length == 0) {
LAB_1805b30cf:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          goto LAB_1805b3083;
        }
      }
      else {
        pSVar8 = (__this->fields).input;
        if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
        if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
        lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
        if (lVar2 == 0) goto LAB_1805b30c9;
        *(undefined *)(lVar2 + 0x12) = 0;
        pSVar8 = (__this->fields).input;
        if (pSVar8 == (Slicer2DInput_array *)0x0) goto LAB_1805b30c9;
        if (*(uint *)&pSVar8->max_length <= index) goto LAB_1805b30cf;
        lVar2 = *(longlong *)((longlong)pSVar8->m_Items + lVar9 + -0x20);
        if (lVar2 == 0) goto LAB_1805b30c9;
        *(undefined *)(lVar2 + 0x13) = 0;
      }
    }
LAB_1805b3090:
    index = index + 1;
    lVar10 = lVar10 + 1;
    lVar9 = lVar9 + 8;
    if (lVar11 <= lVar10) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DInputController :: public static Vector2 GetMousePosition() { } | RVA 0x5B1F50 | VA 0x1805B1F50 | Ghidra 函数: Slicer2DInputController$$GetMousePosition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Slicer2DInputController__GetMousePosition(MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_Transform_o *__this;
  UnityEngine_Vector2_Fields *pUVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_48,(MethodInfo *)0x0);
  uVar2._0_4_ = (pUVar4->fields).x;
  uVar2._4_4_ = (pUVar4->fields).y;
  UStack_48.fields.z = (pUVar4->fields).z;
  pUVar5 = UnityEngine_Camera__get_main((MethodInfo *)0x0);
  if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
    __this = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar5,(MethodInfo *)0x0);
    if (__this != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(&UStack_48,__this,(MethodInfo *)0x0);
      fVar1 = (pUVar4->fields).z;
      pUVar5 = UnityEngine_Camera__get_main((MethodInfo *)0x0);
      if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
        UStack_48.fields._0_8_ = uVar2;
        UStack_48.fields.z = (float)((uint)fVar1 ^ 0x80000000);
        pUVar6 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Camera__ScreenToWorldPoint
                           (aUStack_38,pUVar5,&UStack_48,(MethodInfo *)0x0);
        return (UnityEngine_Vector2_o)*pUVar6;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  UVar7.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
  return (UnityEngine_Vector2_o)UVar7.fields;
}

/* ==================== Slicer2DInputController :: public static Vector2 GetTouchPosition(Vector2 touch) { } | RVA 0x5B2050 | VA 0x1805B2050 | Ghidra 函数: Slicer2DInputController$$GetTouchPosition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Slicer2DInputController__GetTouchPosition(UnityEngine_Vector2_o touch,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Camera_o *__this;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector2_Fields UStack_28;
  undefined4 uStack_20;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this = UnityEngine_Camera__get_main((MethodInfo *)0x0);
  if (__this != (UnityEngine_Camera_o *)0x0) {
    uStack_20 = 0;
    UStack_28 = touch.fields;
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Camera__ScreenToWorldPoint
                       (aUStack_18,__this,(UnityEngine_Vector3_o *)&UStack_28,(MethodInfo *)0x0);
    return (UnityEngine_Vector2_o)*pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}

/* ==================== Slicer2DInputController :: public void Update_AI(int id = 0) { } | RVA 0x5B2860 | VA 0x1805B2860 | Ghidra 函数: Slicer2DInputController$$Update_AI ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__Update_AI
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  Slicer2DInput_array *pSVar4;
  Slicer2DInput_o *pSVar5;
  System_Collections_Generic_List_Slicer2DInputEvent__o *pSVar6;
  Slicer2DInput_InputCompleted_o *pSVar7;
  Slicer2DInput_o *pSVar8;
  code *pcVar9;
  Slicer2DInputEvent_o *pSVar10;
  TimerHelper_o *pTVar11;
  System_Collections_Generic_List_Slicer2DInputEvent__o *__this_00;
  float fVar12;
  float fVar13;
  
  if (DAT_18344299f == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Slicer2DInputEvent>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>_get_Count__);
    DAT_18344299f = '\x01';
  }
  pSVar4 = (__this->fields).input;
  if (pSVar4 == (Slicer2DInput_array *)0x0) goto LAB_1805b2c1f;
  if (*(uint *)&pSVar4->max_length <= (uint)id) {
LAB_1805b2c25:
    FUN_1802b5700();
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  pSVar5 = pSVar4->m_Items[id];
  if (pSVar5 == (Slicer2DInput_o *)0x0) goto LAB_1805b2c1f;
  if ((pSVar5->fields).playing != false) {
    (pSVar5->fields).released = false;
    if ((pSVar5->fields).currentEvent == (Slicer2DInputEvent_o *)0x0) {
      pSVar6 = (pSVar5->fields).eventsPlaying;
      if (pSVar6 == (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0)
      goto LAB_1805b2c1f;
      if (0 < (pSVar6->fields)._size) {
        pSVar10 = (Slicer2DInputEvent_o *)
                  System_Linq_Enumerable__First<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                             (MethodInfo_8E9810 *)
                             Method_System_Linq_Enumerable_First<Slicer2DInputEvent>__);
        if (pSVar10 == (Slicer2DInputEvent_o *)0x0) goto LAB_1805b2c1f;
        iVar3 = (pSVar10->fields).eventType;
        if (iVar3 == 1) {
          (pSVar5->fields).pressed = true;
          (pSVar5->fields).clicked = true;
        }
        else if (iVar3 == 2) {
          (pSVar5->fields).released = true;
          (pSVar5->fields).pressed = false;
        }
        else if ((iVar3 != 3) && (iVar3 == 4)) {
          fVar13 = (((UnityEngine_Vector2_o *)(&(pSVar10->fields).eventType + 1))->fields).x;
          (pSVar5->fields).position.fields.y = *(float *)&(pSVar10->fields).position;
          (pSVar5->fields).position.fields.x = fVar13;
        }
        pTVar11 = TimerHelper__Create((MethodInfo *)0x0);
        (pSVar5->fields).timer = pTVar11;
        thunk_FUN_180331db0(&(pSVar5->fields).timer,pTVar11);
        (pSVar5->fields).currentEvent = pSVar10;
        thunk_FUN_180331db0(&(pSVar5->fields).currentEvent,pSVar10);
        pSVar6 = (pSVar5->fields).eventsPlaying;
        if (pSVar6 == (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0)
        goto LAB_1805b2c1f;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pSVar10,
                   (MethodInfo_13D6E10 *)
                   Method_System_Collections_Generic_List<Slicer2DInputEvent>_Remove__);
      }
    }
    else {
      pSVar10 = (pSVar5->fields).currentEvent;
      if ((pSVar10->fields).eventType == 3) {
        pTVar11 = (pSVar5->fields).timer;
        fVar13 = (pSVar5->fields).position.fields.x;
        fVar2 = (pSVar10->fields).position.fields.x;
        if (pTVar11 == (TimerHelper_o *)0x0) goto LAB_1805b2c1f;
        fVar12 = TimerHelper__Get(pTVar11,(MethodInfo *)0x0);
        pSVar10 = (pSVar5->fields).currentEvent;
        if (pSVar10 == (Slicer2DInputEvent_o *)0x0) goto LAB_1805b2c1f;
        fVar12 = fVar12 / (pSVar10->fields).time;
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        (pSVar5->fields).position.fields.x = (fVar2 - fVar13) * fVar12 + fVar13;
        fVar13 = (pSVar5->fields).position.fields.y;
        if (pSVar10 == (Slicer2DInputEvent_o *)0x0) goto LAB_1805b2c1f;
        pTVar11 = (pSVar5->fields).timer;
        fVar2 = (pSVar10->fields).position.fields.y;
        if (pTVar11 == (TimerHelper_o *)0x0) goto LAB_1805b2c1f;
        fVar12 = TimerHelper__Get(pTVar11,(MethodInfo *)0x0);
        pSVar10 = (pSVar5->fields).currentEvent;
        if (pSVar10 == (Slicer2DInputEvent_o *)0x0) goto LAB_1805b2c1f;
        fVar12 = fVar12 / (pSVar10->fields).time;
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        (pSVar5->fields).position.fields.y = (fVar2 - fVar13) * fVar12 + fVar13;
      }
      pTVar11 = (pSVar5->fields).timer;
      if (pTVar11 == (TimerHelper_o *)0x0) goto LAB_1805b2c1f;
      fVar13 = TimerHelper__Get(pTVar11,(MethodInfo *)0x0);
      pSVar10 = (pSVar5->fields).currentEvent;
      if (pSVar10 == (Slicer2DInputEvent_o *)0x0) goto LAB_1805b2c1f;
      pfVar1 = &(pSVar10->fields).time;
      if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
        (pSVar5->fields).currentEvent = (Slicer2DInputEvent_o *)0x0;
        thunk_FUN_180331db0(&(pSVar5->fields).currentEvent,0);
        pSVar6 = (pSVar5->fields).eventsPlaying;
        if (pSVar6 == (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0)
        goto LAB_1805b2c1f;
        if (((pSVar6->fields)._size < 1) &&
           ((pSVar5->fields).controllerEvents != (Slicer2DInput_InputCompleted_o *)0x0)) {
          pSVar7 = (pSVar5->fields).controllerEvents;
          (*(code *)(pSVar7->fields).super.super.invoke_impl)
                    ((pSVar7->fields).super.super.method_code,(pSVar7->fields).super.super.method);
        }
      }
    }
    pSVar6 = (pSVar5->fields).eventsPlaying;
    if (pSVar6 == (System_Collections_Generic_List_Slicer2DInputEvent__o *)0x0) goto LAB_1805b2c1f;
    if (((pSVar6->fields)._size < 1) &&
       ((pSVar5->fields).currentEvent == (Slicer2DInputEvent_o *)0x0)) {
      if ((pSVar5->fields).loop != false) {
        if (DAT_1834429a0 == '\0') {
          FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
          FUN_1802b54c0(&System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
          DAT_1834429a0 = '\x01';
        }
        pSVar4 = (__this->fields).input;
        if (pSVar4 == (Slicer2DInput_array *)0x0) {
LAB_1805b2c1f:
          FUN_1802b5710();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        if (*(int *)&pSVar4->max_length == 0) goto LAB_1805b2c25;
        pSVar8 = pSVar4->m_Items[0];
        if (pSVar8 == (Slicer2DInput_o *)0x0) goto LAB_1805b2c1f;
        (pSVar8->fields).pressed = false;
        (pSVar8->fields).clicked = false;
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        pSVar6 = (pSVar8->fields).eventsBank;
        (pSVar8->fields).position.fields.x =
             (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        (pSVar8->fields).position.fields.y = fVar13;
        (pSVar8->fields).playing = true;
        __this_00 = (System_Collections_Generic_List_Slicer2DInputEvent__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo
                                       );
        System_Collections_Generic_List<object>___ctor
                  ((System_Collections_Generic_List_object__o *)__this_00,
                   (System_Collections_Generic_IEnumerable_T__o *)pSVar6,
                   (MethodInfo_13DE5A0 *)
                   Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
        (pSVar8->fields).eventsPlaying = __this_00;
        thunk_FUN_180331db0(&(pSVar8->fields).eventsPlaying,__this_00);
      }
      (pSVar5->fields).playing = false;
    }
  }
  return;
}

/* ==================== Slicer2DInputController :: public void Play(int id = 0) { } | RVA 0x5B2230 | VA 0x1805B2230 | Ghidra 函数: Slicer2DInputController$$Play ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__Play(Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  ulonglong *puVar1;
  float fVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Slicer2DInput_array *pSVar5;
  Slicer2DInput_o *pSVar6;
  System_Collections_Generic_List_Slicer2DInputEvent__o *collection;
  code *pcVar7;
  System_Collections_Generic_List_Slicer2DInputEvent__o *__this_00;
  uint uVar8;
  
  if (DAT_1834429a0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
    DAT_1834429a0 = '\x01';
  }
  pSVar5 = (__this->fields).input;
  if (pSVar5 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar5->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    pSVar6 = pSVar5->m_Items[id];
    if (pSVar6 != (Slicer2DInput_o *)0x0) {
      (pSVar6->fields).pressed = false;
      (pSVar6->fields).clicked = false;
      if (DAT_183441d87 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d87 = '\x01';
      }
      fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      collection = (pSVar6->fields).eventsBank;
      (pSVar6->fields).position.fields.x =
           (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      (pSVar6->fields).position.fields.y = fVar2;
      (pSVar6->fields).playing = true;
      __this_00 = (System_Collections_Generic_List_Slicer2DInputEvent__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                ((System_Collections_Generic_List_object__o *)__this_00,
                 (System_Collections_Generic_IEnumerable_T__o *)collection,
                 (MethodInfo_13DE5A0 *)
                 Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
      (pSVar6->fields).eventsPlaying = __this_00;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)&(pSVar6->fields).eventsPlaying >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar1;
          LOCK();
          uVar3 = *puVar1;
          if (uVar4 == uVar3) {
            *puVar1 = uVar4 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Slicer2DInputController :: public void Stop(int id = 0) { } | RVA 0x5B2820 | VA 0x1805B2820 | Ghidra 函数: Slicer2DInputController$$Stop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__Stop(Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      (pSVar1->m_Items[id]->fields).playing = false;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2DInputController :: public void Resume(int id = 0) { } | RVA 0x5B25B0 | VA 0x1805B25B0 | Ghidra 函数: Slicer2DInputController$$Resume ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__Resume
               (Slicer2DInputController_o *__this,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      (pSVar1->m_Items[id]->fields).playing = true;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2DInputController :: public void SetLoop(bool l, int id = 0) { } | RVA 0x5B25F0 | VA 0x1805B25F0 | Ghidra 函数: Slicer2DInputController$$SetLoop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__SetLoop
               (Slicer2DInputController_o *__this,bool l,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      (pSVar1->m_Items[id]->fields).loop = l;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2DInputController :: public void SetRawInput(bool inp, int id = 0) { } | RVA 0x5B2760 | VA 0x1805B2760 | Ghidra 函数: Slicer2DInputController$$SetRawInput ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInputController__SetRawInput
               (Slicer2DInputController_o *__this,bool inp,int32_t id,MethodInfo *method)

{
  Slicer2DInput_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInput_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)id) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (pSVar1->m_Items[id] != (Slicer2DInput_o *)0x0) {
      (pSVar1->m_Items[id]->fields).rawInput = inp;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}
