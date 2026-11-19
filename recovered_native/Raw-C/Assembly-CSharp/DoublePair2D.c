/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DoublePair2D :: public void .ctor(Vector2D pointA, Vector2D pointB, Vector2D pointC) { } | RVA 0x5A0B80 | VA 0x1805A0B80 | Ghidra 函数: DoublePair2D$$.ctor__ICF13 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoublePair2D___ctor__ICF13
               (DoublePair2D_o *__this,Vector2D_o *pointA,Vector2D_o *pointB,Vector2D_o *pointC,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).A = pointA;
  thunk_FUN_180331db0(&__this->fields,pointA);
  (__this->fields).B = pointB;
  thunk_FUN_180331db0(&(__this->fields).B,pointB);
  (__this->fields).C = pointC;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).C >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== DoublePair2D :: public static List<DoublePair2D> GetList(List<Vector2D> list, bool connect = True) { } | RVA 0x5A0930 | VA 0x1805A0930 | Ghidra 函数: DoublePair2D$$GetList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_DoublePair2D__o *
DoublePair2D__GetList
          (System_Collections_Generic_List_Vector2D__o *list,bool connect,MethodInfo *method)

{
  code *pcVar1;
  Vector2D_o *pointB;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_List_DoublePair2D__o *pSVar4;
  Vector2D_o *pointA;
  Vector2D_o *pointC;
  DoublePair2D_o *__this;
  int index;
  undefined7 in_register_00000011;
  int index_00;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  Vector2D_o *pVStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  Vector2D_o *pVStack_38;
  
  if (DAT_1834429f7 == '\0') {
    FUN_1802b54c0(&DoublePair2D_TypeInfo,CONCAT71(in_register_00000011,connect));
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DoublePair2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DoublePair2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<DoublePair2D>_TypeInfo);
    DAT_1834429f7 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_DoublePair2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<DoublePair2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<DoublePair2D>__ctor__);
  if (list != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    if (0 < (list->fields)._size) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
                 (System_Collections_Generic_List_object__o *)list,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
      uStack_48 = auStack_60._0_4_;
      uStack_44 = auStack_60._4_4_;
      iStack_40 = (int32_t)uStack_58;
      iStack_3c = uStack_58._4_4_;
      pVStack_38 = pVStack_50;
      auStack_60 = (undefined  [8])0x0;
      uStack_58 = (Il2CppObject *)&uStack_48;
      while( true ) {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
        pointB = pVStack_38;
        if (!bVar2) break;
        iVar3 = System_Collections_Generic_List<object>__IndexOf
                          ((System_Collections_Generic_List_object__o *)list,
                           (Il2CppObject *)pVStack_38,
                           (MethodInfo_13D2B00 *)
                           Method_System_Collections_Generic_List<Vector2D>_IndexOf__);
        index = iVar3 + -1;
        if (index < 0) {
          index = index + (list->fields)._size;
        }
        index_00 = iVar3 + 1;
        if ((list->fields)._size <= index_00) {
          index_00 = index_00 - (list->fields)._size;
        }
        pointA = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)list,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        pointC = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)list,index_00,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        __this = (DoublePair2D_o *)thunk_FUN_1802f0450(DoublePair2D_TypeInfo);
        DoublePair2D___ctor__ICF13(__this,pointA,pointB,pointC,(MethodInfo *)0x0);
        if (pSVar4 == (System_Collections_Generic_List_DoublePair2D__o *)0x0) goto LAB_1805a0b67;
        FUN_180001f30(pSVar4,__this,Method_System_Collections_Generic_List<DoublePair2D>_Add__);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,
                          Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    }
    return pSVar4;
  }
  FUN_1802b5710();
LAB_1805a0b67:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_DoublePair2D__o *)(*pcVar1)();
  return pSVar4;
}
