/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DControllerObject :: public void SetController(GameObject gameObject, Slicer2DInputController inputController, Slicer2DVisuals visualsSettings, Slice2DLayer layerObject, Slicer2DControllerEventHandling eventHandling) { } | RVA 0x680750 | VA 0x180680750 | Ghidra 函数: Slicer2D.Slicer2DControllerObject$$SetController ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DControllerObject__SetController
               (Slicer2D_Slicer2DControllerObject_o *__this,UnityEngine_GameObject_o *gameObject,
               Slicer2DInputController_o *inputController,
               Slicer2D_Slicer2DVisuals_o *visualsSettings,Slicer2D_Slice2DLayer_o *layerObject,
               Slicer2DControllerEventHandling_o *eventHandling,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *__this_00;
  code *pcVar1;
  
  (__this->fields).input = inputController;
  thunk_FUN_180331db0(&__this->fields,inputController);
  (__this->fields).visuals = visualsSettings;
  thunk_FUN_180331db0(&(__this->fields).visuals,visualsSettings);
  (__this->fields).sliceLayer = layerObject;
  thunk_FUN_180331db0(&(__this->fields).sliceLayer);
  (__this->fields).eventHandler = eventHandling;
  thunk_FUN_180331db0(&(__this->fields).eventHandler);
  __this_00 = (__this->fields).visuals;
  if (__this_00 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
    Slicer2D_Slicer2DVisuals__SetGameObject(__this_00,gameObject,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2DControllerObject :: public void .ctor() { } | RVA 0x6807E0 | VA 0x1806807E0 | Ghidra 函数: Slicer2D.Slicer2DControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DControllerObject___ctor
               (Slicer2D_Slicer2DControllerObject_o *__this,MethodInfo *method)

{
  Slicer2DInputController_o *__this_00;
  Slicer2DControllerEventHandling_o *__this_01;
  Slicer2D_Slicer2DVisuals_o *__this_02;
  Slicer2D_Slice2DLayer_o *msg;
  System_Boolean_array *pSVar1;
  
  if (DAT_1834430df == '\0') {
    FUN_1802b54c0(&Slicer2DControllerEventHandling_TypeInfo);
    FUN_1802b54c0(&Slicer2DInputController_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_TypeInfo);
    DAT_1834430df = '\x01';
  }
  __this_00 = (Slicer2DInputController_o *)thunk_FUN_1802f0450(Slicer2DInputController_TypeInfo);
  Slicer2DInputController___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).input = __this_00;
  thunk_FUN_180331db0(&__this->fields);
  __this_01 = (Slicer2DControllerEventHandling_o *)
              thunk_FUN_1802f0450(Slicer2DControllerEventHandling_TypeInfo);
  Mathd___ctor__ICF1881((Mathd_o *)__this_01,(MethodInfo *)0x0);
  (__this->fields).eventHandler = __this_01;
  thunk_FUN_180331db0(&(__this->fields).eventHandler);
  __this_02 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
  Slicer2D_Slicer2DVisuals___ctor(__this_02,(MethodInfo *)0x0);
  (__this->fields).visuals = __this_02;
  thunk_FUN_180331db0(&(__this->fields).visuals,__this_02);
  if (DAT_18344313d == '\0') {
    FUN_1802b54c0(&Slicer2D_Slice2DLayer_TypeInfo);
    DAT_18344313d = '\x01';
  }
  msg = (Slicer2D_Slice2DLayer_o *)thunk_FUN_1802f0450(Slicer2D_Slice2DLayer_TypeInfo);
  if (DAT_18344313f == '\0') {
    FUN_1802b54c0(&bool___TypeInfo);
    DAT_18344313f = '\x01';
  }
  pSVar1 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
  (msg->fields).layers = pSVar1;
  thunk_FUN_180331db0(&(msg->fields).layers);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (__this->fields).sliceLayer = msg;
  thunk_FUN_180331db0(&(__this->fields).sliceLayer);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
