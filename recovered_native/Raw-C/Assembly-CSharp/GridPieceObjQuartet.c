/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjQuartet :: public override void Init(GridPieceInst inst) { } | RVA 0x43BBE0 | VA 0x18043BBE0 | Ghidra 函数: GridPieceObjQuartet$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartet__Init
               (GridPieceObjQuartet_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_Quaternion_StaticFields *pUVar1;
  GridMgr_o *pGVar2;
  PickupMgr_o *__this_00;
  CamMgr_o *__this_01;
  GridPieceObjQuartetMember_array *pGVar3;
  UnityEngine_Component_o *__this_02;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  GridPieceObjQuartetMember_array *pGVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  UnityEngine_Quaternion_o aUStack_68 [6];
  
  if (DAT_18344208b == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    DAT_18344208b = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  GridPieceObjQuartet_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridPieceObjQuartet_TypeInfo->static_fields);
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (DAT_183441ca0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
    DAT_183441ca0 = '\x01';
  }
  pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    aUStack_68[0].fields.x = (pUVar1->identityQuaternion).fields.x;
    aUStack_68[0].fields.y = (pUVar1->identityQuaternion).fields.y;
    aUStack_68[0].fields.z = (pUVar1->identityQuaternion).fields.z;
    aUStack_68[0].fields.w = (pUVar1->identityQuaternion).fields.w;
    UnityEngine_Transform__set_localRotation(pUVar5,aUStack_68,(MethodInfo *)0x0);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 != (GridMgr_o *)0x0) {
      uVar8 = 0;
      (pGVar2->fields)._scrollSpeedMult = 0.0;
      __this_00 = PickupMgr_TypeInfo->static_fields->I;
      __this_01 = CamMgr_TypeInfo->static_fields->I;
      if ((__this_01 != (CamMgr_o *)0x0) &&
         (fVar9 = CamMgr__GetMinY(__this_01,(MethodInfo *)0x0), __this_00 != (PickupMgr_o *)0x0)) {
        PickupMgr__PickUpAllPickupsAboveY(__this_00,fVar9,(MethodInfo *)0x0);
        pGVar6 = (__this->fields).Members;
        if (pGVar6 != (GridPieceObjQuartetMember_array *)0x0) {
          (__this->fields).NumAlive = *(int32_t *)&pGVar6->max_length;
          pGVar6 = (__this->fields).Members;
          if (pGVar6 != (GridPieceObjQuartetMember_array *)0x0) {
            lVar7 = 0x20;
            do {
              if (*(int *)&pGVar6->max_length <= (int)uVar8) {
                return;
              }
              pGVar6 = (__this->fields).Members;
              if (pGVar6 == (GridPieceObjQuartetMember_array *)0x0) break;
              pGVar3 = (__this->fields).Members;
              fVar9 = (float)uVar8 / (float)(*(int *)&pGVar6->max_length + -1);
              if (*(uint *)&pGVar3->max_length <= uVar8) {
                FUN_1802b5700();
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              __this_02 = *(UnityEngine_Component_o **)((longlong)pGVar3->m_Items + lVar7 + -0x20);
              if (__this_02 == (UnityEngine_Component_o *)0x0) break;
              pUVar5 = UnityEngine_Component__get_transform(__this_02,(MethodInfo *)0x0);
              if (fVar9 < 0.0) {
                fVar9 = 0.0;
              }
              else if (1.0 < fVar9) {
                fVar9 = 1.0;
              }
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
              aUStack_68[0].fields.z = 0.0;
              aUStack_68[0].fields._0_8_ = ZEXT48((uint)(fVar9 * 6.0 - 3.0));
              UnityEngine_Transform__set_localPosition
                        (pUVar5,(UnityEngine_Vector3_o *)aUStack_68,(MethodInfo *)0x0);
              pGVar6 = (__this->fields).Members;
              uVar8 = uVar8 + 1;
              lVar7 = lVar7 + 8;
            } while (pGVar6 != (GridPieceObjQuartetMember_array *)0x0);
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

/* ==================== GridPieceObjQuartet :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x43BF00 | VA 0x18043BF00 | Ghidra 函数: GridPieceObjQuartet$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjQuartet___AnimateEntry(GridPieceObjQuartet_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344208c == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartet_<_AnimateEntry>d__4_TypeInfo);
    DAT_18344208c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartet_<_AnimateEntry>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjQuartet :: public override void OnChildDied(SubGridPieceObj child) { } | RVA 0x43BEB0 | VA 0x18043BEB0 | Ghidra 函数: GridPieceObjQuartet$$OnChildDied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartet__OnChildDied
               (GridPieceObjQuartet_o *__this,SubGridPieceObj_o *child,MethodInfo *method)

{
  int32_t *piVar1;
  GridPieceInst_o *__this_00;
  code *pcVar2;
  int iVar3;
  
  iVar3 = (*(__this->klass->vtable)._16_GetNumActiveChildren.methodPtr)
                    (__this,(__this->klass->vtable)._16_GetNumActiveChildren.method);
  if (iVar3 < 1) {
    __this_00 = (__this->fields).super.Inst;
    if (__this_00 == (GridPieceInst_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    GridPieceInst__InstantKill(__this_00,true,(MethodInfo *)0x0);
  }
  piVar1 = &(__this->fields).NumAlive;
  *piVar1 = *piVar1 + -1;
  return;
}

/* ==================== GridPieceObjQuartet :: public override float GetHealthPct() { } | RVA 0x43BB00 | VA 0x18043BB00 | Ghidra 函数: GridPieceObjQuartet$$GetHealthPct__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjQuartet__GetHealthPct__ICF2(GridPieceObjQuartet_o *__this,MethodInfo *method)

{
  SubGridPieceObj_array *pSVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  SubGridPieceObj_array *pSVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  uVar7 = 0;
  fVar9 = 0.0;
  pSVar5 = (__this->fields).super.Children;
  if (pSVar5 != (SubGridPieceObj_array *)0x0) {
    lVar6 = 0x20;
    do {
      pSVar1 = (__this->fields).super.Children;
      if (*(int *)&pSVar5->max_length <= (int)uVar7) {
        if (pSVar1 != (SubGridPieceObj_array *)0x0) {
          return fVar9 / (float)*(int *)&pSVar1->max_length;
        }
        break;
      }
      if (pSVar1 == (SubGridPieceObj_array *)0x0) break;
      if (*(uint *)&pSVar1->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        fVar9 = (float)(*pcVar4)();
        return fVar9;
      }
      lVar2 = *(longlong *)((longlong)pSVar1->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if ((*(longlong *)(lVar2 + 0x68) != 0) &&
         (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
        plVar3 = *(longlong **)
                  ((longlong)((__this->fields).super.Children)->m_Items + lVar6 + -0x20);
        lVar2 = *plVar3;
        fVar8 = (float)(**(code **)(lVar2 + 0x628))(plVar3,*(undefined8 *)(lVar2 + 0x630));
        fVar9 = fVar9 + fVar8;
      }
      pSVar5 = (__this->fields).super.Children;
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
    } while (pSVar5 != (SubGridPieceObj_array *)0x0);
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  fVar9 = (float)(*pcVar4)();
  return fVar9;
}

/* ==================== GridPieceObjQuartet :: public void .ctor() { } | RVA 0x411780 | VA 0x180411780 | Ghidra 函数: GridPieceObjVoid$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *__this,MethodInfo *method)

{
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjQuartet.<_AnimateEntry>d__4 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjQuartet.<_AnimateEntry>d__4 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjQuartet.<_AnimateEntry>d__4 :: private bool MoveNext() { } | RVA 0x43E160 | VA 0x18043E160 | Ghidra 函数: GridPieceObjQuartet.<_AnimateEntry>d__4$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartet_<_AnimateEntry>d__4__MoveNext
               (GridPieceObjQuartet___AnimateEntry_d__4_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  GridPieceObjQuartet_o *__this_00;
  GridPieceObjQuartetMember_array *pGVar3;
  GridPieceObjQuartetMember_o *__this_01;
  GridPieceInst_o *pGVar4;
  void *pvVar5;
  AudioMgr_o *__this_02;
  UnityEngine_Behaviour_o *pUVar6;
  SubGridPieceObj_array *pSVar7;
  longlong lVar8;
  InGameUI_o *__this_03;
  UnityEngine_Animator_o *pUVar9;
  GridMgr_o *__this_04;
  code *pcVar10;
  undefined8 uVar11;
  undefined uVar12;
  MEC_CoroutineHandle_Fields MVar13;
  Il2CppObject *msg;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  float fVar20;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [4];
  
  if (DAT_18344208d == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10095);
    DAT_18344208d = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  uVar16 = 0;
  __this_00 = (__this->fields).__4__this;
  lVar18 = 0x20;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GridPieceObjQuartet_o *)0x0) &&
       (pGVar4 = (__this_00->fields).super.Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
      GridPieceInst__SetState(pGVar4,4,(MethodInfo *)0x0);
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
        pUVar15 = UnityEngine_Transform__get_position(&UStack_58,pUVar14,(MethodInfo *)0x0);
        aUStack_48[0].fields.x = (pUVar15->fields).x;
        aUStack_48[0].fields.y = (pUVar15->fields).y;
        fVar20 = (pUVar15->fields).z;
        uVar11 = CONCAT44(SUB84(aUStack_48[0].fields._0_8_,4) + 3.0,
                          (float)aUStack_48[0].fields._0_8_ + 0.0);
        (__this->fields)._tgtPos_5__2.fields.x = (float)(int)uVar11;
        (__this->fields)._tgtPos_5__2.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
        (__this->fields)._tgtPos_5__2.fields.z = fVar20 + 0.0;
        pUVar6 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
        if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar6,true,(MethodInfo *)0x0);
          uVar17 = 0;
          lVar19 = 0x20;
          while (pSVar7 = (__this_00->fields).super.Children, pSVar7 != (SubGridPieceObj_array *)0x0
                ) {
            if (*(int *)&pSVar7->max_length <= (int)uVar17) {
              aUStack_48[0].fields.x = (__this->fields)._tgtPos_5__2.fields.x;
              aUStack_48[0].fields.y = (__this->fields)._tgtPos_5__2.fields.y;
              UStack_58.fields.z = (__this->fields)._tgtPos_5__2.fields.z + 0.0;
              UStack_58.fields.y = SUB84(aUStack_48[0].fields._0_8_,4) + 15.0;
              UStack_58.fields.x = (float)aUStack_48[0].fields._0_8_ + 0.0;
              GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_58,(MethodInfo *)0x0);
              (__this->fields)._playedMusic_5__3 = false;
              __this_03 = InGameUI_TypeInfo->static_fields->I;
              if (__this_03 != (InGameUI_o *)0x0) {
                InGameUI__ActivateBossBar(__this_03,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
                uVar17 = 0;
                lVar19 = 0x20;
                goto LAB_18043e640;
              }
              break;
            }
            if (*(uint *)&pSVar7->max_length <= uVar17) goto LAB_18043e7bb;
            lVar8 = *(longlong *)((longlong)pSVar7->m_Items + lVar19 + -0x20);
            if ((lVar8 == 0) ||
               (pUVar6 = *(UnityEngine_Behaviour_o **)(lVar8 + 0x88),
               pUVar6 == (UnityEngine_Behaviour_o *)0x0)) break;
            UnityEngine_Behaviour__set_enabled(pUVar6,true,(MethodInfo *)0x0);
            uVar17 = uVar17 + 1;
            lVar19 = lVar19 + 8;
          }
        }
      }
    }
  }
  else if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjQuartet_o *)0x0) {
LAB_18043e380:
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
        pUVar15 = UnityEngine_Transform__get_position(aUStack_48,pUVar14,(MethodInfo *)0x0);
        fVar20 = (pUVar15->fields).y;
        pfVar1 = &(__this->fields)._tgtPos_5__2.fields.y;
        if (fVar20 < *pfVar1 || fVar20 == *pfVar1) {
          UStack_58.fields.x = (__this->fields)._tgtPos_5__2.fields.x;
          UStack_58.fields.y = (__this->fields)._tgtPos_5__2.fields.y;
          UStack_58.fields.z = (__this->fields)._tgtPos_5__2.fields.z;
          GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_58,(MethodInfo *)0x0);
          while (pGVar3 = (__this_00->fields).Members,
                pGVar3 != (GridPieceObjQuartetMember_array *)0x0) {
            if (*(int *)&pGVar3->max_length <= (int)uVar16) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              __this_04 = GridMgr_TypeInfo->static_fields->I;
              if (__this_04 != (GridMgr_o *)0x0) {
                fVar20 = GridMgr__WaitForTurns(__this_04,0.5,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar20;
                (__this->fields).__1__state = 2;
                return (bool)1;
              }
              break;
            }
            if (*(uint *)&pGVar3->max_length <= uVar16) goto LAB_18043e7bb;
            lVar19 = *(longlong *)((longlong)pGVar3->m_Items + lVar18 + -0x20);
            if (lVar19 == 0) break;
            if (DAT_183442090 == '\0') {
              FUN_1802b54c0(&StringLiteral_10941);
              DAT_183442090 = '\x01';
            }
            lVar19 = *(longlong *)(lVar19 + 0x80);
            if ((lVar19 == 0) ||
               (pUVar9 = *(UnityEngine_Animator_o **)(lVar19 + 0x48),
               pUVar9 == (UnityEngine_Animator_o *)0x0)) break;
            UnityEngine_Animator__SetBool(pUVar9,StringLiteral_10941,false,(MethodInfo *)0x0);
            uVar16 = uVar16 + 1;
            lVar18 = lVar18 + 8;
          }
        }
        else {
          fVar20 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
            pUVar15 = UnityEngine_Transform__get_position(aUStack_48,pUVar14,(MethodInfo *)0x0);
            uVar11._0_4_ = (pUVar15->fields).x;
            uVar11._4_4_ = (pUVar15->fields).y;
            UStack_58.fields.z = (pUVar15->fields).z;
            UStack_58.fields.x = (float)uVar11;
            fVar20 = (float)((ulonglong)uVar11 >> 0x20) - (fVar20 + fVar20);
            UStack_58.fields.y = fVar20;
            GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_58,(MethodInfo *)0x0);
            if (((__this->fields)._playedMusic_5__3 == false) &&
               (fVar20 <= (__this->fields)._tgtPos_5__2.fields.y + 5.0)) {
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              __this_02 = AudioMgr_TypeInfo->static_fields->I;
              if (__this_02 == (AudioMgr_o *)0x0) goto LAB_18043e7b5;
              AudioMgr__PlayMusic(__this_02,StringLiteral_10095,(MethodInfo *)0x0);
              (__this->fields)._playedMusic_5__3 = true;
            }
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
  else {
    if (iVar2 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    uVar16 = 0;
    if (__this_00 != (GridPieceObjQuartet_o *)0x0) {
      lVar19 = 0x20;
      while (pGVar3 = (__this_00->fields).Members, pGVar3 != (GridPieceObjQuartetMember_array *)0x0)
      {
        if (*(int *)&pGVar3->max_length <= (int)uVar16) {
          pGVar4 = (__this_00->fields).super.Inst;
          if (pGVar4 != (GridPieceInst_o *)0x0) {
            GridPieceInst__SetState(pGVar4,0,(MethodInfo *)0x0);
            uVar16 = 0;
            goto LAB_18043e280;
          }
          break;
        }
        if (*(uint *)&pGVar3->max_length <= uVar16) goto LAB_18043e7bb;
        __this_01 = *(GridPieceObjQuartetMember_o **)((longlong)pGVar3->m_Items + lVar19 + -0x20);
        if (__this_01 == (GridPieceObjQuartetMember_o *)0x0) break;
        GridPieceObjQuartetMember__SetInvisible(__this_01,true,(MethodInfo *)0x0);
        uVar16 = uVar16 + 1;
        lVar19 = lVar19 + 8;
      }
    }
  }
LAB_18043e7b5:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar12 = (*pcVar10)();
  return (bool)uVar12;
LAB_18043e640:
  pGVar3 = (__this_00->fields).Members;
  if (pGVar3 == (GridPieceObjQuartetMember_array *)0x0) goto LAB_18043e7b5;
  if (*(int *)&pGVar3->max_length <= (int)uVar17) goto LAB_18043e380;
  if (*(uint *)&pGVar3->max_length <= uVar17) goto LAB_18043e7bb;
  lVar8 = *(longlong *)((longlong)pGVar3->m_Items + lVar19 + -0x20);
  if (lVar8 == 0) goto LAB_18043e7b5;
  if (DAT_183442090 == '\0') {
    FUN_1802b54c0(&StringLiteral_10941);
    DAT_183442090 = '\x01';
  }
  lVar8 = *(longlong *)(lVar8 + 0x80);
  if ((lVar8 == 0) ||
     (pUVar9 = *(UnityEngine_Animator_o **)(lVar8 + 0x48), pUVar9 == (UnityEngine_Animator_o *)0x0))
  goto LAB_18043e7b5;
  UnityEngine_Animator__SetBool(pUVar9,StringLiteral_10941,true,(MethodInfo *)0x0);
  uVar17 = uVar17 + 1;
  lVar19 = lVar19 + 8;
  goto LAB_18043e640;
LAB_18043e280:
  pGVar3 = (__this_00->fields).Members;
  if (pGVar3 == (GridPieceObjQuartetMember_array *)0x0) goto LAB_18043e7b5;
  if (*(int *)&pGVar3->max_length <= (int)uVar16) {
    return (bool)0;
  }
  if (*(uint *)&pGVar3->max_length <= uVar16) {
LAB_18043e7bb:
    FUN_1802b5700();
    pcVar10 = (code *)swi(3);
    uVar12 = (*pcVar10)();
    return (bool)uVar12;
  }
  pvVar5 = *(void **)((longlong)pGVar3->m_Items + lVar18 + -0x20);
  if (pvVar5 == (void *)0x0) goto LAB_18043e7b5;
  if (DAT_183442096 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442096 = '\x01';
  }
  MVar13._id = ((MEC_CoroutineHandle_Fields *)((longlong)pvVar5 + 0x1d8))->_id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)MVar13._id,(MethodInfo *)0x0);
  *(undefined4 *)((longlong)pvVar5 + 0x1c0) = 0;
  if (DAT_183442097 == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
    DAT_183442097 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = pvVar5;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar13._id = (int32_t)MEC_Timing__RunCoroutine
                                  ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                   (MethodInfo *)0x0);
  uVar16 = uVar16 + 1;
  ((MEC_CoroutineHandle_Fields *)((longlong)pvVar5 + 0x1d8))->_id = MVar13._id;
  lVar18 = lVar18 + 8;
  goto LAB_18043e280;
}

/* ==================== GridPieceObjQuartet.<_AnimateEntry>d__4 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjQuartet.<_AnimateEntry>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43E7D0 | VA 0x18043E7D0 | Ghidra 函数: GridPieceObjQuartet.<_AnimateEntry>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartet_<_AnimateEntry>d__4__System_Collections_IEnumerator_Reset
               (GridPieceObjQuartet___AnimateEntry_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjQuartet_<_AnimateEntry>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartet.<_AnimateEntry>d__4 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
