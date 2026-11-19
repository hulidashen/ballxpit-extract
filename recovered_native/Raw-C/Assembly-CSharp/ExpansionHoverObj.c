/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ExpansionHoverObj :: public void Init(int chunkX, int chunkY) { } | RVA 0x3D56C0 | VA 0x1803D56C0 | Ghidra 函数: ExpansionHoverObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpansionHoverObj__Init
               (ExpansionHoverObj_o *__this,int32_t chunkX,int32_t chunkY,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  MetaSaveData_o *pMVar4;
  BaseChunkInst_array_array *pBVar5;
  BaseChunkInst_array *pBVar6;
  BaseGridMgr_o *pBVar7;
  UnityEngine_SpriteRenderer_o *__this_00;
  TMPro_TextMeshPro_o *pTVar8;
  code *pcVar9;
  UnityEngine_Vector2_o value;
  bool bVar10;
  MEC_CoroutineHandle_o MVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  System_String_o *str1;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int x;
  uint y;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int32_t aiStack_98 [4];
  UnityEngine_Vector3_o aUStack_88 [10];
  
  if (DAT_183441e66 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17122);
    DAT_183441e66 = '\x01';
  }
  pUVar12 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
    (__this->fields).TgtChunkX = chunkX;
    (__this->fields).TgtChunkY = chunkY;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_88[0].fields.x = (pUVar3->oneVector).fields.x;
    aUStack_88[0].fields.y = (pUVar3->oneVector).fields.y;
    fVar1 = (pUVar3->oneVector).fields.z;
    fVar15 = (float)aUStack_88[0].fields._0_8_;
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d5beb;
    aUStack_88[0].fields.y =
         SUB84(aUStack_88[0].fields._0_8_,4) + SUB84(aUStack_88[0].fields._0_8_,4);
    aUStack_88[0].fields.x = fVar15 * 2.0;
    aUStack_88[0].fields.z = fVar1 + fVar1;
    UnityEngine_Transform__set_localScale(pUVar13,aUStack_88,(MethodInfo *)0x0);
    fVar18 = 8.859375;
    fVar17 = 6.609375;
    pUVar14 = BaseGridMgr__GetChunkBotLeft(aUStack_88,chunkX,chunkY,(MethodInfo *)0x0);
    uVar2._0_4_ = (pUVar14->fields).x;
    uVar2._4_4_ = (pUVar14->fields).y;
    fVar1 = (pUVar14->fields).z;
    fVar16 = (float)uVar2 + 4.5;
    fVar15 = (pUVar14->fields).y + 3.875;
    x = chunkX + -1;
    if (DAT_183441e63 == '\0') {
      FUN_1802b54c0(&MetaSaveData_TypeInfo);
      DAT_183441e63 = '\x01';
    }
    if ((((-1 < x) && (-1 < chunkY)) && (x < 5)) && (chunkY < 5)) {
      pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar4 == (MetaSaveData_o *)0x0) ||
         (pBVar5 = (pMVar4->fields).BaseChunks, pBVar5 == (BaseChunkInst_array_array *)0x0))
      goto LAB_1803d5beb;
      if (*(uint *)&pBVar5->max_length <= chunkX - 1U) goto LAB_1803d5bf1;
      pBVar6 = pBVar5->m_Items[(longlong)chunkX + -1];
      if (pBVar6 == (BaseChunkInst_array *)0x0) goto LAB_1803d5beb;
      if (*(uint *)&pBVar6->max_length <= (uint)chunkY) goto LAB_1803d5bf1;
      if (pBVar6->m_Items[chunkY] == (BaseChunkInst_o *)0x0) goto LAB_1803d5beb;
      if ((pBVar6->m_Items[chunkY]->fields).IsPurchased != false) {
        bVar10 = ChunkUtl__HasRight(x,chunkY,(MethodInfo *)0x0);
        if (!bVar10) {
          fVar18 = 8.578125;
          fVar16 = fVar16 + 0.140625;
        }
      }
    }
    bVar10 = ChunkUtl__IsWalledOnLeft(chunkX + 1,chunkY,(MethodInfo *)0x0);
    if (bVar10) {
      fVar18 = fVar18 - 0.28125;
      fVar16 = fVar16 - 0.140625;
    }
    bVar10 = ChunkUtl__IsWalledOnTop(chunkX,chunkY + -1,(MethodInfo *)0x0);
    if (bVar10) {
      fVar17 = 6.328125;
      fVar15 = fVar15 + 0.140625;
    }
    y = chunkY + 1;
    if (DAT_183441e65 == '\0') {
      FUN_1802b54c0(&BaseGridMgr_TypeInfo);
      FUN_1802b54c0(&MetaSaveData_TypeInfo);
      DAT_183441e65 = '\x01';
    }
    if (((-1 < chunkX) && (-1 < (int)y)) && ((chunkX < 5 && ((int)y < 5)))) {
      pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar7 == (BaseGridMgr_o *)0x0) goto LAB_1803d5beb;
      bVar10 = BaseGridMgr__IsEntrance(pBVar7,chunkX,y,(MethodInfo *)0x0);
      if (!bVar10) {
        pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar4 == (MetaSaveData_o *)0x0) ||
           (pBVar5 = (pMVar4->fields).BaseChunks, pBVar5 == (BaseChunkInst_array_array *)0x0))
        goto LAB_1803d5beb;
        if (*(uint *)&pBVar5->max_length <= (uint)chunkX) {
LAB_1803d5bf1:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        pBVar6 = pBVar5->m_Items[chunkX];
        if (pBVar6 == (BaseChunkInst_array *)0x0) goto LAB_1803d5beb;
        if (*(uint *)&pBVar6->max_length <= y) goto LAB_1803d5bf1;
        if (pBVar6->m_Items[(int)y] == (BaseChunkInst_o *)0x0) goto LAB_1803d5beb;
        if ((pBVar6->m_Items[(int)y]->fields).IsPurchased != false) {
          bVar10 = ChunkUtl__HasBot(chunkX,y,(MethodInfo *)0x0);
          if (!bVar10) {
            fVar17 = fVar17 - 0.28125;
            fVar15 = fVar15 - 0.140625;
          }
        }
      }
    }
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      aUStack_88[0].fields.y = fVar15;
      aUStack_88[0].fields.x = fVar16;
      aUStack_88[0].fields.z = (fVar1 + 0.0) - 4.5;
      UnityEngine_Transform__set_position(pUVar13,aUStack_88,(MethodInfo *)0x0);
      __this_00 = (__this->fields).Rend;
      if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
        value.fields.y = fVar17 * 0.25;
        value.fields.x = fVar18 * 0.25;
        UnityEngine_SpriteRenderer__set_size(__this_00,value,(MethodInfo *)0x0);
        pTVar8 = (__this->fields).TxtCost;
        pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
        if (pBVar7 != (BaseGridMgr_o *)0x0) {
          aiStack_98[0] = BaseGridMgr__GetExpansionCost(pBVar7,(MethodInfo *)0x0);
          str1 = System_Int32__ToString((int32_t)aiStack_98,(MethodInfo *)0x0);
          System_String__Concat(StringLiteral_17122,str1,(MethodInfo *)0x0);
          if (pTVar8 != (TMPro_TextMeshPro_o *)0x0) {
            (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
            MVar11.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__KillCoroutines(MVar11,(MethodInfo *)0x0);
            if (DAT_183441e67 == '\0') {
              FUN_1802b54c0(&ExpansionHoverObj_<_Run>d__9_TypeInfo);
              DAT_183441e67 = '\x01';
            }
            msg = (Il2CppObject *)thunk_FUN_1802f0450(ExpansionHoverObj_<_Run>d__9_TypeInfo);
            Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
            *(undefined4 *)&msg[1].klass = 0;
            msg[1].monitor = __this;
            thunk_FUN_180331db0(&msg[1].monitor);
            pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            coroutine = MECExtensionMethods__CancelWith
                                  ((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar12,
                                   (MethodInfo *)0x0);
            MVar11 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            (__this->fields)._curAnim.fields._id = (int32_t)MVar11.fields._id;
            return;
          }
        }
      }
    }
  }
LAB_1803d5beb:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== ExpansionHoverObj :: private IEnumerator<float> _Run() { } | RVA 0x3D5CB0 | VA 0x1803D5CB0 | Ghidra 函数: ExpansionHoverObj$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ExpansionHoverObj___Run(ExpansionHoverObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e67 == '\0') {
    FUN_1802b54c0(&ExpansionHoverObj_<_Run>d__9_TypeInfo);
    DAT_183441e67 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ExpansionHoverObj_<_Run>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ExpansionHoverObj :: public void FadeOut() { } | RVA 0x3D5610 | VA 0x1803D5610 | Ghidra 函数: ExpansionHoverObj$$FadeOut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpansionHoverObj__FadeOut(ExpansionHoverObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183441e68 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e68 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183441e69 == '\0') {
    FUN_1802b54c0(&ExpansionHoverObj_<_FadeOut>d__11_TypeInfo);
    DAT_183441e69 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ExpansionHoverObj_<_FadeOut>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== ExpansionHoverObj :: private IEnumerator<float> _FadeOut() { } | RVA 0x3D5C40 | VA 0x1803D5C40 | Ghidra 函数: ExpansionHoverObj$$_FadeOut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ExpansionHoverObj___FadeOut(ExpansionHoverObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e69 == '\0') {
    FUN_1802b54c0(&ExpansionHoverObj_<_FadeOut>d__11_TypeInfo);
    DAT_183441e69 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ExpansionHoverObj_<_FadeOut>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ExpansionHoverObj :: public void SetHover(bool isHover) { } | RVA 0x3D5C00 | VA 0x1803D5C00 | Ghidra 函数: ExpansionHoverObj$$SetHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpansionHoverObj__SetHover(ExpansionHoverObj_o *__this,bool isHover,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).Rend;
  if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (!isHover) {
    UnityEngine_SpriteRenderer__set_sprite
              (__this_00,(__this->fields).SprBorderNormal,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_SpriteRenderer__set_sprite
            (__this_00,(__this->fields).SprBorderHover,(MethodInfo *)0x0);
  return;
}

/* ==================== ExpansionHoverObj :: public void .ctor() { } | RVA 0x3D5D20 | VA 0x1803D5D20 | Ghidra 函数: ExpansionHoverObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpansionHoverObj___ctor(ExpansionHoverObj_o *__this,MethodInfo *method)

{
  (__this->fields)._tgtColor.fields.r = 1.0;
  (__this->fields)._tgtColor.fields.g = 1.0;
  (__this->fields)._tgtColor.fields.b = 1.0;
  (__this->fields)._tgtColor.fields.a = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ExpansionHoverObj.<_FadeOut>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ExpansionHoverObj.<_FadeOut>d__11 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ExpansionHoverObj.<_FadeOut>d__11 :: private bool MoveNext() { } | RVA 0x3F21C0 | VA 0x1803F21C0 | Ghidra 函数: ExpansionHoverObj.<_FadeOut>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ExpansionHoverObj_<_FadeOut>d__11__MoveNext
               (ExpansionHoverObj___FadeOut_d__11_o *__this,MethodInfo *method)

{
  int iVar1;
  ExpansionHoverObj_o *activeObj;
  TMPro_TextMeshPro_o *__this_00;
  UnityEngine_SpriteRenderer_o *__this_01;
  BaseGridMgr_o *pBVar2;
  SerializedObjectPool_T__o *__this_02;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183441e6a == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_183441e6a = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  activeObj = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar5;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (0.15 <= fVar5 - (__this->fields)._startTime_5__2) {
    pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
    if ((pBVar2 != (BaseGridMgr_o *)0x0) &&
       (__this_02 = (SerializedObjectPool_T__o *)(pBVar2->fields).ExpansionHoverPool,
       __this_02 != (SerializedObjectPool_T__o *)0x0)) {
      SerializedObjectPool<object>__DisableObj
                (__this_02,(Il2CppObject *)activeObj,
                 (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<ExpansionHoverObj>_DisableObj__);
      return false;
    }
  }
  else {
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (activeObj != (ExpansionHoverObj_o *)0x0) {
      fVar5 = (fVar5 - (__this->fields)._startTime_5__2) / 0.15;
      if (fVar5 < 0.0) {
        fVar5 = 0.0;
      }
      else if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
      fVar5 = fVar5 * -1.0 + 1.0;
      (activeObj->fields)._tgtColor.fields.a = fVar5;
      __this_00 = (activeObj->fields).TxtCost;
      if (__this_00 != (TMPro_TextMeshPro_o *)0x0) {
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,fVar5,(MethodInfo *)0x0);
        __this_01 = (activeObj->fields).Rend;
        if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
          aUStack_28[0].fields.r = (activeObj->fields)._tgtColor.fields.r;
          aUStack_28[0].fields.g = (activeObj->fields)._tgtColor.fields.g;
          aUStack_28[0].fields.b = (activeObj->fields)._tgtColor.fields.b;
          aUStack_28[0].fields.a = (activeObj->fields)._tgtColor.fields.a;
          UnityEngine_SpriteRenderer__set_color(__this_01,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== ExpansionHoverObj.<_FadeOut>d__11 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ExpansionHoverObj.<_FadeOut>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F2340 | VA 0x1803F2340 | Ghidra 函数: ExpansionHoverObj.<_FadeOut>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpansionHoverObj_<_FadeOut>d__11__System_Collections_IEnumerator_Reset
               (ExpansionHoverObj___FadeOut_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ExpansionHoverObj_<_FadeOut>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExpansionHoverObj.<_FadeOut>d__11 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== ExpansionHoverObj.<_Run>d__9 :: private bool MoveNext() { } | RVA 0x3F3610 | VA 0x1803F3610 | Ghidra 函数: ExpansionHoverObj.<_Run>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ExpansionHoverObj_<_Run>d__9__MoveNext
               (ExpansionHoverObj___Run_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  ExpansionHoverObj_o *pEVar2;
  TMPro_TextMeshPro_o *pTVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  code *pcVar5;
  undefined uVar6;
  float fVar7;
  UnityEngine_Color_o aUStack_28 [2];
  
  iVar1 = (__this->fields).__1__state;
  pEVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar7;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (0.35 <= fVar7 - (__this->fields)._startTime_5__2) {
    if (pEVar2 != (ExpansionHoverObj_o *)0x0) {
      (pEVar2->fields)._tgtColor.fields.a = 1.0;
      pTVar3 = (pEVar2->fields).TxtCost;
      if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,1.0,(MethodInfo *)0x0);
        pUVar4 = (pEVar2->fields).Rend;
        if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
          aUStack_28[0].fields.r = (pEVar2->fields)._tgtColor.fields.r;
          aUStack_28[0].fields.g = (pEVar2->fields)._tgtColor.fields.g;
          aUStack_28[0].fields.b = (pEVar2->fields)._tgtColor.fields.b;
          aUStack_28[0].fields.a = (pEVar2->fields)._tgtColor.fields.a;
          UnityEngine_SpriteRenderer__set_color(pUVar4,aUStack_28,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
  else {
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (pEVar2 != (ExpansionHoverObj_o *)0x0) {
      fVar7 = (fVar7 - (__this->fields)._startTime_5__2) / 0.35;
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      else if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
      (pEVar2->fields)._tgtColor.fields.a = fVar7 + 0.0;
      pTVar3 = (pEVar2->fields).TxtCost;
      if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,fVar7 + 0.0,(MethodInfo *)0x0);
        pUVar4 = (pEVar2->fields).Rend;
        if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
          aUStack_28[0].fields.r = (pEVar2->fields)._tgtColor.fields.r;
          aUStack_28[0].fields.g = (pEVar2->fields)._tgtColor.fields.g;
          aUStack_28[0].fields.b = (pEVar2->fields)._tgtColor.fields.b;
          aUStack_28[0].fields.a = (pEVar2->fields)._tgtColor.fields.a;
          UnityEngine_SpriteRenderer__set_color(pUVar4,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== ExpansionHoverObj.<_Run>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F3770 | VA 0x1803F3770 | Ghidra 函数: ExpansionHoverObj.<_Run>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpansionHoverObj_<_Run>d__9__System_Collections_IEnumerator_Reset
               (ExpansionHoverObj___Run_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ExpansionHoverObj_<_Run>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
