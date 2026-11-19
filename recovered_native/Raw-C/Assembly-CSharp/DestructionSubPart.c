/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DestructionSubPart :: public void Init(DestructionPart og) { } | RVA 0x703A50 | VA 0x180703A50 | Ghidra 函数: DestructionSubPart$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestructionSubPart__Init(DestructionSubPart_o *__this,DestructionPart_o *og,MethodInfo *method)

{
  int32_t *piVar1;
  Il2CppClass *pIVar2;
  uint uVar3;
  undefined4 uVar4;
  System_Collections_Generic_List_DestructionSubPart__o *__this_00;
  DestructionSubPart_array *pDVar5;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar6;
  MethodInfo *pMVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Bounds_o *pUVar8;
  Il2CppClass **ppIVar9;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_Bounds_o aUStack_38 [2];
  
  if (DAT_1834434a7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>_Add__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434a7 = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<DestructionSubPart>_Add__;
  if ((og != (DestructionPart_o *)0x0) &&
     (__this_00 = (og->fields).SubParts,
     __this_00 != (System_Collections_Generic_List_DestructionSubPart__o *)0x0)) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pDVar5 = (__this_00->fields)._items;
    if (pDVar5 != (DestructionSubPart_array *)0x0) {
      uVar3 = (__this_00->fields)._size;
      if (uVar3 < *(uint *)&pDVar5->max_length) {
        (__this_00->fields)._size = uVar3 + 1;
        if (*(uint *)&pDVar5->max_length <= uVar3) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        pDVar5->m_Items[(int)uVar3] = __this;
        thunk_FUN_180331db0(pDVar5->m_Items + (int)uVar3);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
      }
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)og,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__get_position
                  ((UnityEngine_Vector3_o *)aUStack_38,__this_02,(MethodInfo *)0x0);
        __this_01 = (UnityEngine_Collider2D_o *)(__this->fields).Col;
        if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
          pUVar8 = UnityEngine_Collider2D__get_bounds(aUStack_38,__this_01,(MethodInfo *)0x0);
          aUStack_38[0].fields.m_Extents.fields.y = (pUVar8->fields).m_Extents.fields.y;
          aUStack_38[0].fields.m_Extents.fields.z = (pUVar8->fields).m_Extents.fields.z;
          ppIVar9 = (Il2CppClass **)FUN_18037c1b0(aUStack_38);
          pIVar2 = *ppIVar9;
          uVar4 = *(undefined4 *)(ppIVar9 + 1);
          if (DAT_1834434a8 == '\0') {
            FUN_1802b54c0(&DestructionSubPart_<_Run>d__5_TypeInfo);
            DAT_1834434a8 = '\x01';
          }
          msg = (Il2CppObject *)thunk_FUN_1802f0450(DestructionSubPart_<_Run>d__5_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this;
          thunk_FUN_180331db0(&msg[1].monitor);
          msg[2].klass = pIVar2;
          *(undefined4 *)&msg[2].monitor = uVar4;
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          coroutine = MECExtensionMethods__CancelWith
                                ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                                 (MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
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

/* ==================== DestructionSubPart :: private IEnumerator<float> _Run(Vector3 dir) { } | RVA 0x703C70 | VA 0x180703C70 | Ghidra 函数: DestructionSubPart$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
DestructionSubPart___Run(DestructionSubPart_o *__this,UnityEngine_Vector3_o *dir,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834434a8 == '\0') {
    FUN_1802b54c0(&DestructionSubPart_<_Run>d__5_TypeInfo);
    DAT_1834434a8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(DestructionSubPart_<_Run>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fVar1 = (dir->fields).z;
  msg[2].klass = *(Il2CppClass **)&dir->fields;
  *(float *)&msg[2].monitor = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== DestructionSubPart :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== DestructionSubPart.<_Run>d__5 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== DestructionSubPart.<_Run>d__5 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== DestructionSubPart.<_Run>d__5 :: private bool MoveNext() { } | RVA 0x711960 | VA 0x180711960 | Ghidra 函数: DestructionSubPart.<_Run>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DestructionSubPart_<_Run>d__5__MoveNext
               (DestructionSubPart___Run_d__5_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  DestructionSubPart_o *__this_00;
  TimeMgr_o *pTVar4;
  UnityEngine_Collider2D_o *__this_01;
  GridMgr_o *pGVar5;
  bool bVar6;
  code *pcVar7;
  undefined uVar8;
  int32_t iVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Bounds_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Bounds_o aUStack_88 [5];
  
  if (DAT_1834434a9 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834434a9 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._moveSpeed_5__2 = 3.0;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar9 = Mathk__RandomSignUnseeded((MethodInfo *)0x0);
    fVar13 = UnityEngine_Random__Range(60.0,90.0,(MethodInfo *)0x0);
    (__this->fields)._rotSpeed_5__3 = fVar13 * (float)iVar9;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._moveSpeed_5__2 <= 0.0) {
    return false;
  }
  if ((__this_00 != (DestructionSubPart_o *)0x0) &&
     (pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     pUVar10 != (UnityEngine_Transform_o *)0x0)) {
    pUVar11 = UnityEngine_Transform__get_position(&UStack_98,pUVar10,(MethodInfo *)0x0);
    uVar2._0_4_ = (pUVar11->fields).x;
    uVar2._4_4_ = (pUVar11->fields).y;
    fVar13 = (pUVar11->fields).z;
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__get_localRotation
                ((UnityEngine_Quaternion_o *)aUStack_88,pUVar10,(MethodInfo *)0x0);
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pTVar4 = TimeMgr_TypeInfo->static_fields->I;
      if ((pTVar4 != (TimeMgr_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
        UnityEngine_Transform__Rotate
                  (pUVar10,0.0,0.0,(pTVar4->fields)._gameDeltaTime * (__this->fields)._rotSpeed_5__3
                   ,(MethodInfo *)0x0);
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          pUVar11 = UnityEngine_Transform__get_position(&UStack_98,pUVar10,(MethodInfo *)0x0);
          aUStack_88[0].fields.m_Center.fields.x = (__this->fields).dir.fields.x;
          aUStack_88[0].fields.m_Center.fields.y = (__this->fields).dir.fields.y;
          fVar1 = (__this->fields)._moveSpeed_5__2;
          fVar14 = (float)aUStack_88[0].fields.m_Center.fields._0_8_;
          fVar16 = SUB84(aUStack_88[0].fields.m_Center.fields._0_8_,4);
          pTVar4 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar4 != (TimeMgr_o *)0x0) {
            fVar15 = (pTVar4->fields)._gameDeltaTime;
            aUStack_88[0].fields.m_Center.fields.x = (pUVar11->fields).x;
            aUStack_88[0].fields.m_Center.fields.y = (pUVar11->fields).y;
            UStack_98.fields.z =
                 (__this->fields).dir.fields.z * fVar1 * fVar15 + (pUVar11->fields).z;
            UStack_98.fields.y =
                 fVar16 * fVar1 * fVar15 + SUB84(aUStack_88[0].fields.m_Center.fields._0_8_,4);
            UStack_98.fields.x =
                 fVar14 * fVar1 * fVar15 + (float)aUStack_88[0].fields.m_Center.fields._0_8_;
            UnityEngine_Transform__set_position(pUVar10,&UStack_98,(MethodInfo *)0x0);
            __this_01 = (UnityEngine_Collider2D_o *)(__this_00->fields).Col;
            if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
              pUVar12 = UnityEngine_Collider2D__get_bounds(aUStack_88,__this_01,(MethodInfo *)0x0);
              fVar1 = (pUVar12->fields).m_Center.fields.x;
              fVar14 = (pUVar12->fields).m_Extents.fields.x;
              fVar16 = fVar1 - fVar14;
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar5 != (GridMgr_o *)0x0) {
                fVar15 = (pGVar5->fields).LeftBorderX + 0.125;
                bVar6 = (pGVar5->fields).RightBorderX - 0.125 <= fVar14 + fVar1;
                if (fVar16 <= fVar15 || bVar6) {
                  pUVar10 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180711d7b;
                  UStack_98.fields._0_8_ = uVar2;
                  UStack_98.fields.z = fVar13;
                  UnityEngine_Transform__set_position(pUVar10,&UStack_98,(MethodInfo *)0x0);
                  if (fVar16 <= fVar15) {
                    (__this->fields).dir.fields.x = 1.0;
                  }
                  if (bVar6) {
                    (__this->fields).dir.fields.x = -1.0;
                  }
                  (__this->fields)._rotSpeed_5__3 = 0.0;
                }
                pTVar4 = TimeMgr_TypeInfo->static_fields->I;
                if (pTVar4 != (TimeMgr_o *)0x0) {
                  fVar13 = (__this->fields)._moveSpeed_5__2 - (pTVar4->fields)._gameDeltaTime * 8.0;
                  if (fVar13 <= 0.0) {
                    fVar13 = 0.0;
                  }
                  (__this->fields)._moveSpeed_5__2 = fVar13;
                  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
                  if (pTVar4 != (TimeMgr_o *)0x0) {
                    fVar13 = (pTVar4->fields)._gameDeltaTime;
                    (__this->fields).__1__state = 1;
                    (__this->fields).__2__current = 0.0;
                    (__this->fields)._rotSpeed_5__3 =
                         (1.0 - fVar13 * 0.1) * (__this->fields)._rotSpeed_5__3;
                    return true;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180711d7b:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== DestructionSubPart.<_Run>d__5 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== DestructionSubPart.<_Run>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x712410 | VA 0x180712410 | Ghidra 函数: DestructionSubPart.<_Run>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestructionSubPart_<_Run>d__5__System_Collections_IEnumerator_Reset
               (DestructionSubPart___Run_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_DestructionSubPart_<_Run>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DestructionSubPart.<_Run>d__5 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
