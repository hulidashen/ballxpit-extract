/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseCharObj :: public void Init(CharType ct) { } | RVA 0x3A0F10 | VA 0x1803A0F10 | Ghidra 函数: BaseCharObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__Init(BaseCharObj_o *__this,int32_t ct,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  CharInfo_array *pCVar2;
  UnityEngine_Component_o *__this_00;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183441c63 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441c63 = '\x01';
  }
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pCVar2 = (pIVar1->fields).Chars, pCVar2 != (CharInfo_array *)0x0)) {
    if (*(uint *)&pCVar2->max_length <= (uint)ct) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    (__this->fields)._tgtInf = pCVar2->m_Items[ct];
    thunk_FUN_180331db0(&(__this->fields)._tgtInf);
    BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
    if ((__this->fields)._curAura < 0) {
      return;
    }
    __this_00 = (UnityEngine_Component_o *)(__this->fields).RendAura;
    (__this->fields)._curAura = -1;
    if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
       __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseCharObj :: public void Init(CharMetaInst c) { } | RVA 0x3A0FD0 | VA 0x1803A0FD0 | Ghidra 函数: BaseCharObj$$Init ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__Init(BaseCharObj_o *__this,CharMetaInst_o *c,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CharMetaInst_o *pCVar4;
  InfoDB_o *pIVar5;
  CharInfo_array *pCVar6;
  UnityEngine_Component_o *__this_00;
  BaseCamMgr_o *pBVar7;
  code *pcVar8;
  UnityEngine_GameObject_o *__this_01;
  System_Action_o *__this_02;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_183441c64 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&Method_BaseCharObj_OnLookRotChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183441c64 = '\x01';
  }
  (__this->fields).Inst = c;
  thunk_FUN_180331db0(&(__this->fields).Inst,c);
  pCVar4 = (__this->fields).Inst;
  if (pCVar4 != (CharMetaInst_o *)0x0) {
    (pCVar4->fields).BaseObj = __this;
    thunk_FUN_180331db0(&(pCVar4->fields).BaseObj,__this);
    if (c != (CharMetaInst_o *)0x0) {
      uVar11 = (c->fields).Type;
      if (DAT_183441c63 == '\0') {
        FUN_1802b54c0(&InfoDB_TypeInfo);
        DAT_183441c63 = '\x01';
      }
      pIVar5 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar5 != (InfoDB_o *)0x0) &&
         (pCVar6 = (pIVar5->fields).Chars, pCVar6 != (CharInfo_array *)0x0)) {
        if (*(uint *)&pCVar6->max_length <= uVar11) {
          FUN_1802b5700();
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
        (__this->fields)._tgtInf = pCVar6->m_Items[(int)uVar11];
        thunk_FUN_180331db0(&(__this->fields)._tgtInf);
        BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
        if (-1 < (__this->fields)._curAura) {
          __this_00 = (UnityEngine_Component_o *)(__this->fields).RendAura;
          (__this->fields)._curAura = -1;
          if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
             (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
             __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a11ad;
          UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        }
        pBVar7 = BaseCamMgr_TypeInfo->static_fields->I;
        if (pBVar7 != (BaseCamMgr_o *)0x0) {
          pDVar9 = (pBVar7->fields).OnLookRotChanged;
          __this_02 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (__this_02,(Il2CppObject *)__this,
                     (intptr_t)Method_BaseCharObj_OnLookRotChanged__,(MethodInfo *)0x0);
          pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar9,(System_Delegate_o *)__this_02,
                              (MethodInfo *)0x0);
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pBVar7->fields).OnLookRotChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
            if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar10 = pDVar9;
            }
            if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            (pBVar7->fields).OnLookRotChanged = pDVar10;
            pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
            if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar10 = pDVar9;
            }
            if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
          }
          if (_DAT_183459b48 != 0) {
            uVar11 = (uint)((ulonglong)&(pBVar7->fields).OnLookRotChanged >> 0xc);
            puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
            do {
              uVar3 = *puVar1;
              LOCK();
              uVar2 = *puVar1;
              if (uVar3 == uVar2) {
                *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
              }
              UNLOCK();
            } while (uVar3 != uVar2);
          }
          return;
        }
      }
    }
  }
LAB_1803a11ad:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BaseCharObj :: public void Reset() { } | RVA 0x3A14D0 | VA 0x1803A14D0 | Ghidra 函数: BaseCharObj$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__Reset(BaseCharObj_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  BaseCamMgr_o *pBVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183441c65 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&Method_BaseCharObj_OnLookRotChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183441c65 = '\x01';
  }
  pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
  if (pBVar4 == (BaseCamMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pBVar4->fields).OnLookRotChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BaseCharObj_OnLookRotChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pBVar4->fields).OnLookRotChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pBVar4->fields).OnLookRotChanged = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pBVar4->fields).OnLookRotChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== BaseCharObj :: public void SetState(BaseCharState st, bool force = False) { } | RVA 0x3A1770 | VA 0x1803A1770 | Ghidra 函数: BaseCharObj$$SetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__SetState(BaseCharObj_o *__this,int32_t st,bool force,MethodInfo *method)

{
  GridSpriteObj_o *pGVar1;
  code *pcVar2;
  int32_t iVar3;
  MEC_CoroutineHandle_o MVar4;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441c66 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c66 = '\x01';
  }
  if ((__this->fields).CurState != st) {
    force = true;
  }
  if (force != false) {
    (__this->fields).CurState = st;
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curRoutine.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    if ((__this->fields).CurState == 0) {
      iVar3 = SceneMgr__GetCurScene((MethodInfo *)0x0);
      if (iVar3 == 2) {
        BaseCharObj__ResetRot(__this,(MethodInfo *)0x0);
      }
      pGVar1 = (__this->fields).SpriteObj;
      if (pGVar1 != (GridSpriteObj_o *)0x0) {
        GridSpriteObj__SetSortLayer(pGVar1,3,(MethodInfo *)0x0);
        if (DAT_183441c69 == '\0') {
          FUN_1802b54c0(&BaseCharObj_<_RunWander>d__25_TypeInfo);
          DAT_183441c69 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_RunWander>d__25_TypeInfo);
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
        MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields)._curRoutine.fields._id = (int32_t)MVar4.fields._id;
        return;
      }
LAB_1803a18ee:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((__this->fields).CurState == 1) {
      pGVar1 = (__this->fields).SpriteObj;
      if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_1803a18ee;
      GridSpriteObj__SetSortLayer(pGVar1,6,(MethodInfo *)0x0);
      iVar3 = GridUtl__ToPrinciple__ICF2(0,(MethodInfo *)0x0);
      (__this->fields).PrincipleFaceDir = iVar3;
      BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== BaseCharObj :: public void SetFaceDir(CardinalDir dir) { } | RVA 0x3A16B0 | VA 0x1803A16B0 | Ghidra 函数: BaseCharObj$$SetFaceDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__SetFaceDir(BaseCharObj_o *__this,int32_t dir,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = GridUtl__ToPrinciple__ICF2(dir,(MethodInfo *)0x0);
  (__this->fields).PrincipleFaceDir = iVar1;
  BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCharObj :: public void SetFaceDir(PrincipleDir dir) { } | RVA 0x3A16E0 | VA 0x1803A16E0 | Ghidra 函数: BaseCharObj$$SetFaceDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__SetFaceDir(BaseCharObj_o *__this,int32_t dir,MethodInfo *method)

{
  (__this->fields).PrincipleFaceDir = dir;
  BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCharObj :: public void SetAimDir(float angle) { } | RVA 0x3A15F0 | VA 0x1803A15F0 | Ghidra 函数: BaseCharObj$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__SetAimDir(BaseCharObj_o *__this,float angle,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = GridUtl__GetPrincipleDir(angle,(MethodInfo *)0x0);
  (__this->fields).PrincipleFaceDir = iVar1;
  BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCharObj :: public void SetAimDir(Vector2 aimDir) { } | RVA 0x3A1620 | VA 0x1803A1620 | Ghidra 函数: BaseCharObj$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__SetAimDir(BaseCharObj_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  int32_t iVar1;
  float fVar2;
  
  if (DAT_183441c9c == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441c9c = '\x01';
  }
  fVar2 = UnityEngine_Vector2__SignedAngle
                    (aimDir,(UnityEngine_Vector2_o)
                            (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,
                     (MethodInfo *)0x0);
  iVar1 = GridUtl__GetPrincipleDir((float)((uint)fVar2 ^ 0x80000000),(MethodInfo *)0x0);
  (__this->fields).PrincipleFaceDir = iVar1;
  BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCharObj :: public void SetWalking(bool isWalking, float walkSpeed = 1) { } | RVA 0x3A1900 | VA 0x1803A1900 | Ghidra 函数: BaseCharObj$$SetWalking ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__SetWalking
               (BaseCharObj_o *__this,bool isWalking,float walkSpeed,MethodInfo *method)

{
  (__this->fields).IsWalking = isWalking;
  (__this->fields)._walkSpeed = walkSpeed;
  BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCharObj :: public void RefreshSprite() { } | RVA 0x3A11F0 | VA 0x1803A11F0 | Ghidra 函数: BaseCharObj$$RefreshSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__RefreshSprite(BaseCharObj_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  CharInfo_o *pCVar3;
  CharBaseAnimSet_array *pCVar4;
  CharBaseAnimSet_o *pCVar5;
  SpriteAnimClip_o *clip;
  GridSpriteObj_o *pGVar6;
  SpriteAnimator_o *pSVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  bool bVar10;
  longlong lVar11;
  UnityEngine_Transform_o *__this_00;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441c67 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c67 = '\x01';
  }
  pCVar3 = (__this->fields)._tgtInf;
  if ((pCVar3 != (CharInfo_o *)0x0) &&
     (pCVar4 = (pCVar3->fields).BaseAnimsPrinciple, pCVar4 != (CharBaseAnimSet_array *)0x0)) {
    uVar2 = (__this->fields).PrincipleFaceDir;
    if (*(uint *)&pCVar4->max_length <= uVar2) {
      FUN_1802b5700();
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    pCVar5 = pCVar4->m_Items[(int)uVar2];
    if (pCVar5 == (CharBaseAnimSet_o *)0x0) {
      return;
    }
    lVar11 = 0x10;
    if ((__this->fields).IsWalking != false) {
      lVar11 = 0x18;
    }
    clip = *(SpriteAnimClip_o **)((longlong)&pCVar5->klass + lVar11);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)clip,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pGVar6 = (__this->fields).SpriteObj;
    if (pGVar6 != (GridSpriteObj_o *)0x0) {
      pSVar7 = (pGVar6->fields).SprAnimator;
      if (bVar10) {
        if (pSVar7 == (SpriteAnimator_o *)0x0) goto LAB_1803a1409;
        SpriteAnimator__PlayClip(pSVar7,clip,false,false,(MethodInfo *)0x0);
        pGVar6 = (__this->fields).SpriteObj;
        if ((pGVar6 == (GridSpriteObj_o *)0x0) ||
           (pSVar7 = (pGVar6->fields).SprAnimator, pSVar7 == (SpriteAnimator_o *)0x0))
        goto LAB_1803a1409;
        (pSVar7->fields).AnimSpeed = (__this->fields)._walkSpeed;
      }
      else {
        if (pSVar7 == (SpriteAnimator_o *)0x0) goto LAB_1803a1409;
        SpriteAnimator__Stop(pSVar7,(MethodInfo *)0x0);
        pGVar6 = (__this->fields).SpriteObj;
        if ((pGVar6 == (GridSpriteObj_o *)0x0) ||
           (pSVar7 = (pGVar6->fields).SprAnimator, pSVar7 == (SpriteAnimator_o *)0x0))
        goto LAB_1803a1409;
        (pSVar7->fields).CurClip = (SpriteAnimClip_o *)0x0;
        thunk_FUN_180331db0(&(pSVar7->fields).CurClip);
      }
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_48[0].fields.x = (pUVar8->oneVector).fields.x;
      aUStack_48[0].fields.y = (pUVar8->oneVector).fields.y;
      fVar1 = (pUVar8->oneVector).fields.z;
      fVar12 = SUB84(aUStack_48[0].fields._0_8_,4) * 0.5;
      fVar13 = (float)aUStack_48[0].fields._0_8_ * 0.5;
      if ((pCVar5->fields).MirrorX != false) {
        fVar13 = fVar13 * -1.0;
      }
      if ((pCVar5->fields).MirrorY != false) {
        fVar12 = fVar12 * -1.0;
      }
      pGVar6 = (__this->fields).SpriteObj;
      if ((pGVar6 != (GridSpriteObj_o *)0x0) &&
         (__this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar6,(MethodInfo *)0x0),
         __this_00 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_48[0].fields.y = fVar12;
        aUStack_48[0].fields.x = fVar13;
        aUStack_48[0].fields.z = fVar1 * 0.5;
        UnityEngine_Transform__set_localScale(__this_00,aUStack_48,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803a1409:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== BaseCharObj :: public void SetPos(Vector3 pos) { } | RVA 0x3A16F0 | VA 0x1803A16F0 | Ghidra 函数: PetObj$$SetPos__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObj__SetPos__ICF2(PetObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  GridSpriteObj_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = (pos->fields).z;
    UStack_18.fields.x = (pos->fields).x;
    UStack_18.fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(__this_01,&UStack_18,(MethodInfo *)0x0);
    __this_00 = (__this->fields).SprObj;
    if (__this_00 != (GridSpriteObj_o *)0x0) {
      UStack_18.fields.x = (pos->fields).x;
      UStack_18.fields.y = (pos->fields).y;
      UStack_18.fields.z = (pos->fields).z;
      GridSpriteObj__RefreshSortOrder(__this_00,&UStack_18,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseCharObj :: public void ResetRot() { } | RVA 0x3A1420 | VA 0x1803A1420 | Ghidra 函数: BaseCharObj$$ResetRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__ResetRot(BaseCharObj_o *__this,MethodInfo *method)

{
  GridSpriteObj_o *__this_00;
  CamMgr_o *pCVar1;
  UnityEngine_Camera_o *__this_01;
  code *pcVar2;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441c68 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_183441c68 = '\x01';
  }
  __this_00 = (__this->fields).SpriteObj;
  if (__this_00 != (GridSpriteObj_o *)0x0) {
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    pCVar1 = CamMgr_TypeInfo->static_fields->I;
    if ((pCVar1 != (CamMgr_o *)0x0) &&
       (__this_01 = (pCVar1->fields).Cam, __this_01 != (UnityEngine_Camera_o *)0x0)) {
      __this_03 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      if (__this_03 != (UnityEngine_Transform_o *)0x0) {
        pUVar3 = UnityEngine_Transform__get_localEulerAngles(&UStack_18,__this_03,(MethodInfo *)0x0)
        ;
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields._0_8_ = ZEXT48((uint)(pUVar3->fields).x);
          UStack_18.fields.z = 0.0;
          UnityEngine_Transform__set_localEulerAngles(__this_02,&UStack_18,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseCharObj :: private IEnumerator<float> _RunWander() { } | RVA 0x3A1BA0 | VA 0x1803A1BA0 | Ghidra 函数: BaseCharObj$$_RunWander ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseCharObj___RunWander(BaseCharObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c69 == '\0') {
    FUN_1802b54c0(&BaseCharObj_<_RunWander>d__25_TypeInfo);
    DAT_183441c69 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_RunWander>d__25_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseCharObj :: public void SnapToTgtPos(BaseCharState endState) { } | RVA 0x3A1910 | VA 0x1803A1910 | Ghidra 函数: BaseCharObj$$SnapToTgtPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__SnapToTgtPos(BaseCharObj_o *__this,int32_t endState,MethodInfo *method)

{
  undefined8 uVar1;
  MEC_CoroutineHandle_o handle;
  float fVar2;
  GridSpriteObj_o *__this_00;
  code *pcVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441c6a == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c6a = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curRoutine.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  (__this->fields).IsWalking = false;
  (__this->fields)._walkSpeed = 1.0;
  BaseCharObj__RefreshSprite(__this,(MethodInfo *)0x0);
  uVar1._0_4_ = (__this->fields)._tgtPos.fields.x;
  uVar1._4_4_ = (__this->fields)._tgtPos.fields.y;
  fVar2 = (__this->fields)._tgtPos.fields.z;
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields._0_8_ = uVar1;
    UStack_18.fields.z = fVar2;
    UnityEngine_Transform__set_position(__this_01,&UStack_18,(MethodInfo *)0x0);
    __this_00 = (__this->fields).SpriteObj;
    if (__this_00 != (GridSpriteObj_o *)0x0) {
      UStack_18.fields._0_8_ = uVar1;
      UStack_18.fields.z = fVar2;
      GridSpriteObj__RefreshSortOrder(__this_00,&UStack_18,(MethodInfo *)0x0);
      BaseCharObj__SetState(__this,endState,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseCharObj :: public void WalkToPos(Vector3 pos, BaseCharState endState, float speed = 0.8) { } | RVA 0x3A1A00 | VA 0x1803A1A00 | Ghidra 函数: BaseCharObj$$WalkToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__WalkToPos
               (BaseCharObj_o *__this,UnityEngine_Vector3_o *pos,int32_t endState,float speed,
               MethodInfo *method)

{
  float fVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441c6b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c6b = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curRoutine.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_183441c6c == '\0') {
    FUN_1802b54c0(&BaseCharObj_<_WalkToPos>d__28_TypeInfo);
    DAT_183441c6c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_WalkToPos>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  fVar1 = (pos->fields).z;
  msg[2].klass = *(Il2CppClass **)&pos->fields;
  *(float *)&msg[2].monitor = fVar1;
  *(float *)((longlong)&msg[2].monitor + 4) = speed;
  *(int32_t *)&msg[3].klass = endState;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curRoutine.fields._id = (int32_t)MVar2.fields._id;
  return;
}

/* ==================== BaseCharObj :: public IEnumerator<float> _WalkToPos(Vector3 pos, BaseCharState endState, float speed = 0.8) { } | RVA 0x3A1C10 | VA 0x1803A1C10 | Ghidra 函数: BaseCharObj$$_WalkToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseCharObj___WalkToPos
          (BaseCharObj_o *__this,UnityEngine_Vector3_o *pos,int32_t endState,float speed,
          MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_183441c6c == '\0') {
    FUN_1802b54c0(&BaseCharObj_<_WalkToPos>d__28_TypeInfo);
    DAT_183441c6c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_WalkToPos>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fVar1 = (pos->fields).z;
  msg[2].klass = *(Il2CppClass **)&pos->fields;
  *(float *)((longlong)&msg[2].monitor + 4) = speed;
  *(int32_t *)&msg[3].klass = endState;
  *(float *)&msg[2].monitor = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseCharObj :: private void OnLookRotChanged() { } | RVA 0x3A11E0 | VA 0x1803A11E0 | Ghidra 函数: BaseCharObj$$OnLookRotChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__OnLookRotChanged(BaseCharObj_o *__this,MethodInfo *method)

{
  BaseCharObj__ResetRot(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCharObj :: public void AnimateEntry(BuildingObj home) { } | RVA 0x3A0E00 | VA 0x1803A0E00 | Ghidra 函数: BaseCharObj$$AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__AnimateEntry(BaseCharObj_o *__this,BuildingObj_o *home,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c6d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c6d = '\x01';
  }
  if (DAT_183441c6e == '\0') {
    FUN_1802b54c0(&BaseCharObj_<_AnimateEntry>d__31_TypeInfo);
    DAT_183441c6e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_AnimateEntry>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)home;
  thunk_FUN_180331db0(msg + 2);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== BaseCharObj :: private IEnumerator<float> _AnimateEntry(BuildingObj home) { } | RVA 0x3A1B10 | VA 0x1803A1B10 | Ghidra 函数: BaseCharObj$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseCharObj___AnimateEntry(BaseCharObj_o *__this,BuildingObj_o *home,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c6e == '\0') {
    FUN_1802b54c0(&BaseCharObj_<_AnimateEntry>d__31_TypeInfo);
    DAT_183441c6e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_AnimateEntry>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)home;
  thunk_FUN_180331db0(msg + 2,home);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseCharObj :: public void ActivateAura(int idx) { } | RVA 0x3A0D00 | VA 0x1803A0D00 | Ghidra 函数: BaseCharObj$$ActivateAura ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__ActivateAura(BaseCharObj_o *__this,int32_t idx,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  UnityEngine_Renderer_o *pUVar1;
  BaseMgr_o *pBVar2;
  UnityEngine_Material_array *pUVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183441c6f == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183441c6f = '\x01';
  }
  if ((__this->fields)._curAura == idx) {
    return;
  }
  __this_00 = (UnityEngine_Component_o *)(__this->fields).RendAura;
  (__this->fields)._curAura = idx;
  if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
    pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).RendAura;
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if ((pBVar2 != (BaseMgr_o *)0x0) &&
       (pUVar3 = (pBVar2->fields).CharSpeedAuraMats, pUVar3 != (UnityEngine_Material_array *)0x0)) {
      if (*(uint *)&pUVar3->max_length <= (uint)idx) {
LAB_1803a0df3:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,pUVar3->m_Items[idx],(MethodInfo *)0x0);
        pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).TrailAura;
        pBVar2 = BaseMgr_TypeInfo->static_fields->I;
        if ((pBVar2 != (BaseMgr_o *)0x0) &&
           (pUVar3 = (pBVar2->fields).CharSpeedTrailMats,
           pUVar3 != (UnityEngine_Material_array *)0x0)) {
          if (*(uint *)&pUVar3->max_length <= (uint)idx) goto LAB_1803a0df3;
          if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
            UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,pUVar3->m_Items[idx],(MethodInfo *)0x0);
            return;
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

/* ==================== BaseCharObj :: public void ClearAura() { } | RVA 0x3A0EC0 | VA 0x1803A0EC0 | Ghidra 函数: BaseCharObj$$ClearAura ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj__ClearAura(BaseCharObj_o *__this,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  if ((__this->fields)._curAura < 0) {
    return;
  }
  (__this->fields)._curAura = -1;
  __this_00 = (UnityEngine_Component_o *)(__this->fields).RendAura;
  if (__this_00 != (UnityEngine_Component_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseCharObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseCharObj.<_AnimateEntry>d__31 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseCharObj.<_AnimateEntry>d__31 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseCharObj.<_AnimateEntry>d__31 :: private bool MoveNext() { } | RVA 0x3A4EA0 | VA 0x1803A4EA0 | Ghidra 函数: BaseCharObj.<_AnimateEntry>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseCharObj_<_AnimateEntry>d__31__MoveNext
               (BaseCharObj___AnimateEntry_d__31_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  BaseCharObj_o *__this_00;
  BuildingObj_o *__this_01;
  TimeMgr_o *pTVar8;
  AnimCurveMgr_o *pAVar9;
  UnityEngine_AnimationCurve_o *__this_02;
  UnityEngine_Vector3_StaticFields *pUVar10;
  GridSpriteObj_o *__this_03;
  code *pcVar11;
  undefined uVar12;
  int32_t iVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_68;
  float fStack_60;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183441c70 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441c70 = '\x01';
  }
  iVar7 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar7 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (BaseCharObj_o *)0x0) ||
       (pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803a525d;
    pUVar15 = UnityEngine_Transform__get_position(aUStack_58,pUVar14,(MethodInfo *)0x0);
    fVar16 = (pUVar15->fields).z;
    fVar17 = (pUVar15->fields).y;
    (__this->fields)._tgtPos_5__2.fields.x = (pUVar15->fields).x;
    (__this->fields)._tgtPos_5__2.fields.y = fVar17;
    (__this->fields)._tgtPos_5__2.fields.z = fVar16;
    __this_01 = (__this->fields).home;
    if ((__this_01 == (BuildingObj_o *)0x0) ||
       (pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803a525d;
    pUVar15 = UnityEngine_Transform__get_position(aUStack_58,pUVar14,(MethodInfo *)0x0);
    fStack_60 = (__this->fields)._tgtPos_5__2.fields.z;
    uVar4._0_4_ = (pUVar15->fields).x;
    uVar4._4_4_ = (pUVar15->fields).y;
    fVar16 = (pUVar15->fields).z;
    (__this->fields)._startPos_5__3.fields.x = (float)(int)uVar4;
    (__this->fields)._startPos_5__3.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
    aUStack_58[0].fields.x = (__this->fields)._tgtPos_5__2.fields.x;
    aUStack_58[0].fields.y = (__this->fields)._tgtPos_5__2.fields.y;
    uStack_68._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
    uStack_68._0_4_ = (float)uVar4;
    (__this->fields)._startPos_5__3.fields.z = fVar16;
    fStack_60 = fStack_60 - fVar16;
    uStack_68 = CONCAT44(SUB84(aUStack_58[0].fields._0_8_,4) - uStack_68._4_4_,
                         (float)aUStack_58[0].fields._0_8_ - (float)uStack_68);
    fVar16 = (float)FUN_180392c80(&uStack_68,0);
    (__this->fields)._len_5__4 = fVar16 / 10.0 + 0.125;
    pTVar8 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_1803a525d;
    (__this->fields)._startTime_5__5 = (pTVar8->fields)._gameTime;
  }
  else {
    if (iVar7 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar8 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar8 != (TimeMgr_o *)0x0) {
    fVar16 = (__this->fields)._len_5__4;
    if ((pTVar8->fields)._gameTime - (__this->fields)._startTime_5__5 < fVar16) {
      fVar16 = ((pTVar8->fields)._gameTime - (__this->fields)._startTime_5__5) / fVar16;
      if (__this_00 != (BaseCharObj_o *)0x0) {
        pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        uVar5._0_4_ = (__this->fields)._tgtPos_5__2.fields.x;
        uVar5._4_4_ = (__this->fields)._tgtPos_5__2.fields.y;
        aUStack_58[0].fields.x = (__this->fields)._startPos_5__3.fields.x;
        aUStack_58[0].fields.y = (__this->fields)._startPos_5__3.fields.y;
        fVar17 = 0.0;
        if ((0.0 <= fVar16) && (fVar17 = 1.0, fVar16 <= 1.0)) {
          fVar17 = fVar16;
        }
        uStack_68._0_4_ = (float)uVar5;
        uStack_68._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
        fVar1 = (__this->fields)._tgtPos_5__2.fields.z;
        fVar2 = (__this->fields)._startPos_5__3.fields.z;
        fVar19 = ((float)uStack_68 - aUStack_58[0].fields.x) * fVar17 + aUStack_58[0].fields.x;
        fVar20 = (uStack_68._4_4_ - aUStack_58[0].fields.y) * fVar17 + aUStack_58[0].fields.y;
        fVar3 = (__this->fields)._startPos_5__3.fields.z;
        pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
        uStack_68 = uVar5;
        if ((pAVar9 != (AnimCurveMgr_o *)0x0) &&
           (__this_02 = (pAVar9->fields).CrvApproxSin,
           __this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar16 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar16,(MethodInfo *)0x0);
          if (DAT_183441c9a == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9a = '\x01';
          }
          fVar16 = fVar16 * 3.0;
          pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
          aUStack_58[0].fields.x = (pUVar10->backVector).fields.x;
          aUStack_58[0].fields.y = (pUVar10->backVector).fields.y;
          fVar18 = (float)aUStack_58[0].fields._0_8_;
          if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
            aUStack_58[0].fields.y = fVar16 * SUB84(aUStack_58[0].fields._0_8_,4) + fVar20;
            aUStack_58[0].fields.x = fVar16 * fVar18 + fVar19;
            aUStack_58[0].fields.z =
                 fVar16 * (pUVar10->backVector).fields.z + (fVar1 - fVar2) * fVar17 + fVar3;
            UnityEngine_Transform__set_position(pUVar14,aUStack_58,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (__this_00 != (BaseCharObj_o *)0x0) {
      uVar6._0_4_ = (__this->fields)._tgtPos_5__2.fields.x;
      uVar6._4_4_ = (__this->fields)._tgtPos_5__2.fields.y;
      fVar16 = (__this->fields)._tgtPos_5__2.fields.z;
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
        aUStack_58[0].fields._0_8_ = uVar6;
        aUStack_58[0].fields.z = fVar16;
        UnityEngine_Transform__set_position(pUVar14,aUStack_58,(MethodInfo *)0x0);
        __this_03 = (__this_00->fields).SpriteObj;
        if (__this_03 != (GridSpriteObj_o *)0x0) {
          aUStack_58[0].fields._0_8_ = uVar6;
          aUStack_58[0].fields.z = fVar16;
          GridSpriteObj__RefreshSortOrder(__this_03,aUStack_58,(MethodInfo *)0x0);
          iVar13 = UnityEngine_Random__Range__ICF2(0,4,(MethodInfo *)0x0);
          iVar13 = GridUtl__ToPrinciple__ICF2(iVar13,(MethodInfo *)0x0);
          (__this_00->fields).PrincipleFaceDir = iVar13;
          BaseCharObj__RefreshSprite(__this_00,(MethodInfo *)0x0);
          BaseCharObj__SetState(__this_00,0,true,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
LAB_1803a525d:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== BaseCharObj.<_AnimateEntry>d__31 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseCharObj.<_AnimateEntry>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A5270 | VA 0x1803A5270 | Ghidra 函数: BaseCharObj.<_AnimateEntry>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj_<_AnimateEntry>d__31__System_Collections_IEnumerator_Reset
               (BaseCharObj___AnimateEntry_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseCharObj_<_AnimateEntry>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseCharObj.<_AnimateEntry>d__31 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseCharObj.<_RunWander>d__25 :: private bool MoveNext() { } | RVA 0x3A6A00 | VA 0x1803A6A00 | Ghidra 函数: BaseCharObj.<_RunWander>d__25$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseCharObj_<_RunWander>d__25__MoveNext
               (BaseCharObj___RunWander_d__25_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Vector2_Fields UVar2;
  undefined8 uVar3;
  int iVar4;
  BaseCharObj_o *__this_00;
  BaseGridMgr_o *pBVar5;
  TimeMgr_o *pTVar6;
  GridSpriteObj_o *pGVar7;
  code *pcVar8;
  undefined8 uVar9;
  bool bVar10;
  undefined uVar11;
  uint uVar12;
  int32_t iVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Vector2_o UVar15;
  UnityEngine_Vector2_Fields *pUVar16;
  UnityEngine_RaycastHit2D_o *pUVar17;
  UnityEngine_Transform_o *pUVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fStackX_8;
  float fStackX_c;
  float fStack_e8;
  float fStack_e4;
  UnityEngine_Vector2_Fields UStack_d8;
  float fStack_d0;
  undefined auStack_c8 [16];
  undefined auStack_b8 [16];
  int32_t iStack_a8;
  UnityEngine_RaycastHit2D_o aUStack_98 [4];
  
  if (DAT_183441c71 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441c71 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  auStack_c8 = ZEXT816(0);
  iStack_a8 = 0;
  auStack_b8 = auStack_c8;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    iVar13 = SceneMgr__GetCurScene((MethodInfo *)0x0);
    (__this->fields)._isBase_5__2 = iVar13 == 2;
LAB_1803a70ac:
    if (__this_00 != (BaseCharObj_o *)0x0) {
      if ((__this_00->fields).CurState == 0) {
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      return false;
    }
    goto LAB_1803a70cb;
  }
  if (iVar4 == 1) {
    (__this->fields).__1__state = -1;
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1803a70cb;
    (__this->fields)._startTime_5__3 = (pTVar6->fields)._gameTime;
    uVar12 = UnityEngine_Random__Range__ICF2(0,8,(MethodInfo *)0x0);
    if (__this_00 == (BaseCharObj_o *)0x0) goto LAB_1803a70cb;
    if ((__this->fields)._isBase_5__2 == false) {
LAB_1803a6d40:
      while (uVar12 == (__this_00->fields).PrincipleFaceDir) {
        uVar12 = UnityEngine_Random__Range__ICF2(0,8,(MethodInfo *)0x0);
      }
    }
    else {
      pUVar18 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a70cb;
      pUVar14 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar18,(MethodInfo *)0x0);
      pBVar5 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar5 == (BaseGridMgr_o *)0x0) goto LAB_1803a70cb;
      fVar19 = (pBVar5->fields).BottomBorderY - 0.125;
      pfVar1 = &(pUVar14->fields).y;
      if (fVar19 < *pfVar1 || fVar19 == *pfVar1) goto LAB_1803a6d40;
      while ((2 < (int)uVar12 && (uVar12 < 6))) {
        uVar12 = UnityEngine_Random__Range__ICF2(0,8,(MethodInfo *)0x0);
      }
    }
    (__this_00->fields).PrincipleFaceDir = uVar12;
    BaseCharObj__RefreshSprite(__this_00,(MethodInfo *)0x0);
    iVar13 = (__this_00->fields).PrincipleFaceDir;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar15 = Mathk__GetDirOffset(iVar13,(MethodInfo *)0x0);
    fStackX_8 = UVar15.fields.x;
    fStackX_c = UVar15.fields.y;
    if ((__this->fields)._isBase_5__2 == false) {
      iVar13 = (__this_00->fields).PrincipleFaceDir;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar13 = Mathk__GetOpposite(iVar13,(MethodInfo *)0x0);
      UVar15 = Mathk__GetDirOffset(iVar13,(MethodInfo *)0x0);
      fStackX_8 = UVar15.fields.x;
      fStackX_c = UVar15.fields.y;
    }
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a70cb;
    pUVar16 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_d8,pUVar18,(MethodInfo *)0x0);
    UVar2 = *pUVar16;
    fStack_d0 = pUVar16[1].x;
    UStack_d8 = UVar2;
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    iVar13 = ColMgr_TypeInfo->static_fields->kLayerMaskAllBaseObstacles;
    if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar15.fields.y = fStackX_c;
    UVar15.fields.x = fStackX_8;
    pUVar17 = UnityEngine_Physics2D__Raycast
                        (aUStack_98,(UnityEngine_Vector2_o)UVar2,UVar15,5.0,iVar13,(MethodInfo *)0x0
                        );
    iStack_a8 = (pUVar17->fields).m_Collider;
    aUStack_98[0].fields.m_Centroid.fields.x = (pUVar17->fields).m_Centroid.fields.x;
    aUStack_98[0].fields.m_Centroid.fields.y = (pUVar17->fields).m_Centroid.fields.y;
    aUStack_98[0].fields.m_Point.fields.x = (pUVar17->fields).m_Point.fields.x;
    aUStack_98[0].fields.m_Point.fields.y = (pUVar17->fields).m_Point.fields.y;
    auStack_c8._0_8_ = (pUVar17->fields).m_Centroid;
    auStack_c8._8_8_ = (pUVar17->fields).m_Point;
    aUStack_98[0].fields.m_Normal.fields.x = (pUVar17->fields).m_Normal.fields.x;
    aUStack_98[0].fields.m_Normal.fields.y = (pUVar17->fields).m_Normal.fields.y;
    aUStack_98[0].fields.m_Distance = (pUVar17->fields).m_Distance;
    aUStack_98[0].fields.m_Fraction = (pUVar17->fields).m_Fraction;
    auStack_b8._0_8_ = (pUVar17->fields).m_Normal;
    auStack_b8._8_4_ = (pUVar17->fields).m_Distance;
    auStack_b8._12_4_ = (pUVar17->fields).m_Fraction;
    aUStack_98[0].fields.m_Collider = iStack_a8;
    bVar10 = UnityEngine_RaycastHit2D__op_Implicit(aUStack_98,(MethodInfo *)0x0);
    if (bVar10) {
      fVar19 = UnityEngine_RaycastHit2D__get_distance__ICF2
                         ((UnityEngine_RaycastHit2D_o *)auStack_c8,(MethodInfo *)0x0);
      if (0.5 <= fVar19) {
        fVar19 = UnityEngine_RaycastHit2D__get_distance__ICF2
                           ((UnityEngine_RaycastHit2D_o *)auStack_c8,(MethodInfo *)0x0);
        fVar19 = fVar19 - 0.25;
        goto LAB_1803a6d85;
      }
    }
    else {
      fVar19 = 4.75;
LAB_1803a6d85:
      fVar19 = UnityEngine_Random__Range(0.5,fVar19,(MethodInfo *)0x0);
      if (0.0 < fVar19) {
        (__this_00->fields).IsWalking = true;
        (__this_00->fields)._walkSpeed = 0.5;
        BaseCharObj__RefreshSprite(__this_00,(MethodInfo *)0x0);
        pTVar6 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1803a70cb;
        (__this->fields)._startTime_5__3 = (pTVar6->fields)._gameTime;
        pUVar18 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a70cb;
        pUVar14 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_d8,pUVar18,(MethodInfo *)0x0);
        uVar9._0_4_ = (pUVar14->fields).x;
        uVar9._4_4_ = (pUVar14->fields).y;
        fVar20 = (pUVar14->fields).z;
        (__this->fields)._startPos_5__4.fields.x = (float)(int)uVar9;
        (__this->fields)._startPos_5__4.fields.y = (float)(int)((ulonglong)uVar9 >> 0x20);
        (__this->fields)._startPos_5__4.fields.z = fVar20;
        fStack_e4 = (float)((ulonglong)uVar9 >> 0x20);
        fStack_e8 = (float)uVar9;
        uVar9 = CONCAT44(fStackX_c * fVar19 + fStack_e4,fVar19 * fStackX_8 + fStack_e8);
        (__this->fields)._tgtPos_5__5.fields.x = (float)(int)uVar9;
        (__this->fields)._tgtPos_5__5.fields.y = (float)(int)((ulonglong)uVar9 >> 0x20);
        (__this->fields)._len_5__6 = fVar19 * 1.2;
        (__this->fields)._tgtPos_5__5.fields.z = fVar19 * 0.0 + fVar20;
        goto LAB_1803a6e55;
      }
    }
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 != 3) {
        return false;
      }
      (__this->fields).__1__state = -1;
      goto LAB_1803a70ac;
    }
    (__this->fields).__1__state = -1;
LAB_1803a6e55:
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1803a70cb;
    if ((pTVar6->fields)._gameTime - (__this->fields)._startTime_5__3 < (__this->fields)._len_5__6)
    {
      uVar3._0_4_ = (__this->fields)._tgtPos_5__5.fields.x;
      uVar3._4_4_ = (__this->fields)._tgtPos_5__5.fields.y;
      UStack_d8.x = (__this->fields)._startPos_5__4.fields.x;
      UStack_d8.y = (__this->fields)._startPos_5__4.fields.y;
      fVar19 = ((pTVar6->fields)._gameTime - (__this->fields)._startTime_5__3) /
               (__this->fields)._len_5__6;
      if (fVar19 < 0.0) {
        fVar19 = 0.0;
      }
      else if (1.0 < fVar19) {
        fVar19 = 1.0;
      }
      fStack_e8 = (float)uVar3;
      fStack_e4 = (float)((ulonglong)uVar3 >> 0x20);
      fVar20 = (fStack_e8 - UStack_d8.x) * fVar19 + UStack_d8.x;
      fVar21 = (fStack_e4 - UStack_d8.y) * fVar19 + UStack_d8.y;
      fVar19 = ((__this->fields)._tgtPos_5__5.fields.z - (__this->fields)._startPos_5__4.fields.z) *
               fVar19 + (__this->fields)._startPos_5__4.fields.z;
      if ((__this_00 != (BaseCharObj_o *)0x0) &&
         (pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar18 != (UnityEngine_Transform_o *)0x0)) {
        UStack_d8.y = fVar21;
        UStack_d8.x = fVar20;
        fStack_d0 = fVar19;
        UnityEngine_Transform__set_position
                  (pUVar18,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
        pGVar7 = (__this_00->fields).SpriteObj;
        if (pGVar7 != (GridSpriteObj_o *)0x0) {
          fStack_d0 = fVar19;
          GridSpriteObj__RefreshSortOrder
                    (pGVar7,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      goto LAB_1803a70cb;
    }
    if (__this_00 == (BaseCharObj_o *)0x0) goto LAB_1803a70cb;
    UVar2.x = (__this->fields)._tgtPos_5__5.fields.x;
    UVar2.y = (__this->fields)._tgtPos_5__5.fields.y;
    fVar19 = (__this->fields)._tgtPos_5__5.fields.z;
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a70cb;
    UStack_d8 = UVar2;
    fStack_d0 = fVar19;
    UnityEngine_Transform__set_position
              (pUVar18,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
    pGVar7 = (__this_00->fields).SpriteObj;
    if (pGVar7 == (GridSpriteObj_o *)0x0) goto LAB_1803a70cb;
    UStack_d8 = UVar2;
    fStack_d0 = fVar19;
    GridSpriteObj__RefreshSortOrder(pGVar7,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
    (__this_00->fields).IsWalking = false;
    (__this_00->fields)._walkSpeed = 1.0;
    BaseCharObj__RefreshSprite(__this_00,(MethodInfo *)0x0);
    (__this->fields)._startPos_5__4.fields.x = 0.0;
    (__this->fields)._startPos_5__4.fields.y = 0.0;
    (__this->fields)._startPos_5__4.fields.z = 0.0;
    (__this->fields)._tgtPos_5__5.fields.x = 0.0;
    (__this->fields)._tgtPos_5__5.fields.y = 0.0;
    (__this->fields)._tgtPos_5__5.fields.z = 0.0;
  }
  fVar19 = UnityEngine_Random__Range(0.5,4.0,(MethodInfo *)0x0);
  pTVar6 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar6 != (TimeMgr_o *)0x0) {
    fVar19 = TimeMgr__WaitForGameSeconds(pTVar6,fVar19,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar19;
    (__this->fields).__1__state = 3;
    return true;
  }
LAB_1803a70cb:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar11 = (*pcVar8)();
  return (bool)uVar11;
}

/* ==================== BaseCharObj.<_RunWander>d__25 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A70E0 | VA 0x1803A70E0 | Ghidra 函数: BaseCharObj.<_RunWander>d__25$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj_<_RunWander>d__25__System_Collections_IEnumerator_Reset
               (BaseCharObj___RunWander_d__25_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseCharObj_<_RunWander>d__25_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseCharObj.<_WalkToPos>d__28 :: private bool MoveNext() { } | RVA 0x3A7210 | VA 0x1803A7210 | Ghidra 函数: BaseCharObj.<_WalkToPos>d__28$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseCharObj_<_WalkToPos>d__28__MoveNext
               (BaseCharObj___WalkToPos_d__28_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  BaseCharObj_o *__this_00;
  AudioMgr_o *pAVar6;
  TimeMgr_o *pTVar7;
  GridSpriteObj_o *pGVar8;
  code *pcVar9;
  UnityEngine_Vector2_o dir;
  undefined uVar10;
  int32_t iVar11;
  MEC_CoroutineHandle_o MVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  FMOD_Studio_EventInstance_o FVar15;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  double dVar16;
  undefined auVar17 [16];
  float fVar18;
  float fVar19;
  float fStack_58;
  float fStack_54;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441c72 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10508);
    DAT_183441c72 = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseCharObj_o *)0x0) goto LAB_1803a77e0;
    (__this_00->fields).CurState = 2;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a77e0;
    pUVar14 = UnityEngine_Transform__get_position(aUStack_48,pUVar13,(MethodInfo *)0x0);
    fVar18 = (pUVar14->fields).z;
    fVar19 = (pUVar14->fields).y;
    (__this->fields)._startPos_5__2.fields.x = (pUVar14->fields).x;
    (__this->fields)._startPos_5__2.fields.y = fVar19;
    (__this->fields)._startPos_5__2.fields.z = fVar18;
    (__this_00->fields).IsWalking = true;
    (__this_00->fields)._walkSpeed = 1.0;
    BaseCharObj__RefreshSprite(__this_00,(MethodInfo *)0x0);
    fVar19 = (__this->fields).pos.fields.y;
    fVar18 = (__this->fields).pos.fields.z;
    (__this_00->fields)._tgtPos.fields.x = (__this->fields).pos.fields.x;
    (__this_00->fields)._tgtPos.fields.y = fVar19;
    (__this_00->fields)._tgtPos.fields.z = fVar18;
    aUStack_48[0].fields.x = (__this->fields)._startPos_5__2.fields.x;
    aUStack_48[0].fields.y = (__this->fields)._startPos_5__2.fields.y;
    fVar18 = (float)aUStack_48[0].fields._0_8_;
    fVar19 = SUB84(aUStack_48[0].fields._0_8_,4);
    uVar1._0_4_ = (__this->fields).pos.fields.x;
    uVar1._4_4_ = (__this->fields).pos.fields.y;
    aUStack_48[0].fields.z = (__this->fields).pos.fields.z;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dir.fields.y = (float)((ulonglong)uVar1 >> 0x20) - fVar19;
    dir.fields.x = (float)uVar1 - fVar18;
    iVar11 = Mathk__GetClosestCardinalDir(dir,(MethodInfo *)0x0);
    iVar11 = GridUtl__ToPrinciple__ICF2(iVar11,(MethodInfo *)0x0);
    (__this_00->fields).PrincipleFaceDir = iVar11;
    BaseCharObj__RefreshSprite(__this_00,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar6 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_1803a77e0;
    FVar15 = AudioMgr__PlayEventCustomStop(pAVar6,StringLiteral_10508,(MethodInfo *)0x0);
    (__this_00->fields)._footstepInst.fields.handle = (intptr_t)FVar15.fields.handle;
    aUStack_48[0].fields.x = (__this->fields)._startPos_5__2.fields.x;
    aUStack_48[0].fields.y = (__this->fields)._startPos_5__2.fields.y;
    fVar18 = (__this->fields)._startPos_5__2.fields.z;
    fVar19 = (__this->fields).pos.fields.z;
    uVar2._0_4_ = (__this->fields).pos.fields.x;
    uVar2._4_4_ = (__this->fields).pos.fields.y;
    if (DAT_183441c9e == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9e = '\x01';
    }
    fStack_58 = (float)uVar2;
    fStack_54 = (float)((ulonglong)uVar2 >> 0x20);
    fStack_58 = fStack_58 - aUStack_48[0].fields.x;
    fStack_54 = fStack_54 - aUStack_48[0].fields.y;
    fVar19 = fVar19 - fVar18;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar16 = (double)(fStack_54 * fStack_54 + fStack_58 * fStack_58 + fVar19 * fVar19);
    if (dVar16 < 0.0) {
      dVar16 = (double)FUN_18034a160();
    }
    else {
      auVar17._8_8_ = 0;
      auVar17._0_8_ = dVar16;
      auVar17 = sqrtpd(ZEXT816(0),auVar17);
      dVar16 = auVar17._0_8_;
    }
    (__this->fields)._len_5__3 = (float)dVar16 / (__this->fields).speed;
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_1803a77e0;
    (__this->fields)._startTime_5__4 = (pTVar7->fields)._gameTime;
  }
  else {
    if (iVar5 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar7 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar7 != (TimeMgr_o *)0x0) {
    if ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__4 < (__this->fields)._len_5__3)
    {
      aUStack_48[0].fields.x = (__this->fields).pos.fields.x;
      aUStack_48[0].fields.y = (__this->fields).pos.fields.y;
      uVar3._0_4_ = (__this->fields)._startPos_5__2.fields.x;
      uVar3._4_4_ = (__this->fields)._startPos_5__2.fields.y;
      fVar18 = ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__4) /
               (__this->fields)._len_5__3;
      if (fVar18 < 0.0) {
        fVar18 = 0.0;
      }
      else if (1.0 < fVar18) {
        fVar18 = 1.0;
      }
      fStack_58 = (float)uVar3;
      fStack_54 = (float)((ulonglong)uVar3 >> 0x20);
      fStack_58 = (aUStack_48[0].fields.x - fStack_58) * fVar18 + fStack_58;
      fStack_54 = (aUStack_48[0].fields.y - fStack_54) * fVar18 + fStack_54;
      fVar18 = ((__this->fields).pos.fields.z - (__this->fields)._startPos_5__2.fields.z) * fVar18 +
               (__this->fields)._startPos_5__2.fields.z;
      if ((__this_00 != (BaseCharObj_o *)0x0) &&
         (pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar13 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_48[0].fields.y = fStack_54;
        aUStack_48[0].fields.x = fStack_58;
        aUStack_48[0].fields.z = fVar18;
        UnityEngine_Transform__set_position(pUVar13,aUStack_48,(MethodInfo *)0x0);
        pGVar8 = (__this_00->fields).SpriteObj;
        if (pGVar8 != (GridSpriteObj_o *)0x0) {
          aUStack_48[0].fields.z = fVar18;
          GridSpriteObj__RefreshSortOrder(pGVar8,aUStack_48,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
    else if (__this_00 != (BaseCharObj_o *)0x0) {
      (__this_00->fields).IsWalking = false;
      (__this_00->fields)._walkSpeed = 1.0;
      BaseCharObj__RefreshSprite(__this_00,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar6 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar6 != (AudioMgr_o *)0x0) {
        AudioMgr__StopEventInst
                  (pAVar6,(FMOD_Studio_EventInstance_o)
                          (__this_00->fields)._footstepInst.fields.handle,(MethodInfo *)0x0);
        uVar4._0_4_ = (__this->fields).pos.fields.x;
        uVar4._4_4_ = (__this->fields).pos.fields.y;
        fVar18 = (__this->fields).pos.fields.z;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].fields._0_8_ = uVar4;
          aUStack_48[0].fields.z = fVar18;
          UnityEngine_Transform__set_position(pUVar13,aUStack_48,(MethodInfo *)0x0);
          pGVar8 = (__this_00->fields).SpriteObj;
          if (pGVar8 != (GridSpriteObj_o *)0x0) {
            aUStack_48[0].fields._0_8_ = uVar4;
            aUStack_48[0].fields.z = fVar18;
            GridSpriteObj__RefreshSortOrder(pGVar8,aUStack_48,(MethodInfo *)0x0);
            iVar5 = (__this->fields).endState;
            if (DAT_183441c66 == '\0') {
              FUN_1802b54c0(&MEC_Timing_TypeInfo);
              DAT_183441c66 = '\x01';
            }
            if ((__this_00->fields).CurState != iVar5) {
              (__this_00->fields).CurState = iVar5;
              MVar12.fields._id =
                   (MEC_CoroutineHandle_Fields)(__this_00->fields)._curRoutine.fields._id;
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MEC_Timing__KillCoroutines(MVar12,(MethodInfo *)0x0);
              if ((__this_00->fields).CurState == 0) {
                iVar11 = SceneMgr__GetCurScene((MethodInfo *)0x0);
                if (iVar11 == 2) {
                  BaseCharObj__ResetRot(__this_00,(MethodInfo *)0x0);
                }
                pGVar8 = (__this_00->fields).SpriteObj;
                if (pGVar8 == (GridSpriteObj_o *)0x0) goto LAB_1803a77e0;
                GridSpriteObj__SetSortLayer(pGVar8,3,(MethodInfo *)0x0);
                if (DAT_183441c69 == '\0') {
                  FUN_1802b54c0(&BaseCharObj_<_RunWander>d__25_TypeInfo);
                  DAT_183441c69 = '\x01';
                }
                msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCharObj_<_RunWander>d__25_TypeInfo);
                Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                *(undefined4 *)&msg[1].klass = 0;
                msg[1].monitor = __this_00;
                thunk_FUN_180331db0(&msg[1].monitor);
                gameObject = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                coroutine = MECExtensionMethods__CancelWith
                                      ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                       gameObject,(MethodInfo *)0x0);
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MVar12 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                (__this_00->fields)._curRoutine.fields._id = (int32_t)MVar12.fields._id;
              }
              else if ((__this_00->fields).CurState == 1) {
                pGVar8 = (__this_00->fields).SpriteObj;
                if (pGVar8 == (GridSpriteObj_o *)0x0) goto LAB_1803a77e0;
                GridSpriteObj__SetSortLayer(pGVar8,6,(MethodInfo *)0x0);
                iVar11 = GridUtl__ToPrinciple__ICF2(0,(MethodInfo *)0x0);
                (__this_00->fields).PrincipleFaceDir = iVar11;
                BaseCharObj__RefreshSprite(__this_00,(MethodInfo *)0x0);
              }
            }
            return false;
          }
        }
      }
    }
  }
LAB_1803a77e0:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== BaseCharObj.<_WalkToPos>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A77F0 | VA 0x1803A77F0 | Ghidra 函数: BaseCharObj.<_WalkToPos>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseCharObj_<_WalkToPos>d__28__System_Collections_IEnumerator_Reset
               (BaseCharObj___WalkToPos_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseCharObj_<_WalkToPos>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
