/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Internal.ControllerTemplateFactory :: public static Type[] get_templateTypes() { } | RVA 0x5DD4D0 | VA 0x1805DD4D0 | Ghidra 函数: Rewired.Internal.ControllerTemplateFactory$$get_templateTypes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_array *
Rewired_Internal_ControllerTemplateFactory__get_templateTypes(MethodInfo *method)

{
  if (DAT_183442c4c == '\0') {
    FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
    DAT_183442c4c = '\x01';
  }
  if (*(int *)&(Rewired_Internal_ControllerTemplateFactory_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_Internal_ControllerTemplateFactory_TypeInfo);
  }
  return Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateTypes;
}

/* ==================== Rewired.Internal.ControllerTemplateFactory :: public static Type[] get_templateInterfaceTypes() { } | RVA 0x5DD480 | VA 0x1805DD480 | Ghidra 函数: Rewired.Internal.ControllerTemplateFactory$$get_templateInterfaceTypes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Type_array *
Rewired_Internal_ControllerTemplateFactory__get_templateInterfaceTypes(MethodInfo *method)

{
  if (DAT_183442c4d == '\0') {
    FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
    DAT_183442c4d = '\x01';
  }
  if (*(int *)&(Rewired_Internal_ControllerTemplateFactory_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_Internal_ControllerTemplateFactory_TypeInfo);
  }
  return Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->
         _defaultTemplateInterfaceTypes;
}

/* ==================== Rewired.Internal.ControllerTemplateFactory :: public static IControllerTemplate Create(Guid typeGuid, object payload) { } | RVA 0x5DCB60 | VA 0x1805DCB60 | Ghidra 函数: Rewired.Internal.ControllerTemplateFactory$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_IControllerTemplate_o *
Rewired_Internal_ControllerTemplateFactory__Create
          (System_Guid_o *typeGuid,Il2CppObject *payload,MethodInfo *method)

{
  Rewired_GamepadTemplate_StaticFields *pRVar1;
  Rewired_RacingWheelTemplate_StaticFields *pRVar2;
  Rewired_HOTASTemplate_StaticFields *pRVar3;
  Rewired_FlightYokeTemplate_StaticFields *pRVar4;
  Rewired_FlightPedalsTemplate_StaticFields *pRVar5;
  Rewired_SixDofControllerTemplate_StaticFields *pRVar6;
  bool bVar7;
  Rewired_HOTASTemplate_o *pRVar8;
  FMOD_GUID_o FStack_28;
  FMOD_GUID_o FStack_18;
  
  if (DAT_183442c4e == '\0') {
    FUN_1802b54c0(&Rewired_FlightPedalsTemplate_TypeInfo);
    FUN_1802b54c0(&Rewired_FlightYokeTemplate_TypeInfo);
    FUN_1802b54c0(&Rewired_GamepadTemplate_TypeInfo);
    FUN_1802b54c0(&Rewired_HOTASTemplate_TypeInfo);
    FUN_1802b54c0(&Rewired_RacingWheelTemplate_TypeInfo);
    FUN_1802b54c0(&Rewired_SixDofControllerTemplate_TypeInfo);
    DAT_183442c4e = '\x01';
  }
  if (*(int *)&(Rewired_GamepadTemplate_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_GamepadTemplate_TypeInfo);
  }
  pRVar1 = Rewired_GamepadTemplate_TypeInfo->static_fields;
  FStack_18.fields.Data1 = (typeGuid->fields)._a;
  FStack_18.fields.Data2._0_2_ = (typeGuid->fields)._b;
  FStack_18.fields.Data2._2_2_ = (typeGuid->fields)._c;
  FStack_18.fields.Data3._0_1_ = (typeGuid->fields)._d;
  FStack_18.fields.Data3._1_1_ = (typeGuid->fields)._e;
  FStack_18.fields.Data3._2_1_ = (typeGuid->fields)._f;
  FStack_18.fields.Data3._3_1_ = (typeGuid->fields)._g;
  FStack_18.fields.Data4._0_1_ = (typeGuid->fields)._h;
  FStack_18.fields.Data4._1_1_ = (typeGuid->fields)._i;
  FStack_18.fields.Data4._2_1_ = (typeGuid->fields)._j;
  FStack_18.fields.Data4._3_1_ = (typeGuid->fields)._k;
  FStack_28.fields.Data1 = (pRVar1->typeGuid).fields._a;
  FStack_28.fields.Data2._0_2_ = (pRVar1->typeGuid).fields._b;
  FStack_28.fields.Data2._2_2_ = (pRVar1->typeGuid).fields._c;
  FStack_28.fields.Data3._0_1_ = (pRVar1->typeGuid).fields._d;
  FStack_28.fields.Data3._1_1_ = (pRVar1->typeGuid).fields._e;
  FStack_28.fields.Data3._2_1_ = (pRVar1->typeGuid).fields._f;
  FStack_28.fields.Data3._3_1_ = (pRVar1->typeGuid).fields._g;
  FStack_28.fields.Data4._0_1_ = (pRVar1->typeGuid).fields._h;
  FStack_28.fields.Data4._1_1_ = (pRVar1->typeGuid).fields._i;
  FStack_28.fields.Data4._2_1_ = (pRVar1->typeGuid).fields._j;
  FStack_28.fields.Data4._3_1_ = (pRVar1->typeGuid).fields._k;
  bVar7 = FMOD_GUID__Equals__ICF6(&FStack_18,&FStack_28,(MethodInfo *)0x0);
  if (bVar7) {
    pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_GamepadTemplate_TypeInfo);
    Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload,(MethodInfo *)0x0);
    return (Rewired_IControllerTemplate_o *)pRVar8;
  }
  if (*(int *)&(Rewired_RacingWheelTemplate_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_RacingWheelTemplate_TypeInfo);
  }
  pRVar2 = Rewired_RacingWheelTemplate_TypeInfo->static_fields;
  FStack_28.fields.Data1 = (typeGuid->fields)._a;
  FStack_28.fields.Data2._0_2_ = (typeGuid->fields)._b;
  FStack_28.fields.Data2._2_2_ = (typeGuid->fields)._c;
  FStack_28.fields.Data3._0_1_ = (typeGuid->fields)._d;
  FStack_28.fields.Data3._1_1_ = (typeGuid->fields)._e;
  FStack_28.fields.Data3._2_1_ = (typeGuid->fields)._f;
  FStack_28.fields.Data3._3_1_ = (typeGuid->fields)._g;
  FStack_28.fields.Data4._0_1_ = (typeGuid->fields)._h;
  FStack_28.fields.Data4._1_1_ = (typeGuid->fields)._i;
  FStack_28.fields.Data4._2_1_ = (typeGuid->fields)._j;
  FStack_28.fields.Data4._3_1_ = (typeGuid->fields)._k;
  FStack_18.fields.Data1 = (pRVar2->typeGuid).fields._a;
  FStack_18.fields.Data2._0_2_ = (pRVar2->typeGuid).fields._b;
  FStack_18.fields.Data2._2_2_ = (pRVar2->typeGuid).fields._c;
  FStack_18.fields.Data3._0_1_ = (pRVar2->typeGuid).fields._d;
  FStack_18.fields.Data3._1_1_ = (pRVar2->typeGuid).fields._e;
  FStack_18.fields.Data3._2_1_ = (pRVar2->typeGuid).fields._f;
  FStack_18.fields.Data3._3_1_ = (pRVar2->typeGuid).fields._g;
  FStack_18.fields.Data4._0_1_ = (pRVar2->typeGuid).fields._h;
  FStack_18.fields.Data4._1_1_ = (pRVar2->typeGuid).fields._i;
  FStack_18.fields.Data4._2_1_ = (pRVar2->typeGuid).fields._j;
  FStack_18.fields.Data4._3_1_ = (pRVar2->typeGuid).fields._k;
  bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18,(MethodInfo *)0x0);
  if (bVar7) {
    pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_RacingWheelTemplate_TypeInfo);
    Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload,(MethodInfo *)0x0);
    return (Rewired_IControllerTemplate_o *)pRVar8;
  }
  if (*(int *)&(Rewired_HOTASTemplate_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Rewired_HOTASTemplate_TypeInfo);
  }
  pRVar3 = Rewired_HOTASTemplate_TypeInfo->static_fields;
  FStack_28.fields.Data1 = (typeGuid->fields)._a;
  FStack_28.fields.Data2._0_2_ = (typeGuid->fields)._b;
  FStack_28.fields.Data2._2_2_ = (typeGuid->fields)._c;
  FStack_28.fields.Data3._0_1_ = (typeGuid->fields)._d;
  FStack_28.fields.Data3._1_1_ = (typeGuid->fields)._e;
  FStack_28.fields.Data3._2_1_ = (typeGuid->fields)._f;
  FStack_28.fields.Data3._3_1_ = (typeGuid->fields)._g;
  FStack_28.fields.Data4._0_1_ = (typeGuid->fields)._h;
  FStack_28.fields.Data4._1_1_ = (typeGuid->fields)._i;
  FStack_28.fields.Data4._2_1_ = (typeGuid->fields)._j;
  FStack_28.fields.Data4._3_1_ = (typeGuid->fields)._k;
  FStack_18.fields.Data1 = (pRVar3->typeGuid).fields._a;
  FStack_18.fields.Data2._0_2_ = (pRVar3->typeGuid).fields._b;
  FStack_18.fields.Data2._2_2_ = (pRVar3->typeGuid).fields._c;
  FStack_18.fields.Data3._0_1_ = (pRVar3->typeGuid).fields._d;
  FStack_18.fields.Data3._1_1_ = (pRVar3->typeGuid).fields._e;
  FStack_18.fields.Data3._2_1_ = (pRVar3->typeGuid).fields._f;
  FStack_18.fields.Data3._3_1_ = (pRVar3->typeGuid).fields._g;
  FStack_18.fields.Data4._0_1_ = (pRVar3->typeGuid).fields._h;
  FStack_18.fields.Data4._1_1_ = (pRVar3->typeGuid).fields._i;
  FStack_18.fields.Data4._2_1_ = (pRVar3->typeGuid).fields._j;
  FStack_18.fields.Data4._3_1_ = (pRVar3->typeGuid).fields._k;
  bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18,(MethodInfo *)0x0);
  if (!bVar7) {
    if (*(int *)&(Rewired_FlightYokeTemplate_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Rewired_FlightYokeTemplate_TypeInfo);
    }
    pRVar4 = Rewired_FlightYokeTemplate_TypeInfo->static_fields;
    FStack_28.fields.Data1 = (typeGuid->fields)._a;
    FStack_28.fields.Data2._0_2_ = (typeGuid->fields)._b;
    FStack_28.fields.Data2._2_2_ = (typeGuid->fields)._c;
    FStack_28.fields.Data3._0_1_ = (typeGuid->fields)._d;
    FStack_28.fields.Data3._1_1_ = (typeGuid->fields)._e;
    FStack_28.fields.Data3._2_1_ = (typeGuid->fields)._f;
    FStack_28.fields.Data3._3_1_ = (typeGuid->fields)._g;
    FStack_28.fields.Data4._0_1_ = (typeGuid->fields)._h;
    FStack_28.fields.Data4._1_1_ = (typeGuid->fields)._i;
    FStack_28.fields.Data4._2_1_ = (typeGuid->fields)._j;
    FStack_28.fields.Data4._3_1_ = (typeGuid->fields)._k;
    FStack_18.fields.Data1 = (pRVar4->typeGuid).fields._a;
    FStack_18.fields.Data2._0_2_ = (pRVar4->typeGuid).fields._b;
    FStack_18.fields.Data2._2_2_ = (pRVar4->typeGuid).fields._c;
    FStack_18.fields.Data3._0_1_ = (pRVar4->typeGuid).fields._d;
    FStack_18.fields.Data3._1_1_ = (pRVar4->typeGuid).fields._e;
    FStack_18.fields.Data3._2_1_ = (pRVar4->typeGuid).fields._f;
    FStack_18.fields.Data3._3_1_ = (pRVar4->typeGuid).fields._g;
    FStack_18.fields.Data4._0_1_ = (pRVar4->typeGuid).fields._h;
    FStack_18.fields.Data4._1_1_ = (pRVar4->typeGuid).fields._i;
    FStack_18.fields.Data4._2_1_ = (pRVar4->typeGuid).fields._j;
    FStack_18.fields.Data4._3_1_ = (pRVar4->typeGuid).fields._k;
    bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18,(MethodInfo *)0x0);
    if (bVar7) {
      pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_FlightYokeTemplate_TypeInfo);
      Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload,(MethodInfo *)0x0);
      return (Rewired_IControllerTemplate_o *)pRVar8;
    }
    if (*(int *)&(Rewired_FlightPedalsTemplate_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Rewired_FlightPedalsTemplate_TypeInfo);
    }
    pRVar5 = Rewired_FlightPedalsTemplate_TypeInfo->static_fields;
    FStack_28.fields.Data1 = (typeGuid->fields)._a;
    FStack_28.fields.Data2._0_2_ = (typeGuid->fields)._b;
    FStack_28.fields.Data2._2_2_ = (typeGuid->fields)._c;
    FStack_28.fields.Data3._0_1_ = (typeGuid->fields)._d;
    FStack_28.fields.Data3._1_1_ = (typeGuid->fields)._e;
    FStack_28.fields.Data3._2_1_ = (typeGuid->fields)._f;
    FStack_28.fields.Data3._3_1_ = (typeGuid->fields)._g;
    FStack_28.fields.Data4._0_1_ = (typeGuid->fields)._h;
    FStack_28.fields.Data4._1_1_ = (typeGuid->fields)._i;
    FStack_28.fields.Data4._2_1_ = (typeGuid->fields)._j;
    FStack_28.fields.Data4._3_1_ = (typeGuid->fields)._k;
    FStack_18.fields.Data1 = (pRVar5->typeGuid).fields._a;
    FStack_18.fields.Data2._0_2_ = (pRVar5->typeGuid).fields._b;
    FStack_18.fields.Data2._2_2_ = (pRVar5->typeGuid).fields._c;
    FStack_18.fields.Data3._0_1_ = (pRVar5->typeGuid).fields._d;
    FStack_18.fields.Data3._1_1_ = (pRVar5->typeGuid).fields._e;
    FStack_18.fields.Data3._2_1_ = (pRVar5->typeGuid).fields._f;
    FStack_18.fields.Data3._3_1_ = (pRVar5->typeGuid).fields._g;
    FStack_18.fields.Data4._0_1_ = (pRVar5->typeGuid).fields._h;
    FStack_18.fields.Data4._1_1_ = (pRVar5->typeGuid).fields._i;
    FStack_18.fields.Data4._2_1_ = (pRVar5->typeGuid).fields._j;
    FStack_18.fields.Data4._3_1_ = (pRVar5->typeGuid).fields._k;
    bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18,(MethodInfo *)0x0);
    if (!bVar7) {
      if (*(int *)&(Rewired_SixDofControllerTemplate_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Rewired_SixDofControllerTemplate_TypeInfo);
      }
      pRVar6 = Rewired_SixDofControllerTemplate_TypeInfo->static_fields;
      FStack_28.fields.Data1 = (typeGuid->fields)._a;
      FStack_28.fields.Data2._0_2_ = (typeGuid->fields)._b;
      FStack_28.fields.Data2._2_2_ = (typeGuid->fields)._c;
      FStack_28.fields.Data3._0_1_ = (typeGuid->fields)._d;
      FStack_28.fields.Data3._1_1_ = (typeGuid->fields)._e;
      FStack_28.fields.Data3._2_1_ = (typeGuid->fields)._f;
      FStack_28.fields.Data3._3_1_ = (typeGuid->fields)._g;
      FStack_28.fields.Data4._0_1_ = (typeGuid->fields)._h;
      FStack_28.fields.Data4._1_1_ = (typeGuid->fields)._i;
      FStack_28.fields.Data4._2_1_ = (typeGuid->fields)._j;
      FStack_28.fields.Data4._3_1_ = (typeGuid->fields)._k;
      FStack_18.fields.Data1 = (pRVar6->typeGuid).fields._a;
      FStack_18.fields.Data2._0_2_ = (pRVar6->typeGuid).fields._b;
      FStack_18.fields.Data2._2_2_ = (pRVar6->typeGuid).fields._c;
      FStack_18.fields.Data3._0_1_ = (pRVar6->typeGuid).fields._d;
      FStack_18.fields.Data3._1_1_ = (pRVar6->typeGuid).fields._e;
      FStack_18.fields.Data3._2_1_ = (pRVar6->typeGuid).fields._f;
      FStack_18.fields.Data3._3_1_ = (pRVar6->typeGuid).fields._g;
      FStack_18.fields.Data4._0_1_ = (pRVar6->typeGuid).fields._h;
      FStack_18.fields.Data4._1_1_ = (pRVar6->typeGuid).fields._i;
      FStack_18.fields.Data4._2_1_ = (pRVar6->typeGuid).fields._j;
      FStack_18.fields.Data4._3_1_ = (pRVar6->typeGuid).fields._k;
      bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18,(MethodInfo *)0x0);
      if (!bVar7) {
        return (Rewired_IControllerTemplate_o *)0x0;
      }
      pRVar8 = (Rewired_HOTASTemplate_o *)
               thunk_FUN_1802f0450(Rewired_SixDofControllerTemplate_TypeInfo);
      Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload,(MethodInfo *)0x0);
      return (Rewired_IControllerTemplate_o *)pRVar8;
    }
    pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_FlightPedalsTemplate_TypeInfo);
    Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload,(MethodInfo *)0x0);
    return (Rewired_IControllerTemplate_o *)pRVar8;
  }
  pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_HOTASTemplate_TypeInfo);
  Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload,(MethodInfo *)0x0);
  return (Rewired_IControllerTemplate_o *)pRVar8;
}

/* ==================== Rewired.Internal.ControllerTemplateFactory :: private static void .cctor() { } | RVA 0x5DCED0 | VA 0x1805DCED0 | Ghidra 函数: Rewired.Internal.ControllerTemplateFactory$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Internal_ControllerTemplateFactory___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  Il2CppType *handle;
  System_Type_array *pSVar5;
  System_Type_o *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  
  if (DAT_183442c4f == '\0') {
    FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
    FUN_1802b54c0(&Rewired_FlightPedalsTemplate_var);
    FUN_1802b54c0(&Rewired_FlightYokeTemplate_var);
    FUN_1802b54c0(&Rewired_GamepadTemplate_var);
    FUN_1802b54c0(&Rewired_HOTASTemplate_var);
    FUN_1802b54c0(&Rewired_IFlightPedalsTemplate_var);
    FUN_1802b54c0(&Rewired_IFlightYokeTemplate_var);
    FUN_1802b54c0(&Rewired_IGamepadTemplate_var);
    FUN_1802b54c0(&Rewired_IHOTASTemplate_var);
    FUN_1802b54c0(&Rewired_IRacingWheelTemplate_var);
    FUN_1802b54c0(&Rewired_ISixDofControllerTemplate_var);
    FUN_1802b54c0(&Rewired_RacingWheelTemplate_var);
    FUN_1802b54c0(&Rewired_SixDofControllerTemplate_var);
    FUN_1802b54c0(&System_Type___TypeInfo);
    DAT_183442c4f = '\x01';
  }
  pSVar5 = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
  handle = Rewired_GamepadTemplate_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar5 == (System_Type_array *)0x0) {
LAB_1805dd3a5:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((pSVar6 != (System_Type_o *)0x0) &&
     (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar8 = thunk_FUN_1802c9ca0();
    FUN_1802b56d0(uVar8,0);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = pSVar6;
    thunk_FUN_180331db0(pSVar5->m_Items);
    pSVar6 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)Rewired_RacingWheelTemplate_var,
                        (MethodInfo *)0x0);
    if ((pSVar6 != (System_Type_o *)0x0) &&
       (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0))
    {
      uVar8 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar8,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = pSVar6;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      pSVar6 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)Rewired_HOTASTemplate_var,(MethodInfo *)0x0);
      if ((pSVar6 != (System_Type_o *)0x0) &&
         (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)
         ) {
        uVar8 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar8,0);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = pSVar6;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        pSVar6 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)Rewired_FlightYokeTemplate_var,
                            (MethodInfo *)0x0);
        if ((pSVar6 != (System_Type_o *)0x0) &&
           (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar8 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar8,0);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = pSVar6;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          pSVar6 = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)Rewired_FlightPedalsTemplate_var,
                              (MethodInfo *)0x0);
          if ((pSVar6 != (System_Type_o *)0x0) &&
             (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar8 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar8,0);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = pSVar6;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            pSVar6 = System_Type__GetTypeFromHandle
                               ((System_RuntimeTypeHandle_o)Rewired_SixDofControllerTemplate_var,
                                (MethodInfo *)0x0);
            if ((pSVar6 != (System_Type_o *)0x0) &&
               (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),
               lVar7 == 0)) {
              uVar8 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar8,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = pSVar6;
              thunk_FUN_180331db0(pSVar5->m_Items + 5,pSVar6);
              Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->
              _defaultTemplateTypes = pSVar5;
              thunk_FUN_180331db0(Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields
                                  ,pSVar5);
              pSVar5 = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
              pSVar6 = System_Type__GetTypeFromHandle
                                 ((System_RuntimeTypeHandle_o)Rewired_IGamepadTemplate_var,
                                  (MethodInfo *)0x0);
              if (pSVar5 == (System_Type_array *)0x0) goto LAB_1805dd3a5;
              if ((pSVar6 != (System_Type_o *)0x0) &&
                 (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar8 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar8,0);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              if (*(int *)&pSVar5->max_length != 0) {
                pSVar5->m_Items[0] = pSVar6;
                thunk_FUN_180331db0(pSVar5->m_Items);
                pSVar6 = System_Type__GetTypeFromHandle
                                   ((System_RuntimeTypeHandle_o)Rewired_IRacingWheelTemplate_var,
                                    (MethodInfo *)0x0);
                if ((pSVar6 != (System_Type_o *)0x0) &&
                   (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),
                   lVar7 == 0)) {
                  uVar8 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar8,0);
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
                if (1 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[1] = pSVar6;
                  thunk_FUN_180331db0(pSVar5->m_Items + 1);
                  pSVar6 = System_Type__GetTypeFromHandle
                                     ((System_RuntimeTypeHandle_o)Rewired_IHOTASTemplate_var,
                                      (MethodInfo *)0x0);
                  if ((pSVar6 != (System_Type_o *)0x0) &&
                     (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),
                     lVar7 == 0)) {
                    uVar8 = thunk_FUN_1802c9ca0();
                    FUN_1802b56d0(uVar8,0);
                    pcVar4 = (code *)swi(3);
                    (*pcVar4)();
                    return;
                  }
                  if (2 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[2] = pSVar6;
                    thunk_FUN_180331db0(pSVar5->m_Items + 2);
                    pSVar6 = System_Type__GetTypeFromHandle
                                       ((System_RuntimeTypeHandle_o)Rewired_IFlightYokeTemplate_var,
                                        (MethodInfo *)0x0);
                    if ((pSVar6 != (System_Type_o *)0x0) &&
                       (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class
                                                   ), lVar7 == 0)) {
                      uVar8 = thunk_FUN_1802c9ca0();
                      FUN_1802b56d0(uVar8,0);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                    if (3 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[3] = pSVar6;
                      thunk_FUN_180331db0(pSVar5->m_Items + 3);
                      pSVar6 = System_Type__GetTypeFromHandle
                                         ((System_RuntimeTypeHandle_o)
                                          Rewired_IFlightPedalsTemplate_var,(MethodInfo *)0x0);
                      if ((pSVar6 != (System_Type_o *)0x0) &&
                         (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).
                                                             element_class), lVar7 == 0)) {
                        uVar8 = thunk_FUN_1802c9ca0();
                        FUN_1802b56d0(uVar8,0);
                        pcVar4 = (code *)swi(3);
                        (*pcVar4)();
                        return;
                      }
                      if (4 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[4] = pSVar6;
                        thunk_FUN_180331db0(pSVar5->m_Items + 4);
                        pSVar6 = System_Type__GetTypeFromHandle
                                           ((System_RuntimeTypeHandle_o)
                                            Rewired_ISixDofControllerTemplate_var,(MethodInfo *)0x0)
                        ;
                        if ((pSVar6 != (System_Type_o *)0x0) &&
                           (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).
                                                               element_class), lVar7 == 0)) {
                          uVar8 = thunk_FUN_1802c9ca0();
                          FUN_1802b56d0(uVar8,0);
                          pcVar4 = (code *)swi(3);
                          (*pcVar4)();
                          return;
                        }
                        if (5 < *(uint *)&pSVar5->max_length) {
                          pSVar5->m_Items[5] = pSVar6;
                          thunk_FUN_180331db0(pSVar5->m_Items + 5,pSVar6);
                          Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->
                          _defaultTemplateInterfaceTypes = pSVar5;
                          if (_DAT_183459b48 != 0) {
                            uVar9 = (uint)((ulonglong)
                                           &Rewired_Internal_ControllerTemplateFactory_TypeInfo->
                                            static_fields->_defaultTemplateInterfaceTypes >> 0xc);
                            puVar1 = (ulonglong *)
                                     ((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                            do {
                              uVar3 = *puVar1;
                              LOCK();
                              uVar2 = *puVar1;
                              if (uVar3 == uVar2) {
                                *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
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
            }
          }
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
