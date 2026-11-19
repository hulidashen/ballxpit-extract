/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.FlightPedalsTemplate :: private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.get_leftPedal() { } | RVA 0x5BD100 | VA 0x1805BD100 | Ghidra 函数: Rewired.FlightPedalsTemplate$$Rewired.IFlightPedalsTemplate.get_leftPedal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_IControllerTemplateAxis_o *
Rewired_FlightPedalsTemplate__Rewired_IFlightPedalsTemplate_get_leftPedal
          (Rewired_FlightPedalsTemplate_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  if (DAT_183442b69 == '\0') {
    FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
    DAT_183442b69 = '\x01';
  }
  pIVar1 = Rewired_ControllerTemplate__GetElement<object>
                     ((Rewired_ControllerTemplate_o *)__this,0,
                      (MethodInfo_8B84A0 *)
                      Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
  return (Rewired_IControllerTemplateAxis_o *)pIVar1;
}

/* ==================== Rewired.FlightPedalsTemplate :: private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.get_rightPedal() { } | RVA 0x5BD140 | VA 0x1805BD140 | Ghidra 函数: Rewired.FlightPedalsTemplate$$Rewired.IFlightPedalsTemplate.get_rightPedal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_IControllerTemplateAxis_o *
Rewired_FlightPedalsTemplate__Rewired_IFlightPedalsTemplate_get_rightPedal
          (Rewired_FlightPedalsTemplate_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  if (DAT_183442b6a == '\0') {
    FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
    DAT_183442b6a = '\x01';
  }
  pIVar1 = Rewired_ControllerTemplate__GetElement<object>
                     ((Rewired_ControllerTemplate_o *)__this,1,
                      (MethodInfo_8B84A0 *)
                      Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
  return (Rewired_IControllerTemplateAxis_o *)pIVar1;
}

/* ==================== Rewired.FlightPedalsTemplate :: private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.get_slide() { } | RVA 0x5BD180 | VA 0x1805BD180 | Ghidra 函数: Rewired.FlightPedalsTemplate$$Rewired.IFlightPedalsTemplate.get_slide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_IControllerTemplateAxis_o *
Rewired_FlightPedalsTemplate__Rewired_IFlightPedalsTemplate_get_slide
          (Rewired_FlightPedalsTemplate_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  if (DAT_183442b6b == '\0') {
    FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
    DAT_183442b6b = '\x01';
  }
  pIVar1 = Rewired_ControllerTemplate__GetElement<object>
                     ((Rewired_ControllerTemplate_o *)__this,2,
                      (MethodInfo_8B84A0 *)
                      Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
  return (Rewired_IControllerTemplateAxis_o *)pIVar1;
}

/* ==================== Rewired.FlightPedalsTemplate :: public void .ctor(object payload) { } | RVA 0x5BD230 | VA 0x1805BD230 | Ghidra 函数: Rewired.HOTASTemplate$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_HOTASTemplate___ctor__ICF6
               (Rewired_HOTASTemplate_o *__this,Il2CppObject *payload,MethodInfo *method)

{
  Rewired_ControllerTemplate___ctor
            ((Rewired_ControllerTemplate_o *)__this,payload,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.FlightPedalsTemplate :: private static void .cctor() { } | RVA 0x5BD1C0 | VA 0x1805BD1C0 | Ghidra 函数: Rewired.FlightPedalsTemplate$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_FlightPedalsTemplate___cctor(MethodInfo *method)

{
  Rewired_FlightPedalsTemplate_StaticFields *pRVar1;
  System_Guid_Fields SStack_18;
  
  if (DAT_183442b6c == '\0') {
    FUN_1802b54c0(&Rewired_FlightPedalsTemplate_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11117);
    DAT_183442b6c = '\x01';
  }
  SStack_18 = (System_Guid_Fields)ZEXT816(0);
  System_Guid___ctor((System_Guid_o *)&SStack_18,StringLiteral_11117,(MethodInfo *)0x0);
  pRVar1 = Rewired_FlightPedalsTemplate_TypeInfo->static_fields;
  (pRVar1->typeGuid).fields._a = SStack_18._a;
  (pRVar1->typeGuid).fields._b = SStack_18._b;
  (pRVar1->typeGuid).fields._c = SStack_18._c;
  (pRVar1->typeGuid).fields._d = SStack_18._d;
  (pRVar1->typeGuid).fields._e = SStack_18._e;
  (pRVar1->typeGuid).fields._f = SStack_18._f;
  (pRVar1->typeGuid).fields._g = SStack_18._g;
  (pRVar1->typeGuid).fields._h = SStack_18._h;
  (pRVar1->typeGuid).fields._i = SStack_18._i;
  (pRVar1->typeGuid).fields._j = SStack_18._j;
  (pRVar1->typeGuid).fields._k = SStack_18._k;
  return;
}
