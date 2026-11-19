/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DLinearTrackedController :: public Material GetStaticMaterial() { } | RVA 0x661C70 | VA 0x180661C70 | Ghidra 函数: Slicer2D.Slicer2DLinearTrackedController$$GetStaticMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
Slicer2D_Slicer2DLinearTrackedController__GetStaticMaterial
          (Slicer2D_Slicer2DLinearTrackedController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Slicer2D_SmartMaterial_o *pSVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183443085 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackedController_TypeInfo);
    DAT_183443085 = '\x01';
  }
  if (Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields->material ==
      (Slicer2D_SmartMaterial_o *)0x0) {
    pSVar2 = Slicer2D_MaterialManager__GetVertexLitCopy((MethodInfo *)0x0);
    Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields->material = pSVar2;
    thunk_FUN_180331db0(Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields,pSVar2);
    pSVar2 = Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields->material;
    if (pSVar2 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180661d22;
    UStack_18.fields.r = 0.0;
    UStack_18.fields.g = 0.0;
    UStack_18.fields.b = 0.0;
    UStack_18.fields.a = 1.0;
    Slicer2D_SmartMaterial__SetColor(pSVar2,&UStack_18,(MethodInfo *)0x0);
  }
  pSVar2 = Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields->material;
  if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
    return (pSVar2->fields).material;
  }
LAB_180661d22:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== Slicer2D.Slicer2DLinearTrackedController :: private void Update() { } | RVA 0x661D90 | VA 0x180661D90 | Ghidra 函数: Slicer2D.Slicer2DLinearTrackedController$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrackedController__Update
               (Slicer2D_Slicer2DLinearTrackedController_o *__this,MethodInfo *method)

{
  Slicer2D_LinearSlicerTracker_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = (__this->fields).trackerObject;
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
    if (__this_00 != (Slicer2D_LinearSlicerTracker_o *)0x0) {
      Slicer2D_LinearSlicerTracker__Update
                (__this_00,(UnityEngine_Vector2_o)*pUVar2,1.0,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2DLinearTrackedController :: private void OnEnable() { } | RVA 0x661D30 | VA 0x180661D30 | Ghidra 函数: Slicer2D.Slicer2DLinearTrackedController$$OnEnable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrackedController__OnEnable
               (Slicer2D_Slicer2DLinearTrackedController_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Slicer2D_LinearSlicerTracker_o *__this_00;
  uint uVar4;
  
  if (DAT_183443086 == '\0') {
    FUN_1802b54c0(&Slicer2D_LinearSlicerTracker_TypeInfo);
    DAT_183443086 = '\x01';
  }
  __this_00 = (Slicer2D_LinearSlicerTracker_o *)
              thunk_FUN_1802f0450(Slicer2D_LinearSlicerTracker_TypeInfo);
  Slicer2D_LinearSlicerTracker___ctor(__this_00,(MethodInfo *)0x0);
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

/* ==================== Slicer2D.Slicer2DLinearTrackedController :: public void .ctor() { } | RVA 0x661DF0 | VA 0x180661DF0 | Ghidra 函数: Slicer2D.Slicer2DLinearTrackedController$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrackedController___ctor
               (Slicer2D_Slicer2DLinearTrackedController_o *__this,MethodInfo *method)

{
  Slicer2D_LinearSlicerTracker_o *__this_00;
  
  if (DAT_183443087 == '\0') {
    FUN_1802b54c0(&Slicer2D_LinearSlicerTracker_TypeInfo);
    DAT_183443087 = '\x01';
  }
  __this_00 = (Slicer2D_LinearSlicerTracker_o *)
              thunk_FUN_1802f0450(Slicer2D_LinearSlicerTracker_TypeInfo);
  Slicer2D_LinearSlicerTracker___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).trackerObject = __this_00;
  thunk_FUN_180331db0(&(__this->fields).trackerObject);
  (__this->fields).lineWidth = 0.25;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
