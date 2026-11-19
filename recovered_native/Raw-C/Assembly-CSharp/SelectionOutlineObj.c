/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SelectionOutlineObj :: public MeshRenderer get_Renderer() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== SelectionOutlineObj :: private void set_Renderer(MeshRenderer value) { } | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputMapper__set_options__ICF190
               (Rewired_InputMapper_o *__this,Rewired_InputMapper_Options_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

/* ==================== SelectionOutlineObj :: private void OnEnable() { } | RVA 0x5C7D70 | VA 0x1805C7D70 | Ghidra 函数: SelectionOutlineObj$$OnEnable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectionOutlineObj__OnEnable(SelectionOutlineObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  UnityEngine_Material_o *x;
  System_Collections_Generic_List_SelectionOutlineObj__o *__this_00;
  SelectionOutlineObj_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  UnityEngine_MeshRenderer_o *pUVar9;
  UnityEngine_MeshFilter_o *__this_01;
  UnityEngine_Mesh_o *pUVar10;
  SelectionOutlineSystem_o *pSVar11;
  uint uVar12;
  
  if (DAT_183442a7e == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a7e = '\x01';
  }
  pUVar9 = (UnityEngine_MeshRenderer_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__
                     );
  (__this->fields)._Renderer_k__BackingField = pUVar9;
  thunk_FUN_180331db0(&(__this->fields)._Renderer_k__BackingField,pUVar9);
  __this_01 = (UnityEngine_MeshFilter_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<MeshFilter>__);
  if (__this_01 != (UnityEngine_MeshFilter_o *)0x0) {
    pUVar10 = UnityEngine_MeshFilter__get_sharedMesh(__this_01,(MethodInfo *)0x0);
    (__this->fields).Mesh = pUVar10;
    thunk_FUN_180331db0(&(__this->fields).Mesh);
    x = (__this->fields).Material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar8) {
      return;
    }
    pSVar11 = SelectionOutlineSystem__get_Instance((MethodInfo *)0x0);
    if (pSVar11 != (SelectionOutlineSystem_o *)0x0) {
      if (DAT_183442a81 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Add__);
        DAT_183442a81 = '\x01';
      }
      pMVar7 = Method_System_Collections_Generic_List<SelectionOutlineObj>_Add__;
      __this_00 = (pSVar11->fields).objectsToDraw;
      if (__this_00 != (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar5 = (__this_00->fields)._items;
        if (pSVar5 != (SelectionOutlineObj_array *)0x0) {
          uVar12 = (__this_00->fields)._size;
          if (*(uint *)&pSVar5->max_length <= uVar12) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this
                       ,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            return;
          }
          (__this_00->fields)._size = uVar12 + 1;
          if (uVar12 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[(int)uVar12] = __this;
            if (_DAT_183459b48 != 0) {
              uVar12 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar12) >> 0xc);
              puVar2 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar4 = *puVar2;
                LOCK();
                uVar3 = *puVar2;
                if (uVar4 == uVar3) {
                  *puVar2 = uVar4 | 1L << (uVar12 & 0x3f);
                }
                UNLOCK();
              } while (uVar4 != uVar3);
            }
            return;
          }
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== SelectionOutlineObj :: private void OnDisable() { } | RVA 0x5C7CE0 | VA 0x1805C7CE0 | Ghidra 函数: SelectionOutlineObj$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectionOutlineObj__OnDisable(SelectionOutlineObj_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SelectionOutlineObj__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  SelectionOutlineSystem_o *pSVar4;
  
  pSVar4 = SelectionOutlineSystem__get_Instance((MethodInfo *)0x0);
  if (pSVar4 != (SelectionOutlineSystem_o *)0x0) {
    if (DAT_183442a82 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Contains__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Remove__);
      DAT_183442a82 = '\x01';
    }
    pSVar1 = (pSVar4->fields).objectsToDraw;
    if (pSVar1 != (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) {
      bVar3 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)__this,
                         (MethodInfo_13D1580 *)
                         Method_System_Collections_Generic_List<SelectionOutlineObj>_Contains__);
      if (bVar3) {
        pSVar1 = (pSVar4->fields).objectsToDraw;
        if (pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0)
        goto LAB_1805c7d63;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)__this,
                   (MethodInfo_13D6E10 *)
                   Method_System_Collections_Generic_List<SelectionOutlineObj>_Remove__);
      }
      return;
    }
  }
LAB_1805c7d63:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SelectionOutlineObj :: public void SetOutline(Color c) { } | RVA 0x5C7EE0 | VA 0x1805C7EE0 | Ghidra 函数: SelectionOutlineObj$$SetOutline ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectionOutlineObj__SetOutline
               (SelectionOutlineObj_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  CamMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442a7f == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_183442a7f = '\x01';
  }
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true,(MethodInfo *)0x0);
  __this_00 = CamMgr_TypeInfo->static_fields->I;
  if (__this_00 != (CamMgr_o *)0x0) {
    UStack_18.fields.r = (c->fields).r;
    UStack_18.fields.g = (c->fields).g;
    UStack_18.fields.b = (c->fields).b;
    UStack_18.fields.a = (c->fields).a;
    CamMgr__SetOutlineColor(__this_00,&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SelectionOutlineObj :: public void ClearOutline() { } | RVA 0x5C7CD0 | VA 0x1805C7CD0 | Ghidra 函数: SelectionOutlineObj$$ClearOutline ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectionOutlineObj__ClearOutline(SelectionOutlineObj_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
  return;
}

/* ==================== SelectionOutlineObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
