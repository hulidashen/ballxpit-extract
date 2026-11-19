/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjShooterAltCol :: public override void Init(GridPieceInst inst) { } | RVA 0x44B340 | VA 0x18044B340 | Ghidra 函数: GridPieceObjShooterAltCol$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooterAltCol__Init
               (GridPieceObjShooterAltCol_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_Behaviour_o *pUVar1;
  LevelMgr_o *pLVar2;
  code *pcVar3;
  bool bVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_Collider2D_array *pUVar6;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar7;
  UnityEngine_Object_o *pUVar8;
  longlong lVar9;
  
  if (DAT_1834420ee == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_1834420ee = '\x01';
  }
  pUVar6 = (__this->fields).ColsByLevel;
  uVar7 = 0;
  if (pUVar6 != (UnityEngine_Collider2D_array *)0x0) {
    lVar9 = 0x20;
    do {
      if (*(int *)&pUVar6->max_length <= (int)uVar7) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar2 = LevelMgr_TypeInfo->static_fields->I;
        if ((pLVar2 == (LevelMgr_o *)0x0) ||
           (pUVar6 = (__this->fields).ColsByLevel, pUVar6 == (UnityEngine_Collider2D_array *)0x0))
        break;
        if ((pLVar2->fields).CurLevel < *(int *)&pUVar6->max_length) {
          pUVar6 = (__this->fields).ColsByLevel;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar2 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar2 == (LevelMgr_o *)0x0) break;
          uVar7 = (pLVar2->fields).CurLevel;
          if (*(uint *)&pUVar6->max_length <= uVar7) goto LAB_18044b624;
          pUVar8 = (UnityEngine_Object_o *)pUVar6->m_Items[(int)uVar7];
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Inequality
                            (pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar4) {
            pUVar6 = (__this->fields).ColsByLevel;
            if (pUVar6 == (UnityEngine_Collider2D_array *)0x0) break;
            if (*(int *)&pUVar6->max_length == 0) goto LAB_18044b624;
            pUVar8 = (UnityEngine_Object_o *)pUVar6->m_Items[0];
          }
          (__this->fields).super.super.Col = (UnityEngine_Collider2D_o *)pUVar8;
          thunk_FUN_180331db0(&(__this->fields).super.super.Col,pUVar8);
          pUVar1 = (UnityEngine_Behaviour_o *)(__this->fields).super.super.Col;
          if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) break;
          UnityEngine_Behaviour__set_enabled(pUVar1,true,(MethodInfo *)0x0);
          (*(__this->klass->vtable)._69_RecalculateColBounds.methodPtr)
                    (__this,(__this->klass->vtable)._69_RecalculateColBounds.method);
        }
        if (DAT_1834420ea == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_1834420ea = '\x01';
        }
        GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
        if (DAT_1834420ec == '\0') {
          FUN_1802b54c0(&GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
          DAT_1834420ec = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields).super._update.fields._id = (int32_t)MVar5.fields._id;
        return;
      }
      pUVar6 = (__this->fields).ColsByLevel;
      if (pUVar6 == (UnityEngine_Collider2D_array *)0x0) break;
      if (*(uint *)&pUVar6->max_length <= uVar7) {
LAB_18044b624:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pUVar8 = *(UnityEngine_Object_o **)((longlong)pUVar6->m_Items + lVar9 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        (pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        pUVar6 = (__this->fields).ColsByLevel;
        if (pUVar6 == (UnityEngine_Collider2D_array *)0x0) break;
        if (*(uint *)&pUVar6->max_length <= uVar7) goto LAB_18044b624;
        pUVar1 = *(UnityEngine_Behaviour_o **)((longlong)pUVar6->m_Items + lVar9 + -0x20);
        if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) break;
        UnityEngine_Behaviour__set_enabled(pUVar1,false,(MethodInfo *)0x0);
      }
      pUVar6 = (__this->fields).ColsByLevel;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 8;
    } while (pUVar6 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjShooterAltCol :: public override void InitShadow() { } | RVA 0x44B160 | VA 0x18044B160 | Ghidra 函数: GridPieceObjShooterAltCol$$InitShadow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooterAltCol__InitShadow(GridPieceObjShooterAltCol_o *__this,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  GridPieceShadow_o *pGVar2;
  InfoDB_o *pIVar3;
  GridPieceInfo_array *pGVar4;
  GridPieceInfo_o *pGVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834420ef == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834420ef = '\x01';
  }
  if ((__this->fields).super.super.Type != 0xb) {
LAB_18044b317:
    GridPieceObj__InitShadow((GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar1 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar1 != (LevelMgr_o *)0x0) {
    if ((pLVar1->fields).CurLevel != 2) goto LAB_18044b317;
    pGVar2 = (__this->fields).super.super.Shadow;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar7) {
      return;
    }
    cVar8 = (*(__this->klass->vtable)._21_IsBottomOfStack.methodPtr)
                      (__this,(__this->klass->vtable)._21_IsBottomOfStack.method);
    if (cVar8 == '\0') {
      return;
    }
    pIVar3 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar3 != (InfoDB_o *)0x0) &&
       (pGVar4 = (pIVar3->fields).GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
      if (*(uint *)&pGVar4->max_length < 0x3b) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pGVar5 = pGVar4->m_Items[0x3a];
      if (pGVar5 != (GridPieceInfo_o *)0x0) {
        GridPieceObj__InitShadow
                  ((GridPieceObj_o *)__this,(pGVar5->fields).SprShadow,(MethodInfo *)0x0);
        pGVar2 = (__this->fields).super.super.Shadow;
        if ((pGVar2 != (GridPieceShadow_o *)0x0) &&
           (pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0),
           pUVar9 != (UnityEngine_Transform_o *)0x0)) {
          UStack_18.fields.z = (pGVar5->fields).ShadowScale.fields.z;
          UStack_18.fields.x = (pGVar5->fields).ShadowScale.fields.x;
          UStack_18.fields.y = (pGVar5->fields).ShadowScale.fields.y;
          UnityEngine_Transform__set_localScale(pUVar9,&UStack_18,(MethodInfo *)0x0);
          pGVar2 = (__this->fields).super.super.Shadow;
          if ((pGVar2 != (GridPieceShadow_o *)0x0) &&
             (pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0),
             pUVar9 != (UnityEngine_Transform_o *)0x0)) {
            UStack_18.fields.z = (pGVar5->fields).ShadowPlacement.fields.z;
            UStack_18.fields.x = (pGVar5->fields).ShadowPlacement.fields.x;
            UStack_18.fields.y = (pGVar5->fields).ShadowPlacement.fields.y;
            UnityEngine_Transform__set_localPosition(pUVar9,&UStack_18,(MethodInfo *)0x0);
            return;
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

/* ==================== GridPieceObjShooterAltCol :: public override void RegisterColliders() { } | RVA 0x44B630 | VA 0x18044B630 | Ghidra 函数: GridPieceObjShooterAltCol$$RegisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooterAltCol__RegisterColliders
               (GridPieceObjShooterAltCol_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  GridMgr_o *pGVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Collider2D_array *pUVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1834420f0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834420f0 = '\x01';
  }
  GridPieceObj__RegisterColliders((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).ColsByLevel;
  uVar5 = 0;
  if (pUVar4 != (UnityEngine_Collider2D_array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pUVar4->max_length <= (int)uVar5) {
        return;
      }
      pUVar4 = (__this->fields).ColsByLevel;
      if (pUVar4 == (UnityEngine_Collider2D_array *)0x0) break;
      if (*(uint *)&pUVar4->max_length <= uVar5) {
LAB_18044b7fb:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      x = *(UnityEngine_Object_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar1 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar1 == (GridMgr_o *)0x0) ||
           (pUVar4 = (__this->fields).ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0))
        break;
        if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18044b7fb;
        __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                    (pGVar1->fields).PieceColDict;
        if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) break;
        bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                          (__this_00,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),
                           (MethodInfo_FF1420 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                          );
        if (!bVar3) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar1 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar1 == (GridMgr_o *)0x0) ||
             (pUVar4 = (__this->fields).ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0))
          break;
          if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18044b7fb;
          __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (pGVar1->fields).PieceColDict;
          if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
          System_Collections_Generic_Dictionary<object,_object>__Add
                    (__this_01,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),
                     (Il2CppObject *)__this,
                     (MethodInfo_1003100 *)
                     Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
        }
      }
      pUVar4 = (__this->fields).ColsByLevel;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pUVar4 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjShooterAltCol :: public override void DeregisterColliders() { } | RVA 0x44AF90 | VA 0x18044AF90 | Ghidra 函数: GridPieceObjShooterAltCol$$DeregisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooterAltCol__DeregisterColliders
               (GridPieceObjShooterAltCol_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  GridMgr_o *pGVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Collider2D_array *pUVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1834420f1 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834420f1 = '\x01';
  }
  GridPieceObj__DeregisterColliders((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).ColsByLevel;
  uVar5 = 0;
  if (pUVar4 != (UnityEngine_Collider2D_array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pUVar4->max_length <= (int)uVar5) {
        return;
      }
      pUVar4 = (__this->fields).ColsByLevel;
      if (pUVar4 == (UnityEngine_Collider2D_array *)0x0) break;
      if (*(uint *)&pUVar4->max_length <= uVar5) {
LAB_18044b158:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      x = *(UnityEngine_Object_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar1 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar1 == (GridMgr_o *)0x0) ||
           (pUVar4 = (__this->fields).ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0))
        break;
        if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18044b158;
        __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                    (pGVar1->fields).PieceColDict;
        if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) break;
        bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                          (__this_00,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),
                           (MethodInfo_FF1420 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                          );
        if (bVar3) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar1 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar1 == (GridMgr_o *)0x0) ||
             (pUVar4 = (__this->fields).ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0))
          break;
          if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18044b158;
          __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (pGVar1->fields).PieceColDict;
          if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
          System_Collections_Generic_Dictionary<object,_object>__Remove
                    (__this_01,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),
                     (MethodInfo_1008720 *)
                     Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__
                    );
        }
      }
      pUVar4 = (__this->fields).ColsByLevel;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pUVar4 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjShooterAltCol :: public void .ctor() { } | RVA 0x44B810 | VA 0x18044B810 | Ghidra 函数: GridPieceObjShooter$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooter___ctor__ICF2(GridPieceObjShooter_o *__this,MethodInfo *method)

{
  (__this->fields).MinShootCycle = 0.5;
  (__this->fields).MaxShootCycle = 1.0;
  (__this->fields).NumArrowsPerShot = 1;
  (__this->fields).ArrowArc = 90.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}
