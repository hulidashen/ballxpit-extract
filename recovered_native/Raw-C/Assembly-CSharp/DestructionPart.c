/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DestructionPart :: public void Init(SpriteRenderer tgt, Vector2 dir) { } | RVA 0x703740 | VA 0x180703740 | Ghidra 函数: DestructionPart$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestructionPart__Init
               (DestructionPart_o *__this,UnityEngine_SpriteRenderer_o *tgt,
               UnityEngine_Vector2_o dir,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  int length;
  UnityEngine_SpriteRenderer_o *pUVar3;
  UnityEngine_PolygonCollider2D_o *__this_00;
  System_Collections_Generic_List_DestructionSubPart__o *pSVar4;
  Slicer2D_Slicer2D_o *pSVar5;
  code *pcVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Sprite_o *pUVar9;
  UnityEngine_Material_o *m;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834434a3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>_Clear__);
    DAT_1834434a3 = '\x01';
  }
  (__this->fields).Tgt = tgt;
  thunk_FUN_180331db0(&(__this->fields).Tgt);
  if (tgt != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)tgt,(MethodInfo *)0x0);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_position(aUStack_48,pUVar7,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar8->fields).x;
      uVar2._4_4_ = (pUVar8->fields).y;
      aUStack_48[0].fields.z = (pUVar8->fields).z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        aUStack_48[0].fields.z = -0.025;
        aUStack_48[0].fields._0_8_ = uVar2;
        UnityEngine_Transform__set_position(pUVar7,aUStack_48,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).Rend;
        pUVar9 = UnityEngine_SpriteRenderer__get_sprite(tgt,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_SpriteRenderer__set_sprite(pUVar3,pUVar9,(MethodInfo *)0x0);
          pUVar3 = (__this->fields).Rend;
          if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
            pUVar9 = UnityEngine_SpriteRenderer__get_sprite(pUVar3,(MethodInfo *)0x0);
            if (pUVar9 != (UnityEngine_Sprite_o *)0x0) {
              UnityEngine_Sprite__GetPhysicsShape
                        (pUVar9,0,(__this->fields)._physShape,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).Rend;
              m = UnityEngine_Renderer__GetMaterial__ICF2
                            ((UnityEngine_Renderer_o *)tgt,(MethodInfo *)0x0);
              if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
                UnityEngine_Renderer__SetMaterial__ICF3
                          ((UnityEngine_Renderer_o *)pUVar3,m,(MethodInfo *)0x0);
                __this_00 = (__this->fields).Col;
                if (__this_00 != (UnityEngine_PolygonCollider2D_o *)0x0) {
                  UnityEngine_PolygonCollider2D__SetPath
                            (__this_00,0,(__this->fields)._physShape,(MethodInfo *)0x0);
                  pSVar4 = (__this->fields).SubParts;
                  (__this->fields).MainDir.fields = dir.fields;
                  if (pSVar4 != (System_Collections_Generic_List_DestructionSubPart__o *)0x0) {
                    length = (pSVar4->fields)._size;
                    piVar1 = &(pSVar4->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pSVar4->fields)._size = 0;
                    if (0 < length) {
                      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,
                                          (MethodInfo *)0x0);
                    }
                    pSVar5 = (__this->fields).Sliceable;
                    if (pSVar5 != (Slicer2D_Slicer2D_o *)0x0) {
                      Slicer2D_Slicer2D__Initialize(pSVar5,(MethodInfo *)0x0);
                      pSVar5 = (__this->fields).Sliceable;
                      if (pSVar5 != (Slicer2D_Slicer2D_o *)0x0) {
                        Slicer2D_Slicer2D__Explode(pSVar5,8,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== DestructionPart :: private IEnumerator<float> _Run() { } | RVA 0x703920 | VA 0x180703920 | Ghidra 函数: DestructionPart$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
DestructionPart___Run(DestructionPart_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434a4 == '\0') {
    FUN_1802b54c0(&DestructionPart_<_Run>d__8_TypeInfo);
    DAT_1834434a4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(DestructionPart_<_Run>d__8_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== DestructionPart :: public Material GetMat() { } | RVA 0x7036C0 | VA 0x1807036C0 | Ghidra 函数: DestructionPart$$GetMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o * DestructionPart__GetMat(DestructionPart_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DestructionSubPart__o *__this_00;
  code *pcVar1;
  int64_t iVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_SpriteRenderer_o *__this_01;
  
  if (DAT_1834434a5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>_get_Item__);
    DAT_1834434a5 = '\x01';
  }
  __this_00 = (__this->fields).SubParts;
  if (__this_00 != (System_Collections_Generic_List_DestructionSubPart__o *)0x0) {
    if ((__this_00->fields)._size == 0) {
      __this_01 = (__this->fields).Rend;
    }
    else {
      iVar2 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_00,0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<DestructionSubPart>_get_Item__);
      if (iVar2 == 0) goto LAB_180703731;
      __this_01 = *(UnityEngine_SpriteRenderer_o **)(iVar2 + 0x30);
    }
    if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
      pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                         ((UnityEngine_Renderer_o *)__this_01,(MethodInfo *)0x0);
      return pUVar3;
    }
  }
LAB_180703731:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== DestructionPart :: public List<Vector2> GetPhysShape() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== DestructionPart :: public void .ctor() { } | RVA 0x703990 | VA 0x180703990 | Ghidra 函数: DestructionPart$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestructionPart___ctor(DestructionPart_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DestructionSubPart__o *__this_00;
  System_Collections_Generic_List_Vector2__o *__this_01;
  
  if (DAT_1834434a6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<DestructionSubPart>_TypeInfo);
    DAT_1834434a6 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_DestructionSubPart__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<DestructionSubPart>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<DestructionSubPart>__ctor__);
  (__this->fields).SubParts = __this_00;
  thunk_FUN_180331db0(&(__this->fields).SubParts,__this_00);
  __this_01 = (System_Collections_Generic_List_Vector2__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields)._physShape = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._physShape);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== DestructionPart.<_Run>d__8 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== DestructionPart.<_Run>d__8 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== DestructionPart.<_Run>d__8 :: private bool MoveNext() { } | RVA 0x712450 | VA 0x180712450 | Ghidra 函数: DestructionPart.<_Run>d__8$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DestructionPart_<_Run>d__8__MoveNext(DestructionPart___Run_d__8_o *__this,MethodInfo *method)

{
  int iVar1;
  DestructionPart_o *pDVar2;
  Slicer2D_Slicer2D_o *pSVar3;
  code *pcVar4;
  undefined uVar5;
  
  iVar1 = (__this->fields).__1__state;
  pDVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pDVar2 != (DestructionPart_o *)0x0) &&
     (pSVar3 = (pDVar2->fields).Sliceable, pSVar3 != (Slicer2D_Slicer2D_o *)0x0)) {
    Slicer2D_Slicer2D__Initialize(pSVar3,(MethodInfo *)0x0);
    pSVar3 = (pDVar2->fields).Sliceable;
    if (pSVar3 != (Slicer2D_Slicer2D_o *)0x0) {
      Slicer2D_Slicer2D__Explode(pSVar3,8,(MethodInfo *)0x0);
      return false;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== DestructionPart.<_Run>d__8 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== DestructionPart.<_Run>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x7124C0 | VA 0x1807124C0 | Ghidra 函数: DestructionPart.<_Run>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestructionPart_<_Run>d__8__System_Collections_IEnumerator_Reset
               (DestructionPart___Run_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_DestructionPart_<_Run>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DestructionPart.<_Run>d__8 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}
