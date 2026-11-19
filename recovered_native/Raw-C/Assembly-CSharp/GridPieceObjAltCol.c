/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjAltCol :: public override void Init(GridPieceInst inst) { } | RVA 0x411360 | VA 0x180411360 | Ghidra 函数: GridPieceObjAltCol$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAltCol__Init(GridPieceObjAltCol_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_Behaviour_o *pUVar1;
  LevelMgr_o *pLVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Collider2D_array *pUVar5;
  uint uVar6;
  UnityEngine_Object_o *pUVar7;
  longlong lVar8;
  
  if (DAT_183441f6f == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441f6f = '\x01';
  }
  pUVar5 = (__this->fields).ColsByLevel;
  uVar6 = 0;
  if (pUVar5 != (UnityEngine_Collider2D_array *)0x0) {
    lVar8 = 0x20;
    do {
      if (*(int *)&pUVar5->max_length <= (int)uVar6) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar2 = LevelMgr_TypeInfo->static_fields->I;
        if ((pLVar2 == (LevelMgr_o *)0x0) ||
           (pUVar5 = (__this->fields).ColsByLevel, pUVar5 == (UnityEngine_Collider2D_array *)0x0))
        break;
        if ((pLVar2->fields).CurLevel < *(int *)&pUVar5->max_length) {
          pUVar5 = (__this->fields).ColsByLevel;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar2 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar2 == (LevelMgr_o *)0x0) break;
          uVar6 = (pLVar2->fields).CurLevel;
          if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180411593;
          pUVar7 = (UnityEngine_Object_o *)pUVar5->m_Items[(int)uVar6];
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Inequality
                            (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar4) {
            pUVar5 = (__this->fields).ColsByLevel;
            if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) break;
            if (*(int *)&pUVar5->max_length == 0) goto LAB_180411593;
            pUVar7 = (UnityEngine_Object_o *)pUVar5->m_Items[0];
          }
          (__this->fields).super.Col = (UnityEngine_Collider2D_o *)pUVar7;
          thunk_FUN_180331db0(&(__this->fields).super.Col,pUVar7);
          pUVar1 = (UnityEngine_Behaviour_o *)(__this->fields).super.Col;
          if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) break;
          UnityEngine_Behaviour__set_enabled(pUVar1,true,(MethodInfo *)0x0);
          (*(__this->klass->vtable)._69_RecalculateColBounds.methodPtr)
                    (__this,(__this->klass->vtable)._69_RecalculateColBounds.method);
        }
        GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
        return;
      }
      pUVar5 = (__this->fields).ColsByLevel;
      if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) break;
      if (*(uint *)&pUVar5->max_length <= uVar6) {
LAB_180411593:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pUVar7 = *(UnityEngine_Object_o **)((longlong)pUVar5->m_Items + lVar8 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        pUVar5 = (__this->fields).ColsByLevel;
        if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) break;
        if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180411593;
        pUVar1 = *(UnityEngine_Behaviour_o **)((longlong)pUVar5->m_Items + lVar8 + -0x20);
        if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) break;
        UnityEngine_Behaviour__set_enabled(pUVar1,false,(MethodInfo *)0x0);
      }
      pUVar5 = (__this->fields).ColsByLevel;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 8;
    } while (pUVar5 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjAltCol :: public override void InitShadow() { } | RVA 0x411180 | VA 0x180411180 | Ghidra 函数: GridPieceObjAltCol$$InitShadow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAltCol__InitShadow(GridPieceObjAltCol_o *__this,MethodInfo *method)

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
  
  if (DAT_183441f70 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441f70 = '\x01';
  }
  if ((__this->fields).super.Type != 4) {
LAB_180411337:
    GridPieceObj__InitShadow((GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar1 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar1 != (LevelMgr_o *)0x0) {
    if ((pLVar1->fields).CurLevel != 2) goto LAB_180411337;
    pGVar2 = (__this->fields).super.Shadow;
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
        pGVar2 = (__this->fields).super.Shadow;
        if ((pGVar2 != (GridPieceShadow_o *)0x0) &&
           (pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0),
           pUVar9 != (UnityEngine_Transform_o *)0x0)) {
          UStack_18.fields.z = (pGVar5->fields).ShadowScale.fields.z;
          UStack_18.fields.x = (pGVar5->fields).ShadowScale.fields.x;
          UStack_18.fields.y = (pGVar5->fields).ShadowScale.fields.y;
          UnityEngine_Transform__set_localScale(pUVar9,&UStack_18,(MethodInfo *)0x0);
          pGVar2 = (__this->fields).super.Shadow;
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

/* ==================== GridPieceObjAltCol :: public override void RegisterColliders() { } | RVA 0x4115A0 | VA 0x1804115A0 | Ghidra 函数: GridPieceObjAltCol$$RegisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAltCol__RegisterColliders(GridPieceObjAltCol_o *__this,MethodInfo *method)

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
  
  if (DAT_183441f71 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441f71 = '\x01';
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
LAB_18041176b:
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
        if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18041176b;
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
          if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18041176b;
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

/* ==================== GridPieceObjAltCol :: public override void DeregisterColliders() { } | RVA 0x410FB0 | VA 0x180410FB0 | Ghidra 函数: GridPieceObjAltCol$$DeregisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAltCol__DeregisterColliders(GridPieceObjAltCol_o *__this,MethodInfo *method)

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
  
  if (DAT_183441f72 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441f72 = '\x01';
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
LAB_180411178:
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
        if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_180411178;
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
          if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_180411178;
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

/* ==================== GridPieceObjAltCol :: public void .ctor() { } | RVA 0x411780 | VA 0x180411780 | Ghidra 函数: GridPieceObjVoid$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *__this,MethodInfo *method)

{
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}
