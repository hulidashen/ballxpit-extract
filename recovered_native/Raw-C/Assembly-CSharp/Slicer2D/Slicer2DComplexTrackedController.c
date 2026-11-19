/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DComplexTrackedController :: public Material GetStaticMaterial() { } | RVA 0x65FD70 | VA 0x18065FD70 | Ghidra 函数: Slicer2D.Slicer2DComplexTrackedController$$GetStaticMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
Slicer2D_Slicer2DComplexTrackedController__GetStaticMaterial
          (Slicer2D_Slicer2DComplexTrackedController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Slicer2D_SmartMaterial_o *pSVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183443082 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2DComplexTrackedController_TypeInfo);
    DAT_183443082 = '\x01';
  }
  if (Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields->material ==
      (Slicer2D_SmartMaterial_o *)0x0) {
    pSVar2 = Slicer2D_MaterialManager__GetVertexLitCopy((MethodInfo *)0x0);
    Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields->material = pSVar2;
    thunk_FUN_180331db0(Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields,pSVar2);
    pSVar2 = Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields->material;
    if (pSVar2 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_18065fe22;
    UStack_18.fields.r = 0.0;
    UStack_18.fields.g = 0.0;
    UStack_18.fields.b = 0.0;
    UStack_18.fields.a = 1.0;
    Slicer2D_SmartMaterial__SetColor(pSVar2,&UStack_18,(MethodInfo *)0x0);
  }
  pSVar2 = Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields->material;
  if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
    return (pSVar2->fields).material;
  }
LAB_18065fe22:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== Slicer2D.Slicer2DComplexTrackedController :: private void Awake() { } | RVA 0x65FD20 | VA 0x18065FD20 | Ghidra 函数: Slicer2D.Slicer2DComplexTrackedController$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrackedController__Awake
               (Slicer2D_Slicer2DComplexTrackedController_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *setGameObject;
  
  pSVar1 = (__this->fields).visuals;
  setGameObject =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
    Slicer2D_Slicer2DVisuals__SetGameObject(pSVar1,setGameObject,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).visuals;
    if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      (pSVar1->fields).lineEndSize = 0.0;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexTrackedController :: private void Update() { } | RVA 0x65FE90 | VA 0x18065FE90 | Ghidra 函数: Slicer2D.Slicer2DComplexTrackedController$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrackedController__Update
               (Slicer2D_Slicer2DComplexTrackedController_o *__this,MethodInfo *method)

{
  Slicer2D_ComplexSlicerTracker_o *pSVar1;
  Slicer2D_Slicer2DVisuals_o *pSVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector2_Fields *pUVar8;
  UnityEngine_Vector2_Fields UStack_18;
  float fStack_10;
  
  pSVar1 = (__this->fields).trackerObject;
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar7,(MethodInfo *)0x0);
    UStack_18 = *pUVar8;
    fStack_10 = pUVar8[1].x;
    if (pSVar1 != (Slicer2D_ComplexSlicerTracker_o *)0x0) {
      Slicer2D_ComplexSlicerTracker__Update
                (pSVar1,(UnityEngine_Vector2_o)UStack_18,1.0,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).visuals;
      if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        (pSVar2->fields).lineWidth = (__this->fields).lineWidth;
        pSVar2 = (__this->fields).visuals;
        if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
          (pSVar2->fields).zPosition = (__this->fields).zPosition;
          pSVar2 = (__this->fields).visuals;
          fVar4 = (__this->fields).color.fields.g;
          fVar5 = (__this->fields).color.fields.b;
          fVar6 = (__this->fields).color.fields.a;
          if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
            (pSVar2->fields).slicerColor.fields.r = (__this->fields).color.fields.r;
            (pSVar2->fields).slicerColor.fields.g = fVar4;
            (pSVar2->fields).slicerColor.fields.b = fVar5;
            (pSVar2->fields).slicerColor.fields.a = fVar6;
            pSVar2 = (__this->fields).visuals;
            if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
              Slicer2D_Slicer2DVisuals__Clear(pSVar2,(MethodInfo *)0x0);
              pSVar2 = (__this->fields).visuals;
              pUVar7 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                pUVar8 = (UnityEngine_Vector2_Fields *)
                         UnityEngine_Transform__get_position
                                   ((UnityEngine_Vector3_o *)&UStack_18,pUVar7,(MethodInfo *)0x0);
                pSVar1 = (__this->fields).trackerObject;
                if ((pSVar1 != (Slicer2D_ComplexSlicerTracker_o *)0x0) &&
                   (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
                  Slicer2D_Slicer2DVisuals__GenerateComplexTrackerMesh
                            (pSVar2,(UnityEngine_Vector2_o)*pUVar8,(pSVar1->fields).trackerList,
                             (MethodInfo *)0x0);
                  pSVar2 = (__this->fields).visuals;
                  if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
                    Slicer2D_Slicer2DVisuals__Draw(pSVar2,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexTrackedController :: private void OnEnable() { } | RVA 0x65FE30 | VA 0x18065FE30 | Ghidra 函数: Slicer2D.Slicer2DComplexTrackedController$$OnEnable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrackedController__OnEnable
               (Slicer2D_Slicer2DComplexTrackedController_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Slicer2D_ComplexSlicerTracker_o *__this_00;
  uint uVar4;
  
  if (DAT_183443083 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerTracker_TypeInfo);
    DAT_183443083 = '\x01';
  }
  __this_00 = (Slicer2D_ComplexSlicerTracker_o *)
              thunk_FUN_1802f0450(Slicer2D_ComplexSlicerTracker_TypeInfo);
  Slicer2D_ComplexSlicerTracker___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).trackerObject = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).trackerObject >> 0xc);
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

/* ==================== Slicer2D.Slicer2DComplexTrackedController :: public void .ctor() { } | RVA 0x65FFC0 | VA 0x18065FFC0 | Ghidra 函数: Slicer2D.Slicer2DComplexTrackedController$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrackedController___ctor
               (Slicer2D_Slicer2DComplexTrackedController_o *__this,MethodInfo *method)

{
  Slicer2D_ComplexSlicerTracker_o *__this_00;
  Slicer2D_Slicer2DVisuals_o *__this_01;
  
  if (DAT_183443084 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerTracker_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_TypeInfo);
    DAT_183443084 = '\x01';
  }
  __this_00 = (Slicer2D_ComplexSlicerTracker_o *)
              thunk_FUN_1802f0450(Slicer2D_ComplexSlicerTracker_TypeInfo);
  Slicer2D_ComplexSlicerTracker___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).trackerObject = __this_00;
  thunk_FUN_180331db0(&(__this->fields).trackerObject);
  (__this->fields).color.fields.r = 0.0;
  (__this->fields).color.fields.g = 0.0;
  (__this->fields).color.fields.b = 0.0;
  (__this->fields).color.fields.a = 1.0;
  (__this->fields).lineWidth = 0.25;
  __this_01 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
  Slicer2D_Slicer2DVisuals___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).visuals = __this_01;
  thunk_FUN_180331db0(&(__this->fields).visuals);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
