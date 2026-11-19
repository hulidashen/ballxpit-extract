/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.JointLineRenderer2D :: public SmartMaterial GetMaterial() { } | RVA 0x694710 | VA 0x180694710 | Ghidra 函数: Slicer2D.JointLineRenderer2D$$GetMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o *
Slicer2D_JointLineRenderer2D__GetMaterial(Slicer2D_JointLineRenderer2D_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *x;
  bool bVar1;
  Slicer2D_SmartMaterial_o *met;
  Slicer2D_SmartMaterial_o *__this_00;
  
  if (DAT_18344315c == '\0') {
    FUN_1802b54c0();
    DAT_18344315c = '\x01';
  }
  if ((__this->fields).material != (Slicer2D_SmartMaterial_o *)0x0) {
    x = (((__this->fields).material)->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar1) goto LAB_1806947cc;
  }
  if (DAT_183443164 == '\0') {
    FUN_1802b54c0();
    DAT_183443164 = '\x01';
  }
  met = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
  __this_00 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this_00,met,(MethodInfo *)0x0);
  (__this->fields).material = __this_00;
  thunk_FUN_180331db0(&(__this->fields).material,__this_00);
LAB_1806947cc:
  return (__this->fields).material;
}

/* ==================== Slicer2D.JointLineRenderer2D :: public SmartMaterial GetStaticMaterial() { } | RVA 0x6947E0 | VA 0x1806947E0 | Ghidra 函数: Slicer2D.JointLineRenderer2D$$GetStaticMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o *
Slicer2D_JointLineRenderer2D__GetStaticMaterial
          (Slicer2D_JointLineRenderer2D_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *x;
  code *pcVar1;
  bool bVar2;
  Slicer2D_SmartMaterial_o *pSVar3;
  Slicer2D_SmartMaterial_o *__this_00;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_18344315d == '\0') {
    FUN_1802b54c0(&Slicer2D_JointLineRenderer2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344315d = '\x01';
  }
  if (Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial !=
      (Slicer2D_SmartMaterial_o *)0x0) {
    x = (Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) goto LAB_1806948fb;
  }
  if (DAT_183443164 == '\0') {
    FUN_1802b54c0();
    DAT_183443164 = '\x01';
  }
  pSVar3 = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
  __this_00 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this_00,pSVar3,(MethodInfo *)0x0);
  Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial = __this_00;
  thunk_FUN_180331db0(Slicer2D_JointLineRenderer2D_TypeInfo->static_fields,__this_00);
  pSVar3 = Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial;
  if (pSVar3 == (Slicer2D_SmartMaterial_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar3 = (Slicer2D_SmartMaterial_o *)(*pcVar1)();
    return pSVar3;
  }
  UStack_18.fields.r = 0.0;
  UStack_18.fields.g = 0.0;
  UStack_18.fields.b = 0.0;
  UStack_18.fields.a = 1.0;
  Slicer2D_SmartMaterial__SetColor(pSVar3,&UStack_18,(MethodInfo *)0x0);
LAB_1806948fb:
  return Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial;
}

/* ==================== Slicer2D.JointLineRenderer2D :: public void Start() { } | RVA 0x694920 | VA 0x180694920 | Ghidra 函数: Slicer2D.JointLineRenderer2D$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_JointLineRenderer2D__Start(Slicer2D_JointLineRenderer2D_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_List_Joint2D__o *pSVar4;
  uint uVar5;
  
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = Joint2D__GetJoints(gameObject,(MethodInfo *)0x0);
  (__this->fields).joints = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).joints >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Slicer2D.JointLineRenderer2D :: public void Update() { } | RVA 0x694950 | VA 0x180694950 | Ghidra 函数: Slicer2D.JointLineRenderer2D$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_JointLineRenderer2D__Update(Slicer2D_JointLineRenderer2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Joint2D__o *__this_00;
  UnityEngine_Joint2D_o *__this_01;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  MethodInfo *pMVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Vector2_Fields *pUVar6;
  UnityEngine_Vector2_Fields UVar7;
  UnityEngine_Object_o *pUVar8;
  UnityEngine_Component_o *pUVar9;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *__return_storage_ptr__;
  Pair2_o PStack_108;
  undefined auStack_f8 [8];
  undefined8 uStack_f0;
  Il2CppObject *pIStack_e8;
  UnityEngine_Vector2_Fields UStack_d8;
  undefined4 uStack_d0;
  UnityEngine_Vector2_Fields UStack_c8;
  undefined4 uStack_c0;
  UnityEngine_Vector2_Fields UStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int32_t iStack_a0;
  int32_t iStack_9c;
  Il2CppObject *pIStack_98;
  Pair2_Fields PStack_90;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_18344315e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_18344315e = '\x01';
  }
  PStack_90 = (Pair2_Fields)ZEXT816(0);
  __this_00 = (__this->fields).joints;
  if (__this_00 == (System_Collections_Generic_List_Joint2D__o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_f8,
             (System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
  uStack_a8 = auStack_f8._0_4_;
  uStack_a4 = auStack_f8._4_4_;
  iStack_a0 = (int32_t)uStack_f0;
  iStack_9c = uStack_f0._4_4_;
  pIStack_98 = pIStack_e8;
  auStack_f8 = (undefined  [8])0x0;
  uStack_f0 = (Il2CppObject *)&uStack_a8;
LAB_180694a40:
  do {
    do {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
      pIVar2 = pIStack_98;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_a8,
                            Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
        return;
      }
      if (pIStack_98 == (Il2CppObject *)0x0) goto LAB_180694dc6;
      pUVar8 = (UnityEngine_Object_o *)pIStack_98[1].monitor;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    } while (bVar3);
    pUVar8 = (UnityEngine_Object_o *)pIVar2[6].monitor;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  } while (bVar3);
  if ((UnityEngine_Behaviour_o *)pIVar2[6].monitor != (UnityEngine_Behaviour_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pIVar2[6].monitor,(MethodInfo *)0x0);
    if (!bVar3) goto LAB_180694a40;
    pMVar4 = (MethodInfo *)
             UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor != (UnityEngine_AnchoredJoint2D_o *)0x0)
    {
      UVar5 = (UnityEngine_Vector2_Fields)
              UnityEngine_AnchoredJoint2D__get_anchor
                        ((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor,(MethodInfo *)0x0);
      if (pMVar4 != (MethodInfo *)0x0) {
        uStack_d0 = 0;
        UStack_d8 = UVar5;
        pUVar6 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Transform__TransformPoint
                           (&UStack_78,(UnityEngine_Transform_o *)pMVar4,
                            (UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
        UVar5 = *pUVar6;
        PStack_108.fields.b.fields.x = pUVar6[1].x;
        PStack_108.fields.a.fields = UVar5;
        UVar7 = (UnityEngine_Vector2_Fields)
                UnityEngine_BoxCollider2D__get_center__ICF2
                          ((UnityEngine_BoxCollider2D_o *)0x0,pMVar4);
        if ((UnityEngine_Joint2D_o *)pIVar2[6].monitor != (UnityEngine_Joint2D_o *)0x0) {
          pUVar8 = (UnityEngine_Object_o *)
                   UnityEngine_Joint2D__get_connectedBody
                             ((UnityEngine_Joint2D_o *)pIVar2[6].monitor,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = UnityEngine_Object__op_Inequality
                            (pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar3) {
LAB_180694c66:
            if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            Pair2___ctor__ICF4((Pair2_o *)&PStack_90,(UnityEngine_Vector2_o)UVar5,
                               (UnityEngine_Vector2_o)UVar7,(MethodInfo *)0x0);
            PStack_108.fields.a = PStack_90.a;
            PStack_108.fields.b.fields.x = PStack_90.b.fields.x;
            PStack_108.fields.b.fields.y = PStack_90.b.fields.y;
            Slicer2D_JointLineRenderer2D__Draw(__this,&PStack_108,(MethodInfo *)0x0);
            goto LAB_180694a40;
          }
          __this_01 = (UnityEngine_Joint2D_o *)pIVar2[6].monitor;
          if (*(int *)&pIVar2[1].klass == 3) {
            if (__this_01 != (UnityEngine_Joint2D_o *)0x0) {
              pUVar9 = (UnityEngine_Component_o *)
                       UnityEngine_Joint2D__get_connectedBody(__this_01,(MethodInfo *)0x0);
              if (pUVar9 != (UnityEngine_Component_o *)0x0) {
                pMVar4 = (MethodInfo *)0x0;
                __this_02 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                UVar7 = (UnityEngine_Vector2_Fields)
                        UnityEngine_BoxCollider2D__get_center__ICF2
                                  ((UnityEngine_BoxCollider2D_o *)0x0,pMVar4);
                if (__this_02 != (UnityEngine_Transform_o *)0x0) {
                  uStack_b0 = 0;
                  pUVar6 = &UStack_b8;
                  __return_storage_ptr__ = aUStack_58;
                  UStack_b8 = UVar7;
LAB_180694c40:
                  pUVar6 = (UnityEngine_Vector2_Fields *)
                           UnityEngine_Transform__TransformPoint
                                     (__return_storage_ptr__,__this_02,
                                      (UnityEngine_Vector3_o *)pUVar6,(MethodInfo *)0x0);
                  UVar7 = *pUVar6;
                  PStack_108.fields.b.fields.x = pUVar6[1].x;
                  PStack_108.fields.a.fields = UVar7;
                  goto LAB_180694c66;
                }
                goto LAB_180694da3;
              }
              goto LAB_180694da8;
            }
          }
          else {
            if (__this_01 != (UnityEngine_Joint2D_o *)0x0) {
              pUVar9 = (UnityEngine_Component_o *)
                       UnityEngine_Joint2D__get_connectedBody(__this_01,(MethodInfo *)0x0);
              if (pUVar9 != (UnityEngine_Component_o *)0x0) {
                __this_02 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                if ((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor !=
                    (UnityEngine_AnchoredJoint2D_o *)0x0) {
                  UVar7 = (UnityEngine_Vector2_Fields)
                          UnityEngine_AnchoredJoint2D__get_connectedAnchor
                                    ((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor,
                                     (MethodInfo *)0x0);
                  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
                    uStack_c0 = 0;
                    pUVar6 = &UStack_c8;
                    __return_storage_ptr__ = &UStack_68;
                    UStack_c8 = UVar7;
                    goto LAB_180694c40;
                  }
                  FUN_1802b5710();
                }
                FUN_1802b5710();
              }
              FUN_1802b5710();
            }
            FUN_1802b5710();
LAB_180694da3:
            FUN_1802b5710();
LAB_180694da8:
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
  FUN_1802b5710();
LAB_180694dc6:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.JointLineRenderer2D :: public void Draw(Pair2 pair) { } | RVA 0x6943F0 | VA 0x1806943F0 | Ghidra 函数: Slicer2D.JointLineRenderer2D$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_JointLineRenderer2D__Draw
               (Slicer2D_JointLineRenderer2D_o *__this,Pair2_o *pair,MethodInfo *method)

{
  float lineWidth;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  Slicer2D_SmartMaterial_o *pSVar4;
  Slicer2D_SmartMaterial_o *pSVar5;
  Slicer2D_VisualMesh_o *pSVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Color_o aUStack_38 [3];
  
  pSVar6 = (__this->fields).visualMesh;
  lineWidth = (__this->fields).lineWidth;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_180694709;
  pUVar3 = UnityEngine_Transform__get_position(&UStack_48,__this_00,(MethodInfo *)0x0);
  if (pSVar6 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180694709;
  UStack_48.fields.x = 1.0;
  UStack_48.fields.y = 1.0;
  aUStack_38[0].fields.r = (pair->fields).a.fields.x;
  aUStack_38[0].fields.g = (pair->fields).a.fields.y;
  aUStack_38[0].fields.b = (pair->fields).b.fields.x;
  aUStack_38[0].fields.a = (pair->fields).b.fields.y;
  UStack_48.fields.z = 1.0;
  Slicer2D_VisualMesh__CreateLine
            (pSVar6,(Pair2_o *)aUStack_38,&UStack_48,lineWidth,(pUVar3->fields).z - 0.001,
             (MethodInfo *)0x0);
  pSVar6 = (__this->fields).visualMesh;
  if (pSVar6 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180694709;
  Slicer2D_VisualMesh__Export(pSVar6,0,(MethodInfo *)0x0);
  if ((__this->fields).customColor != false) {
    pSVar4 = (__this->fields).material;
    if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180694709;
    aUStack_38[0].fields.r = (__this->fields).color.fields.r;
    aUStack_38[0].fields.g = (__this->fields).color.fields.g;
    aUStack_38[0].fields.b = (__this->fields).color.fields.b;
    aUStack_38[0].fields.a = (__this->fields).color.fields.a;
    Slicer2D_SmartMaterial__SetColor(pSVar4,aUStack_38,(MethodInfo *)0x0);
    pSVar6 = (__this->fields).visualMesh;
    if (DAT_18344315c == '\0') {
      FUN_1802b54c0();
      DAT_18344315c = '\x01';
    }
    if ((__this->fields).material == (Slicer2D_SmartMaterial_o *)0x0) {
LAB_180694696:
      if (DAT_183443164 == '\0') {
        FUN_1802b54c0();
        DAT_183443164 = '\x01';
      }
      pSVar4 = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
      pSVar5 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
      Slicer2D_SmartMaterial___ctor(pSVar5,pSVar4,(MethodInfo *)0x0);
      (__this->fields).material = pSVar5;
      thunk_FUN_180331db0(&(__this->fields).material,pSVar5);
    }
    else {
      pUVar7 = (((__this->fields).material)->fields).material;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar2) goto LAB_180694696;
    }
    pSVar4 = (__this->fields).material;
    if ((pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) || (pSVar6 == (Slicer2D_VisualMesh_o *)0x0))
    goto LAB_180694709;
    pUVar7 = (pSVar4->fields).material;
    goto LAB_1806945fa;
  }
  pSVar6 = (__this->fields).visualMesh;
  if (DAT_18344315d == '\0') {
    FUN_1802b54c0(&Slicer2D_JointLineRenderer2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344315d = '\x01';
  }
  if (Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial ==
      (Slicer2D_SmartMaterial_o *)0x0) {
LAB_18069452b:
    if (DAT_183443164 == '\0') {
      FUN_1802b54c0();
      DAT_183443164 = '\x01';
    }
    pSVar4 = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
    pSVar5 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
    Slicer2D_SmartMaterial___ctor(pSVar5,pSVar4,(MethodInfo *)0x0);
    Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial = pSVar5;
    thunk_FUN_180331db0(Slicer2D_JointLineRenderer2D_TypeInfo->static_fields,pSVar5);
    pSVar4 = Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial;
    if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180694709;
    aUStack_38[0].fields.r = 0.0;
    aUStack_38[0].fields.g = 0.0;
    aUStack_38[0].fields.b = 0.0;
    aUStack_38[0].fields.a = 1.0;
    Slicer2D_SmartMaterial__SetColor(pSVar4,aUStack_38,(MethodInfo *)0x0);
  }
  else {
    pUVar7 = (Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial->fields).material
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar2) goto LAB_18069452b;
  }
  pSVar4 = Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial;
  if ((pSVar4 != (Slicer2D_SmartMaterial_o *)0x0) && (pSVar6 != (Slicer2D_VisualMesh_o *)0x0)) {
    pUVar7 = (pSVar4->fields).material;
LAB_1806945fa:
    Slicer2D_VisualMesh__Draw(pSVar6,pUVar7,0,(MethodInfo *)0x0);
    return;
  }
LAB_180694709:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.JointLineRenderer2D :: public void .ctor() { } | RVA 0x694DE0 | VA 0x180694DE0 | Ghidra 函数: Slicer2D.JointLineRenderer2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_JointLineRenderer2D___ctor(Slicer2D_JointLineRenderer2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Joint2D__o *__this_00;
  Slicer2D_VisualMesh_o *__this_01;
  
  if (DAT_18344315f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
    DAT_18344315f = '\x01';
  }
  (__this->fields).color.fields.r = 1.0;
  (__this->fields).color.fields.g = 1.0;
  (__this->fields).color.fields.b = 1.0;
  (__this->fields).color.fields.a = 1.0;
  (__this->fields).lineWidth = 1.0;
  __this_00 = (System_Collections_Generic_List_Joint2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
  (__this->fields).joints = __this_00;
  thunk_FUN_180331db0(&(__this->fields).joints);
  __this_01 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
  Slicer2D_VisualMesh___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).visualMesh = __this_01;
  thunk_FUN_180331db0(&(__this->fields).visualMesh);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
