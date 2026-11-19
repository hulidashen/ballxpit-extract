/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndSprite :: public override void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3CB240 | VA 0x1803CB240 | Ghidra 函数: StatusEffIndSprite$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndSprite__Init
               (StatusEffIndSprite_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,MethodInfo *method
               )

{
  GridSpriteObj_o *pGVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  UnityEngine_SpriteRenderer_o *pUVar3;
  GridSpriteObj_o *pGVar4;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  bool bVar6;
  int32_t sl;
  MEC_CoroutineHandle_o MVar7;
  UnityEngine_Sprite_o *value_00;
  Il2CppObject *pIVar8;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_Transform_o *pUVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441e1d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e1d = '\x01';
  }
  StatusEffInd__Init((StatusEffInd_o *)__this,p,ef,(MethodInfo *)0x0);
  pGVar1 = (__this->fields).SpriteObj;
  if (((p != (GridPieceObj_o *)0x0) &&
      (sl = GridPieceObj__GetFXSortLayer(p,(MethodInfo *)0x0), pGVar1 != (GridSpriteObj_o *)0x0)) &&
     (GridSpriteObj__SetSortLayer(pGVar1,sl,(MethodInfo *)0x0), ef != (StatusEffect_o *)0x0)) {
    if ((ef->fields).Type == 4) {
      if (DAT_183441dff == '\0') {
        FUN_1802b54c0(&StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
        DAT_183441dff = '\x01';
      }
      pIVar8 = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
      Mathk__Log__ICF1633(pIVar8,(MethodInfo *)0x0);
      *(undefined4 *)&pIVar8[1].klass = 0;
      pIVar8[1].monitor = __this;
      thunk_FUN_180331db0(&pIVar8[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar7 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)pIVar8,(MethodInfo *)0x0
                        );
      (__this->fields).super._curAnim.fields._id = (int32_t)MVar7.fields._id;
      return;
    }
    if ((ef->fields).Type == 5) {
      fVar10 = (p->fields)._size.fields.x * 0.4;
      fVar11 = (p->fields)._size.fields.y * 0.4;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      fVar10 = UnityEngine_Random__Range
                         ((float)((uint)fVar10 ^ 0x80000000),fVar10,(MethodInfo *)0x0);
      fVar11 = UnityEngine_Random__Range
                         ((float)((uint)fVar11 ^ 0x80000000) + 0.25,fVar11,(MethodInfo *)0x0);
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        aUStack_48[0].fields.y = fVar11;
        aUStack_48[0].fields.x = fVar10;
        aUStack_48[0].fields.z = 0.0;
        UnityEngine_Transform__set_localPosition(pUVar9,aUStack_48,(MethodInfo *)0x0);
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        fVar10 = UnityEngine_Random__Range(0.0,360.0,(MethodInfo *)0x0);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].fields.x = 0.0;
          aUStack_48[0].fields.y = 0.0;
          aUStack_48[0].fields.z = fVar10;
          UnityEngine_Transform__set_localEulerAngles(pUVar9,aUStack_48,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else {
      pGVar1 = (p->fields).SpriteObj;
      if (pGVar1 != (GridSpriteObj_o *)0x0) {
        pUVar2 = (pGVar1->fields).Rend;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar6) {
          pGVar1 = (p->fields).SpriteObj;
          if ((pGVar1 == (GridSpriteObj_o *)0x0) ||
             (pUVar2 = (pGVar1->fields).Rend, pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0))
          goto LAB_1803cb6ab;
          bVar6 = UnityEngine_Renderer__get_enabled
                            ((UnityEngine_Renderer_o *)pUVar2,(MethodInfo *)0x0);
          if (bVar6) {
            pGVar1 = (__this->fields).SpriteObj;
            if (pGVar1 != (GridSpriteObj_o *)0x0) {
              pUVar2 = (pGVar1->fields).Rend;
              pGVar1 = (p->fields).SpriteObj;
              if (((pGVar1 != (GridSpriteObj_o *)0x0) &&
                  (pUVar3 = (pGVar1->fields).Rend, pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0))
                 && (value_00 = UnityEngine_SpriteRenderer__get_sprite(pUVar3,(MethodInfo *)0x0),
                    pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
                UnityEngine_SpriteRenderer__set_sprite(pUVar2,value_00,(MethodInfo *)0x0);
                pGVar1 = (__this->fields).SpriteObj;
                if (pGVar1 != (GridSpriteObj_o *)0x0) {
                  pUVar2 = (pGVar1->fields).Rend;
                  if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
                    value.fields.y = (p->fields)._size.fields.y + 0.0625;
                    value.fields.x = (p->fields)._size.fields.x + 0.0625;
                    UnityEngine_SpriteRenderer__set_size(pUVar2,value,(MethodInfo *)0x0);
                    pGVar1 = (__this->fields).SpriteObj;
                    if (pGVar1 != (GridSpriteObj_o *)0x0) {
                      pGVar4 = (p->fields).SpriteObj;
                      pUVar2 = (pGVar1->fields).Rend;
                      if (((pGVar4 != (GridSpriteObj_o *)0x0) &&
                          (pUVar3 = (pGVar4->fields).Rend,
                          pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)) &&
                         (bVar6 = UnityEngine_SpriteRenderer__get_flipX(pUVar3,(MethodInfo *)0x0),
                         pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
                        UnityEngine_SpriteRenderer__set_flipX(pUVar2,bVar6,(MethodInfo *)0x0);
                        pGVar1 = (__this->fields).SpriteObj;
                        if (pGVar1 != (GridSpriteObj_o *)0x0) {
                          pGVar4 = (p->fields).SpriteObj;
                          pUVar2 = (pGVar1->fields).Rend;
                          if (((pGVar4 != (GridSpriteObj_o *)0x0) &&
                              (pUVar3 = (pGVar4->fields).Rend,
                              pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)) &&
                             (bVar6 = UnityEngine_SpriteRenderer__get_flipY
                                                (pUVar3,(MethodInfo *)0x0),
                             pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
                            UnityEngine_SpriteRenderer__set_flipY(pUVar2,bVar6,(MethodInfo *)0x0);
                            if ((ef->fields).Type != 7) {
                              return;
                            }
                            if (DAT_183441e1e == '\0') {
                              FUN_1802b54c0(&StatusEffIndSprite_<_MatchSprite>d__2_TypeInfo);
                              DAT_183441e1e = '\x01';
                            }
                            pIVar8 = (Il2CppObject *)
                                     thunk_FUN_1802f0450(
                                                  StatusEffIndSprite_<_MatchSprite>d__2_TypeInfo);
                            Mathk__Log__ICF1633(pIVar8,(MethodInfo *)0x0);
                            *(undefined4 *)&pIVar8[1].klass = 0;
                            pIVar8[1].monitor = __this;
                            thunk_FUN_180331db0(&pIVar8[1].monitor);
                            gameObject = UnityEngine_Component__get_gameObject
                                                   ((UnityEngine_Component_o *)__this,
                                                    (MethodInfo *)0x0);
                            coroutine = MECExtensionMethods__CancelWith
                                                  ((System_Collections_Generic_IEnumerator_float__o
                                                    *)pIVar8,gameObject,(MethodInfo *)0x0);
                            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_1803cb6ab;
          }
        }
        pGVar1 = (__this->fields).SpriteObj;
        if ((pGVar1 != (GridSpriteObj_o *)0x0) &&
           (pUVar2 = (pGVar1->fields).Rend, pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
          UnityEngine_SpriteRenderer__set_sprite
                    (pUVar2,(UnityEngine_Sprite_o *)0x0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1803cb6ab:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== StatusEffIndSprite :: private IEnumerator<float> _MatchSprite() { } | RVA 0x3CB6C0 | VA 0x1803CB6C0 | Ghidra 函数: StatusEffIndSprite$$_MatchSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffIndSprite___MatchSprite(StatusEffIndSprite_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e1e == '\0') {
    FUN_1802b54c0(&StatusEffIndSprite_<_MatchSprite>d__2_TypeInfo);
    DAT_183441e1e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndSprite_<_MatchSprite>d__2_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffIndSprite :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndSprite.<_MatchSprite>d__2 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== StatusEffIndSprite.<_MatchSprite>d__2 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== StatusEffIndSprite.<_MatchSprite>d__2 :: private bool MoveNext() { } | RVA 0x3CE290 | VA 0x1803CE290 | Ghidra 函数: StatusEffIndSprite.<_MatchSprite>d__2$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffIndSprite_<_MatchSprite>d__2__MoveNext
               (StatusEffIndSprite___MatchSprite_d__2_o *__this,MethodInfo *method)

{
  int iVar1;
  StatusEffIndSprite_o *__this_00;
  GridPieceObj_o *pGVar2;
  GridSpriteObj_o *pGVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  UnityEngine_SpriteRenderer_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  undefined uVar8;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Sprite_o *value;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Quaternion_o *pUVar9;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_183441e1f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441e1f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((__this_00 != (StatusEffIndSprite_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    bVar7 = UnityEngine_GameObject__get_activeInHierarchy(__this_01,(MethodInfo *)0x0);
    if (bVar7) {
      pGVar2 = (__this_00->fields).super.Piece;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar7) {
        pGVar2 = (__this_00->fields).super.Piece;
        if (pGVar2 != (GridPieceObj_o *)0x0) {
          bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)pGVar2,(MethodInfo *)0x0);
          if (!bVar7) {
            return false;
          }
          pGVar3 = (__this_00->fields).SpriteObj;
          if (pGVar3 != (GridSpriteObj_o *)0x0) {
            pUVar4 = (pGVar3->fields).Rend;
            pGVar2 = (__this_00->fields).super.Piece;
            if ((((pGVar2 != (GridPieceObj_o *)0x0) &&
                 (pGVar3 = (pGVar2->fields).SpriteObj, pGVar3 != (GridSpriteObj_o *)0x0)) &&
                (pUVar5 = (pGVar3->fields).Rend, pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0)) &&
               (value = UnityEngine_SpriteRenderer__get_sprite(pUVar5,(MethodInfo *)0x0),
               pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)) {
              UnityEngine_SpriteRenderer__set_sprite(pUVar4,value,(MethodInfo *)0x0);
              pGVar3 = (__this_00->fields).SpriteObj;
              if (pGVar3 != (GridSpriteObj_o *)0x0) {
                pUVar4 = (pGVar3->fields).Rend;
                pGVar2 = (__this_00->fields).super.Piece;
                if (((pGVar2 != (GridPieceObj_o *)0x0) &&
                    (pGVar3 = (pGVar2->fields).SpriteObj, pGVar3 != (GridSpriteObj_o *)0x0)) &&
                   ((pUVar5 = (pGVar3->fields).Rend, pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0
                    && (bVar7 = UnityEngine_SpriteRenderer__get_flipX(pUVar5,(MethodInfo *)0x0),
                       pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)))) {
                  UnityEngine_SpriteRenderer__set_flipX(pUVar4,bVar7,(MethodInfo *)0x0);
                  pGVar3 = (__this_00->fields).SpriteObj;
                  if (pGVar3 != (GridSpriteObj_o *)0x0) {
                    pUVar4 = (pGVar3->fields).Rend;
                    pGVar2 = (__this_00->fields).super.Piece;
                    if (((pGVar2 != (GridPieceObj_o *)0x0) &&
                        (pGVar3 = (pGVar2->fields).SpriteObj, pGVar3 != (GridSpriteObj_o *)0x0)) &&
                       ((pUVar5 = (pGVar3->fields).Rend,
                        pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0 &&
                        (bVar7 = UnityEngine_SpriteRenderer__get_flipY(pUVar5,(MethodInfo *)0x0),
                        pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)))) {
                      UnityEngine_SpriteRenderer__set_flipY(pUVar4,bVar7,(MethodInfo *)0x0);
                      __this_02 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0)
                      ;
                      pGVar2 = (__this_00->fields).super.Piece;
                      if ((((pGVar2 != (GridPieceObj_o *)0x0) &&
                           (pGVar3 = (pGVar2->fields).SpriteObj, pGVar3 != (GridSpriteObj_o *)0x0))
                          && (pUVar4 = (pGVar3->fields).Rend,
                             pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)) &&
                         ((__this_03 = UnityEngine_Component__get_transform
                                                 ((UnityEngine_Component_o *)pUVar4,
                                                  (MethodInfo *)0x0),
                          __this_03 != (UnityEngine_Transform_o *)0x0 &&
                          (pUVar9 = UnityEngine_Transform__get_rotation
                                              (&UStack_18,__this_03,(MethodInfo *)0x0),
                          __this_02 != (UnityEngine_Transform_o *)0x0)))) {
                        UStack_18.fields.x = (pUVar9->fields).x;
                        UStack_18.fields.y = (pUVar9->fields).y;
                        UStack_18.fields.z = (pUVar9->fields).z;
                        UStack_18.fields.w = (pUVar9->fields).w;
                        UnityEngine_Transform__set_rotation(__this_02,&UStack_18,(MethodInfo *)0x0);
                        (__this->fields).__1__state = 1;
                        (__this->fields).__2__current = 0.0;
                        return true;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_1803ce4e0;
      }
    }
    return false;
  }
LAB_1803ce4e0:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== StatusEffIndSprite.<_MatchSprite>d__2 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== StatusEffIndSprite.<_MatchSprite>d__2 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CE4F0 | VA 0x1803CE4F0 | Ghidra 函数: StatusEffIndSprite.<_MatchSprite>d__2$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndSprite_<_MatchSprite>d__2__System_Collections_IEnumerator_Reset
               (StatusEffIndSprite___MatchSprite_d__2_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffIndSprite_<_MatchSprite>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndSprite.<_MatchSprite>d__2 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
