/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceMarker :: public void Init(GridPieceObj p, bool shouldFollow) { } | RVA 0x3F7540 | VA 0x1803F7540 | Ghidra 函数: GridPieceMarker$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceMarker__Init
               (GridPieceMarker_o *__this,GridPieceObj_o *p,bool shouldFollow,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Behaviour_o *pUVar2;
  UnityEngine_Collider2D_o *pUVar3;
  UnityEngine_CircleCollider2D_o *__this_00;
  UnityEngine_PolygonCollider2D_o *__this_01;
  UnityEngine_BoxCollider2D_o *__this_02;
  code *pcVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2_array *points;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_Collider2D_o *pUVar7;
  UnityEngine_Collider2D_o *pUVar8;
  float value;
  
  if (DAT_183441eff == '\0') {
    FUN_1802b54c0(&UnityEngine_BoxCollider2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_CircleCollider2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_PolygonCollider2D_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441eff = '\x01';
  }
  (__this->fields).TgtObj = p;
  thunk_FUN_180331db0(&(__this->fields).TgtObj,p);
  if ((p != (GridPieceObj_o *)0x0) &&
     (pUVar2 = (UnityEngine_Behaviour_o *)(__this->fields).BoxCol,
     pUVar2 != (UnityEngine_Behaviour_o *)0x0)) {
    UnityEngine_Behaviour__set_enabled(pUVar2,(p->fields).ColType == 0,(MethodInfo *)0x0);
    pUVar2 = (UnityEngine_Behaviour_o *)(__this->fields).PolyCol;
    if (pUVar2 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(pUVar2,(p->fields).ColType == 1,(MethodInfo *)0x0);
      pUVar2 = (UnityEngine_Behaviour_o *)(__this->fields).CircleCol;
      if (pUVar2 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(pUVar2,(p->fields).ColType == 2,(MethodInfo *)0x0);
        iVar1 = (p->fields).ColType;
        if (iVar1 == 0) {
          pUVar3 = (p->fields).Col;
          if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
            pUVar7 = (UnityEngine_Collider2D_o *)(__this->fields).BoxCol;
            pUVar8 = (UnityEngine_Collider2D_o *)0x0;
            if ((UnityEngine_BoxCollider2D_c *)pUVar3->klass == UnityEngine_BoxCollider2D_TypeInfo)
            {
              pUVar8 = pUVar3;
            }
            if (pUVar8 != (UnityEngine_Collider2D_o *)0x0) {
              UVar6 = UnityEngine_Collider2D__get_offset(pUVar8,(MethodInfo *)0x0);
              if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
                UnityEngine_Collider2D__set_offset(pUVar7,UVar6,(MethodInfo *)0x0);
                __this_02 = (__this->fields).BoxCol;
                UVar6 = UnityEngine_BoxCollider2D__get_size
                                  ((UnityEngine_BoxCollider2D_o *)pUVar8,(MethodInfo *)0x0);
                if (__this_02 != (UnityEngine_BoxCollider2D_o *)0x0) {
                  UnityEngine_BoxCollider2D__set_size(__this_02,UVar6,(MethodInfo *)0x0);
                  goto LAB_1803f7771;
                }
              }
            }
          }
        }
        else if (iVar1 == 1) {
          pUVar3 = (p->fields).Col;
          if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
            __this_01 = (__this->fields).PolyCol;
            pUVar7 = (UnityEngine_Collider2D_o *)0x0;
            if ((UnityEngine_PolygonCollider2D_c *)pUVar3->klass ==
                UnityEngine_PolygonCollider2D_TypeInfo) {
              pUVar7 = pUVar3;
            }
            if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
              points = UnityEngine_PolygonCollider2D__GetPath
                                 ((UnityEngine_PolygonCollider2D_o *)pUVar7,0,(MethodInfo *)0x0);
              if (__this_01 != (UnityEngine_PolygonCollider2D_o *)0x0) {
                UnityEngine_PolygonCollider2D__SetPath(__this_01,0,points,(MethodInfo *)0x0);
                goto LAB_1803f7771;
              }
            }
          }
        }
        else {
          if (iVar1 != 2) {
LAB_1803f7771:
            MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
            if (shouldFollow) {
              if (DAT_183441f00 == '\0') {
                FUN_1802b54c0(&GridPieceMarker_<_MyUpdate>d__6_TypeInfo);
                DAT_183441f00 = '\x01';
              }
              msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceMarker_<_MyUpdate>d__6_TypeInfo);
              Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
              *(undefined4 *)&msg[1].klass = 0;
              msg[1].monitor = __this;
              thunk_FUN_180331db0(&msg[1].monitor);
              gameObject = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              coroutine = MECExtensionMethods__CancelWith
                                    ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                     gameObject,(MethodInfo *)0x0);
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
              (__this->fields)._update.fields._id = (int32_t)MVar5.fields._id;
            }
            return;
          }
          pUVar3 = (p->fields).Col;
          if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
            pUVar7 = (UnityEngine_Collider2D_o *)(__this->fields).CircleCol;
            pUVar8 = (UnityEngine_Collider2D_o *)0x0;
            if ((UnityEngine_CircleCollider2D_c *)pUVar3->klass ==
                UnityEngine_CircleCollider2D_TypeInfo) {
              pUVar8 = pUVar3;
            }
            if (pUVar8 != (UnityEngine_Collider2D_o *)0x0) {
              UVar6 = UnityEngine_Collider2D__get_offset(pUVar8,(MethodInfo *)0x0);
              if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
                UnityEngine_Collider2D__set_offset(pUVar7,UVar6,(MethodInfo *)0x0);
                __this_00 = (__this->fields).CircleCol;
                value = UnityEngine_CircleCollider2D__get_radius
                                  ((UnityEngine_CircleCollider2D_o *)pUVar8,(MethodInfo *)0x0);
                if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
                  UnityEngine_CircleCollider2D__set_radius(__this_00,value,(MethodInfo *)0x0);
                  goto LAB_1803f7771;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceMarker :: private IEnumerator<float> _MyUpdate() { } | RVA 0x3F7840 | VA 0x1803F7840 | Ghidra 函数: GridPieceMarker$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceMarker___MyUpdate(GridPieceMarker_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f00 == '\0') {
    FUN_1802b54c0(&GridPieceMarker_<_MyUpdate>d__6_TypeInfo);
    DAT_183441f00 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceMarker_<_MyUpdate>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceMarker :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceMarker.<_MyUpdate>d__6 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceMarker.<_MyUpdate>d__6 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceMarker.<_MyUpdate>d__6 :: private bool MoveNext() { } | RVA 0x40BEA0 | VA 0x18040BEA0 | Ghidra 函数: GridPieceMarker.<_MyUpdate>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceMarker_<_MyUpdate>d__6__MoveNext
               (GridPieceMarker___MyUpdate_d__6_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceMarker_o *__this_00;
  GridPieceObj_o *pGVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441f01 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441f01 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceMarker_o *)0x0) {
LAB_18040bfb2:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    pGVar2 = (__this_00->fields).TgtObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
      if (bVar4) {
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pGVar2 = (__this_00->fields).TgtObj;
        if (pGVar2 != (GridPieceObj_o *)0x0) {
          __this_02 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0);
          if (__this_02 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_02,(MethodInfo *)0x0);
            if (__this_01 != (UnityEngine_Transform_o *)0x0) {
              UStack_28.fields.x = (pUVar6->fields).x;
              UStack_28.fields.y = (pUVar6->fields).y;
              UStack_28.fields.z = (pUVar6->fields).z;
              UnityEngine_Transform__set_position(__this_01,&UStack_28,(MethodInfo *)0x0);
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
        goto LAB_18040bfb2;
      }
    }
  }
  return false;
}

/* ==================== GridPieceMarker.<_MyUpdate>d__6 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceMarker.<_MyUpdate>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40BFC0 | VA 0x18040BFC0 | Ghidra 函数: GridPieceMarker.<_MyUpdate>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceMarker_<_MyUpdate>d__6__System_Collections_IEnumerator_Reset
               (GridPieceMarker___MyUpdate_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceMarker_<_MyUpdate>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceMarker.<_MyUpdate>d__6 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
