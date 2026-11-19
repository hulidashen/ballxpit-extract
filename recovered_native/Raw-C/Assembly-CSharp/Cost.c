/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Cost :: public static Cost op_Multiply(Cost c, int num) { } | RVA 0x4C7350 | VA 0x1804C7350 | Ghidra 函数: Cost$$op_Multiply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * Cost__op_Multiply(Cost_o *c,int32_t num,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  Cost_o *pCVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_1834423e5 == '\0') {
    FUN_1802b54c0(&Cost_TypeInfo);
    DAT_1834423e5 = '\x01';
  }
  pCVar3 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  Cost___ctor(pCVar3,c,(MethodInfo *)0x0);
  uVar4 = 0;
  if (pCVar3 != (Cost_o *)0x0) {
    lVar5 = 0x20;
    while (pSVar1 = (pCVar3->fields).Num, pSVar1 != (System_Int32_array *)0x0) {
      if (*(int *)&pSVar1->max_length <= (int)uVar4) {
        return pCVar3;
      }
      if (*(uint *)&pSVar1->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pCVar3 = (Cost_o *)(*pcVar2)();
        return pCVar3;
      }
      uVar4 = uVar4 + 1;
      *(int32_t *)((longlong)pSVar1->m_Items + lVar5 + -0x20) =
           num * *(int *)((longlong)pSVar1->m_Items + lVar5 + -0x20);
      lVar5 = lVar5 + 4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pCVar3 = (Cost_o *)(*pcVar2)();
  return pCVar3;
}

/* ==================== Cost :: public static Cost op_Division(Cost c, int num) { } | RVA 0x4C70A0 | VA 0x1804C70A0 | Ghidra 函数: Cost$$op_Division ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * Cost__op_Division(Cost_o *c,int32_t num,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  Cost_o *pCVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_1834423e6 == '\0') {
    FUN_1802b54c0(&Cost_TypeInfo);
    DAT_1834423e6 = '\x01';
  }
  pCVar3 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  Cost___ctor(pCVar3,c,(MethodInfo *)0x0);
  uVar4 = 0;
  if (pCVar3 != (Cost_o *)0x0) {
    lVar5 = 0x20;
    while (pSVar1 = (pCVar3->fields).Num, pSVar1 != (System_Int32_array *)0x0) {
      if (*(int *)&pSVar1->max_length <= (int)uVar4) {
        return pCVar3;
      }
      if (*(uint *)&pSVar1->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pCVar3 = (Cost_o *)(*pcVar2)();
        return pCVar3;
      }
      uVar4 = uVar4 + 1;
      *(int *)((longlong)pSVar1->m_Items + lVar5 + -0x20) =
           *(int *)((longlong)pSVar1->m_Items + lVar5 + -0x20) / num;
      lVar5 = lVar5 + 4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pCVar3 = (Cost_o *)(*pcVar2)();
  return pCVar3;
}

/* ==================== Cost :: public static Cost op_Multiply(Cost c, float num) { } | RVA 0x4C7150 | VA 0x1804C7150 | Ghidra 函数: Cost$$op_Multiply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * Cost__op_Multiply(Cost_o *c,float num,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  Cost_o *pCVar4;
  uint uVar5;
  longlong lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dStackX_8;
  
  if (DAT_1834423e7 == '\0') {
    FUN_1802b54c0(&Cost_TypeInfo);
    DAT_1834423e7 = '\x01';
  }
  pCVar4 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  Cost___ctor(pCVar4,c,(MethodInfo *)0x0);
  uVar5 = 0;
  if (pCVar4 != (Cost_o *)0x0) {
    lVar6 = 0x20;
    while (pSVar2 = (pCVar4->fields).Num, pSVar2 != (System_Int32_array *)0x0) {
      if (*(int *)&pSVar2->max_length <= (int)uVar5) {
        return pCVar4;
      }
      if (*(uint *)&pSVar2->max_length <= uVar5) {
LAB_1804c733c:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        pCVar4 = (Cost_o *)(*pcVar3)();
        return pCVar4;
      }
      iVar1 = *(int *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
      if (DAT_183441c9f == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441c9f = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar9 = (double)((float)iVar1 * num);
      dVar7 = (double)FUN_18034a220(dVar9,&dStackX_8);
      dVar8 = dStackX_8;
      if (dVar9 < 0.0) {
        if (dVar7 == -0.5) {
          if (((longlong)dStackX_8 & 1U) != 0) {
            dVar8 = dStackX_8 - 1.0;
          }
        }
        else {
          dVar8 = (double)FUN_18034a5b0(dVar9 - 0.5);
        }
      }
      else if (dVar7 == 0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dVar8 = dStackX_8 + 1.0;
        }
      }
      else {
        dVar8 = (double)FUN_18034a680(dVar9 + 0.5);
      }
      if (*(uint *)&pSVar2->max_length <= uVar5) goto LAB_1804c733c;
      uVar5 = uVar5 + 1;
      *(int *)((longlong)pSVar2->m_Items + lVar6 + -0x20) = (int)dVar8;
      lVar6 = lVar6 + 4;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pCVar4 = (Cost_o *)(*pcVar3)();
  return pCVar4;
}

/* ==================== Cost :: public static Cost op_Addition(Cost c, Cost c2) { } | RVA 0x4C6F60 | VA 0x1804C6F60 | Ghidra 函数: Cost$$op_Addition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * Cost__op_Addition(Cost_o *c,Cost_o *c2,MethodInfo *method)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  Cost_o *pCVar4;
  System_Int32_array *pSVar5;
  longlong lVar6;
  
  if (DAT_1834423e8 == '\0') {
    FUN_1802b54c0(&Cost_TypeInfo);
    DAT_1834423e8 = '\x01';
  }
  pCVar4 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  if (DAT_1834423e9 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    DAT_1834423e9 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)pCVar4,(MethodInfo *)0x0);
  pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
  (pCVar4->fields).Num = pSVar5;
  thunk_FUN_180331db0(&pCVar4->fields,pSVar5);
  uVar3 = 0;
  if (c != (Cost_o *)0x0) {
    lVar6 = 0x20;
    while (pSVar5 = (c->fields).Num, pSVar5 != (System_Int32_array *)0x0) {
      if (*(int *)&pSVar5->max_length <= (int)uVar3) {
        return pCVar4;
      }
      if ((int)uVar3 < *(int *)&pSVar5->max_length) {
        pSVar5 = (pCVar4->fields).Num;
        if (pSVar5 == (System_Int32_array *)0x0) break;
        if (*(uint *)&pSVar5->max_length <= uVar3) goto LAB_1804c708d;
        piVar1 = (int *)((longlong)pSVar5->m_Items + lVar6 + -0x20);
        pSVar5 = (c->fields).Num;
        if (*(uint *)&pSVar5->max_length <= uVar3) goto LAB_1804c708d;
        *piVar1 = *piVar1 + *(int *)((longlong)pSVar5->m_Items + lVar6 + -0x20);
      }
      if ((c2 == (Cost_o *)0x0) || (pSVar5 = (c2->fields).Num, pSVar5 == (System_Int32_array *)0x0))
      break;
      if ((int)uVar3 < *(int *)&pSVar5->max_length) {
        pSVar5 = (pCVar4->fields).Num;
        if (pSVar5 == (System_Int32_array *)0x0) break;
        if (*(uint *)&pSVar5->max_length <= uVar3) {
LAB_1804c708d:
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          pCVar4 = (Cost_o *)(*pcVar2)();
          return pCVar4;
        }
        piVar1 = (int *)((longlong)pSVar5->m_Items + lVar6 + -0x20);
        pSVar5 = (c2->fields).Num;
        if (*(uint *)&pSVar5->max_length <= uVar3) goto LAB_1804c708d;
        *piVar1 = *piVar1 + *(int *)((longlong)pSVar5->m_Items + lVar6 + -0x20);
      }
      uVar3 = uVar3 + 1;
      lVar6 = lVar6 + 4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pCVar4 = (Cost_o *)(*pcVar2)();
  return pCVar4;
}

/* ==================== Cost :: public int get_Item(int i) { } | RVA 0x4C6F10 | VA 0x1804C6F10 | Ghidra 函数: Cost$$get_Item__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Cost__get_Item__ICF3(Cost_o *__this,int32_t i,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = (__this->fields).Num;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  if ((uint)i < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[i];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Cost :: public void set_Item(int i, int value) { } | RVA 0x4C7400 | VA 0x1804C7400 | Ghidra 函数: Cost$$set_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cost__set_Item(Cost_o *__this,int32_t i,int32_t value,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).Num;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((uint)i < *(uint *)&pSVar1->max_length) {
    pSVar1->m_Items[i] = value;
    return;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Cost :: public int get_Length() { } | RVA 0x4C6F40 | VA 0x1804C6F40 | Ghidra 函数: Cost$$get_Length__ICF19 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Cost__get_Length__ICF19(Cost_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = (__this->fields).Num;
  if (pSVar1 != (System_Int32_array *)0x0) {
    return *(int32_t *)&pSVar1->max_length;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Cost :: public void .ctor() { } | RVA 0x4C6DD0 | VA 0x1804C6DD0 | Ghidra 函数: Cost$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cost___ctor(Cost_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Int32_array *pSVar4;
  uint uVar5;
  
  if (DAT_1834423e9 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    DAT_1834423e9 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
  (__this->fields).Num = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Cost :: public void .ctor(Cost c) { } | RVA 0x4C6E30 | VA 0x1804C6E30 | Ghidra 函数: Cost$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cost___ctor(Cost_o *__this,Cost_o *c,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  System_Int32_array *pSVar5;
  longlong lVar6;
  
  if (DAT_1834423ea == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    DAT_1834423ea = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if ((c != (Cost_o *)0x0) && (pSVar5 = (c->fields).Num, pSVar5 != (System_Int32_array *)0x0)) {
    iVar1 = *(int *)&pSVar5->max_length;
    if (iVar1 < 5) {
      iVar1 = 5;
    }
    pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,iVar1);
    (__this->fields).Num = pSVar5;
    thunk_FUN_180331db0(&__this->fields,pSVar5);
    pSVar5 = (__this->fields).Num;
    uVar4 = 0;
    if (pSVar5 != (System_Int32_array *)0x0) {
      lVar6 = 0x20;
      do {
        if (*(int *)&pSVar5->max_length <= (int)uVar4) {
          return;
        }
        pSVar5 = (c->fields).Num;
        if (pSVar5 == (System_Int32_array *)0x0) break;
        if ((int)uVar4 < (int)*(uint *)&pSVar5->max_length) {
          if (*(uint *)&pSVar5->max_length <= uVar4) {
LAB_1804c6f07:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          pSVar2 = (__this->fields).Num;
          if (pSVar2 == (System_Int32_array *)0x0) break;
          if (*(uint *)&pSVar2->max_length <= uVar4) goto LAB_1804c6f07;
          *(undefined4 *)((longlong)pSVar2->m_Items + lVar6 + -0x20) =
               *(undefined4 *)((longlong)pSVar5->m_Items + lVar6 + -0x20);
        }
        pSVar5 = (__this->fields).Num;
        uVar4 = uVar4 + 1;
        lVar6 = lVar6 + 4;
      } while (pSVar5 != (System_Int32_array *)0x0);
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Cost :: public void .ctor(int gold, int wheat = 0, int wood = 0, int stone = 0) { } | RVA 0x4C6CF0 | VA 0x1804C6CF0 | Ghidra 函数: Cost$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cost___ctor(Cost_o *__this,int32_t gold,int32_t wheat,int32_t wood,int32_t stone,
                MethodInfo *method)

{
  code *pcVar1;
  System_Int32_array *pSVar2;
  
  if (DAT_1834423e9 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    DAT_1834423e9 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar2 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
  (__this->fields).Num = pSVar2;
  thunk_FUN_180331db0(&__this->fields,pSVar2);
  pSVar2 = (__this->fields).Num;
  if (pSVar2 != (System_Int32_array *)0x0) {
    if (*(int *)&pSVar2->max_length != 0) {
      pSVar2->m_Items[0] = gold;
      pSVar2 = (__this->fields).Num;
      if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1804c6db7;
      if (1 < *(uint *)&pSVar2->max_length) {
        pSVar2->m_Items[1] = wheat;
        pSVar2 = (__this->fields).Num;
        if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1804c6db7;
        if (2 < *(uint *)&pSVar2->max_length) {
          pSVar2->m_Items[2] = wood;
          pSVar2 = (__this->fields).Num;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1804c6db7;
          if (3 < *(uint *)&pSVar2->max_length) {
            pSVar2->m_Items[3] = stone;
            return;
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_1804c6db7:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Cost :: public bool IsEmpty() { } | RVA 0x4C6770 | VA 0x1804C6770 | Ghidra 函数: Cost$$IsEmpty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Cost__IsEmpty(Cost_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  undefined uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  
  pSVar1 = (__this->fields).Num;
  uVar5 = 0;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  pSVar2 = (__this->fields).Num;
  lVar6 = 0x20;
  uVar7 = uVar5;
  while( true ) {
    if (*(int *)&pSVar1->max_length <= (int)uVar5) {
      return uVar7 == 0;
    }
    if (*(uint *)&pSVar2->max_length <= uVar5) break;
    uVar7 = uVar7 + *(int *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
    uVar5 = uVar5 + 1;
    lVar6 = lVar6 + 4;
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== Cost :: public void Clear() { } | RVA 0x4C64B0 | VA 0x1804C64B0 | Ghidra 函数: Cost$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cost__Clear(Cost_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Int32_array *pSVar2;
  uint uVar3;
  longlong lVar4;
  
  pSVar2 = (__this->fields).Num;
  uVar3 = 0;
  if (pSVar2 != (System_Int32_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pSVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pSVar2 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(undefined4 *)((longlong)pSVar2->m_Items + lVar4 + -0x20) = 0;
      uVar3 = uVar3 + 1;
      pSVar2 = (__this->fields).Num;
      lVar4 = lVar4 + 4;
    } while (pSVar2 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Cost :: public void AddResource(ResourceType t, int amt) { } | RVA 0x4C62C0 | VA 0x1804C62C0 | Ghidra 函数: Cost$$AddResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cost__AddResource(Cost_o *__this,int32_t t,int32_t amt,MethodInfo *method)

{
  code *pcVar1;
  System_Int32_array *pSVar2;
  System_String_o *pSVar3;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_1834423eb == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_ResizeArray<int>__);
    FUN_1802b54c0(&ResourceType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3389);
    DAT_1834423eb = '\x01';
  }
  pSVar2 = (__this->fields).Num;
  if (pSVar2 != (System_Int32_array *)0x0) {
    if (*(int *)&pSVar2->max_length <= t) {
      if (4 < t) {
        SStack_28.klass = (System_Enum_c *)ResourceType_TypeInfo;
        SStack_28.monitor = (void *)0xffffffffffffffff;
        iStack_18 = t;
        pSVar3 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
        pSVar3 = System_String__Concat(StringLiteral_3389,pSVar3,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
        return;
      }
      pSVar2 = ListUtl__ResizeArray<int>
                         (pSVar2,5,(MethodInfo_94A550 *)Method_ListUtl_ResizeArray<int>__);
      (__this->fields).Num = pSVar2;
      thunk_FUN_180331db0(&__this->fields,pSVar2);
    }
    pSVar2 = (__this->fields).Num;
    if (pSVar2 != (System_Int32_array *)0x0) {
      if ((uint)t < *(uint *)&pSVar2->max_length) {
        pSVar2->m_Items[t] = pSVar2->m_Items[t] + amt;
        return;
      }
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Cost :: public bool CanAfford() { } | RVA 0x4C6400 | VA 0x1804C6400 | Ghidra 函数: Cost$$CanAfford ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Cost__CanAfford(Cost_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  SaveMgr_o *pSVar2;
  MetaSaveData_o *pMVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  undefined uVar6;
  uint uVar7;
  longlong lVar8;
  
  if (DAT_1834423ec == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834423ec = '\x01';
  }
  pSVar1 = (__this->fields).Num;
  uVar7 = 0;
  if (pSVar1 != (System_Int32_array *)0x0) {
    lVar8 = 0x20;
    while( true ) {
      if (*(int *)&pSVar1->max_length <= (int)uVar7) {
        return true;
      }
      pSVar2 = SaveMgr_TypeInfo->static_fields->I;
      if (((pSVar2 == (SaveMgr_o *)0x0) ||
          (pMVar3 = (pSVar2->fields).MetaSave, pMVar3 == (MetaSaveData_o *)0x0)) ||
         (pSVar4 = (pMVar3->fields).NumResources, pSVar4 == (System_Int32_array *)0x0)) break;
      if ((*(uint *)&pSVar4->max_length <= uVar7) || (*(uint *)&pSVar1->max_length <= uVar7)) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
      if (*(int *)((longlong)pSVar4->m_Items + lVar8 + -0x20) <
          *(int *)((longlong)pSVar1->m_Items + lVar8 + -0x20)) {
        return false;
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 4;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== Cost :: public void Spend() { } | RVA 0x4C6940 | VA 0x1804C6940 | Ghidra 函数: Cost$$Spend ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cost__Spend(Cost_o *__this,MethodInfo *method)

{
  SaveMgr_o *__this_00;
  code *pcVar1;
  System_Int32_array *pSVar2;
  uint rt;
  longlong lVar3;
  
  if (DAT_1834423ed == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834423ed = '\x01';
  }
  pSVar2 = (__this->fields).Num;
  rt = 0;
  if (pSVar2 != (System_Int32_array *)0x0) {
    lVar3 = 0x20;
    do {
      if (*(int *)&pSVar2->max_length <= (int)rt) {
        return;
      }
      if (pSVar2 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= rt) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = SaveMgr_TypeInfo->static_fields->I;
      if (__this_00 == (SaveMgr_o *)0x0) break;
      SaveMgr__AddResources
                (__this_00,rt,-*(int *)((longlong)pSVar2->m_Items + lVar3 + -0x20),false,true,
                 (MethodInfo *)0x0);
      pSVar2 = (__this->fields).Num;
      rt = rt + 1;
      lVar3 = lVar3 + 4;
    } while (pSVar2 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Cost :: public void Refund() { } | RVA 0x4C67D0 | VA 0x1804C67D0 | Ghidra 函数: Cost$$Refund ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Cost__Refund(Cost_o *__this,MethodInfo *method)

{
  int *piVar1;
  int iVar2;
  SaveMgr_o *pSVar3;
  MetaSaveData_o *pMVar4;
  DelegateUtl_ResourceEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_array *pDVar6;
  longlong lVar7;
  code *pcVar8;
  System_Int32_array *pSVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  
  if (DAT_1834423ee == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834423ee = '\x01';
  }
  pSVar9 = (__this->fields).Num;
  uVar10 = 0;
  if (pSVar9 != (System_Int32_array *)0x0) {
    lVar12 = 0x20;
    lVar11 = 0x20;
    do {
      if (*(int *)&pSVar9->max_length <= (int)uVar10) {
        return;
      }
      pSVar9 = (__this->fields).Num;
      pSVar3 = SaveMgr_TypeInfo->static_fields->I;
      if (pSVar9 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar9->max_length <= uVar10) goto LAB_1804c692f;
      iVar2 = *(int *)((longlong)pSVar9->m_Items + lVar11 + -0x20);
      if (pSVar3 == (SaveMgr_o *)0x0) break;
      if (DAT_183442487 == '\0') {
        FUN_1802b54c0(&AchMgr_TypeInfo);
        DAT_183442487 = '\x01';
      }
      if (iVar2 != 0) {
        pMVar4 = (pSVar3->fields).MetaSave;
        if ((pMVar4 == (MetaSaveData_o *)0x0) ||
           (pSVar9 = (pMVar4->fields).NumResources, pSVar9 == (System_Int32_array *)0x0)) break;
        if (*(uint *)&pSVar9->max_length <= uVar10) {
LAB_1804c692f:
          FUN_1802b5700();
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
        piVar1 = (int *)((longlong)pSVar9->m_Items + lVar11 + -0x20);
        *piVar1 = *piVar1 + iVar2;
        if ((pSVar3->fields).OnResourcesChanged != (DelegateUtl_ResourceEvent_o *)0x0) {
          pDVar5 = (pSVar3->fields).OnResourcesChanged;
          (*(code *)(pDVar5->fields).super.super.invoke_impl)
                    ((pDVar5->fields).super.super.method_code,uVar10,
                     (pDVar5->fields).super.super.method);
        }
        pDVar6 = (pSVar3->fields).OnResourceChanged;
        if (pDVar6 == (DelegateUtl_NoArgsEvent_array *)0x0) break;
        if (*(uint *)&pDVar6->max_length <= uVar10) goto LAB_1804c692f;
        if (*(longlong *)((longlong)pDVar6->m_Items + lVar12 + -0x20) != 0) {
          lVar7 = *(longlong *)((longlong)pDVar6->m_Items + lVar12 + -0x20);
          (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar7 + 0x28));
        }
      }
      pSVar9 = (__this->fields).Num;
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 4;
      lVar12 = lVar12 + 8;
    } while (pSVar9 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== Cost :: public int GetTotalAmount() { } | RVA 0x4C6720 | VA 0x1804C6720 | Ghidra 函数: Cost$$GetTotalAmount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Cost__GetTotalAmount(Cost_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  int32_t iVar5;
  longlong lVar6;
  uint uVar7;
  
  pSVar1 = (__this->fields).Num;
  uVar4 = 0;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar5 = (*pcVar3)();
    return iVar5;
  }
  pSVar2 = (__this->fields).Num;
  lVar6 = 0x20;
  uVar7 = uVar4;
  while( true ) {
    if (*(int *)&pSVar1->max_length <= (int)uVar4) {
      return uVar7;
    }
    if (*(uint *)&pSVar2->max_length <= uVar4) break;
    uVar7 = uVar7 + *(int *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
    uVar4 = uVar4 + 1;
    lVar6 = lVar6 + 4;
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== Cost :: public int GetNumUnique() { } | RVA 0x4C66B0 | VA 0x1804C66B0 | Ghidra 函数: Cost$$GetNumUnique ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Cost__GetNumUnique(Cost_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  longlong lVar4;
  uint uVar5;
  int32_t iVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  
  pSVar1 = (__this->fields).Num;
  uVar9 = 0;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar6 = (*pcVar3)();
    return iVar6;
  }
  pSVar2 = (__this->fields).Num;
  lVar7 = 0x20;
  uVar5 = uVar9;
  while( true ) {
    uVar10 = uVar5;
    if (*(int *)&pSVar1->max_length <= (int)uVar9) {
      return uVar10;
    }
    if (*(uint *)&pSVar2->max_length <= uVar9) break;
    uVar9 = uVar9 + 1;
    lVar8 = lVar7 + 4;
    lVar4 = lVar7 + -0x20;
    lVar7 = lVar8;
    uVar5 = uVar10 + 1;
    if (*(int *)((longlong)pSVar2->m_Items + lVar4) < 1) {
      uVar5 = uVar10;
    }
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  iVar6 = (*pcVar3)();
  return iVar6;
}

/* ==================== Cost :: public string ToString(string separator) { } | RVA 0x4C6A10 | VA 0x1804C6A10 | Ghidra 函数: Cost$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Cost__ToString(Cost_o *__this,System_String_o *separator,MethodInfo *method)

{
  int32_t amt;
  code *pcVar1;
  System_Int32_array *pSVar2;
  System_String_o *str1;
  System_String_o *pSVar3;
  uint rt;
  longlong lVar4;
  
  if (DAT_1834423ef == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834423ef = '\x01';
  }
  pSVar2 = (__this->fields).Num;
  rt = 0;
  if (pSVar2 != (System_Int32_array *)0x0) {
    lVar4 = 0x20;
    pSVar3 = StringLiteral_2694;
    do {
      if (*(int *)&pSVar2->max_length <= (int)rt) {
        return pSVar3;
      }
      pSVar2 = (__this->fields).Num;
      if (pSVar2 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= rt) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pSVar3 = (System_String_o *)(*pcVar1)();
        return pSVar3;
      }
      if (0 < *(int *)((longlong)pSVar2->m_Items + lVar4 + -0x20)) {
        amt = *(int32_t *)((longlong)pSVar2->m_Items + lVar4 + -0x20);
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        str1 = BuildingUtl__GetResourceTxt(rt,amt,(MethodInfo *)0x0);
        pSVar3 = System_String__Concat(pSVar3,str1,separator,(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).Num;
      rt = rt + 1;
      lVar4 = lVar4 + 4;
    } while (pSVar2 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Cost :: public override string ToString() { } | RVA 0x4C6BE0 | VA 0x1804C6BE0 | Ghidra 函数: Cost$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Cost__ToString(Cost_o *__this,MethodInfo *method)

{
  int32_t amt;
  code *pcVar1;
  System_Int32_array *pSVar2;
  System_String_o *str1;
  System_String_o *str0;
  System_String_o *pSVar3;
  uint rt;
  longlong lVar4;
  
  if (DAT_1834423f0 == '\0') {
    FUN_1802b54c0(&StringLiteral_3525);
    DAT_1834423f0 = '\x01';
  }
  pSVar3 = StringLiteral_3525;
  if (DAT_1834423ef == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834423ef = '\x01';
  }
  pSVar2 = (__this->fields).Num;
  rt = 0;
  if (pSVar2 != (System_Int32_array *)0x0) {
    lVar4 = 0x20;
    str0 = StringLiteral_2694;
    do {
      if (*(int *)&pSVar2->max_length <= (int)rt) {
        return str0;
      }
      pSVar2 = (__this->fields).Num;
      if (pSVar2 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= rt) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pSVar3 = (System_String_o *)(*pcVar1)();
        return pSVar3;
      }
      if (0 < *(int *)((longlong)pSVar2->m_Items + lVar4 + -0x20)) {
        amt = *(int32_t *)((longlong)pSVar2->m_Items + lVar4 + -0x20);
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        str1 = BuildingUtl__GetResourceTxt(rt,amt,(MethodInfo *)0x0);
        str0 = System_String__Concat(str0,str1,pSVar3,(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).Num;
      rt = rt + 1;
      lVar4 = lVar4 + 4;
    } while (pSVar2 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Cost :: public static string ToString(int[] num, string separator) { } | RVA 0x4C6B00 | VA 0x1804C6B00 | Ghidra 函数: Cost$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Cost__ToString(System_Int32_array *num,System_String_o *separator,MethodInfo *method)

{
  int32_t amt;
  code *pcVar1;
  System_String_o *str1;
  System_String_o *pSVar2;
  uint rt;
  int32_t *piVar3;
  
  if (DAT_1834423f1 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834423f1 = '\x01';
  }
  rt = 0;
  if (num != (System_Int32_array *)0x0) {
    piVar3 = num->m_Items;
    pSVar2 = StringLiteral_2694;
    while( true ) {
      if (*(int *)&num->max_length <= (int)rt) {
        return pSVar2;
      }
      if (*(uint *)&num->max_length <= rt) break;
      if (0 < *piVar3) {
        amt = *piVar3;
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        str1 = BuildingUtl__GetResourceTxt(rt,amt,(MethodInfo *)0x0);
        pSVar2 = System_String__Concat(pSVar2,str1,separator,(MethodInfo *)0x0);
      }
      rt = rt + 1;
      piVar3 = piVar3 + 1;
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Cost :: public string GetColorizedStr(string separator = "   ") { } | RVA 0x4C6510 | VA 0x1804C6510 | Ghidra 函数: Cost$$GetColorizedStr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Cost__GetColorizedStr(Cost_o *__this,System_String_o *separator,MethodInfo *method)

{
  int32_t amt;
  SaveMgr_o *pSVar1;
  MetaSaveData_o *pMVar2;
  System_Int32_array *pSVar3;
  ColorMgr_o *__this_00;
  code *pcVar4;
  System_Int32_array *pSVar5;
  System_String_o *str;
  System_String_o *pSVar6;
  uint rt;
  longlong lVar7;
  
  if (DAT_1834423f2 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834423f2 = '\x01';
  }
  pSVar5 = (__this->fields).Num;
  rt = 0;
  if (pSVar5 != (System_Int32_array *)0x0) {
    lVar7 = 0x20;
    pSVar6 = StringLiteral_2694;
    do {
      if (*(int *)&pSVar5->max_length <= (int)rt) {
        return pSVar6;
      }
      pSVar5 = (__this->fields).Num;
      if (pSVar5 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar5->max_length <= rt) goto LAB_1804c66a8;
      if (0 < *(int *)((longlong)pSVar5->m_Items + lVar7 + -0x20)) {
        amt = *(int32_t *)((longlong)pSVar5->m_Items + lVar7 + -0x20);
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        str = BuildingUtl__GetResourceTxt(rt,amt,(MethodInfo *)0x0);
        pSVar1 = SaveMgr_TypeInfo->static_fields->I;
        if (((pSVar1 == (SaveMgr_o *)0x0) ||
            (pMVar2 = (pSVar1->fields).MetaSave, pMVar2 == (MetaSaveData_o *)0x0)) ||
           (pSVar5 = (pMVar2->fields).NumResources, pSVar5 == (System_Int32_array *)0x0)) break;
        if (*(uint *)&pSVar5->max_length <= rt) {
LAB_1804c66a8:
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          pSVar6 = (System_String_o *)(*pcVar4)();
          return pSVar6;
        }
        pSVar3 = (__this->fields).Num;
        if (pSVar3 == (System_Int32_array *)0x0) break;
        if (*(uint *)&pSVar3->max_length <= rt) goto LAB_1804c66a8;
        if (*(int *)((longlong)pSVar5->m_Items + lVar7 + -0x20) <
            *(int *)((longlong)pSVar3->m_Items + lVar7 + -0x20)) {
          __this_00 = ColorMgr_TypeInfo->static_fields->I;
          if (__this_00 == (ColorMgr_o *)0x0) break;
          str = ColorMgr__GetUIColorTag(__this_00,2,str,(MethodInfo *)0x0);
        }
        pSVar6 = System_String__Concat(pSVar6,str,separator,(MethodInfo *)0x0);
      }
      pSVar5 = (__this->fields).Num;
      rt = rt + 1;
      lVar7 = lVar7 + 4;
    } while (pSVar5 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar4)();
  return pSVar6;
}
