/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.UITools :: public static GameObject InstantiateGUIObject<T>(GameObject prefab, Transform parent, string name) { }  [泛型实例 UITools.InstantiateGUIObject<object>] | RVA 0xA2AD80 | VA 0x180A2AD80 | Ghidra 函数: Rewired.UI.ControlMapper.UITools$$InstantiateGUIObject<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>
          (UnityEngine_GameObject_o *prefab,UnityEngine_Transform_o *parent,System_String_o *name,
          MethodInfo_A2AD80 *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *__this;
  System_String_o *message;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  if (method->rgctx_data == (MethodInfo_A2AD80_RGCTXs *)0x0) {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5814);
    if (method->rgctx_data == (MethodInfo_A2AD80_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  x = (UnityEngine_Object_o *)
      Rewired_UI_ControlMapper_UITools__InstantiateGUIObject_Pre<object>
                (prefab,parent,name,
                 (MethodInfo_A2AB50 *)
                 method->rgctx_data->_0_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject_Pre_T_
                );
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    x = (UnityEngine_Object_o *)0x0;
  }
  else {
    if (x == (UnityEngine_Object_o *)0x0) {
LAB_180a2af0e:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
      return pUVar4;
    }
    __this = (UnityEngine_Transform_o *)
             UnityEngine_GameObject__GetComponent<object>
                       ((UnityEngine_GameObject_o *)x,
                        (MethodInfo_9017D0 *)
                        Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      message = System_String__Concat(name,StringLiteral_5814,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
    }
    else {
      if ((bool)DAT_183441c9d == bVar3) {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (__this == (UnityEngine_Transform_o *)0x0) goto LAB_180a2af0e;
      UStack_18.fields.x = (pUVar1->oneVector).fields.x;
      UStack_18.fields.y = (pUVar1->oneVector).fields.y;
      UStack_18.fields.z = (pUVar1->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(__this,&UStack_18,(MethodInfo *)0x0);
    }
  }
  return (UnityEngine_GameObject_o *)x;
}

/* ==================== Rewired.UI.ControlMapper.UITools :: public static GameObject InstantiateGUIObject<T>(GameObject prefab, Transform parent, string name, Vector2 pivot, Vector2 anchorMin, Vector2 anchorMax, Vector2 anchoredPosition) { }  [泛型实例 UITools.InstantiateGUIObject<object>] | RVA 0xA2AF20 | VA 0x180A2AF20 | Ghidra 函数: Rewired.UI.ControlMapper.UITools$$InstantiateGUIObject<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>
          (UnityEngine_GameObject_o *prefab,UnityEngine_Transform_o *parent,System_String_o *name,
          UnityEngine_Vector2_o pivot,UnityEngine_Vector2_o anchorMin,
          UnityEngine_Vector2_o anchorMax,UnityEngine_Vector2_o anchoredPosition,
          MethodInfo_A2AF20 *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_RectTransform_o *__this;
  System_String_o *message;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (method->rgctx_data == (MethodInfo_A2AF20_RGCTXs *)0x0) {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5814);
    if (method->rgctx_data == (MethodInfo_A2AF20_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  x = (UnityEngine_Object_o *)
      Rewired_UI_ControlMapper_UITools__InstantiateGUIObject_Pre<object>
                (prefab,parent,name,
                 (MethodInfo_A2AB50 *)
                 method->rgctx_data->_0_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject_Pre_T_
                );
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    x = (UnityEngine_Object_o *)0x0;
  }
  else {
    if (x == (UnityEngine_Object_o *)0x0) {
LAB_180a2b10d:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
      return pUVar4;
    }
    __this = (UnityEngine_RectTransform_o *)
             UnityEngine_GameObject__GetComponent<object>
                       ((UnityEngine_GameObject_o *)x,
                        (MethodInfo_9017D0 *)
                        Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      message = System_String__Concat(name,StringLiteral_5814,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
    }
    else {
      if ((bool)DAT_183441c9d == bVar3) {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (__this == (UnityEngine_RectTransform_o *)0x0) goto LAB_180a2b10d;
      aUStack_28[0].fields.x = (pUVar1->oneVector).fields.x;
      aUStack_28[0].fields.y = (pUVar1->oneVector).fields.y;
      aUStack_28[0].fields.z = (pUVar1->oneVector).fields.z;
      UnityEngine_Transform__set_localScale
                ((UnityEngine_Transform_o *)__this,aUStack_28,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_pivot(__this,pivot,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_anchorMin(__this,anchorMin,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_anchorMax(__this,anchorMax,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_anchoredPosition(__this,anchoredPosition,(MethodInfo *)0x0);
    }
  }
  return (UnityEngine_GameObject_o *)x;
}

/* ==================== Rewired.UI.ControlMapper.UITools :: private static GameObject InstantiateGUIObject_Pre<T>(GameObject prefab, Transform parent, string name) { }  [泛型实例 UITools.InstantiateGUIObject_Pre<object>] | RVA 0xA2AB50 | VA 0x180A2AB50 | Ghidra 函数: Rewired.UI.ControlMapper.UITools$$InstantiateGUIObject_Pre<object> ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_UI_ControlMapper_UITools__InstantiateGUIObject_Pre<object>
          (UnityEngine_GameObject_o *prefab,UnityEngine_Transform_o *parent,System_String_o *name,
          MethodInfo_A2AB50 *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *__this;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *__this_00;
  System_Type_o *pSVar3;
  System_String_o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  if (method->rgctx_data == (MethodInfo_A2AB50_RGCTXs *)0x0) {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4715);
    FUN_1802b54c0(&StringLiteral_5828);
    FUN_1802b54c0(&StringLiteral_5821);
    if (method->rgctx_data == (MethodInfo_A2AB50_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this = (UnityEngine_Object_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)prefab,
                        (MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
    bVar2 = System_String__IsNullOrEmpty(name,(MethodInfo *)0x0);
    if (__this != (UnityEngine_Object_o *)0x0) {
      if (!bVar2) {
        UnityEngine_Object__set_name(__this,name,(MethodInfo *)0x0);
      }
      x = (UnityEngine_Object_o *)
          UnityEngine_GameObject__GetComponent<object>
                    ((UnityEngine_GameObject_o *)__this,
                     (MethodInfo_9017D0 *)
                     method->rgctx_data->_0_UnityEngine_GameObject_GetComponent_T_);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        if ((x != (UnityEngine_Object_o *)0x0) &&
           (pSVar3 = System_Object__GetType((Il2CppObject *)x,(MethodInfo *)0x0),
           pSVar3 != (System_Type_o *)0x0)) {
          pSVar4 = (System_String_o *)
                   (*(pSVar3->klass->vtable)._3_ToString.methodPtr)
                             (pSVar3,(pSVar3->klass->vtable)._3_ToString.method);
          pSVar4 = System_String__Concat
                             (name,StringLiteral_5821,pSVar4,StringLiteral_4715,(MethodInfo *)0x0);
          goto LAB_180a2ad37;
        }
      }
      else {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)parent,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar2) {
          return (UnityEngine_GameObject_o *)__this;
        }
        __this_00 = UnityEngine_GameObject__get_transform
                              ((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__SetParent(__this_00,parent,false,(MethodInfo *)0x0);
          return (UnityEngine_GameObject_o *)__this;
        }
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pUVar5 = (UnityEngine_GameObject_o *)(*pcVar1)();
    return pUVar5;
  }
  pSVar4 = System_String__Concat(name,StringLiteral_5828,(MethodInfo *)0x0);
LAB_180a2ad37:
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
  return (UnityEngine_GameObject_o *)0x0;
}

/* ==================== Rewired.UI.ControlMapper.UITools :: public static Vector3 GetPointOnRectEdge(RectTransform rectTransform, Vector2 dir) { } | RVA 0x6324F0 | VA 0x1806324F0 | Ghidra 函数: Rewired.UI.ControlMapper.UITools$$GetPointOnRectEdge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Rewired_UI_ControlMapper_UITools__GetPointOnRectEdge
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_RectTransform_o *rectTransform,
          UnityEngine_Vector2_o dir,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  UnityEngine_Rect_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fStack_48;
  float fStack_44;
  UnityEngine_Rect_o aUStack_40 [3];
  
  if (DAT_183442eaf == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442eaf = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)rectTransform,(UnityEngine_Object_o *)0x0,
                     (MethodInfo *)0x0);
  if (!bVar4) {
    if ((bool)DAT_183441d87 == bVar4) {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    fStack_48 = dir.fields.x;
    fStack_44 = dir.fields.y;
    fVar7 = fStack_48 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar8 = fStack_44 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    if (9.999999e-11 <= fVar8 * fVar8 + fVar7 * fVar7) {
      fVar7 = (float)((uint)fStack_48 & 0x7fffffff);
      if ((float)((uint)fStack_48 & 0x7fffffff) <= (float)((uint)fStack_44 & 0x7fffffff)) {
        fVar7 = (float)((uint)fStack_44 & 0x7fffffff);
      }
      fStack_48 = fStack_48 / fVar7;
      fStack_44 = fStack_44 / fVar7;
    }
    if (rectTransform != (UnityEngine_RectTransform_o *)0x0) {
      pUVar5 = UnityEngine_RectTransform__get_rect(aUStack_40,rectTransform,(MethodInfo *)0x0);
      fVar7 = (pUVar5->fields).m_Width;
      fVar8 = (pUVar5->fields).m_Height;
      uVar3 = CONCAT44(fVar8 * 0.5 + (pUVar5->fields).m_YMin + fStack_44 * 0.5 * fVar8,
                       fVar7 * 0.5 + (pUVar5->fields).m_XMin + fStack_48 * 0.5 * fVar7);
      (__return_storage_ptr__->fields).x = (float)(int)uVar3;
      (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar3 >> 0x20);
      (__return_storage_ptr__->fields).z = 0.0;
      return __return_storage_ptr__;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar6 = (UnityEngine_Vector3_o *)(*pcVar2)();
    return pUVar6;
  }
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar8 = (pUVar1->zeroVector).fields.y;
  fVar7 = (pUVar1->zeroVector).fields.z;
  (__return_storage_ptr__->fields).x = (pUVar1->zeroVector).fields.x;
  (__return_storage_ptr__->fields).y = fVar8;
  (__return_storage_ptr__->fields).z = fVar7;
  return __return_storage_ptr__;
}

/* ==================== Rewired.UI.ControlMapper.UITools :: public static Rect GetWorldSpaceRect(RectTransform rt) { } | RVA 0x6326B0 | VA 0x1806326B0 | Ghidra 函数: Rewired.UI.ControlMapper.UITools$$GetWorldSpaceRect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
Rewired_UI_ControlMapper_UITools__GetWorldSpaceRect
          (UnityEngine_Rect_o *__return_storage_ptr__,UnityEngine_RectTransform_o *rt,
          MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  UnityEngine_Rect_Fields UVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  UnityEngine_Rect_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Rect_o aUStack_68 [6];
  
  if (DAT_183442eb0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442eb0 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar10 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)rt,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar10) {
    __return_storage_ptr__->fields = (UnityEngine_Rect_Fields)ZEXT816(0);
  }
  else {
    if (rt == (UnityEngine_RectTransform_o *)0x0) {
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      pUVar11 = (UnityEngine_Rect_o *)(*pcVar4)();
      return pUVar11;
    }
    pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_68,rt,(MethodInfo *)0x0);
    fVar6 = (pUVar11->fields).m_XMin;
    fVar7 = (pUVar11->fields).m_YMin;
    UStack_88.fields.x = (pUVar11->fields).m_XMin;
    UStack_88.fields.y = (pUVar11->fields).m_YMin;
    fVar8 = (pUVar11->fields).m_Width;
    fVar9 = (pUVar11->fields).m_Height;
    UStack_88.fields.z = 0.0;
    pUVar12 = UnityEngine_Transform__TransformPoint
                        (&UStack_78,(UnityEngine_Transform_o *)rt,&UStack_88,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar12->fields).x;
    uVar1._4_4_ = (pUVar12->fields).y;
    UStack_88.fields.z = 0.0;
    UStack_88.fields.y = fVar9 + fVar7;
    UStack_88.fields.x = fVar6;
    pUVar12 = UnityEngine_Transform__TransformPoint
                        ((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Transform_o *)rt,
                         &UStack_88,(MethodInfo *)0x0);
    uVar2._0_4_ = (pUVar12->fields).x;
    uVar2._4_4_ = (pUVar12->fields).y;
    UStack_88.fields.z = 0.0;
    UStack_88.fields.y = fVar7;
    UStack_88.fields.x = fVar8 + fVar6;
    pUVar12 = UnityEngine_Transform__TransformPoint
                        ((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Transform_o *)rt,
                         &UStack_88,(MethodInfo *)0x0);
    uVar3._0_4_ = (pUVar12->fields).x;
    uVar3._4_4_ = (pUVar12->fields).y;
    UStack_78.fields.y = (float)((ulonglong)uVar1 >> 0x20);
    UVar5.m_Width = (float)uVar3 - (float)uVar1;
    UVar5.m_XMin = (float)(int)uVar1;
    UVar5.m_YMin = (float)(int)((ulonglong)uVar1 >> 0x20);
    UVar5.m_Height = (float)((ulonglong)uVar2 >> 0x20) - UStack_78.fields.y;
    __return_storage_ptr__->fields = UVar5;
  }
  return __return_storage_ptr__;
}

/* ==================== Rewired.UI.ControlMapper.UITools :: public static Rect TransformRectTo(Transform from, Transform to, Rect rect) { } | RVA 0x632AC0 | VA 0x180632AC0 | Ghidra 函数: Rewired.UI.ControlMapper.UITools$$TransformRectTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
Rewired_UI_ControlMapper_UITools__TransformRectTo
          (UnityEngine_Rect_o *__return_storage_ptr__,UnityEngine_Transform_o *from,
          UnityEngine_Transform_o *to,UnityEngine_Rect_o *rect,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  bool bVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Rect_o *pUVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [10];
  
  if (DAT_183442eb1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442eb1 = '\x01';
  }
  UStack_a8.fields.x = 0.0;
  UStack_a8.fields.y = 0.0;
  UStack_a8.fields.z = 0.0;
  aUStack_98[0].fields.x = 0.0;
  aUStack_98[0].fields.y = 0.0;
  aUStack_98[0].fields.z = 0.0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar11 = (rect->fields).m_XMin;
  fVar18 = (rect->fields).m_YMin;
  uVar7._0_4_ = (rect->fields).m_XMin;
  uVar7._4_4_ = (rect->fields).m_YMin;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)from,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    if (from == (UnityEngine_Transform_o *)0x0) goto LAB_180632dda;
    aUStack_98[0].fields.z = 0.0;
    aUStack_98[0].fields._0_8_ = uVar7;
    pUVar9 = UnityEngine_Transform__TransformPoint(&UStack_a8,from,aUStack_98,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar9->fields).x;
    uVar1._4_4_ = (pUVar9->fields).y;
    fStack_b8 = (float)uVar1;
    fVar16 = (float)((ulonglong)uVar1 >> 0x20);
    fVar13 = (pUVar9->fields).z;
    aUStack_98[0].fields.z = 0.0;
    aUStack_98[0].fields.y = (rect->fields).m_Height + fVar18;
    aUStack_98[0].fields.x = (rect->fields).m_XMin;
    pUVar9 = UnityEngine_Transform__TransformPoint(&UStack_a8,from,aUStack_98,(MethodInfo *)0x0);
    uVar2._0_4_ = (pUVar9->fields).x;
    uVar2._4_4_ = (pUVar9->fields).y;
    fVar17 = (float)uVar2;
    fVar15 = SUB84(uVar2,4);
    fVar12 = (pUVar9->fields).z;
    aUStack_98[0].fields.z = 0.0;
    aUStack_98[0].fields.y = fVar18;
    aUStack_98[0].fields.x = (rect->fields).m_Width + fVar11;
    pUVar9 = UnityEngine_Transform__TransformPoint(&UStack_a8,from,aUStack_98,(MethodInfo *)0x0);
    aUStack_98[0].fields.x = (pUVar9->fields).x;
    aUStack_98[0].fields.y = (pUVar9->fields).y;
    fVar14 = (float)aUStack_98[0].fields._0_8_;
    fVar18 = SUB84(aUStack_98[0].fields._0_8_,4);
    fVar11 = (pUVar9->fields).z;
    UStack_a8.fields._0_8_ = uVar2;
  }
  else {
    fVar15 = (rect->fields).m_Height + fVar18;
    fVar13 = 0.0;
    fVar14 = (rect->fields).m_Width + fVar11;
    fStack_b8 = fVar11;
    fVar16 = fVar18;
    fVar17 = fVar11;
    fVar12 = UStack_a8.fields.z;
    fVar11 = aUStack_98[0].fields.z;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)to,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    if (to == (UnityEngine_Transform_o *)0x0) {
LAB_180632dda:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      pUVar10 = (UnityEngine_Rect_o *)(*pcVar6)();
      return pUVar10;
    }
    aUStack_98[0].fields.y = fVar16;
    aUStack_98[0].fields.x = fStack_b8;
    aUStack_98[0].fields.z = fVar13;
    pUVar9 = UnityEngine_Transform__InverseTransformPoint
                       (&UStack_a8,to,aUStack_98,(MethodInfo *)0x0);
    aUStack_98[0].fields.y = fVar15;
    aUStack_98[0].fields.x = fVar17;
    uVar3._0_4_ = (pUVar9->fields).x;
    uVar3._4_4_ = (pUVar9->fields).y;
    fVar16 = (float)((ulonglong)uVar3 >> 0x20);
    aUStack_98[0].fields.z = fVar12;
    pUVar9 = UnityEngine_Transform__InverseTransformPoint
                       (&UStack_a8,to,aUStack_98,(MethodInfo *)0x0);
    aUStack_98[0].fields.y = fVar18;
    aUStack_98[0].fields.x = fVar14;
    uVar4._0_4_ = (pUVar9->fields).x;
    uVar4._4_4_ = (pUVar9->fields).y;
    fVar15 = (float)((ulonglong)uVar4 >> 0x20);
    UStack_a8.fields.z = (pUVar9->fields).z;
    aUStack_98[0].fields.z = fVar11;
    pUVar9 = UnityEngine_Transform__InverseTransformPoint
                       (&UStack_a8,to,aUStack_98,(MethodInfo *)0x0);
    fStack_b8 = (float)uVar3;
    uVar5._0_4_ = (pUVar9->fields).x;
    uVar5._4_4_ = (pUVar9->fields).y;
    fVar14 = (float)uVar5;
  }
  (__return_storage_ptr__->fields).m_YMin = fVar16;
  (__return_storage_ptr__->fields).m_XMin = fStack_b8;
  (__return_storage_ptr__->fields).m_Width = fVar14 - fStack_b8;
  (__return_storage_ptr__->fields).m_Height = fVar16 - fVar15;
  return __return_storage_ptr__;
}

/* ==================== Rewired.UI.ControlMapper.UITools :: public static Rect InvertY(Rect rect) { } | RVA 0x632890 | VA 0x180632890 | Ghidra 函数: Rewired.UI.ControlMapper.UITools$$InvertY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
Rewired_UI_ControlMapper_UITools__InvertY
          (UnityEngine_Rect_o *__return_storage_ptr__,UnityEngine_Rect_o *rect,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (rect->fields).m_Height;
  (__return_storage_ptr__->fields).m_XMin = (rect->fields).m_XMin;
  (__return_storage_ptr__->fields).m_YMin = (rect->fields).m_YMin;
  (__return_storage_ptr__->fields).m_Width = (rect->fields).m_Width;
  (__return_storage_ptr__->fields).m_Height = (float)((uint)fVar1 ^ 0x80000000);
  return __return_storage_ptr__;
}

/* ==================== Rewired.UI.ControlMapper.UITools :: public static void SetInteractable(Selectable selectable, bool state, bool playTransition) { } | RVA 0x6328C0 | VA 0x1806328C0 | Ghidra 函数: Rewired.UI.ControlMapper.UITools$$SetInteractable ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UITools__SetInteractable
               (UnityEngine_UI_Selectable_o *selectable,bool state,bool playTransition,
               MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  bool bVar23;
  UnityEngine_UI_ColorBlock_o aUStack_128 [2];
  undefined8 uStack_78;
  
  if (DAT_183442eb2 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442eb2 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar23 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)selectable,(UnityEngine_Object_o *)0x0,
                      (MethodInfo *)0x0);
  if (!bVar23) {
    if (selectable == (UnityEngine_UI_Selectable_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if ((playTransition) || ((selectable->fields).m_Transition != 1)) {
      UnityEngine_UI_Selectable__set_interactable(selectable,state,(MethodInfo *)0x0);
    }
    else {
      uStack_78._0_4_ = (selectable->fields).m_Colors.fields.m_ColorMultiplier;
      uStack_78._4_4_ = (selectable->fields).m_Colors.fields.m_FadeDuration;
      fVar2 = (selectable->fields).m_Colors.fields.m_NormalColor.fields.r;
      fVar3 = (selectable->fields).m_Colors.fields.m_NormalColor.fields.g;
      fVar4 = (selectable->fields).m_Colors.fields.m_NormalColor.fields.b;
      fVar5 = (selectable->fields).m_Colors.fields.m_NormalColor.fields.a;
      fVar6 = (selectable->fields).m_Colors.fields.m_HighlightedColor.fields.r;
      fVar7 = (selectable->fields).m_Colors.fields.m_HighlightedColor.fields.g;
      fVar8 = (selectable->fields).m_Colors.fields.m_HighlightedColor.fields.b;
      fVar9 = (selectable->fields).m_Colors.fields.m_HighlightedColor.fields.a;
      fVar10 = (selectable->fields).m_Colors.fields.m_PressedColor.fields.r;
      fVar11 = (selectable->fields).m_Colors.fields.m_PressedColor.fields.g;
      fVar12 = (selectable->fields).m_Colors.fields.m_PressedColor.fields.b;
      fVar13 = (selectable->fields).m_Colors.fields.m_PressedColor.fields.a;
      fVar14 = (selectable->fields).m_Colors.fields.m_SelectedColor.fields.r;
      fVar15 = (selectable->fields).m_Colors.fields.m_SelectedColor.fields.g;
      fVar16 = (selectable->fields).m_Colors.fields.m_SelectedColor.fields.b;
      fVar17 = (selectable->fields).m_Colors.fields.m_SelectedColor.fields.a;
      fVar18 = (selectable->fields).m_Colors.fields.m_DisabledColor.fields.r;
      fVar19 = (selectable->fields).m_Colors.fields.m_DisabledColor.fields.g;
      fVar20 = (selectable->fields).m_Colors.fields.m_DisabledColor.fields.b;
      fVar21 = (selectable->fields).m_Colors.fields.m_DisabledColor.fields.a;
      if (*(int *)&(UnityEngine_UI_ColorBlock_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar22 = uStack_78._4_4_;
      uStack_78 = uStack_78 & 0xffffffff;
      aUStack_128[0].fields._80_8_ = uStack_78;
      aUStack_128[0].fields.m_NormalColor.fields.r = fVar2;
      aUStack_128[0].fields.m_NormalColor.fields.g = fVar3;
      aUStack_128[0].fields.m_NormalColor.fields.b = fVar4;
      aUStack_128[0].fields.m_NormalColor.fields.a = fVar5;
      aUStack_128[0].fields.m_HighlightedColor.fields.r = fVar6;
      aUStack_128[0].fields.m_HighlightedColor.fields.g = fVar7;
      aUStack_128[0].fields.m_HighlightedColor.fields.b = fVar8;
      aUStack_128[0].fields.m_HighlightedColor.fields.a = fVar9;
      aUStack_128[0].fields.m_PressedColor.fields.r = fVar10;
      aUStack_128[0].fields.m_PressedColor.fields.g = fVar11;
      aUStack_128[0].fields.m_PressedColor.fields.b = fVar12;
      aUStack_128[0].fields.m_PressedColor.fields.a = fVar13;
      aUStack_128[0].fields.m_SelectedColor.fields.r = fVar14;
      aUStack_128[0].fields.m_SelectedColor.fields.g = fVar15;
      aUStack_128[0].fields.m_SelectedColor.fields.b = fVar16;
      aUStack_128[0].fields.m_SelectedColor.fields.a = fVar17;
      aUStack_128[0].fields.m_DisabledColor.fields.r = fVar18;
      aUStack_128[0].fields.m_DisabledColor.fields.g = fVar19;
      aUStack_128[0].fields.m_DisabledColor.fields.b = fVar20;
      aUStack_128[0].fields.m_DisabledColor.fields.a = fVar21;
      UnityEngine_UI_Selectable__set_colors(selectable,aUStack_128,(MethodInfo *)0x0);
      UnityEngine_UI_Selectable__set_interactable(selectable,state,(MethodInfo *)0x0);
      aUStack_128[0].fields.m_ColorMultiplier = (float)uStack_78;
      aUStack_128[0].fields.m_FadeDuration = fVar22;
      aUStack_128[0].fields.m_NormalColor.fields.r = fVar2;
      aUStack_128[0].fields.m_NormalColor.fields.g = fVar3;
      aUStack_128[0].fields.m_NormalColor.fields.b = fVar4;
      aUStack_128[0].fields.m_NormalColor.fields.a = fVar5;
      aUStack_128[0].fields.m_HighlightedColor.fields.r = fVar6;
      aUStack_128[0].fields.m_HighlightedColor.fields.g = fVar7;
      aUStack_128[0].fields.m_HighlightedColor.fields.b = fVar8;
      aUStack_128[0].fields.m_HighlightedColor.fields.a = fVar9;
      aUStack_128[0].fields.m_PressedColor.fields.r = fVar10;
      aUStack_128[0].fields.m_PressedColor.fields.g = fVar11;
      aUStack_128[0].fields.m_PressedColor.fields.b = fVar12;
      aUStack_128[0].fields.m_PressedColor.fields.a = fVar13;
      aUStack_128[0].fields.m_SelectedColor.fields.r = fVar14;
      aUStack_128[0].fields.m_SelectedColor.fields.g = fVar15;
      aUStack_128[0].fields.m_SelectedColor.fields.b = fVar16;
      aUStack_128[0].fields.m_SelectedColor.fields.a = fVar17;
      aUStack_128[0].fields.m_DisabledColor.fields.r = fVar18;
      aUStack_128[0].fields.m_DisabledColor.fields.g = fVar19;
      aUStack_128[0].fields.m_DisabledColor.fields.b = fVar20;
      aUStack_128[0].fields.m_DisabledColor.fields.a = fVar21;
      UnityEngine_UI_Selectable__set_colors(selectable,aUStack_128,(MethodInfo *)0x0);
    }
  }
  return;
}
