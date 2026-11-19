/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ChunkUtl :: public static bool HasLeft(int x, int y) { } | RVA 0x3D50A0 | VA 0x1803D50A0 | Ghidra 函数: ChunkUtl$$HasLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__HasLeft(int32_t x,int32_t y,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  code *pcVar4;
  undefined uVar5;
  
  if (DAT_183441e5e == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441e5e = '\x01';
  }
  if ((((x + -1 < 0) || (y < 0)) || (4 < x + -1)) || (4 < y)) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= x - 1U) {
LAB_1803d5141:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
    pBVar3 = pBVar2->m_Items[(longlong)x + -1];
    if (pBVar3 != (BaseChunkInst_array *)0x0) {
      if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d5141;
      if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
        return (pBVar3->m_Items[y]->fields).IsPurchased;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ChunkUtl :: public static bool HasRight(int x, int y) { } | RVA 0x3D5150 | VA 0x1803D5150 | Ghidra 函数: ChunkUtl$$HasRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__HasRight(int32_t x,int32_t y,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  code *pcVar4;
  undefined uVar5;
  
  if (DAT_183441e5f == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441e5f = '\x01';
  }
  if ((((x + 1 < 0) || (y < 0)) || (4 < x + 1)) || (4 < y)) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= x + 1U) {
LAB_1803d51f1:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
    pBVar3 = pBVar2->m_Items[(longlong)x + 1];
    if (pBVar3 != (BaseChunkInst_array *)0x0) {
      if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d51f1;
      if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
        return (pBVar3->m_Items[y]->fields).IsPurchased;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ChunkUtl :: public static bool HasTop(int x, int y) { } | RVA 0x3D5200 | VA 0x1803D5200 | Ghidra 函数: ChunkUtl$$HasTop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__HasTop(int32_t x,int32_t y,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  code *pcVar4;
  undefined uVar5;
  
  if (DAT_183441e60 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441e60 = '\x01';
  }
  if ((((x < 0) || (y + 1 < 0)) || (4 < x)) || (4 < y + 1)) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= (uint)x) {
LAB_1803d52a1:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
    pBVar3 = pBVar2->m_Items[x];
    if (pBVar3 != (BaseChunkInst_array *)0x0) {
      if (*(uint *)&pBVar3->max_length <= y + 1U) goto LAB_1803d52a1;
      if (pBVar3->m_Items[(longlong)y + 1] != (BaseChunkInst_o *)0x0) {
        return (pBVar3->m_Items[(longlong)y + 1]->fields).IsPurchased;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ChunkUtl :: public static bool HasBot(int x, int y) { } | RVA 0x3D4FF0 | VA 0x1803D4FF0 | Ghidra 函数: ChunkUtl$$HasBot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__HasBot(int32_t x,int32_t y,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  code *pcVar4;
  undefined uVar5;
  
  if (DAT_183441e61 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441e61 = '\x01';
  }
  if ((((x < 0) || (y + -1 < 0)) || (4 < x)) || (4 < y + -1)) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= (uint)x) {
LAB_1803d5091:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
    pBVar3 = pBVar2->m_Items[x];
    if (pBVar3 != (BaseChunkInst_array *)0x0) {
      if (*(uint *)&pBVar3->max_length <= y - 1U) goto LAB_1803d5091;
      if (pBVar3->m_Items[(longlong)y + -1] != (BaseChunkInst_o *)0x0) {
        return (pBVar3->m_Items[(longlong)y + -1]->fields).IsPurchased;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ChunkUtl :: public static bool IsInBounds(int x, int y) { } | RVA 0x3D52B0 | VA 0x1803D52B0 | Ghidra 函数: ChunkUtl$$IsInBounds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__IsInBounds(int32_t x,int32_t y,MethodInfo *method)

{
  if (((-1 < x) && (-1 < y)) && (x < 5)) {
    return y < 5;
  }
  return false;
}

/* ==================== ChunkUtl :: public static bool IsWalledOnLeft(int x, int y) { } | RVA 0x3D53D0 | VA 0x1803D53D0 | Ghidra 函数: ChunkUtl$$IsWalledOnLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__IsWalledOnLeft(int32_t x,int32_t y,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  
  if (DAT_183441e62 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441e62 = '\x01';
  }
  if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= (uint)x) {
LAB_1803d547a:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    pBVar3 = pBVar2->m_Items[x];
    if (pBVar3 != (BaseChunkInst_array *)0x0) {
      if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d547a;
      if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
        if ((pBVar3->m_Items[y]->fields).IsPurchased == false) {
          return false;
        }
        bVar5 = ChunkUtl__HasLeft(x,y,(MethodInfo *)0x0);
        return !bVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== ChunkUtl :: public static bool IsWalledOnRight(int x, int y) { } | RVA 0x3D5490 | VA 0x1803D5490 | Ghidra 函数: ChunkUtl$$IsWalledOnRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__IsWalledOnRight(int32_t x,int32_t y,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  
  if (DAT_183441e63 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441e63 = '\x01';
  }
  if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= (uint)x) {
LAB_1803d553a:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    pBVar3 = pBVar2->m_Items[x];
    if (pBVar3 != (BaseChunkInst_array *)0x0) {
      if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d553a;
      if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
        if ((pBVar3->m_Items[y]->fields).IsPurchased == false) {
          return false;
        }
        bVar5 = ChunkUtl__HasRight(x,y,(MethodInfo *)0x0);
        return !bVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== ChunkUtl :: public static bool IsWalledOnTop(int x, int y) { } | RVA 0x3D5550 | VA 0x1803D5550 | Ghidra 函数: ChunkUtl$$IsWalledOnTop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__IsWalledOnTop(int32_t x,int32_t y,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  
  if (DAT_183441e64 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441e64 = '\x01';
  }
  if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= (uint)x) {
LAB_1803d55fa:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    pBVar3 = pBVar2->m_Items[x];
    if (pBVar3 != (BaseChunkInst_array *)0x0) {
      if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d55fa;
      if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
        if ((pBVar3->m_Items[y]->fields).IsPurchased == false) {
          return false;
        }
        bVar5 = ChunkUtl__HasTop(x,y,(MethodInfo *)0x0);
        return !bVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== ChunkUtl :: public static bool IsWalledOnBot(int x, int y) { } | RVA 0x3D52D0 | VA 0x1803D52D0 | Ghidra 函数: ChunkUtl$$IsWalledOnBot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChunkUtl__IsWalledOnBot(int32_t x,int32_t y,MethodInfo *method)

{
  BaseGridMgr_o *__this;
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  
  if (DAT_183441e65 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441e65 = '\x01';
  }
  if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
    return false;
  }
  __this = BaseGridMgr_TypeInfo->static_fields->I;
  if (__this != (BaseGridMgr_o *)0x0) {
    bVar5 = BaseGridMgr__IsEntrance(__this,x,y,(MethodInfo *)0x0);
    if (bVar5) {
      return false;
    }
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar1 != (MetaSaveData_o *)0x0) &&
       (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
      if (*(uint *)&pBVar2->max_length <= (uint)x) {
LAB_1803d53c1:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        uVar6 = (*pcVar4)();
        return (bool)uVar6;
      }
      pBVar3 = pBVar2->m_Items[x];
      if (pBVar3 != (BaseChunkInst_array *)0x0) {
        if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d53c1;
        if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
          if ((pBVar3->m_Items[y]->fields).IsPurchased == false) {
            return false;
          }
          bVar5 = ChunkUtl__HasBot(x,y,(MethodInfo *)0x0);
          return !bVar5;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}
