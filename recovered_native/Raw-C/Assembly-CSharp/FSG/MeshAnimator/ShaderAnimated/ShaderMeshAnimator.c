/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: private static Vector4 get__shaderTime() { } | RVA 0x6F0E30 | VA 0x1806F0E30 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$get__shaderTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4_o *
FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__get__shaderTime
          (UnityEngine_Vector4_o *__return_storage_ptr__,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector4_o *pUVar4;
  UnityEngine_Vector4_o UStack_18;
  
  if (DAT_1834433f9 == '\0') {
    FUN_1802b54c0(&StringLiteral_15943);
    DAT_1834433f9 = '\x01';
  }
  pUVar4 = UnityEngine_Shader__GetGlobalVector(&UStack_18,StringLiteral_15943,(MethodInfo *)0x0);
  fVar1 = (pUVar4->fields).y;
  fVar2 = (pUVar4->fields).z;
  fVar3 = (pUVar4->fields).w;
  (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = fVar2;
  (__return_storage_ptr__->fields).w = fVar3;
  return __return_storage_ptr__;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public MaterialPropertyBlock get_materialPropertyBlock() { } | RVA 0x62AA80 | VA 0x18062AA80 | Ghidra 函数: UnityEngine.UIElements.Panel$$get_dispatcher__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UIElements_EventDispatcher_o *
UnityEngine_UIElements_Panel__get_dispatcher__ICF9
          (UnityEngine_UIElements_Panel_o *__this,MethodInfo *method)

{
  return (__this->fields)._dispatcher_k__BackingField;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: private void set_materialPropertyBlock(MaterialPropertyBlock value) { } | RVA 0x6F0F50 | VA 0x1806F0F50 | Ghidra 函数: UnityEngine.UIElements.Panel$$set_dispatcher__ICF3 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UIElements_Panel__set_dispatcher__ICF3
               (UnityEngine_UIElements_Panel_o *__this,
               UnityEngine_UIElements_EventDispatcher_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._dispatcher_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._dispatcher_k__BackingField >> 0xc);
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

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override IMeshAnimation get_defaultAnimation() { } | RVA 0x62AA90 | VA 0x18062AA90 | Ghidra 函数: TMPro.TMP_FontAsset$$get_fontFeatureTable__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_FontFeatureTable_o *
TMPro_TMP_FontAsset__get_fontFeatureTable__ICF6(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_FontFeatureTable;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void set_defaultAnimation(IMeshAnimation value) { } | RVA 0x6F0E80 | VA 0x1806F0E80 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$set_defaultAnimation ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__set_defaultAnimation
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,
               FSG_MeshAnimator_IMeshAnimation_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  byte bVar3;
  ulonglong uVar4;
  bool bVar5;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *pFVar6;
  uint uVar7;
  
  if (DAT_1834433fa == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo);
    DAT_1834433fa = '\x01';
  }
  if (value == (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
    (__this->fields).defaultMeshAnimation =
         (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)0x0;
  }
  else {
    bVar3 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
    if (((value->klass->_2).naturalAligment < bVar3) ||
       (bVar5 = true,
       (value->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
       (Il2CppClass *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) {
      bVar5 = false;
    }
    pFVar6 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)0x0;
    if (bVar5) {
      pFVar6 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)value;
    }
    (__this->fields).defaultMeshAnimation = pFVar6;
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).defaultMeshAnimation >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar4 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar4 == uVar2) {
        *puVar1 = uVar4 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override IMeshAnimation[] get_animations() { } | RVA 0x620160 | VA 0x180620160 | Ghidra 函数: UnityEngine.UI.InputField$$get_text__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
UnityEngine_UI_InputField__get_text__ICF9(UnityEngine_UI_InputField_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Text;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: protected override void OnEnable() { } | RVA 0x6EF8F0 | VA 0x1806EF8F0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnEnable
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  if (DAT_1834433fb == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_1834433fb = '\x01';
  }
  FSG_MeshAnimator_MeshAnimatorBase__OnEnable
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
  }
  (*(__this->klass->vtable)._29_AddMeshCount.methodPtr)
            (__this,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                    _meshCount,(__this->klass->vtable)._29_AddMeshCount.method);
  if ((__this->fields).super.resetOnEnable != false) {
    FSG_MeshAnimator_MeshAnimatorBase__GetAnimationStartData
              ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(__this->fields).super.currentAnimation
               ,&(__this->fields).super.currentFrame,&(__this->fields).super.currentAnimTime,
               (MethodInfo *)0x0);
    FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetupTextureData(__this,(MethodInfo *)0x0);
    FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001806ef9b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._43_RestartAnim.methodPtr)
              (__this,(__this->klass->vtable)._43_RestartAnim.method);
    return;
  }
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: protected override void Start() { } | RVA 0x6F0AE0 | VA 0x1806F0AE0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Start
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase__Start
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetupTextureData(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: protected override void OnDisable() { } | RVA 0x6EF8E0 | VA 0x1806EF8E0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnDisable
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase__OnDisable
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: protected override void OnDestroy() { } | RVA 0x6EF6E0 | VA 0x1806EF6E0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnDestroy
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *pSVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *obj;
  
  if (DAT_1834433fc == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_ContainsKey__)
    ;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<Material>_Clear__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_1834433fc = '\x01';
  }
  FSG_MeshAnimator_MeshAnimatorBase__OnDestroy
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
  }
  (*(__this->klass->vtable)._30_RemoveMeshCount.methodPtr)
            (__this,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                    _meshCount,(__this->klass->vtable)._30_RemoveMeshCount.method);
  pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)
           FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_meshCount;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      (pSVar1,(Il2CppObject *)(__this->fields).super.baseMesh,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
    if (bVar4) {
      return;
    }
    if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0)
    {
      il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)
             FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
             _animTextures;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                        (pSVar1,(Il2CppObject *)(__this->fields).super.baseMesh,
                         (MethodInfo_FF1420 *)
                         Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_ContainsKey__
                        );
      if (!bVar4) {
        return;
      }
      if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0
         ) {
        il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
               _animTextures;
      if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        obj = (UnityEngine_Object_o *)
              System_Collections_Generic_Dictionary<object,_object>__get_Item
                        (pSVar2,(Il2CppObject *)(__this->fields).super.baseMesh,
                         (MethodInfo_10122E0 *)
                         Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_get_Item__
                        );
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__DestroyImmediate(obj,(MethodInfo *)0x0);
        pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
                 FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                 _animTextures;
        if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object,_object>__Remove
                    (pSVar2,(Il2CppObject *)(__this->fields).super.baseMesh,
                     (MethodInfo_1008720 *)
                     Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_Remove__);
          __this_00 = (System_Collections_Generic_HashSet_object__o *)
                      FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                      _setMaterials;
          if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
            System_Collections_Generic_HashSet<object>__Clear
                      (__this_00,
                       (MethodInfo_126F060 *)
                       Method_System_Collections_Generic_HashSet<Material>_Clear__);
            return;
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

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: private void OnApplicationFocus(bool focus) { } | RVA 0x6EF330 | VA 0x1806EF330 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$OnApplicationFocus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnApplicationFocus
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,bool focus,
               MethodInfo *method)

{
  if (((focus) && ((__this->fields).super.hasExposedTransforms != false)) &&
     (-1 < (__this->fields).super.currentAnimIndex)) {
    FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: protected override bool DisplayFrame(int previousFrame) { } | RVA 0x6EEF00 | VA 0x1806EEF00 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$DisplayFrame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__DisplayFrame
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,int32_t previousFrame,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar5;
  UnityEngine_Renderer_o *pUVar6;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  System_Action_string__o *pSVar7;
  bool bVar8;
  code *pcVar9;
  bool bVar10;
  undefined uVar11;
  int iVar12;
  UnityEngine_Vector4_o *pUVar13;
  MethodInfo *pMVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector4_o aUStack_98 [9];
  
  if (DAT_1834433fd == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_1834433fd = '\x01';
  }
  if (((__this->fields).super.currentFrame == previousFrame) ||
     ((__this->fields).super.currentAnimIndex < 0)) {
    bVar10 = FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame
                       ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,previousFrame,
                        (MethodInfo *)0x0);
    return bVar10;
  }
  pFVar5 = (__this->fields).super.currentAnimation;
  fVar2 = (__this->fields).animTimeInfo.fields.w;
  if (pFVar5 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806ef31e;
  pMVar14 = (MethodInfo *)0x0;
  fVar18 = (pFVar5->fields).playbackSpeed * (__this->fields).super.speed;
  fVar3 = (__this->fields).animTimeInfo.fields.z;
  fVar19 = (pFVar5->fields).length / fVar18 + fVar3;
  bVar10 = FSG_MeshAnimator_MeshAnimationBase__get_IsLoopingWrapMode(pFVar5,(MethodInfo *)0x0);
  if ((bVar10) || (fVar18 <= 0.0)) {
LAB_1806eefee:
    if ((0.0 <= fVar18) || (0 < (__this->fields).super.currentFrame)) {
      if (0.001 < (float)((uint)(fVar2 - fVar19) & 0x7fffffff)) {
        if (DAT_183443407 == '\0') {
          FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
          DAT_183443407 = '\x01';
        }
        if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c ==
            0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_1834433f9 == '\0') {
          FUN_1802b54c0(&StringLiteral_15943);
          DAT_1834433f9 = '\x01';
        }
        pUVar13 = UnityEngine_Shader__GetGlobalVector
                            (aUStack_98,StringLiteral_15943,(MethodInfo *)0x0);
        fVar2 = (__this->fields).animTimeInfo.fields.z;
        pfVar1 = &(__this->fields).animTimeInfo.fields.w;
        bVar10 = fVar2 != *pfVar1;
        bVar8 = *pfVar1 <= fVar2;
        if (bVar8 && bVar10) {
          fVar18 = fVar2 - (__this->fields).animTimeInfo.fields.w;
        }
        else {
          fVar18 = (__this->fields).animTimeInfo.fields.w - (__this->fields).animTimeInfo.fields.z;
        }
        fVar18 = ((pUVar13->fields).y - fVar2) / fVar18;
        fVar2 = (__this->fields).animInfo.fields.w;
        uVar15 = FUN_18034bf80(fVar18);
        fVar16 = (float)FUN_18034c010(uVar15,0x40000000);
        fVar17 = (float)FUN_18034bf80(fVar18);
        fVar17 = fVar18 - fVar17;
        if ((fVar2 < 2.0) && (0.9999 < fVar18)) {
          fVar17 = 1.0;
        }
        if ((0.5 < fVar16 && 4.0 <= fVar2) && (!bVar8 || !bVar10)) {
          fVar17 = 1.0 - fVar17;
        }
        fVar19 = fVar19 - fVar3;
        if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c ==
            0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_1834433f9 == '\0') {
          FUN_1802b54c0(&StringLiteral_15943);
          DAT_1834433f9 = '\x01';
        }
        pUVar13 = UnityEngine_Shader__GetGlobalVector
                            (aUStack_98,StringLiteral_15943,(MethodInfo *)0x0);
        fVar2 = (pUVar13->fields).y;
        (__this->fields).animTimeInfo.fields.z = fVar2 - fVar17 * fVar19;
        (__this->fields).animTimeInfo.fields.w = (1.0 - fVar17) * fVar19 + fVar2;
        pUVar6 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
        if (pUVar6 != (UnityEngine_Renderer_o *)0x0) {
          UnityEngine_Renderer__GetPropertyBlock__ICF2
                    (pUVar6,(__this->fields)._materialPropertyBlock_k__BackingField,
                     (MethodInfo *)0x0);
          __this_00 = (__this->fields)._materialPropertyBlock_k__BackingField;
          if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
            aUStack_98[0].fields.x = (__this->fields).animTimeInfo.fields.x;
            aUStack_98[0].fields.y = (__this->fields).animTimeInfo.fields.y;
            aUStack_98[0].fields.z = (__this->fields).animTimeInfo.fields.z;
            aUStack_98[0].fields.w = (__this->fields).animTimeInfo.fields.w;
            UnityEngine_MaterialPropertyBlock__SetVector
                      (__this_00,
                       FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                       _animTimeProp,aUStack_98,(MethodInfo *)0x0);
            pUVar6 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
            if (pUVar6 != (UnityEngine_Renderer_o *)0x0) {
              UnityEngine_Renderer__SetPropertyBlock__ICF2
                        (pUVar6,(__this->fields)._materialPropertyBlock_k__BackingField,
                         (MethodInfo *)0x0);
              goto LAB_1806ef2b7;
            }
          }
        }
        goto LAB_1806ef31e;
      }
      goto LAB_1806ef2b7;
    }
  }
  else {
    pFVar5 = (__this->fields).super.currentAnimation;
    iVar4 = (__this->fields).super.currentFrame;
    if (pFVar5 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806ef31e;
    pMVar14 = (pFVar5->klass->vtable)._25_get_TotalFrames.method;
    iVar12 = (*(pFVar5->klass->vtable)._25_get_TotalFrames.methodPtr)(pFVar5,pMVar14);
    if (iVar4 < iVar12) goto LAB_1806eefee;
  }
  pSVar7 = (__this->fields).super._OnAnimationFinished_k__BackingField;
  (__this->fields).super.isPaused = true;
  if (pSVar7 != (System_Action_string__o *)0x0) {
    pFVar5 = (__this->fields).super.currentAnimation;
    if (pFVar5 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
LAB_1806ef31e:
      FUN_1802b5710();
      pcVar9 = (code *)swi(3);
      uVar11 = (*pcVar9)();
      return (bool)uVar11;
    }
    pSVar7 = (__this->fields).super._OnAnimationFinished_k__BackingField;
    pMVar14 = (MethodInfo *)(pFVar5->fields).animationName;
    (*(code *)(pSVar7->fields).super.super.invoke_impl)
              ((pSVar7->fields).super.super.method_code,pMVar14,(pSVar7->fields).super.super.method)
    ;
  }
  (*(__this->klass->vtable)._33_OnAnimationCompleted.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)pMVar14 >> 8),1));
LAB_1806ef2b7:
  bVar10 = FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame
                     ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,previousFrame,(MethodInfo *)0x0)
  ;
  return bVar10;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: protected override void OnCurrentAnimationChanged(IMeshAnimation meshAnimation) { } | RVA 0x6EF350 | VA 0x1806EF350 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$OnCurrentAnimationChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__OnCurrentAnimationChanged
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,
               FSG_MeshAnimator_IMeshAnimation_o *meshAnimation,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  UnityEngine_Renderer_o *pUVar5;
  UnityEngine_MaterialPropertyBlock_o *pUVar6;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *pFVar7;
  code *pcVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  UnityEngine_Vector4_o *pUVar12;
  uint uVar13;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o **ppFVar15;
  FSG_MeshAnimator_IMeshAnimation_o *pFVar16;
  UnityEngine_Vector4_o aUStack_28 [2];
  FSG_MeshAnimator_IMeshAnimation_o *pFVar14;
  
  if (DAT_1834433fe == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_1834433fe = '\x01';
  }
  pFVar14 = (FSG_MeshAnimator_IMeshAnimation_o *)0x0;
  iVar11 = 0;
  pFVar16 = pFVar14;
  if (meshAnimation != (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
    bVar2 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
    if (((meshAnimation->klass->_2).naturalAligment < bVar2) ||
       (iVar10 = 1,
       (meshAnimation->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
       (Il2CppClass *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) {
      iVar10 = iVar11;
    }
    pFVar16 = (FSG_MeshAnimator_IMeshAnimation_o *)0x0;
    if (iVar10 != 0) {
      pFVar16 = meshAnimation;
    }
  }
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock(__this,(MethodInfo *)0x0);
  pUVar5 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
  if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
    UnityEngine_Renderer__GetPropertyBlock__ICF2
              (pUVar5,(__this->fields)._materialPropertyBlock_k__BackingField,(MethodInfo *)0x0);
    pUVar6 = (__this->fields)._materialPropertyBlock_k__BackingField;
    if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0)
    {
      il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    }
    if (pFVar16 != (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
      aUStack_28[0].fields.x = SUB84(pFVar16[6].monitor,0);
      aUStack_28[0].fields.y = (float)((ulonglong)pFVar16[6].monitor >> 0x20);
      aUStack_28[0].fields.z = *(float *)&pFVar16[7].klass;
      aUStack_28[0].fields.w = 0.0;
      if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
        aUStack_28[0].fields.w = 0.0;
        UnityEngine_MaterialPropertyBlock__SetVector
                  (pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields
                          ->_animScalarProp,aUStack_28,(MethodInfo *)0x0);
        (__this->fields).animInfo.fields.y = (float)*(int *)&pFVar16[5].klass;
        iVar10 = *(int *)&pFVar16[7].monitor;
        iVar3 = *(int *)((longlong)&pFVar16[7].klass + 4);
        iVar4 = (__this->fields).super.currentAnimIndex;
        (__this->fields).textureStartIndex = 1;
        (__this->fields).pixelsPerTexture = iVar10 * iVar3;
        if (0 < iVar4) {
          pFVar7 = (__this->fields).meshAnimations;
          iVar10 = (__this->fields).super.currentAnimIndex;
          ppFVar15 = pFVar7->m_Items;
          if (pFVar7 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0)
          goto LAB_1806ef6c7;
          do {
            if (*(uint *)&pFVar7->max_length <= (uint)pFVar14) {
              FUN_1802b5700();
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            if (*ppFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)0x0)
            goto LAB_1806ef6c7;
            uVar13 = (uint)pFVar14 + 1;
            pFVar14 = (FSG_MeshAnimator_IMeshAnimation_o *)(ulonglong)uVar13;
            piVar1 = &(__this->fields).textureStartIndex;
            *piVar1 = *piVar1 + ((*ppFVar15)->fields).textureCount;
            ppFVar15 = ppFVar15 + 1;
          } while ((int)uVar13 < iVar10);
        }
        (__this->fields).textureSizeX = *(int32_t *)((longlong)&pFVar16[7].klass + 4);
        iVar10 = (__this->fields).textureSizeX;
        (__this->fields).textureSizeY = *(int32_t *)&pFVar16[7].monitor;
        (__this->fields).animInfo.fields.x = (float)(__this->fields).textureStartIndex;
        (__this->fields).animInfo.fields.z = (float)iVar10;
        if (*(int *)((longlong)&pFVar16[2].monitor + 4) < 5) {
          iVar11 = *(int *)((longlong)&pFVar16[2].monitor + 4);
        }
        (__this->fields).animInfo.fields.w = (float)iVar11;
        pUVar6 = (__this->fields)._materialPropertyBlock_k__BackingField;
        if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c ==
            0) {
          il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
        }
        if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
          aUStack_28[0].fields.x = (__this->fields).animInfo.fields.x;
          aUStack_28[0].fields.y = (__this->fields).animInfo.fields.y;
          aUStack_28[0].fields.z = (__this->fields).animInfo.fields.z;
          aUStack_28[0].fields.w = (__this->fields).animInfo.fields.w;
          UnityEngine_MaterialPropertyBlock__SetVector
                    (pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->
                            static_fields->_animInfoProp,aUStack_28,(MethodInfo *)0x0);
          if (DAT_1834433f9 == '\0') {
            FUN_1802b54c0(&StringLiteral_15943);
            DAT_1834433f9 = '\x01';
          }
          pUVar12 = UnityEngine_Shader__GetGlobalVector
                              (aUStack_28,StringLiteral_15943,(MethodInfo *)0x0);
          fVar9 = (pUVar12->fields).y;
          iVar11 = (*pFVar16->klass->vtable[0x19].methodPtr)
                             (pFVar16,pFVar16->klass->vtable[0x19].method);
          pUVar6 = (__this->fields)._materialPropertyBlock_k__BackingField;
          aUStack_28[0].fields.w =
               *(float *)&pFVar16[3].monitor /
               (*(float *)&pFVar16[2].monitor * (__this->fields).super.speed) + fVar9;
          aUStack_28[0].fields.y = (float)iVar11;
          aUStack_28[0].fields.x = 0.0;
          (__this->fields).animTimeInfo.fields.x = 0.0;
          (__this->fields).animTimeInfo.fields.y = aUStack_28[0].fields.y;
          (__this->fields).animTimeInfo.fields.z = fVar9;
          (__this->fields).animTimeInfo.fields.w = aUStack_28[0].fields.w;
          aUStack_28[0].fields.z = fVar9;
          if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
            aUStack_28[0].fields.x = 0.0;
            UnityEngine_MaterialPropertyBlock__SetVector
                      (pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->
                              static_fields->_animTimeProp,aUStack_28,(MethodInfo *)0x0);
            pUVar5 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
            if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
              UnityEngine_Renderer__SetPropertyBlock__ICF2
                        (pUVar5,(__this->fields)._materialPropertyBlock_k__BackingField,
                         (MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806ef6c7:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void Play(string animationName, float normalizedTime = -1) { } | RVA 0x6EFD80 | VA 0x1806EFD80 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$Play ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Play
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,
               System_String_o *animationName,float normalizedTime,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimationBase_o *x;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834433ff == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433ff = '\x01';
  }
  x = (__this->fields).super.currentAnimation;
  FSG_MeshAnimator_MeshAnimatorBase__Play
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,animationName,-1.0,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).super.currentAnimation;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      pFVar1 = (__this->fields).super.currentAnimation;
      if ((pFVar1 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) ||
         (x == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0)) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      bVar3 = System_String__op_Inequality
                        ((pFVar1->fields).animationName,(x->fields).animationName,(MethodInfo *)0x0)
      ;
      if (!bVar3) {
        return;
      }
    }
    (*(__this->klass->vtable)._43_RestartAnim.methodPtr)
              (__this,(__this->klass->vtable)._43_RestartAnim.method);
  }
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void Play(int index) { } | RVA 0x6EFC60 | VA 0x1806EFC60 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$Play ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Play
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,int32_t index,
               MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimationBase_o *x;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183443400 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443400 = '\x01';
  }
  x = (__this->fields).super.currentAnimation;
  FSG_MeshAnimator_MeshAnimatorBase__Play
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,index,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(__this,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).super.currentAnimation;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      pFVar1 = (__this->fields).super.currentAnimation;
      if ((pFVar1 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) ||
         (x == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0)) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      bVar3 = System_String__op_Inequality
                        ((pFVar1->fields).animationName,(x->fields).animationName,(MethodInfo *)0x0)
      ;
      if (!bVar3) {
        return;
      }
    }
    (*(__this->klass->vtable)._43_RestartAnim.methodPtr)
              (__this,(__this->klass->vtable)._43_RestartAnim.method);
  }
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void Play() { } | RVA 0x6EFD60 | VA 0x1806EFD60 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$Play ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Play
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase__Play
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void Pause() { } | RVA 0x6EF9C0 | VA 0x1806EF9C0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$Pause ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Pause
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar3;
  UnityEngine_Renderer_o *pUVar4;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  code *pcVar5;
  int iVar6;
  UnityEngine_Vector4_o *pUVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  double dStackX_8;
  UnityEngine_Vector4_o aUStack_48 [4];
  
  if (DAT_183443401 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_183443401 = '\x01';
  }
  FSG_MeshAnimator_MeshAnimatorBase__Pause
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834433f9 == '\0') {
    FUN_1802b54c0(&StringLiteral_15943);
    DAT_1834433f9 = '\x01';
  }
  pUVar7 = UnityEngine_Shader__GetGlobalVector(aUStack_48,StringLiteral_15943,(MethodInfo *)0x0);
  fVar9 = (__this->fields).animTimeInfo.fields.w;
  fVar11 = (__this->fields).animTimeInfo.fields.z;
  fVar1 = (pUVar7->fields).y;
  fVar2 = (__this->fields).animTimeInfo.fields.z;
  fVar8 = (float)FUN_18034bf80();
  fVar8 = (fVar1 - fVar2) / (fVar9 - fVar11) - fVar8;
  if (fVar8 < 0.0) {
    fVar8 = 0.0;
  }
  else if (1.0 < fVar8) {
    fVar8 = 1.0;
  }
  fVar9 = (float)FUN_18034ba20(fVar8 * (__this->fields).animTimeInfo.fields.y);
  fVar11 = (__this->fields).animTimeInfo.fields.y - 1.0;
  if (fVar11 <= fVar9) {
    fVar9 = fVar11;
  }
  if (DAT_183441c9f == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441c9f = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (fVar9 < 0.0) {
    dVar10 = (double)FUN_18034a220();
    if (dVar10 == -0.5) {
      if (((longlong)dStackX_8 & 1U) != 0) {
        dStackX_8 = dStackX_8 - 1.0;
      }
    }
    else {
      dStackX_8 = (double)FUN_18034a5b0();
    }
  }
  else {
    dVar10 = (double)FUN_18034a220();
    if (dVar10 == 0.5) {
      if (((longlong)dStackX_8 & 1U) != 0) {
        dStackX_8 = dStackX_8 + 1.0;
      }
    }
    else {
      dStackX_8 = (double)FUN_18034a680();
    }
  }
  if ((int)dStackX_8 < 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)dStackX_8;
  }
  pFVar3 = (__this->fields).super.currentAnimation;
  (__this->fields).super.currentFrame = iVar6;
  if (pFVar3 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
    fVar9 = (pFVar3->fields).length;
    (__this->fields).animTimeInfo.fields.x = (float)iVar6;
    (__this->fields).animTimeInfo.fields.y = (float)iVar6;
    (__this->fields).animTimeInfo.fields.z = fVar1;
    (__this->fields).animTimeInfo.fields.w = fVar1;
    pUVar4 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
    (__this->fields).super.currentAnimTime = fVar8 * fVar9;
    if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__GetPropertyBlock__ICF2
                (pUVar4,(__this->fields)._materialPropertyBlock_k__BackingField,(MethodInfo *)0x0);
      __this_00 = (__this->fields)._materialPropertyBlock_k__BackingField;
      if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
        aUStack_48[0].fields.x = (__this->fields).animTimeInfo.fields.x;
        aUStack_48[0].fields.y = (__this->fields).animTimeInfo.fields.y;
        aUStack_48[0].fields.z = (__this->fields).animTimeInfo.fields.z;
        aUStack_48[0].fields.w = (__this->fields).animTimeInfo.fields.w;
        UnityEngine_MaterialPropertyBlock__SetVector
                  (__this_00,
                   FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                   _animTimeProp,aUStack_48,(MethodInfo *)0x0);
        pUVar4 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
        if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
          UnityEngine_Renderer__SetPropertyBlock__ICF2
                    (pUVar4,(__this->fields)._materialPropertyBlock_k__BackingField,
                     (MethodInfo *)0x0);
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

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void RestartAnim() { } | RVA 0x6F0060 | VA 0x1806F0060 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$RestartAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RestartAnim
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase__RestartAnim
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001806f0090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._36_OnCurrentAnimationChanged.methodPtr)
            (__this,(__this->fields).super.currentAnimation,
             (__this->klass->vtable)._36_OnCurrentAnimationChanged.method);
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void Crossfade(int index, float speed) { } | RVA 0x6EEC20 | VA 0x1806EEC20 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$Crossfade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__Crossfade
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,int32_t index,
               float speed,MethodInfo *method)

{
  float fVar1;
  intptr_t iVar2;
  byte bVar3;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar4;
  UnityEngine_Renderer_o *pUVar5;
  UnityEngine_MaterialPropertyBlock_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Vector4_o *pUVar9;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar10;
  UnityEngine_Vector4_o aUStack_48 [4];
  
  if (DAT_183443402 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_183443402 = '\x01';
  }
  if (-1 < (__this->fields).super.currentAnimIndex) {
    pFVar4 = (__this->fields).super.currentAnimation;
    pFVar10 = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
    if (pFVar4 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
      bVar3 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
      if (((pFVar4->klass->_2).naturalAligment < bVar3) ||
         (bVar8 = true,
         (pFVar4->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
         (Il2CppClass *)FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) {
        bVar8 = false;
      }
      if (bVar8) {
        pFVar10 = pFVar4;
      }
    }
    FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock
              (__this,(MethodInfo *)0x0);
    if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0)
    {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834433f9 == '\0') {
      FUN_1802b54c0(&StringLiteral_15943);
      DAT_1834433f9 = '\x01';
    }
    pUVar9 = UnityEngine_Shader__GetGlobalVector(aUStack_48,StringLiteral_15943,(MethodInfo *)0x0);
    pUVar5 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
    fVar1 = (pUVar9->fields).y;
    if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__GetPropertyBlock__ICF2
                (pUVar5,(__this->fields)._materialPropertyBlock_k__BackingField,(MethodInfo *)0x0);
      pUVar6 = (__this->fields)._materialPropertyBlock_k__BackingField;
      if (pFVar10 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
        iVar2 = pFVar10[1].fields.super.super.m_CachedPtr;
        aUStack_48[0].fields.x = (float)iVar2;
        aUStack_48[0].fields.y = (float)((ulonglong)iVar2 >> 0x20);
        aUStack_48[0].fields.z = (float)pFVar10[1].fields._Mode_k__BackingField;
        aUStack_48[0].fields.w = 0.0;
        if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
          aUStack_48[0].fields.w = 0.0;
          UnityEngine_MaterialPropertyBlock__SetVector
                    (pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->
                            static_fields->_crossfadeAnimScalarProp,aUStack_48,(MethodInfo *)0x0);
          pUVar6 = (__this->fields)._materialPropertyBlock_k__BackingField;
          if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
            aUStack_48[0].fields.x = (__this->fields).animInfo.fields.x;
            aUStack_48[0].fields.y = (__this->fields).animInfo.fields.y;
            aUStack_48[0].fields.z = (__this->fields).animInfo.fields.z;
            aUStack_48[0].fields.w = (__this->fields).animInfo.fields.w;
            UnityEngine_MaterialPropertyBlock__SetVector
                      (pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->
                              static_fields->_crossfadeAnimInfoProp,aUStack_48,(MethodInfo *)0x0);
            pUVar6 = (__this->fields)._materialPropertyBlock_k__BackingField;
            if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
              aUStack_48[0].fields.x = (__this->fields).animTimeInfo.fields.x;
              aUStack_48[0].fields.y = (__this->fields).animTimeInfo.fields.y;
              aUStack_48[0].fields.z = (__this->fields).animTimeInfo.fields.z;
              aUStack_48[0].fields.w = (__this->fields).animTimeInfo.fields.w;
              UnityEngine_MaterialPropertyBlock__SetVector
                        (pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->
                                static_fields->_crossfadeAnimTimeInfo,aUStack_48,(MethodInfo *)0x0);
              pUVar6 = (__this->fields)._materialPropertyBlock_k__BackingField;
              aUStack_48[0].fields.w = 0.0;
              aUStack_48[0].fields.x = fVar1;
              aUStack_48[0].fields.y = fVar1 + speed;
              aUStack_48[0].fields.z = speed;
              if (pUVar6 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
                aUStack_48[0].fields.w = 0.0;
                UnityEngine_MaterialPropertyBlock__SetVector
                          (pUVar6,FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->
                                  static_fields->_crossfadeData,aUStack_48,(MethodInfo *)0x0);
                pUVar5 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
                if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
                  UnityEngine_Renderer__SetPropertyBlock__ICF2
                            (pUVar5,(__this->fields)._materialPropertyBlock_k__BackingField,
                             (MethodInfo *)0x0);
                  FSG_MeshAnimator_MeshAnimatorBase__StartCrossfade
                            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,index,speed,
                             (MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    FUN_1802b5710();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806eeeef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._41_Play.methodPtr)
            (__this,(ulonglong)(uint)index,(__this->klass->vtable)._41_Play.method);
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void PrepopulateCrossfadePool(int count) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void SetTime(float time, bool instantUpdate = False) { } | RVA 0x6F02C0 | VA 0x1806F02C0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$SetTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetTime
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,float time,
               bool instantUpdate,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase__SetTime
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,time,instantUpdate,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void SetTimeNormalized(float time, bool instantUpdate = False) { } | RVA 0x6F02A0 | VA 0x1806F02A0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$SetTimeNormalized ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetTimeNormalized
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,float time,
               bool instantUpdate,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase__SetTimeNormalized
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,time,instantUpdate,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public override void SetAnimations(IMeshAnimation[] meshAnimations) { } | RVA 0x6F00A0 | VA 0x1806F00A0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$SetAnimations ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetAnimations
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,
               FSG_MeshAnimator_IMeshAnimation_array *meshAnimations,MethodInfo *method)

{
  byte bVar1;
  longlong *plVar2;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *x;
  code *pcVar3;
  bool bVar4;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *pFVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  
  if (DAT_183443403 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation___TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo);
    DAT_183443403 = '\x01';
  }
  if (meshAnimations == (FSG_MeshAnimator_IMeshAnimation_array *)0x0) {
LAB_1806f0283:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pFVar5 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)
           FUN_1802b4870(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation___TypeInfo,
                         *(undefined4 *)&meshAnimations->max_length);
  (__this->fields).meshAnimations = pFVar5;
  thunk_FUN_180331db0(&(__this->fields).meshAnimations);
  lVar10 = 0x20;
  for (uVar9 = 0; (int)uVar9 < *(int *)&meshAnimations->max_length; uVar9 = uVar9 + 1) {
    pFVar5 = (__this->fields).meshAnimations;
    if (*(uint *)&meshAnimations->max_length <= uVar9) goto LAB_1806f0299;
    plVar2 = *(longlong **)((longlong)meshAnimations->m_Items + lVar10 + -0x20);
    if (pFVar5 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0)
    goto LAB_1806f0283;
    if (plVar2 == (longlong *)0x0) {
      plVar8 = (longlong *)0x0;
    }
    else {
      bVar1 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
      if (((bVar1 <= *(byte *)(*plVar2 + 0x130)) &&
          (*(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_c **)
            (*(longlong *)(*plVar2 + 200) + -8 + (ulonglong)bVar1 * 8) ==
           FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) &&
         (lVar6 = thunk_FUN_1802ef2d0(plVar2,(((pFVar5->obj).klass)->_1).element_class), lVar6 == 0)
         ) {
        uVar7 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar7,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      bVar1 = (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo->_2).naturalAligment;
      if ((*(byte *)(*plVar2 + 0x130) < bVar1) ||
         (*(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_c **)
           (*(longlong *)(*plVar2 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_TypeInfo)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      plVar8 = (longlong *)0x0;
      if (bVar4) {
        plVar8 = plVar2;
      }
    }
    if (*(uint *)&pFVar5->max_length <= uVar9) goto LAB_1806f0299;
    *(longlong **)((longlong)pFVar5->m_Items + lVar10 + -0x20) = plVar8;
    thunk_FUN_180331db0(pFVar5->m_Items + (int)uVar9);
    lVar10 = lVar10 + 8;
  }
  if (meshAnimations->max_length != 0) {
    x = (__this->fields).defaultMeshAnimation;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      pFVar5 = (__this->fields).meshAnimations;
      if (pFVar5 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0)
      goto LAB_1806f0283;
      if (*(int *)&pFVar5->max_length == 0) {
LAB_1806f0299:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (__this->fields).defaultMeshAnimation = pFVar5->m_Items[0];
      thunk_FUN_180331db0(&(__this->fields).defaultMeshAnimation);
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: private void RefreshTimeData() { } | RVA 0x6EFE80 | VA 0x1806EFE80 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$RefreshTimeData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__RefreshTimeData
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  UnityEngine_Renderer_o *__this_01;
  code *pcVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  undefined auVar5 [16];
  bool bVar6;
  int iVar7;
  UnityEngine_Vector4_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector4_Fields aUStack_38 [3];
  
  if (DAT_183443404 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_183443404 = '\x01';
  }
  pFVar1 = (__this->fields).super.currentAnimation;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    return;
  }
  pFVar1 = (__this->fields).super.currentAnimation;
  if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
    fVar11 = (__this->fields).super.currentAnimTime;
    fVar9 = (pFVar1->fields).length;
    if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0)
    {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834433f9 == '\0') {
      FUN_1802b54c0(&StringLiteral_15943);
      DAT_1834433f9 = '\x01';
    }
    pUVar8 = UnityEngine_Shader__GetGlobalVector
                       ((UnityEngine_Vector4_o *)aUStack_38,StringLiteral_15943,(MethodInfo *)0x0);
    pFVar1 = (__this->fields).super.currentAnimation;
    if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
      fVar11 = (pUVar8->fields).y - (fVar11 / fVar9) * (pFVar1->fields).length;
      iVar7 = (*(pFVar1->klass->vtable)._25_get_TotalFrames.methodPtr)
                        (pFVar1,(pFVar1->klass->vtable)._25_get_TotalFrames.method);
      pFVar1 = (__this->fields).super.currentAnimation;
      if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
        __this_00 = (__this->fields)._materialPropertyBlock_k__BackingField;
        fVar10 = (pFVar1->fields).length /
                 ((pFVar1->fields).playbackSpeed * (__this->fields).super.speed) + fVar11;
        fVar9 = (float)iVar7;
        auVar3._4_4_ = fVar11;
        auVar3._0_4_ = fVar9;
        auVar3._8_4_ = fVar10;
        auVar3._12_4_ = 0;
        aUStack_38[0] = (UnityEngine_Vector4_Fields)(auVar3 << 0x20);
        auVar4._4_4_ = fVar11;
        auVar4._0_4_ = fVar9;
        auVar4._8_4_ = fVar10;
        auVar4._12_4_ = 0;
        (__this->fields).animTimeInfo.fields = (UnityEngine_Vector4_Fields)(auVar4 << 0x20);
        if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
          auVar5._4_4_ = fVar11;
          auVar5._0_4_ = fVar9;
          auVar5._8_4_ = fVar10;
          auVar5._12_4_ = 0;
          aUStack_38[0] = (UnityEngine_Vector4_Fields)(auVar5 << 0x20);
          UnityEngine_MaterialPropertyBlock__SetVector
                    (__this_00,
                     FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                     _animTimeProp,(UnityEngine_Vector4_o *)aUStack_38,(MethodInfo *)0x0);
          __this_01 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
          if (__this_01 != (UnityEngine_Renderer_o *)0x0) {
            UnityEngine_Renderer__SetPropertyBlock__ICF2
                      (__this_01,(__this->fields)._materialPropertyBlock_k__BackingField,
                       (MethodInfo *)0x0);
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

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: private void SetupTextureData() { } | RVA 0x6F02E0 | VA 0x1806F02E0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$SetupTextureData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__SetupTextureData
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  UnityEngine_Vector2Int_Fields UVar2;
  longlong lVar3;
  longlong *plVar4;
  UnityEngine_Texture2D_array *pUVar5;
  UnityEngine_Texture_o *src;
  System_Collections_Generic_Dictionary_object__object__o *pSVar6;
  System_Collections_Generic_List_Material__o *pSVar7;
  UnityEngine_Object_o *x;
  UnityEngine_Renderer_o *__this_01;
  System_Collections_Generic_HashSet_object__o *pSVar8;
  code *pcVar9;
  bool bVar10;
  int iVar11;
  int32_t iVar12;
  int32_t iVar13;
  int32_t textureFormat;
  UnityEngine_Texture_o *pUVar14;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *pFVar15;
  UnityEngine_Color_array *colors;
  UnityEngine_MeshRenderer_o *pUVar16;
  UnityEngine_Material_o *__this_02;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  uint index;
  longlong lVar20;
  longlong lVar21;
  uint uVar22;
  int iStackX_18;
  int iStackX_1c;
  longlong lStack_48;
  
  if (DAT_183443405 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_ContainsKey__)
    ;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<Material>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<Material>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Texture2DArray_TypeInfo);
    DAT_183443405 = '\x01';
  }
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock(__this,(MethodInfo *)0x0);
  if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
              FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
              _animTextures;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    bVar10 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                       (__this_00,(Il2CppObject *)(__this->fields).super.baseMesh,
                        (MethodInfo_FF1420 *)
                        Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_ContainsKey__
                       );
    index = 0;
    if (bVar10) {
LAB_1806f0886:
      if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0
         ) {
        il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
      }
      pSVar7 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
               _materialCacheLookup;
      if (pSVar7 != (System_Collections_Generic_List_Material__o *)0x0) {
        iVar11 = (pSVar7->fields)._size;
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar7->fields)._size = 0;
        if (0 < iVar11) {
          System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar11,(MethodInfo *)0x0);
        }
        x = (UnityEngine_Object_o *)(__this->fields).super.meshRenderer;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar10 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar10) {
          pUVar16 = (UnityEngine_MeshRenderer_o *)
                    UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)__this,
                               (MethodInfo_8B6A30 *)
                               Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
          (__this->fields).super.meshRenderer = pUVar16;
          thunk_FUN_180331db0(&(__this->fields).super.meshRenderer,pUVar16);
        }
        __this_01 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
        if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c ==
            0) {
          il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
        }
        if (__this_01 != (UnityEngine_Renderer_o *)0x0) {
          UnityEngine_Renderer__GetSharedMaterials
                    (__this_01,
                     FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                     _materialCacheLookup,(MethodInfo *)0x0);
          while( true ) {
            if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).
                         field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar7 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                     _materialCacheLookup;
            if (pSVar7 == (System_Collections_Generic_List_Material__o *)0x0) break;
            if ((pSVar7->fields)._size <= (int)index) {
              return;
            }
            if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).
                         field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar7 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                     _materialCacheLookup;
            if (pSVar7 == (System_Collections_Generic_List_Material__o *)0x0) break;
            __this_02 = (UnityEngine_Material_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar7,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Material>_get_Item__);
            pSVar8 = (System_Collections_Generic_HashSet_object__o *)
                     FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                     _setMaterials;
            if (pSVar8 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
            bVar10 = System_Collections_Generic_HashSet<object>__Contains
                               (pSVar8,(Il2CppObject *)__this_02,
                                (MethodInfo_1270560 *)
                                Method_System_Collections_Generic_HashSet<Material>_Contains__);
            if (!bVar10) {
              if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).
                           field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)
                       FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                       _animTextures;
              iVar12 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                       _animTexturesProp;
              if ((pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
                 (pUVar14 = (UnityEngine_Texture_o *)
                            System_Collections_Generic_Dictionary<object,_object>__get_Item
                                      (pSVar6,(Il2CppObject *)(__this->fields).super.baseMesh,
                                       (MethodInfo_10122E0 *)
                                       Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_get_Item__
                                      ), __this_02 == (UnityEngine_Material_o *)0x0)) break;
              UnityEngine_Material__SetTexture(__this_02,iVar12,pUVar14,(MethodInfo *)0x0);
              pSVar8 = (System_Collections_Generic_HashSet_object__o *)
                       FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                       _setMaterials;
              if (pSVar8 == (System_Collections_Generic_HashSet_object__o *)0x0) break;
              System_Collections_Generic_HashSet<object>__Add__ICF2
                        (pSVar8,(Il2CppObject *)__this_02,
                         (MethodInfo_126D190 *)
                         Method_System_Collections_Generic_HashSet<Material>_Add__);
            }
            index = index + 1;
          }
        }
      }
    }
    else {
      if (DAT_183441d8c == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2Int_TypeInfo);
        DAT_183441d8c = '\x01';
      }
      UVar2 = (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
      pFVar15 = (__this->fields).meshAnimations;
      if (pFVar15 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) {
        iStackX_1c = UVar2.m_Y;
        lVar20 = 0x20;
        iStackX_18 = UVar2.m_X;
        uVar22 = index;
        uVar18 = index;
        while ((int)uVar22 < *(int *)&pFVar15->max_length) {
          pFVar15 = (__this->fields).meshAnimations;
          if (pFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0)
          goto LAB_1806f0ac8;
          if (*(uint *)&pFVar15->max_length <= uVar22) goto LAB_1806f0ace;
          lVar21 = *(longlong *)((longlong)pFVar15->m_Items + lVar20 + -0x20);
          if ((lVar21 == 0) || (*(longlong *)(lVar21 + 0x60) == 0)) goto LAB_1806f0ac8;
          uVar18 = uVar18 + *(int *)(*(longlong *)(lVar21 + 0x60) + 0x18);
          lVar19 = 0x20;
          uVar17 = index;
          while( true ) {
            lVar3 = *(longlong *)(lVar21 + 0x60);
            if (lVar3 == 0) goto LAB_1806f0ac8;
            if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar17) break;
            if (*(uint *)(lVar3 + 0x18) <= uVar17) goto LAB_1806f0ace;
            plVar4 = *(longlong **)(lVar19 + lVar3);
            if (plVar4 == (longlong *)0x0) goto LAB_1806f0ac8;
            iVar11 = (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
            if (iStackX_18 < iVar11) {
              lVar3 = *(longlong *)(lVar21 + 0x60);
              if (lVar3 == 0) goto LAB_1806f0ac8;
              if (*(uint *)(lVar3 + 0x18) <= uVar17) goto LAB_1806f0ace;
              plVar4 = *(longlong **)(lVar19 + lVar3);
              if (plVar4 == (longlong *)0x0) goto LAB_1806f0ac8;
              iStackX_18 = (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
            }
            lVar3 = *(longlong *)(lVar21 + 0x60);
            if (lVar3 == 0) goto LAB_1806f0ac8;
            if (*(uint *)(lVar3 + 0x18) <= uVar17) goto LAB_1806f0ace;
            if (*(longlong **)(lVar19 + lVar3) == (longlong *)0x0) goto LAB_1806f0ac8;
            iVar11 = (**(code **)(**(longlong **)(lVar19 + lVar3) + 0x198))();
            if (iStackX_1c < iVar11) {
              lVar3 = *(longlong *)(lVar21 + 0x60);
              if (lVar3 == 0) goto LAB_1806f0ac8;
              if (*(uint *)(lVar3 + 0x18) <= uVar17) goto LAB_1806f0ace;
              if (*(longlong **)(lVar19 + lVar3) == (longlong *)0x0) goto LAB_1806f0ac8;
              iStackX_1c = (**(code **)(**(longlong **)(lVar19 + lVar3) + 0x198))();
            }
            uVar17 = uVar17 + 1;
            lVar19 = lVar19 + 8;
          }
          uVar22 = uVar22 + 1;
          lVar20 = lVar20 + 8;
          pFVar15 = (__this->fields).meshAnimations;
          if (pFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0)
          goto LAB_1806f0ac8;
        }
        iVar12 = UnityEngine_QualitySettings__get_globalTextureMipmapLimit((MethodInfo *)0x0);
        UnityEngine_QualitySettings__set_globalTextureMipmapLimit(0,(MethodInfo *)0x0);
        iVar13 = UnityEngine_SystemInfo__GetCopyTextureSupport__ICF2((MethodInfo *)0x0);
        pFVar15 = (__this->fields).meshAnimations;
        if (pFVar15 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) {
          if (*(int *)&pFVar15->max_length == 0) goto LAB_1806f0ace;
          if ((pFVar15->m_Items[0] != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *)0x0)
             && (pUVar5 = (pFVar15->m_Items[0]->fields).textures,
                pUVar5 != (UnityEngine_Texture2D_array *)0x0)) {
            if (*(int *)&pUVar5->max_length == 0) goto LAB_1806f0ace;
            if (pUVar5->m_Items[0] != (UnityEngine_Texture2D_o *)0x0) {
              textureFormat =
                   UnityEngine_Texture2D__get_format(pUVar5->m_Items[0],(MethodInfo *)0x0);
              pUVar14 = (UnityEngine_Texture_o *)
                        thunk_FUN_1802f0450(UnityEngine_Texture2DArray_TypeInfo);
              UnityEngine_Texture2DArray___ctor
                        ((UnityEngine_Texture2DArray_o *)pUVar14,iStackX_18,iStackX_1c,uVar18,
                         textureFormat,false,false,(MethodInfo *)0x0);
              if (pUVar14 != (UnityEngine_Texture_o *)0x0) {
                UnityEngine_Texture__set_filterMode(pUVar14,0,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Object__DontDestroyOnLoad
                          ((UnityEngine_Object_o *)pUVar14,(MethodInfo *)0x0);
                pFVar15 = (__this->fields).meshAnimations;
                if (pFVar15 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0) {
                  lStack_48 = 0x20;
                  uVar22 = index;
                  uVar18 = index;
                  goto LAB_1806f0701;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806f0ac8:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
LAB_1806f0701:
  if (*(int *)&pFVar15->max_length <= (int)uVar18) {
    if (iVar13 == 0) {
      UnityEngine_Texture2DArray__Apply
                ((UnityEngine_Texture2DArray_o *)pUVar14,true,true,(MethodInfo *)0x0);
    }
    if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0)
    {
      il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    }
    pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)
             FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
             _animTextures;
    if (pSVar6 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object,_object>__Add
                (pSVar6,(Il2CppObject *)(__this->fields).super.baseMesh,(Il2CppObject *)pUVar14,
                 (MethodInfo_1003100 *)
                 Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_Add__);
      UnityEngine_QualitySettings__set_globalTextureMipmapLimit(iVar12,(MethodInfo *)0x0);
      goto LAB_1806f0886;
    }
    goto LAB_1806f0ac8;
  }
  pFVar15 = (__this->fields).meshAnimations;
  if (pFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0)
  goto LAB_1806f0ac8;
  if (*(uint *)&pFVar15->max_length <= uVar18) {
LAB_1806f0ace:
    FUN_1802b5700();
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  lVar20 = *(longlong *)((longlong)pFVar15->m_Items + lStack_48 + -0x20);
  lVar21 = 0x20;
  uVar17 = index;
  if (lVar20 == 0) goto LAB_1806f0ac8;
  while( true ) {
    lVar19 = *(longlong *)(lVar20 + 0x60);
    if (lVar19 == 0) goto LAB_1806f0ac8;
    if ((int)*(uint *)(lVar19 + 0x18) <= (int)uVar17) break;
    if (*(uint *)(lVar19 + 0x18) <= uVar17) goto LAB_1806f0ace;
    src = *(UnityEngine_Texture_o **)(lVar21 + lVar19);
    if (iVar13 == 0) {
      if (src == (UnityEngine_Texture_o *)0x0) goto LAB_1806f0ac8;
      colors = UnityEngine_Texture2D__GetPixels((UnityEngine_Texture2D_o *)src,0,(MethodInfo *)0x0);
      UnityEngine_Texture2DArray__SetPixels
                ((UnityEngine_Texture2DArray_o *)pUVar14,colors,uVar22,(MethodInfo *)0x0);
      uVar22 = uVar22 + 1;
      uVar17 = uVar17 + 1;
      lVar21 = lVar21 + 8;
    }
    else {
      if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Graphics__CopyTexture(src,0,0,pUVar14,uVar22,0,(MethodInfo *)0x0);
      uVar22 = uVar22 + 1;
      uVar17 = uVar17 + 1;
      lVar21 = lVar21 + 8;
    }
  }
  uVar18 = uVar18 + 1;
  lStack_48 = lStack_48 + 8;
  pFVar15 = (__this->fields).meshAnimations;
  if (pFVar15 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_array *)0x0)
  goto LAB_1806f0ac8;
  goto LAB_1806f0701;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public void CreatePropertyBlock() { } | RVA 0x6EEB20 | VA 0x1806EEB20 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$CreatePropertyBlock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_MeshRenderer_o *pUVar3;
  UnityEngine_MaterialPropertyBlock_o *__this_01;
  
  if (DAT_183443406 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443406 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).super.meshRenderer;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar3 = (UnityEngine_MeshRenderer_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    (__this->fields).super.meshRenderer = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).super.meshRenderer);
  }
  if ((__this->fields)._materialPropertyBlock_k__BackingField ==
      (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    __this_01 = (UnityEngine_MaterialPropertyBlock_o *)
                thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
    UnityEngine_MaterialPropertyBlock___ctor(__this_01,(MethodInfo *)0x0);
    (__this->fields)._materialPropertyBlock_k__BackingField = __this_01;
    thunk_FUN_180331db0(&(__this->fields)._materialPropertyBlock_k__BackingField,__this_01);
    __this_00 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
    if (__this_00 == (UnityEngine_Renderer_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_Renderer__GetPropertyBlock__ICF2
              (__this_00,(__this->fields)._materialPropertyBlock_k__BackingField,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: private float CalculateShaderNormalizedTime() { } | RVA 0x6EE990 | VA 0x1806EE990 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$CalculateShaderNormalizedTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CalculateShaderNormalizedTime
                (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_Vector4_o *pUVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector4_o aUStack_58 [5];
  
  if (DAT_183443407 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_183443407 = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834433f9 == '\0') {
    FUN_1802b54c0(&StringLiteral_15943);
    DAT_1834433f9 = '\x01';
  }
  pUVar5 = UnityEngine_Shader__GetGlobalVector(aUStack_58,StringLiteral_15943,(MethodInfo *)0x0);
  fVar2 = (__this->fields).animTimeInfo.fields.z;
  pfVar1 = &(__this->fields).animTimeInfo.fields.w;
  bVar3 = fVar2 != *pfVar1;
  bVar4 = *pfVar1 <= fVar2;
  if (bVar4 && bVar3) {
    fVar6 = fVar2 - (__this->fields).animTimeInfo.fields.w;
  }
  else {
    fVar6 = (__this->fields).animTimeInfo.fields.w - (__this->fields).animTimeInfo.fields.z;
  }
  fVar6 = ((pUVar5->fields).y - fVar2) / fVar6;
  fVar2 = (__this->fields).animInfo.fields.w;
  uVar7 = FUN_18034bf80(fVar6);
  fVar8 = (float)FUN_18034c010(uVar7,0x40000000);
  fVar9 = (float)FUN_18034bf80(fVar6);
  fVar9 = fVar6 - fVar9;
  if ((fVar2 < 2.0) && (0.9999 < fVar6)) {
    fVar9 = 1.0;
  }
  if ((0.5 < fVar8 && 4.0 <= fVar2) && (!bVar4 || !bVar3)) {
    fVar9 = 1.0 - fVar9;
  }
  return fVar9;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: private int CacheKey() { } | RVA 0x6EE820 | VA 0x1806EE820 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$CacheKey ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CacheKey
                  (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Material__o *pSVar2;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar3;
  int32_t iVar4;
  UnityEngine_Object_o *__this_01;
  int iVar5;
  int iVar6;
  
  if (DAT_183443408 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>_get_Item__);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    DAT_183443408 = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
  }
  pSVar2 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
           _materialCacheLookup;
  if (pSVar2 != (System_Collections_Generic_List_Material__o *)0x0) {
    iVar5 = (pSVar2->fields)._size;
    iVar6 = 0;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < iVar5) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,iVar5,(MethodInfo *)0x0);
    }
    __this_00 = (UnityEngine_Renderer_o *)(__this->fields).super.meshRenderer;
    if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__GetSharedMaterials
                (__this_00,
                 FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                 _materialCacheLookup,(MethodInfo *)0x0);
      iVar5 = 0;
      while( true ) {
        if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c ==
            0) {
          il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
        }
        pSVar2 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                 _materialCacheLookup;
        if (pSVar2 == (System_Collections_Generic_List_Material__o *)0x0) break;
        if ((pSVar2->fields)._size <= iVar5) {
          return iVar6;
        }
        if (*(int *)&(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->_2).field_0x1c ==
            0) {
          il2cpp_runtime_class_init(FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
        }
        pSVar2 = FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                 _materialCacheLookup;
        if (pSVar2 == (System_Collections_Generic_List_Material__o *)0x0) break;
        __this_01 = (UnityEngine_Object_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,iVar5,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Material>_get_Item__);
        if (__this_01 == (UnityEngine_Object_o *)0x0) break;
        iVar4 = UnityEngine_Object__GetInstanceID(__this_01,(MethodInfo *)0x0);
        iVar6 = iVar6 * 0x100 + iVar4;
        iVar5 = iVar5 + 1;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: public void .ctor() { } | RVA 0x6F0E10 | VA 0x1806F0E10 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator___ctor
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *__this,MethodInfo *method)

{
  (__this->fields).pixelsPerTexture = 2;
  FSG_MeshAnimator_MeshAnimatorBase___ctor
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator :: private static void .cctor() { } | RVA 0x6F0B00 | VA 0x1806F0B00 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimator$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int32_t iVar4;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar5;
  System_Collections_Generic_List_Material__o *__this;
  System_Collections_Generic_HashSet_object__o *__this_00;
  uint uVar6;
  
  if (DAT_183443409 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Mesh,_int>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<Material>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_HashSet<Material>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Material>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Material>_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13843);
    FUN_1802b54c0(&StringLiteral_14291);
    FUN_1802b54c0(&StringLiteral_13836);
    FUN_1802b54c0(&StringLiteral_13829);
    FUN_1802b54c0(&StringLiteral_14277);
    FUN_1802b54c0(&StringLiteral_13822);
    FUN_1802b54c0(&StringLiteral_14270);
    FUN_1802b54c0(&StringLiteral_14284);
    DAT_183443409 = '\x01';
  }
  iVar4 = UnityEngine_Shader__PropertyToID(StringLiteral_13843,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTimeProp = iVar4;
  iVar4 = UnityEngine_Shader__PropertyToID(StringLiteral_13822,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animInfoProp = iVar4;
  iVar4 = UnityEngine_Shader__PropertyToID(StringLiteral_13829,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animScalarProp =
       iVar4;
  iVar4 = UnityEngine_Shader__PropertyToID(StringLiteral_13836,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTexturesProp =
       iVar4;
  iVar4 = UnityEngine_Shader__PropertyToID(StringLiteral_14270,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeAnimInfoProp
       = iVar4;
  iVar4 = UnityEngine_Shader__PropertyToID(StringLiteral_14277,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
  _crossfadeAnimScalarProp = iVar4;
  iVar4 = UnityEngine_Shader__PropertyToID(StringLiteral_14284,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeAnimTimeInfo
       = iVar4;
  iVar4 = UnityEngine_Shader__PropertyToID(StringLiteral_14291,(MethodInfo *)0x0);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_crossfadeData = iVar4
  ;
  pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Mesh,_int>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar5,(MethodInfo_1000EB0 *)
                    Method_System_Collections_Generic_Dictionary<Mesh,_int>__ctor__);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_meshCount =
       (System_Collections_Generic_Dictionary_Mesh__int__o *)pSVar5;
  thunk_FUN_180331db0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                       _meshCount,pSVar5);
  __this = (System_Collections_Generic_List_Material__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Material>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Material>__ctor__);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_materialCacheLookup =
       __this;
  thunk_FUN_180331db0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                       _materialCacheLookup,__this);
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_HashSet<Material>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,
             (MethodInfo_1282570 *)Method_System_Collections_Generic_HashSet<Material>__ctor__);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_setMaterials =
       (System_Collections_Generic_HashSet_Material__o *)__this_00;
  thunk_FUN_180331db0(&FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                       _setMaterials,__this_00);
  pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>_TypeInfo)
  ;
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar5,(MethodInfo_1000EB0 *)
                    Method_System_Collections_Generic_Dictionary<Mesh,_Texture2DArray>__ctor__);
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->_animTextures =
       (System_Collections_Generic_Dictionary_Mesh__Texture2DArray__o *)pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)
                   &FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_TypeInfo->static_fields->
                    _animTextures >> 0xc);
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
