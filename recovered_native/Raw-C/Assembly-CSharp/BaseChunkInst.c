/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseChunkInst :: public void .ctor(int x, int y) { } | RVA 0x3A2490 | VA 0x1803A2490 | Ghidra 函数: BaseChunkInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseChunkInst___ctor(BaseChunkInst_o *__this,int32_t x,int32_t y,MethodInfo *method)

{
  code *pcVar1;
  BuildingInst_array_array *pBVar2;
  BaseTileType_array_array *pBVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  
  if (DAT_183441c73 == '\0') {
    FUN_1802b54c0(&BaseTileType_____TypeInfo);
    FUN_1802b54c0(&BaseTileType___TypeInfo);
    FUN_1802b54c0(&BuildingInst_____TypeInfo);
    FUN_1802b54c0(&BuildingInst___TypeInfo);
    DAT_183441c73 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).X = x;
  (__this->fields).Y = y;
  pBVar2 = (BuildingInst_array_array *)FUN_1802b4870(BuildingInst_____TypeInfo,8);
  (__this->fields).Buildings = pBVar2;
  thunk_FUN_180331db0(&(__this->fields).Buildings,pBVar2);
  pBVar3 = (BaseTileType_array_array *)FUN_1802b4870(BaseTileType_____TypeInfo,8);
  (__this->fields).Tiles = pBVar3;
  thunk_FUN_180331db0(&(__this->fields).Tiles,pBVar3);
  pBVar2 = (__this->fields).Buildings;
  uVar7 = 0;
  if (pBVar2 != (BuildingInst_array_array *)0x0) {
    lVar8 = 0x20;
    do {
      if (*(int *)&pBVar2->max_length <= (int)uVar7) {
        return;
      }
      pBVar2 = (__this->fields).Buildings;
      lVar4 = FUN_1802b4870(BuildingInst___TypeInfo,6);
      if (pBVar2 == (BuildingInst_array_array *)0x0) break;
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_1802ef2d0(lVar4,(((pBVar2->obj).klass)->_1).element_class), lVar5 == 0))
      {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if (*(uint *)&pBVar2->max_length <= uVar7) {
LAB_1803a2643:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(longlong *)((longlong)pBVar2->m_Items + lVar8 + -0x20) = lVar4;
      thunk_FUN_180331db0(pBVar2->m_Items + (int)uVar7,lVar4);
      pBVar3 = (__this->fields).Tiles;
      uVar6 = FUN_1802b4870(BaseTileType___TypeInfo,6);
      if (pBVar3 == (BaseTileType_array_array *)0x0) break;
      if (*(uint *)&pBVar3->max_length <= uVar7) goto LAB_1803a2643;
      *(undefined8 *)((longlong)pBVar3->m_Items + lVar8 + -0x20) = uVar6;
      thunk_FUN_180331db0(pBVar3->m_Items + (int)uVar7,uVar6);
      pBVar2 = (__this->fields).Buildings;
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
    } while (pBVar2 != (BuildingInst_array_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseChunkInst :: public void RegisterBuilding(BuildingInst b, bool add, bool allowRecurse) { } | RVA 0x3A1D70 | VA 0x1803A1D70 | Ghidra 函数: BaseChunkInst$$RegisterBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseChunkInst__RegisterBuilding
               (BaseChunkInst_o *__this,BuildingInst_o *b,bool add,bool allowRecurse,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t *piVar2;
  int iVar3;
  int iVar4;
  BuildingInst_array_array *pBVar5;
  longlong *plVar6;
  MetaSaveData_o *pMVar7;
  BaseChunkInst_array_array *pBVar8;
  code *pcVar9;
  uint uVar10;
  BuildingInfo_o *pBVar11;
  UnityEngine_Vector3_o *pUVar12;
  longlong lVar13;
  System_String_array *values;
  System_String_o *pSVar14;
  undefined8 uVar15;
  int32_t __this_00;
  int32_t *piVar16;
  BaseChunkInst_array *pBVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  int aiStackX_10 [2];
  uint uStack_a4;
  int iStack_a0;
  UnityEngine_Vector3_o aUStack_90 [7];
  
  if (DAT_183441c74 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_5541);
    FUN_1802b54c0(&StringLiteral_10733);
    DAT_183441c74 = '\x01';
  }
  aiStackX_10[0] = 0;
  if (b != (BuildingInst_o *)0x0) {
    pBVar11 = BuildingInst__GetInfo(b,(MethodInfo *)0x0);
    if (pBVar11 != (BuildingInfo_o *)0x0) {
      iVar3 = (pBVar11->fields).TileSize.fields.m_X;
      iVar4 = (pBVar11->fields).TileSize.fields.m_Y;
      pUVar12 = BaseGridMgr__GetChunkBotLeft
                          (aUStack_90,(__this->fields).X,(__this->fields).Y,(MethodInfo *)0x0);
      uVar15._0_4_ = (pUVar12->fields).x;
      uVar15._4_4_ = (pUVar12->fields).y;
      uStack_a4 = FUN_1803925a0((((b->fields).X - (float)(iVar3 + -1) * 0.5) - (float)uVar15) /
                                1.125 - 0.5);
      uVar19 = (ulonglong)(int)uStack_a4;
      aUStack_90[0].fields._0_8_ = uVar15;
      uVar10 = FUN_1803925a0((((b->fields).Y - (float)(iVar4 + -1) * 0.5) - SUB84(uVar15,4)) / 1.125
                             - 0.5);
      lVar26 = uVar19 * 8 + 0x20;
      piVar1 = &(__this->fields).X;
      piVar2 = &(__this->fields).Y;
      uVar23 = (ulonglong)(int)uVar10;
      iStack_a0 = 0;
      uVar22 = uVar19;
      uVar24 = uVar23;
LAB_1803a1f42:
      if ((pBVar11->fields).TileSize.fields.m_X <= iStack_a0) {
        return;
      }
      uVar21 = uVar24 & 0xffffffff;
      lVar25 = uVar23 * 8 + 0x20;
      aUStack_90[0].fields._0_8_ = uVar22;
LAB_1803a1f60:
      uVar20 = (uint)uVar21;
      uVar18 = (uint)uVar19;
      if ((pBVar11->fields).TileSize.fields.m_Y <= (int)(uVar20 - (int)uVar24)) goto LAB_1803a2416;
      if ((uVar22 < 8) && (uVar20 < 6)) {
        pBVar5 = (__this->fields).Buildings;
        if (add) {
          if (pBVar5 == (BuildingInst_array_array *)0x0) goto LAB_1803a2489;
          if (*(uint *)&pBVar5->max_length <= uVar18) goto LAB_1803a2483;
          plVar6 = *(longlong **)((longlong)pBVar5->m_Items + lVar26 + -0x20);
          if (plVar6 == (longlong *)0x0) goto LAB_1803a2489;
          lVar13 = thunk_FUN_1802ef2d0(b,*(undefined8 *)(*plVar6 + 0x40));
          if (lVar13 == 0) {
            uVar15 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar15,0);
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
          if (*(uint *)(plVar6 + 3) <= uVar20) goto LAB_1803a2483;
          *(BuildingInst_o **)(lVar25 + (longlong)plVar6) = b;
          thunk_FUN_180331db0(plVar6 + (longlong)(int)uVar20 + 4,b);
          uVar19 = (ulonglong)uStack_a4;
        }
        else {
          if (pBVar5 == (BuildingInst_array_array *)0x0) goto LAB_1803a2489;
          if (*(uint *)&pBVar5->max_length <= uVar18) goto LAB_1803a2483;
          lVar13 = *(longlong *)((longlong)pBVar5->m_Items + lVar26 + -0x20);
          if (lVar13 == 0) goto LAB_1803a2489;
          if (*(uint *)(lVar13 + 0x18) <= uVar20) goto LAB_1803a2483;
          *(undefined8 *)(lVar25 + lVar13) = 0;
          thunk_FUN_180331db0(lVar13 + (longlong)(int)uVar20 * 8 + 0x20,0);
        }
      }
      else {
        if (!allowRecurse) goto LAB_1803a240b;
        if (0x5f < lVar26) {
          if ((int)uVar20 < 6) {
            if (*piVar1 + 1 < 5) {
              pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
              if ((pMVar7 != (MetaSaveData_o *)0x0) &&
                 (pBVar8 = (pMVar7->fields).BaseChunks, pBVar8 != (BaseChunkInst_array_array *)0x0))
              {
                if (*(uint *)&pBVar8->max_length <= *piVar1 + 1U) goto LAB_1803a2483;
                pBVar17 = pBVar8->m_Items[(longlong)*piVar1 + 1];
                if (pBVar17 != (BaseChunkInst_array *)0x0) {
                  lVar13 = (longlong)*piVar2;
                  goto LAB_1803a23c5;
                }
              }
              goto LAB_1803a2489;
            }
            values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
            pSVar14 = (System_String_o *)
                      (*(b->klass->vtable)._3_ToString.methodPtr)
                                (b,(b->klass->vtable)._3_ToString.method);
            if (values == (System_String_array *)0x0) goto LAB_1803a2489;
            if (*(int *)&values->max_length == 0) goto LAB_1803a2483;
            values->m_Items[0] = pSVar14;
            thunk_FUN_180331db0(values->m_Items,pSVar14);
            if (*(uint *)&values->max_length < 2) goto LAB_1803a2483;
            values->m_Items[1] = StringLiteral_5541;
            thunk_FUN_180331db0(values->m_Items + 1);
            aiStackX_10[0] = *piVar1 + 1;
            pSVar14 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
            if (*(uint *)&values->max_length < 3) goto LAB_1803a2483;
            values->m_Items[2] = pSVar14;
            thunk_FUN_180331db0(values->m_Items + 2,pSVar14);
            if (*(uint *)&values->max_length < 4) goto LAB_1803a2483;
            values->m_Items[3] = StringLiteral_10733;
            thunk_FUN_180331db0(values->m_Items + 3);
            piVar16 = piVar2;
          }
          else {
            if ((*piVar1 + 1 < 5) && (*piVar2 + 1 < 5)) {
              pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
              if ((pMVar7 != (MetaSaveData_o *)0x0) &&
                 (pBVar8 = (pMVar7->fields).BaseChunks, pBVar8 != (BaseChunkInst_array_array *)0x0))
              {
                if (*(uint *)&pBVar8->max_length <= *piVar1 + 1U) goto LAB_1803a2483;
                pBVar17 = pBVar8->m_Items[(longlong)*piVar1 + 1];
                goto LAB_1803a23b6;
              }
              goto LAB_1803a2489;
            }
            values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
            pSVar14 = (System_String_o *)
                      (*(b->klass->vtable)._3_ToString.methodPtr)
                                (b,(b->klass->vtable)._3_ToString.method);
            if (values == (System_String_array *)0x0) goto LAB_1803a2489;
            if (*(int *)&values->max_length == 0) goto LAB_1803a2483;
            values->m_Items[0] = pSVar14;
            thunk_FUN_180331db0(values->m_Items,pSVar14);
            if (*(uint *)&values->max_length < 2) goto LAB_1803a2483;
            values->m_Items[1] = StringLiteral_5541;
            thunk_FUN_180331db0(values->m_Items + 1);
            __this_00 = (int32_t)aiStackX_10;
            aiStackX_10[0] = *piVar1 + 1;
LAB_1803a229c:
            pSVar14 = System_Int32__ToString(__this_00,(MethodInfo *)0x0);
            if (*(uint *)&values->max_length < 3) goto LAB_1803a2483;
            values->m_Items[2] = pSVar14;
            thunk_FUN_180331db0(values->m_Items + 2,pSVar14);
            if (*(uint *)&values->max_length < 4) goto LAB_1803a2483;
            values->m_Items[3] = StringLiteral_10733;
            thunk_FUN_180331db0(values->m_Items + 3);
            piVar16 = aiStackX_10;
            aiStackX_10[0] = *piVar2 + 1;
          }
          pSVar14 = System_Int32__ToString((int32_t)piVar16,(MethodInfo *)0x0);
          if (*(uint *)&values->max_length < 5) {
LAB_1803a2483:
            FUN_1802b5700();
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
          values->m_Items[4] = pSVar14;
          thunk_FUN_180331db0(values->m_Items + 4);
          pSVar14 = System_String__Concat(values,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)pSVar14,(MethodInfo *)0x0);
          uVar19 = (ulonglong)uStack_a4;
          goto LAB_1803a23f4;
        }
        if ((int)uVar20 < 6) goto LAB_1803a240b;
        if (4 < *piVar2 + 1) {
          values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
          pSVar14 = (System_String_o *)
                    (*(b->klass->vtable)._3_ToString.methodPtr)
                              (b,(b->klass->vtable)._3_ToString.method);
          if (values != (System_String_array *)0x0) {
            if (*(int *)&values->max_length == 0) goto LAB_1803a2483;
            values->m_Items[0] = pSVar14;
            thunk_FUN_180331db0(values->m_Items,pSVar14);
            if (*(uint *)&values->max_length < 2) goto LAB_1803a2483;
            values->m_Items[1] = StringLiteral_5541;
            thunk_FUN_180331db0(values->m_Items + 1);
            __this_00 = (int32_t)piVar1;
            goto LAB_1803a229c;
          }
          goto LAB_1803a2489;
        }
        pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar7 == (MetaSaveData_o *)0x0) ||
           (pBVar8 = (pMVar7->fields).BaseChunks, pBVar8 == (BaseChunkInst_array_array *)0x0))
        goto LAB_1803a2489;
        if (*(uint *)&pBVar8->max_length <= (uint)*piVar1) goto LAB_1803a2483;
        pBVar17 = pBVar8->m_Items[*piVar1];
LAB_1803a23b6:
        if (pBVar17 == (BaseChunkInst_array *)0x0) goto LAB_1803a2489;
        lVar13 = (longlong)*piVar2 + 1;
LAB_1803a23c5:
        if (*(uint *)&pBVar17->max_length <= (uint)lVar13) goto LAB_1803a2483;
        if (pBVar17->m_Items[lVar13] == (BaseChunkInst_o *)0x0) goto LAB_1803a2489;
        BaseChunkInst__RegisterBuilding(pBVar17->m_Items[lVar13],b,add,false,(MethodInfo *)0x0);
      }
LAB_1803a23f4:
      uVar24 = (ulonglong)uVar10;
      uVar22 = aUStack_90[0].fields._0_8_;
LAB_1803a240b:
      uVar21 = (ulonglong)(uVar20 + 1);
      lVar25 = lVar25 + 8;
      goto LAB_1803a1f60;
    }
  }
LAB_1803a2489:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
LAB_1803a2416:
  uStack_a4 = uVar18 + 1;
  uVar19 = (ulonglong)uStack_a4;
  iStack_a0 = iStack_a0 + 1;
  uVar22 = uVar22 + 1;
  lVar26 = lVar26 + 8;
  uVar23 = (ulonglong)(int)uVar24;
  goto LAB_1803a1f42;
}

/* ==================== BaseChunkInst :: public void Clear() { } | RVA 0x3A1CC0 | VA 0x1803A1CC0 | Ghidra 函数: BaseChunkInst$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseChunkInst__Clear(BaseChunkInst_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  BuildingInst_array_array *pBVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  
  pBVar3 = (__this->fields).Buildings;
  if (pBVar3 == (BuildingInst_array_array *)0x0) {
LAB_1803a1d68:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  lVar6 = 0x20;
  uVar7 = 0;
LAB_1803a1cf2:
  if (*(int *)&pBVar3->max_length <= (int)uVar7) {
    return;
  }
  lVar5 = 0x20;
  uVar4 = 0;
  do {
    pBVar3 = (__this->fields).Buildings;
    if (pBVar3 == (BuildingInst_array_array *)0x0) goto LAB_1803a1d68;
    if (*(uint *)&pBVar3->max_length <= uVar7) {
LAB_1803a1d62:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    lVar1 = *(longlong *)((longlong)pBVar3->m_Items + lVar6 + -0x20);
    if (lVar1 == 0) goto LAB_1803a1d68;
    if ((int)*(uint *)(lVar1 + 0x18) <= (int)uVar4) break;
    if (*(uint *)(lVar1 + 0x18) <= uVar4) goto LAB_1803a1d62;
    *(undefined8 *)(lVar5 + lVar1) = 0;
    thunk_FUN_180331db0(lVar1 + (longlong)(int)uVar4 * 8 + 0x20,0);
    uVar4 = uVar4 + 1;
    lVar5 = lVar5 + 8;
  } while( true );
  uVar7 = uVar7 + 1;
  lVar6 = lVar6 + 8;
  goto LAB_1803a1cf2;
}
