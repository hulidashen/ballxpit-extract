/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ListUtl :: public static void Shuffle<T>(List<T> ts, Random rnd) { }  [泛型实例 ListUtl.Shuffle<Int32Enum>] | RVA 0x94AF80 | VA 0x18094AF80 | Ghidra 函数: ListUtl$$Shuffle<Int32Enum> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__Shuffle<Int32Enum>
               (System_Collections_Generic_List_T__o *ts,System_Random_o *rnd,
               MethodInfo_94AF80 *method)

{
  int iVar1;
  int max;
  code *pcVar2;
  int32_t index;
  int32_t value;
  int32_t value_00;
  int min;
  
  if ((method->rgctx_data == (MethodInfo_94AF80_RGCTXs *)0x0) &&
     (FUN_1802b54c0(&Mathk_TypeInfo), method->rgctx_data == (MethodInfo_94AF80_RGCTXs *)0x0)) {
    FUN_1802b2cd0(method);
  }
  if (ts == (System_Collections_Generic_List_T__o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  max = (ts->fields)._size;
  min = 0;
  iVar1 = max + -1;
  if (0 < iVar1) {
    do {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      index = Mathk__RandomRange(rnd,min,max,(MethodInfo *)0x0);
      value = System_Collections_Generic_List<int>__get_Item
                        ((System_Collections_Generic_List_int__o *)ts,index,
                         (MethodInfo_1382E30 *)
                         method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
      value_00 = System_Collections_Generic_List<int>__get_Item
                           ((System_Collections_Generic_List_int__o *)ts,min,
                            (MethodInfo_1382E30 *)
                            method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
      System_Collections_Generic_List<int>__set_Item
                ((System_Collections_Generic_List_int__o *)ts,min,value,
                 (MethodInfo_13BDEC0 *)
                 method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item);
      System_Collections_Generic_List<int>__set_Item
                ((System_Collections_Generic_List_int__o *)ts,index,value_00,
                 (MethodInfo_13BDEC0 *)
                 method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item);
      min = min + 1;
    } while (min < iVar1);
  }
  return;
}

/* ==================== ListUtl :: public static void Shuffle<T>(List<T> ts, Random rnd) { }  [泛型实例 ListUtl.Shuffle<UpgradeChoice>] | RVA 0x94B1E0 | VA 0x18094B1E0 | Ghidra 函数: ListUtl$$Shuffle<UpgradeChoice> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__Shuffle<UpgradeChoice>
               (System_Collections_Generic_List_T__o *ts,System_Random_o *rnd,
               MethodInfo_94B1E0 *method)

{
  int iVar1;
  int max;
  code *pcVar2;
  int32_t index;
  int min;
  undefined auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  uint32_t uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  uint32_t uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined auStack_38 [8];
  float fStack_30;
  undefined4 uStack_2c;
  int32_t iStack_28;
  uint32_t uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((method->rgctx_data == (MethodInfo_94B1E0_RGCTXs *)0x0) &&
     (FUN_1802b54c0(&Mathk_TypeInfo), method->rgctx_data == (MethodInfo_94B1E0_RGCTXs *)0x0)) {
    FUN_1802b2cd0(method);
  }
  if (ts == (System_Collections_Generic_List_T__o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  min = 0;
  max = (ts->fields)._size;
  iVar1 = max + -1;
  if (0 < iVar1) {
    do {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      index = Mathk__RandomRange(rnd,min,max,(MethodInfo *)0x0);
      System_Collections_Generic_List<LBEntry>__get_Item
                ((LBEntry_o *)auStack_78,(System_Collections_Generic_List_LBEntry__o *)ts,index,
                 (MethodInfo_13517D0 *)
                 method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
      System_Collections_Generic_List<LBEntry>__get_Item
                ((LBEntry_o *)auStack_38,(System_Collections_Generic_List_LBEntry__o *)ts,min,
                 (MethodInfo_13517D0 *)
                 method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
      iStack_58 = auStack_78._0_4_;
      uStack_54 = auStack_78._4_4_;
      uStack_50._0_1_ = (uint8_t)uStack_70;
      uStack_50._1_1_ = uStack_70._1_1_;
      uStack_50._2_2_ = uStack_70._2_2_;
      uStack_4c._0_2_ = (int16_t)uStack_6c;
      uStack_4c._2_2_ = uStack_6c._2_2_;
      iStack_48 = iStack_68;
      uStack_44 = uStack_64;
      uStack_40 = uStack_60;
      uStack_3c = uStack_5c;
      System_Collections_Generic_List<TypeWrapper>__set_Item
                ((System_Collections_Generic_List_TypeWrapper__o *)ts,min,
                 (Rewired_Utils_Classes_Data_TypeWrapper_o *)&iStack_58,
                 (MethodInfo_140EF50 *)
                 method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item);
      iStack_58 = auStack_38._0_4_;
      uStack_54 = auStack_38._4_4_;
      uStack_50 = fStack_30;
      uStack_4c._0_2_ = (int16_t)uStack_2c;
      uStack_4c._2_2_ = uStack_2c._2_2_;
      iStack_48 = iStack_28;
      uStack_44 = uStack_24;
      uStack_40._0_1_ = uStack_20._0_1_;
      uStack_40._1_3_ = uStack_20._1_3_;
      uStack_3c = uStack_1c;
      System_Collections_Generic_List<TypeWrapper>__set_Item
                ((System_Collections_Generic_List_TypeWrapper__o *)ts,index,
                 (Rewired_Utils_Classes_Data_TypeWrapper_o *)&iStack_58,
                 (MethodInfo_140EF50 *)
                 method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item);
      min = min + 1;
    } while (min < iVar1);
  }
  return;
}

/* ==================== ListUtl :: public static void Shuffle<T>(List<T> ts, Random rnd) { }  [泛型实例 ListUtl.Shuffle<__Il2CppFullySharedGenericType>] | RVA 0x94A870 | VA 0x18094A870 | Ghidra 函数: ListUtl$$Shuffle<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__Shuffle<__Il2CppFullySharedGenericType>
               (System_Collections_Generic_List_T__o *ts,System_Random_o *rnd,
               MethodInfo_94A870 *method)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  MethodInfo *pMVar4;
  Il2CppMethodPointer pIVar5;
  InvokerMethod pIVar6;
  MethodInfo_94A870_RGCTXs *pMVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int max;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int min;
  int aiStackX_18 [2];
  int32_t iStackX_20;
  undefined8 auStack_f0 [5];
  void *apvStack_c8 [2];
  longlong alStack_b8 [4];
  longlong lStack_98;
  longlong lStack_90;
  int32_t *piStack_88;
  longlong lStack_80;
  int32_t *piStack_78;
  longlong lStack_70;
  int32_t *piStack_68;
  longlong *plStack_60;
  int32_t *piStack_58;
  longlong *plStack_50;
  
  if (method->rgctx_data == (MethodInfo_94A870_RGCTXs *)0x0) {
    auStack_f0[0] = 0x18094a8a6;
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_94A870_RGCTXs *)0x0) {
      auStack_f0[0] = 0x18094a8b5;
      FUN_1802b2cd0(method);
    }
  }
  uVar21 = (ulonglong)(method->rgctx_data->_3_T->_2).actualSize;
  auStack_f0[0] = 0x18094a8e2;
  lVar13 = FUN_1803442c0();
  lVar13 = -lVar13;
  alStack_b8[0] = (longlong)alStack_b8 + lVar13;
  *(undefined8 *)((longlong)auStack_f0 + lVar13) = 0x18094a903;
  lVar14 = FUN_1803442c0();
  lVar14 = -lVar14;
  alStack_b8[1] = (longlong)alStack_b8 + lVar14 + lVar13;
  *(undefined8 *)((longlong)auStack_f0 + lVar14 + lVar13) = 0x18094a924;
  lVar15 = FUN_1803442c0();
  lVar15 = -lVar15;
  alStack_b8[3] = (longlong)alStack_b8 + lVar15 + lVar14 + lVar13;
  *(undefined8 *)((longlong)auStack_f0 + lVar15 + lVar14 + lVar13) = 0x18094a945;
  lVar16 = FUN_1803442c0();
  lVar16 = -lVar16;
  plVar1 = (longlong *)((longlong)alStack_b8 + lVar16 + lVar15 + lVar14 + lVar13);
  *(undefined8 *)((longlong)auStack_f0 + lVar16 + lVar15 + lVar14 + lVar13) = 0x18094a962;
  lVar17 = FUN_1803442c0();
  lVar17 = -lVar17;
  lStack_90 = (longlong)alStack_b8 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13;
  *(undefined8 *)((longlong)auStack_f0 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) = 0x18094a983;
  lVar18 = FUN_1803442c0();
  lVar18 = -lVar18;
  plVar2 = (longlong *)((longlong)alStack_b8 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13);
  *(undefined8 *)((longlong)auStack_f0 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
       0x18094a9a0;
  lVar19 = FUN_1803442c0();
  lVar19 = -lVar19;
  lVar3 = (longlong)alStack_b8 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13;
  alStack_b8[2] = lVar3;
  *(undefined8 *)
   ((longlong)auStack_f0 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
       0x18094a9b9;
  FUN_1803771d0(lVar3,0,uVar21);
  uVar20 = uVar21 + 0xf;
  if (uVar20 <= uVar21) {
    uVar20 = 0xffffffffffffff0;
  }
  uVar20 = uVar20 & 0xfffffffffffffff0;
  *(undefined8 *)
   ((longlong)auStack_f0 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
       0x18094a9d1;
  FUN_1803442c0();
  lVar9 = -uVar20;
  lVar3 = (longlong)alStack_b8 +
          lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13;
  lStack_98 = lVar3;
  *(undefined8 *)
   ((longlong)auStack_f0 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
       0x18094a9ea;
  FUN_1803771d0(lVar3,0,uVar21);
  uVar20 = uVar21 + 0xf;
  if (uVar20 <= uVar21) {
    uVar20 = 0xffffffffffffff0;
  }
  uVar20 = uVar20 & 0xfffffffffffffff0;
  *(undefined8 *)
   ((longlong)auStack_f0 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
       0x18094aa02;
  FUN_1803442c0();
  lVar10 = -uVar20;
  lVar3 = (longlong)alStack_b8 +
          lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13;
  *(undefined8 *)
   ((longlong)auStack_f0 +
   lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) = 0x18094aa17;
  FUN_1803771d0(lVar3,0,uVar21);
  if (ts != (System_Collections_Generic_List_T__o *)0x0) {
    pMVar4 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count;
    pIVar5 = pMVar4->methodPointer;
    *(undefined8 *)
     ((longlong)auStack_f0 +
     lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) = 0x18094aa33;
    max = (*pIVar5)(ts,pMVar4);
    min = 0;
    if (0 < max + -1) {
      do {
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          *(undefined8 *)
           ((longlong)auStack_f0 +
           lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
               0x18094aa65;
          il2cpp_runtime_class_init();
        }
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094aa7d;
        aiStackX_18[0] = Mathk__RandomRange(rnd,min,max,(MethodInfo *)0x0);
        piStack_88 = aiStackX_18;
        pMVar4 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
        lStack_80 = alStack_b8[0];
        *(longlong *)
         ((longlong)apvStack_c8 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             alStack_b8[0];
        pIVar6 = pMVar4->invoker_method;
        pIVar5 = pMVar4->methodPointer;
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094aaba;
        iStackX_20 = aiStackX_18[0];
        (*pIVar6)(pIVar5,pMVar4,ts,&piStack_88,
                  *(void **)((longlong)apvStack_c8 +
                            lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + 
                                                  lVar13));
        lVar12 = alStack_b8[2];
        lVar11 = alStack_b8[0];
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094aaca;
        FUN_180377590(lVar12,lVar11,uVar21);
        pMVar7 = method->rgctx_data;
        lStack_70 = alStack_b8[1];
        *(longlong *)
         ((longlong)apvStack_c8 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             alStack_b8[1];
        pMVar4 = pMVar7->_2_System_Collections_Generic_List_T__get_Item;
        piStack_78 = aiStackX_18;
        pIVar6 = pMVar4->invoker_method;
        pIVar5 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item->methodPointer;
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094ab08;
        aiStackX_18[0] = min;
        (*pIVar6)(pIVar5,pMVar4,ts,&piStack_78,
                  *(void **)((longlong)apvStack_c8 +
                            lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + 
                                                  lVar13));
        lVar12 = lStack_98;
        lVar11 = alStack_b8[1];
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094ab18;
        FUN_180377590(lVar12,lVar11,uVar21);
        lVar12 = alStack_b8[3];
        lVar11 = alStack_b8[2];
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094ab28;
        FUN_180377590(lVar12,lVar11,uVar21);
        lVar11 = alStack_b8[3];
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094ab37;
        FUN_180377590(plVar1,lVar11,uVar21);
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094ab45;
        FUN_180377590(lVar3,plVar1,uVar21);
        plStack_60 = plVar1;
        if (-1 < (int)(method->rgctx_data->_3_T->_1).byval_arg.bits) {
          plStack_60 = (longlong *)*plVar1;
        }
        pMVar7 = method->rgctx_data;
        *(longlong **)
         ((longlong)apvStack_c8 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) = plStack_60
        ;
        pMVar4 = pMVar7->_4_System_Collections_Generic_List_T__set_Item;
        piStack_68 = aiStackX_18;
        pIVar6 = pMVar4->invoker_method;
        pIVar5 = method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item->methodPointer;
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094ab97;
        aiStackX_18[0] = min;
        (*pIVar6)(pIVar5,pMVar4,ts,&piStack_68,
                  *(void **)((longlong)apvStack_c8 +
                            lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + 
                                                  lVar13));
        lVar12 = lStack_90;
        lVar11 = lStack_98;
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094aba7;
        FUN_180377590(lVar12,lVar11,uVar21);
        lVar11 = lStack_90;
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094abb6;
        FUN_180377590(plVar2,lVar11,uVar21);
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094abc4;
        FUN_180377590(lVar3,plVar2,uVar21);
        plStack_50 = plVar2;
        if (-1 < (int)(method->rgctx_data->_3_T->_1).byval_arg.bits) {
          plStack_50 = (longlong *)*plVar2;
        }
        pMVar7 = method->rgctx_data;
        *(longlong **)
         ((longlong)apvStack_c8 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) = plStack_50
        ;
        pMVar4 = pMVar7->_4_System_Collections_Generic_List_T__set_Item;
        aiStackX_18[0] = iStackX_20;
        piStack_58 = aiStackX_18;
        pIVar6 = pMVar4->invoker_method;
        pIVar5 = method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item->methodPointer;
        *(undefined8 *)
         ((longlong)auStack_f0 +
         lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) =
             0x18094ac1c;
        (*pIVar6)(pIVar5,pMVar4,ts,&piStack_58,
                  *(void **)((longlong)apvStack_c8 +
                            lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + 
                                                  lVar13));
        min = min + 1;
      } while (min < max + -1);
    }
    return;
  }
  *(undefined8 *)
   ((longlong)auStack_f0 +
   lVar10 + lVar9 + lVar19 + lVar18 + lVar17 + lVar16 + lVar15 + lVar14 + lVar13) = 0x18094ac44;
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== ListUtl :: public static void Shuffle<T>(T[] ts, Random rnd) { }  [泛型实例 ListUtl.Shuffle<object>] | RVA 0x94B0B0 | VA 0x18094B0B0 | Ghidra 函数: ListUtl$$Shuffle<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__Shuffle<object>
               (System_Object_array *ts,System_Random_o *rnd,MethodInfo_94B0B0 *method)

{
  int iVar1;
  int max;
  Il2CppObject *pIVar2;
  code *pcVar3;
  uint uVar4;
  uint min;
  Il2CppObject **ppIVar5;
  longlong lVar6;
  
  if (DAT_183444de1 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183444de1 = '\x01';
  }
  if (ts == (System_Object_array *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  min = 0;
  max = *(int *)&ts->max_length;
  iVar1 = max + -1;
  if (0 < iVar1) {
    ppIVar5 = ts->m_Items;
    lVar6 = 0;
    do {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar4 = Mathk__RandomRange(rnd,min,max,(MethodInfo *)0x0);
      if ((*(uint *)&ts->max_length <= uVar4) || (*(uint *)&ts->max_length <= min)) {
LAB_18094b1d3:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pIVar2 = *ppIVar5;
      *ppIVar5 = ts->m_Items[(int)uVar4];
      thunk_FUN_180331db0(ts->m_Items + (int)min);
      if (*(uint *)&ts->max_length <= uVar4) goto LAB_18094b1d3;
      ts->m_Items[(int)uVar4] = pIVar2;
      thunk_FUN_180331db0(ts->m_Items + (int)uVar4,pIVar2);
      min = min + 1;
      lVar6 = lVar6 + 1;
      ppIVar5 = ppIVar5 + 1;
    } while (lVar6 < iVar1);
  }
  return;
}

/* ==================== ListUtl :: public static void Shuffle<T>(T[] ts, Random rnd) { }  [泛型实例 ListUtl.Shuffle<__Il2CppFullySharedGenericType>] | RVA 0x94AC50 | VA 0x18094AC50 | Ghidra 函数: ListUtl$$Shuffle<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__Shuffle<__Il2CppFullySharedGenericType>
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *ts,System_Random_o *rnd,
               MethodInfo_94AC50 *method)

{
  longlong lVar1;
  longlong lVar2;
  int max;
  uint uVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  Il2CppClass *pIVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint min;
  longlong lVar17;
  undefined8 auStack_90 [5];
  longlong lStack_68;
  longlong lStack_60;
  longlong lStack_58;
  
  if (method->rgctx_data == (MethodInfo_94AC50_RGCTXs *)0x0) {
    auStack_90[0] = 0x18094ac83;
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_94AC50_RGCTXs *)0x0) {
      auStack_90[0] = 0x18094ac92;
      FUN_1802b2cd0(method);
    }
  }
  uVar15 = (ulonglong)(method->rgctx_data->_1_T->_2).actualSize;
  auStack_90[0] = 0x18094acbf;
  lVar8 = FUN_1803442c0();
  lVar8 = -lVar8;
  *(undefined8 *)((longlong)auStack_90 + lVar8) = 0x18094ace3;
  lVar9 = FUN_1803442c0();
  lVar9 = -lVar9;
  lVar1 = (longlong)&lStack_68 + lVar9 + lVar8;
  *(undefined8 *)((longlong)auStack_90 + lVar9 + lVar8) = 0x18094ad07;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  lVar17 = (longlong)&lStack_68 + lVar10 + lVar9 + lVar8;
  lStack_58 = lVar17;
  *(undefined8 *)((longlong)auStack_90 + lVar10 + lVar9 + lVar8) = 0x18094ad28;
  lVar11 = FUN_1803442c0();
  lVar11 = -lVar11;
  lVar2 = (longlong)&lStack_68 + lVar11 + lVar10 + lVar9 + lVar8;
  *(undefined8 *)((longlong)auStack_90 + lVar11 + lVar10 + lVar9 + lVar8) = 0x18094ad45;
  lVar12 = FUN_1803442c0();
  lVar12 = -lVar12;
  lVar16 = (longlong)&lStack_68 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8;
  lStack_68 = lVar16;
  *(undefined8 *)((longlong)auStack_90 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) = 0x18094ad5e;
  FUN_1803771d0(lVar16,0,uVar15);
  uVar14 = uVar15 + 0xf;
  if (uVar14 <= uVar15) {
    uVar14 = 0xffffffffffffff0;
  }
  uVar14 = uVar14 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_90 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) = 0x18094ad76;
  FUN_1803442c0();
  lVar5 = -uVar14;
  lVar16 = (longlong)&lStack_68 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8;
  lStack_60 = lVar16;
  *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
       0x18094ad8f;
  FUN_1803771d0(lVar16,0,uVar15);
  if (ts == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
         0x18094af75;
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  max = *(int *)&ts->max_length;
  min = 0;
  if (0 < max + -1) {
    do {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
             0x18094adc5;
        il2cpp_runtime_class_init();
      }
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094add7;
      uVar7 = Mathk__RandomRange(rnd,min,max,(MethodInfo *)0x0);
      lVar16 = (longlong)(int)uVar7;
      if (*(uint *)&ts->max_length <= uVar7) {
LAB_18094af76:
        *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
             0x18094af7b;
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar3 = (((ts->obj).klass)->_2).native_size;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094ae06;
      FUN_180377590((longlong)&lStack_68 + lVar8,
                    (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((longlong)&ts->m_Items[0].klass + (ulonglong)uVar3 * lVar16),uVar15);
      lVar6 = lStack_68;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094ae19;
      FUN_180377590(lVar6,(longlong)&lStack_68 + lVar8,uVar15);
      if (*(uint *)&ts->max_length <= min) goto LAB_18094af76;
      uVar3 = (((ts->obj).klass)->_2).native_size;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094ae47;
      FUN_180377590(lVar1,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                          ((longlong)&ts->m_Items[0].klass + (ulonglong)uVar3 * (ulonglong)min),
                    uVar15);
      lVar6 = lStack_60;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094ae5a;
      FUN_180377590(lVar6,lVar1,uVar15);
      lVar6 = lStack_68;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094ae69;
      FUN_180377590(lVar17,lVar6,uVar15);
      if (*(uint *)&ts->max_length <= min) goto LAB_18094af76;
      uVar3 = (((ts->obj).klass)->_2).native_size;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094ae93;
      FUN_180377590((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((longlong)&ts->m_Items[0].klass + (ulonglong)uVar3 * (ulonglong)min),lVar17,
                    uVar15);
      if (*(uint *)&ts->max_length <= min) goto LAB_18094af76;
      uVar3 = (((ts->obj).klass)->_2).native_size;
      pIVar13 = method->rgctx_data->_1_T;
      if (((pIVar13->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
             0x18094aec5;
        pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
      }
      lVar17 = lStack_58;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094aed8;
      FUN_1802b4800(pIVar13,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                            ((longlong)&ts->m_Items[0].klass + (ulonglong)uVar3 * (ulonglong)min),
                    lVar17);
      lVar17 = lStack_60;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094aee7;
      FUN_180377590(lVar2,lVar17,uVar15);
      if (*(uint *)&ts->max_length <= uVar7) goto LAB_18094af76;
      uVar3 = (((ts->obj).klass)->_2).native_size;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094af0f;
      FUN_180377590((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((longlong)&ts->m_Items[0].klass + (ulonglong)uVar3 * lVar16),lVar2,uVar15);
      if (*(uint *)&ts->max_length <= uVar7) goto LAB_18094af76;
      uVar7 = (((ts->obj).klass)->_2).native_size;
      pIVar13 = method->rgctx_data->_1_T;
      if (((pIVar13->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
             0x18094af3a;
        pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
      }
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8) =
           0x18094af4c;
      FUN_1802b4800(pIVar13,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                            ((longlong)&ts->m_Items[0].klass + lVar16 * (ulonglong)uVar7),lVar2);
      min = min + 1;
      lVar17 = lStack_58;
    } while ((int)min < max + -1);
  }
  return;
}

/* ==================== ListUtl :: public static List<T> PickRandomElements<T>(T[] list, int nElements, Random rnd) { }  [泛型实例 ListUtl.PickRandomElements<__Il2CppFullySharedGenericType>] | RVA 0x948300 | VA 0x180948300 | Ghidra 函数: ListUtl$$PickRandomElements<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
ListUtl__PickRandomElements<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,int32_t nElements,
          System_Random_o *rnd,MethodInfo_948300 *method)

{
  void **ppvVar1;
  uint32_t uVar2;
  int iVar3;
  uint uVar4;
  Il2CppMethodPointer pIVar5;
  MethodInfo_948300_RGCTXs *pMVar6;
  MethodInfo *pMVar7;
  InvokerMethod pIVar8;
  code *pcVar9;
  longlong lVar10;
  Il2CppClass *pIVar11;
  System_Collections_Generic_List_T__o *pSVar12;
  uint uVar13;
  float fVar14;
  System_Random_o *pSStackX_18;
  void **ppvStackX_20;
  undefined8 auStack_80 [5];
  void *apvStack_58 [4];
  
  if (method->rgctx_data == (MethodInfo_948300_RGCTXs *)0x0) {
    auStack_80[0] = 0x180948340;
    FUN_1802b54c0(&Mathk_TypeInfo);
    auStack_80[0] = 0x18094834c;
    FUN_1802b54c0(&System_Random_TypeInfo);
    if (method->rgctx_data == (MethodInfo_948300_RGCTXs *)0x0) {
      auStack_80[0] = 0x18094835b;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_3_T->_2).actualSize;
  auStack_80[0] = 0x180948387;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  ppvVar1 = (void **)((longlong)apvStack_58 + lVar10 + 0x10);
  if (list != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    if (*(int *)&list->max_length < nElements) {
      pSVar12 = (System_Collections_Generic_List_T__o *)0x0;
    }
    else {
      pSStackX_18 = rnd;
      if (rnd == (System_Random_o *)0x0) {
        *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x1809483c9;
        pSStackX_18 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
        *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x1809483d7;
        System_Random___ctor(pSStackX_18,(MethodInfo *)0x0);
      }
      pIVar11 = method->rgctx_data->_1_System_Collections_Generic_List_T_;
      if (((pIVar11->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x1809483f0;
        pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
      }
      *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x1809483f8;
      pSVar12 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar11);
      pIVar5 = method->rgctx_data->_2_System_Collections_Generic_List_T___ctor->methodPointer;
      *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x18094840c;
      (*pIVar5)(pSVar12);
      uVar13 = 0;
      while (((int)uVar13 < *(int *)&list->max_length && (0 < nElements))) {
        iVar3 = *(int *)&list->max_length;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x18094845f;
          il2cpp_runtime_class_init();
        }
        *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x180948469;
        fVar14 = Mathk__RandomValue(pSStackX_18,(MethodInfo *)0x0);
        if (fVar14 <= (float)nElements / (float)(iVar3 - uVar13)) {
          if (*(uint *)&list->max_length <= uVar13) {
            *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x1809484f1;
            FUN_1802b5700();
            pcVar9 = (code *)swi(3);
            pSVar12 = (System_Collections_Generic_List_T__o *)(*pcVar9)();
            return pSVar12;
          }
          uVar4 = (((list->obj).klass)->_2).native_size;
          *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x180948496;
          FUN_180377590(ppvVar1,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                                ((longlong)&list->m_Items[0].klass +
                                (ulonglong)uVar4 * (longlong)(int)uVar13),uVar2);
          if (pSVar12 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1809484e6;
          ppvStackX_20 = ppvVar1;
          if (-1 < (int)(method->rgctx_data->_3_T->_1).byval_arg.bits) {
            ppvStackX_20 = (void **)*ppvVar1;
          }
          pMVar6 = method->rgctx_data;
          *(void ***)((longlong)apvStack_58 + lVar10) = ppvStackX_20;
          pMVar7 = pMVar6->_4_System_Collections_Generic_List_T__Add;
          pIVar8 = pMVar7->invoker_method;
          pIVar5 = pMVar7->methodPointer;
          *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x1809484d4;
          (*pIVar8)(pIVar5,pMVar7,pSVar12,&ppvStackX_20,*(void **)((longlong)apvStack_58 + lVar10));
          nElements = nElements + -1;
        }
        uVar13 = uVar13 + 1;
      }
    }
    return pSVar12;
  }
LAB_1809484e6:
  *(undefined8 *)((longlong)auStack_80 + lVar10) = 0x1809484eb;
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  pSVar12 = (System_Collections_Generic_List_T__o *)(*pcVar9)();
  return pSVar12;
}

/* ==================== ListUtl :: public static List<T> PickRandomElements<T>(List<T> list, int nElements, Random rnd) { }  [泛型实例 ListUtl.PickRandomElements<Int32Enum>] | RVA 0x948720 | VA 0x180948720 | Ghidra 函数: ListUtl$$PickRandomElements<Int32Enum> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
ListUtl__PickRandomElements<Int32Enum>
          (System_Collections_Generic_List_T__o *list,int32_t nElements,System_Random_o *rnd,
          MethodInfo_948720 *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Il2CppClass *pIVar4;
  System_Collections_Generic_List_T__o *pSVar5;
  int index;
  float fVar6;
  
  if (method->rgctx_data == (MethodInfo_948720_RGCTXs *)0x0) {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    if (method->rgctx_data == (MethodInfo_948720_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (list == (System_Collections_Generic_List_T__o *)0x0) {
LAB_180948872:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar5 = (System_Collections_Generic_List_T__o *)(*pcVar2)();
    return pSVar5;
  }
  if ((list->fields)._size < nElements) {
    pSVar5 = (System_Collections_Generic_List_T__o *)0x0;
  }
  else {
    if (rnd == (System_Random_o *)0x0) {
      rnd = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
      System_Random___ctor(rnd,(MethodInfo *)0x0);
    }
    pIVar4 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
    if (((pIVar4->_2).field_0x6d & 1) == 0) {
      pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
    }
    pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar5,
               (MethodInfo_1351510 *)method->rgctx_data->_2_System_Collections_Generic_List_T___ctor
              );
    index = 0;
    while ((index < (list->fields)._size && (0 < nElements))) {
      iVar1 = (list->fields)._size;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar6 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
      if (fVar6 <= (float)nElements / (float)(iVar1 - index)) {
        iVar3 = System_Collections_Generic_List<int>__get_Item
                          ((System_Collections_Generic_List_int__o *)list,index,
                           (MethodInfo_1382E30 *)
                           method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item);
        if (pSVar5 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180948872;
        FUN_1800039a0(pSVar5,iVar3,method->rgctx_data->_5_System_Collections_Generic_List_T__Add);
        nElements = nElements + -1;
      }
      index = index + 1;
    }
  }
  return pSVar5;
}

/* ==================== ListUtl :: public static List<T> PickRandomElements<T>(List<T> list, int nElements, Random rnd) { }  [泛型实例 ListUtl.PickRandomElements<object>] | RVA 0x948880 | VA 0x180948880 | Ghidra 函数: ListUtl$$PickRandomElements<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
ListUtl__PickRandomElements<object>
          (System_Collections_Generic_List_T__o *list,int32_t nElements,System_Random_o *rnd,
          MethodInfo_948880 *method)

{
  int iVar1;
  code *pcVar2;
  Il2CppClass *pIVar3;
  System_Collections_Generic_List_T__o *pSVar4;
  int64_t iVar5;
  int index;
  float fVar6;
  
  if (method->rgctx_data == (MethodInfo_948880_RGCTXs *)0x0) {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    if (method->rgctx_data == (MethodInfo_948880_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (list == (System_Collections_Generic_List_T__o *)0x0) {
LAB_1809489d3:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_List_T__o *)(*pcVar2)();
    return pSVar4;
  }
  if ((list->fields)._size < nElements) {
    pSVar4 = (System_Collections_Generic_List_T__o *)0x0;
  }
  else {
    if (rnd == (System_Random_o *)0x0) {
      rnd = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
      System_Random___ctor(rnd,(MethodInfo *)0x0);
    }
    pIVar3 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    pSVar4 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar3);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar4,
               (MethodInfo_1351510 *)method->rgctx_data->_2_System_Collections_Generic_List_T___ctor
              );
    index = 0;
    while ((index < (list->fields)._size && (0 < nElements))) {
      iVar1 = (list->fields)._size;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar6 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
      if (fVar6 <= (float)nElements / (float)(iVar1 - index)) {
        iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)list,index,
                           (MethodInfo_1370710 *)
                           method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item);
        if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1809489d3;
        FUN_180001f30(pSVar4,iVar5,method->rgctx_data->_5_System_Collections_Generic_List_T__Add);
        nElements = nElements + -1;
      }
      index = index + 1;
    }
  }
  return pSVar4;
}

/* ==================== ListUtl :: public static List<T> PickRandomElements<T>(List<T> list, int nElements, Random rnd) { }  [泛型实例 ListUtl.PickRandomElements<UpgradeChoice>] | RVA 0x9489E0 | VA 0x1809489E0 | Ghidra 函数: ListUtl$$PickRandomElements<UpgradeChoice> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
ListUtl__PickRandomElements<UpgradeChoice>
          (System_Collections_Generic_List_T__o *list,int32_t nElements,System_Random_o *rnd,
          MethodInfo_9489E0 *method)

{
  int iVar1;
  code *pcVar2;
  Il2CppClass *pIVar3;
  System_Collections_Generic_List_T__o *pSVar4;
  int index;
  float fVar5;
  undefined auStack_68 [8];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (method->rgctx_data == (MethodInfo_9489E0_RGCTXs *)0x0) {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    if (method->rgctx_data == (MethodInfo_9489E0_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (list == (System_Collections_Generic_List_T__o *)0x0) {
LAB_180948b69:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_List_T__o *)(*pcVar2)();
    return pSVar4;
  }
  if ((list->fields)._size < nElements) {
    pSVar4 = (System_Collections_Generic_List_T__o *)0x0;
  }
  else {
    if (rnd == (System_Random_o *)0x0) {
      rnd = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
      System_Random___ctor(rnd,(MethodInfo *)0x0);
    }
    pIVar3 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    pSVar4 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar3);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar4,
               (MethodInfo_1351510 *)method->rgctx_data->_2_System_Collections_Generic_List_T___ctor
              );
    index = 0;
    while ((index < (list->fields)._size && (0 < nElements))) {
      iVar1 = (list->fields)._size;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar5 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
      if (fVar5 <= (float)nElements / (float)(iVar1 - index)) {
        System_Collections_Generic_List<LBEntry>__get_Item
                  ((LBEntry_o *)auStack_68,(System_Collections_Generic_List_LBEntry__o *)list,index,
                   (MethodInfo_13517D0 *)
                   method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item);
        if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180948b69;
        iStack_48 = auStack_68._0_4_;
        uStack_44 = auStack_68._4_4_;
        uStack_40 = uStack_60;
        uStack_3c = uStack_5c;
        iStack_38 = iStack_58;
        iStack_34 = iStack_54;
        uStack_30 = uStack_50;
        uStack_2c = uStack_4c;
        FUN_180004680(pSVar4,&iStack_48,
                      method->rgctx_data->_5_System_Collections_Generic_List_T__Add);
        nElements = nElements + -1;
      }
      index = index + 1;
    }
  }
  return pSVar4;
}

/* ==================== ListUtl :: public static List<T> PickRandomElements<T>(List<T> list, int nElements, Random rnd) { }  [泛型实例 ListUtl.PickRandomElements<__Il2CppFullySharedGenericType>] | RVA 0x948500 | VA 0x180948500 | Ghidra 函数: ListUtl$$PickRandomElements<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
ListUtl__PickRandomElements<__Il2CppFullySharedGenericType>
          (System_Collections_Generic_List_T__o *list,int32_t nElements,System_Random_o *rnd,
          MethodInfo_948500 *method)

{
  void **ppvVar1;
  Il2CppMethodPointer pIVar2;
  MethodInfo *pMVar3;
  MethodInfo_948500_RGCTXs *pMVar4;
  InvokerMethod pIVar5;
  code *pcVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  Il2CppClass *pIVar11;
  System_Collections_Generic_List_T__o *pSVar12;
  ulonglong uVar13;
  float fVar14;
  int aiStackX_10 [2];
  void **ppvStackX_20;
  undefined8 auStack_90 [5];
  void *apvStack_68 [2];
  int *piStack_58;
  void **ppvStack_50;
  
  if (method->rgctx_data == (MethodInfo_948500_RGCTXs *)0x0) {
    auStack_90[0] = 0x18094853c;
    FUN_1802b54c0(&Mathk_TypeInfo);
    auStack_90[0] = 0x180948548;
    FUN_1802b54c0(&System_Random_TypeInfo);
    if (method->rgctx_data == (MethodInfo_948500_RGCTXs *)0x0) {
      auStack_90[0] = 0x180948557;
      FUN_1802b2cd0(method);
    }
  }
  uVar10 = (ulonglong)(method->rgctx_data->_4_T->_2).actualSize;
  uVar13 = uVar10 + 0xf;
  if (uVar13 <= uVar10) {
    uVar13 = 0xffffffffffffff0;
  }
  uVar13 = uVar13 & 0xfffffffffffffff0;
  auStack_90[0] = 0x180948584;
  FUN_1803442c0();
  lVar7 = -uVar13;
  ppvVar1 = (void **)((longlong)apvStack_68 + lVar7 + 0x10);
  if (list == (System_Collections_Generic_List_T__o *)0x0) {
LAB_180948719:
    *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x18094871e;
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    pSVar12 = (System_Collections_Generic_List_T__o *)(*pcVar6)();
    return pSVar12;
  }
  pIVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count->methodPointer;
  *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x1809485a8;
  iVar8 = (*pIVar2)(list);
  if (iVar8 < nElements) {
    pSVar12 = (System_Collections_Generic_List_T__o *)0x0;
  }
  else {
    if (rnd == (System_Random_o *)0x0) {
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x1809485d8;
      rnd = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x1809485e5;
      System_Random___ctor(rnd,(MethodInfo *)0x0);
    }
    pIVar11 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
    if (((pIVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x1809485fd;
      pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
    }
    *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180948605;
    pSVar12 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar11);
    pIVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T___ctor->methodPointer;
    *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x18094861a;
    (*pIVar2)(pSVar12);
    iVar8 = 0;
    while( true ) {
      pMVar3 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count;
      pIVar2 = pMVar3->methodPointer;
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180948633;
      iVar9 = (*pIVar2)(list,pMVar3);
      if ((iVar9 <= iVar8) || (nElements < 1)) break;
      pIVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count->methodPointer;
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x18094865f;
      iVar9 = (*pIVar2)(list);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180948681;
        il2cpp_runtime_class_init();
      }
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x18094868b;
      fVar14 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
      if (fVar14 <= (float)nElements / (float)(iVar9 - iVar8)) {
        pMVar4 = method->rgctx_data;
        ppvStack_50 = ppvVar1;
        *(void ***)((longlong)apvStack_68 + lVar7) = ppvVar1;
        pMVar3 = pMVar4->_3_System_Collections_Generic_List_T__get_Item;
        piStack_58 = aiStackX_10;
        pIVar5 = pMVar3->invoker_method;
        pIVar2 = method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item->methodPointer;
        *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x1809486c4;
        aiStackX_10[0] = iVar8;
        (*pIVar5)(pIVar2,pMVar3,list,apvStack_68 + 2,*(void **)((longlong)apvStack_68 + lVar7));
        if (pSVar12 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180948719;
        ppvStackX_20 = ppvVar1;
        if (-1 < (int)(method->rgctx_data->_4_T->_1).byval_arg.bits) {
          ppvStackX_20 = (void **)*ppvVar1;
        }
        pMVar4 = method->rgctx_data;
        *(void ***)((longlong)apvStack_68 + lVar7) = ppvStackX_20;
        pMVar3 = pMVar4->_5_System_Collections_Generic_List_T__Add;
        pIVar5 = pMVar3->invoker_method;
        pIVar2 = pMVar3->methodPointer;
        *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180948706;
        (*pIVar5)(pIVar2,pMVar3,pSVar12,&ppvStackX_20,*(void **)((longlong)apvStack_68 + lVar7));
        nElements = nElements + -1;
      }
      iVar8 = iVar8 + 1;
    }
  }
  return pSVar12;
}

/* ==================== ListUtl :: public static T PickItemClamped<T>(T[] list, int idx) { }  [泛型实例 ListUtl.PickItemClamped<__Il2CppFullySharedGenericType>] | RVA 0x948220 | VA 0x180948220 | Ghidra 函数: ListUtl$$PickItemClamped<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
ListUtl__PickItemClamped<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,int32_t idx,
          MethodInfo_948220 *method)

{
  uint32_t uVar1;
  uint uVar2;
  code *pcVar3;
  longlong lVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar5;
  uint uVar6;
  undefined4 in_register_00000084;
  undefined8 auStack_40 [5];
  
  if (method->rgctx_data == (MethodInfo_948220_RGCTXs *)0x0) {
    auStack_40[0] = 0x180948255;
    FUN_1802b2cd0(method);
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_40[0] = 0x180948280;
  lVar4 = FUN_1803442c0();
  lVar4 = -lVar4;
  uVar6 = 0;
  if (-1 < (int)(uint)list) {
    uVar6 = (uint)list;
  }
  if (__return_storage_ptr__ != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0) {
    if (*(int *)&__return_storage_ptr__[1].monitor + -1 < (int)uVar6) {
      uVar6 = *(int *)&__return_storage_ptr__[1].monitor - 1;
    }
    if (uVar6 < *(uint *)&__return_storage_ptr__[1].monitor) {
      uVar2 = (__return_storage_ptr__->klass->_2).native_size;
      *(undefined8 *)((longlong)auStack_40 + lVar4) = 0x1809482c9;
      FUN_180377590(&stack0xffffffffffffffe8 + lVar4,
                    (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((longlong)&__return_storage_ptr__[2].klass +
                    (longlong)(int)uVar6 * (ulonglong)uVar2),uVar1);
      *(undefined8 *)((longlong)auStack_40 + lVar4) = 0x1809482d7;
      pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
               FUN_180377590(CONCAT44(in_register_00000084,idx),&stack0xffffffffffffffe8 + lVar4,
                             uVar1);
      return pUVar5;
    }
    *(undefined8 *)((longlong)auStack_40 + lVar4) = 0x1809482f7;
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar3)();
    return pUVar5;
  }
  *(undefined8 *)((longlong)auStack_40 + lVar4) = 0x1809482f1;
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar3)();
  return pUVar5;
}

/* ==================== ListUtl :: public static List<T> PickRandomItems<T>(List<T> list, int nElements, Random rnd) { }  [泛型实例 ListUtl.PickRandomItems<__Il2CppFullySharedGenericType>] | RVA 0x949E30 | VA 0x180949E30 | Ghidra 函数: ListUtl$$PickRandomItems<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
ListUtl__PickRandomItems<__Il2CppFullySharedGenericType>
          (System_Collections_Generic_List_T__o *list,int32_t nElements,System_Random_o *rnd,
          MethodInfo_949E30 *method)

{
  void **ppvVar1;
  Il2CppMethodPointer pIVar2;
  MethodInfo *pMVar3;
  MethodInfo_949E30_RGCTXs *pMVar4;
  InvokerMethod pIVar5;
  code *pcVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  Il2CppClass *pIVar10;
  System_Collections_Generic_List_T__o *pSVar11;
  ulonglong uVar12;
  int iVar13;
  float fVar14;
  undefined8 uStackX_8;
  undefined8 auStack_90 [5];
  void *apvStack_68 [3];
  void **ppvStack_50;
  
  if (method->rgctx_data == (MethodInfo_949E30_RGCTXs *)0x0) {
    auStack_90[0] = 0x180949e6d;
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_949E30_RGCTXs *)0x0) {
      auStack_90[0] = 0x180949e7c;
      FUN_1802b2cd0(method);
    }
  }
  uVar9 = (ulonglong)(method->rgctx_data->_4_T->_2).actualSize;
  uVar12 = uVar9 + 0xf;
  if (uVar12 <= uVar9) {
    uVar12 = 0xffffffffffffff0;
  }
  uVar12 = uVar12 & 0xfffffffffffffff0;
  auStack_90[0] = 0x180949ea9;
  FUN_1803442c0();
  lVar7 = -uVar12;
  pIVar10 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
  ppvVar1 = (void **)((longlong)apvStack_68 + lVar7 + 0x10);
  if (((pIVar10->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949ec9;
    pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
  }
  *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949ed1;
  pSVar11 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar10);
  pIVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T___ctor->methodPointer;
  *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949ee5;
  (*pIVar2)(pSVar11);
  iVar13 = 0;
  if (list == (System_Collections_Generic_List_T__o *)0x0) {
LAB_18094a00c:
    *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x18094a011;
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    pSVar11 = (System_Collections_Generic_List_T__o *)(*pcVar6)();
    return pSVar11;
  }
  do {
    pMVar3 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
    pIVar2 = pMVar3->methodPointer;
    *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949f13;
    iVar8 = (*pIVar2)(list,pMVar3);
    if ((iVar8 <= iVar13) || (nElements < 1)) {
      return pSVar11;
    }
    pIVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count->methodPointer;
    *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949f40;
    iVar8 = (*pIVar2)(list);
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949f62;
      il2cpp_runtime_class_init();
    }
    *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949f6d;
    fVar14 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
    if (fVar14 <= (float)nElements / (float)(iVar8 - iVar13)) {
      pMVar4 = method->rgctx_data;
      uStackX_8 = (void **)CONCAT44(uStackX_8._4_4_,iVar13);
      ppvStack_50 = ppvVar1;
      *(void ***)((longlong)apvStack_68 + lVar7) = ppvVar1;
      pMVar3 = pMVar4->_3_System_Collections_Generic_List_T__get_Item;
      apvStack_68[2] = &uStackX_8;
      pIVar5 = pMVar3->invoker_method;
      pIVar2 = method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item->methodPointer;
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949fa6;
      (*pIVar5)(pIVar2,pMVar3,list,apvStack_68 + 2,*(void **)((longlong)apvStack_68 + lVar7));
      if (pSVar11 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_18094a00c;
      uStackX_8 = ppvVar1;
      if (-1 < (int)(method->rgctx_data->_4_T->_1).byval_arg.bits) {
        uStackX_8 = (void **)*ppvVar1;
      }
      pMVar4 = method->rgctx_data;
      *(void ***)((longlong)apvStack_68 + lVar7) = uStackX_8;
      pMVar3 = pMVar4->_5_System_Collections_Generic_List_T__Add;
      pIVar5 = pMVar3->invoker_method;
      pIVar2 = pMVar3->methodPointer;
      *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x180949fe4;
      (*pIVar5)(pIVar2,pMVar3,pSVar11,(void **)&uStackX_8,*(void **)((longlong)apvStack_68 + lVar7))
      ;
      nElements = nElements + -1;
    }
    iVar13 = iVar13 + 1;
  } while( true );
}

/* ==================== ListUtl :: public static List<T> PickRandomItems<T>(List<T> list, List<T> list2, int nElements, Random rnd) { }  [泛型实例 ListUtl.PickRandomItems<__Il2CppFullySharedGenericType>] | RVA 0x94A020 | VA 0x18094A020 | Ghidra 函数: ListUtl$$PickRandomItems<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
ListUtl__PickRandomItems<__Il2CppFullySharedGenericType>
          (System_Collections_Generic_List_T__o *list,System_Collections_Generic_List_T__o *list2,
          int32_t nElements,System_Random_o *rnd,MethodInfo_94A020 *method)

{
  MethodInfo_94A020 *pMVar1;
  InvokerMethod pIVar2;
  MethodInfo_94A020_RGCTXs *pMVar3;
  code *pcVar4;
  longlong lVar5;
  MethodInfo_94A020 *pMVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  Il2CppClass *pIVar11;
  System_Collections_Generic_List_T__o *pSVar12;
  ulonglong uVar13;
  Il2CppMethodPointer pIVar14;
  MethodInfo *pMVar15;
  int iVar16;
  System_Collections_Generic_List_T__o *pSVar17;
  MethodInfo_94A020 ***pppMVar18;
  float fVar19;
  undefined8 auStack_a0 [5];
  MethodInfo_94A020 *apMStack_78 [2];
  MethodInfo_94A020 **ppMStack_68;
  MethodInfo_94A020 *pMStack_60;
  MethodInfo_94A020 **ppMStack_58;
  MethodInfo_94A020 *pMStack_50;
  
  pMVar6 = method;
  if (method->rgctx_data == (MethodInfo_94A020_RGCTXs *)0x0) {
    auStack_a0[0] = 0x18094a06c;
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (pMVar6->rgctx_data == (MethodInfo_94A020_RGCTXs *)0x0) {
      auStack_a0[0] = 0x18094a07b;
      FUN_1802b2cd0(pMVar6);
    }
  }
  uVar10 = (ulonglong)(pMVar6->rgctx_data->_4_T->_2).actualSize;
  uVar13 = uVar10 + 0xf;
  if (uVar13 <= uVar10) {
    uVar13 = 0xffffffffffffff0;
  }
  uVar13 = uVar13 & 0xfffffffffffffff0;
  auStack_a0[0] = 0x18094a0a8;
  FUN_1803442c0();
  lVar5 = -uVar13;
  pIVar11 = pMVar6->rgctx_data->_0_System_Collections_Generic_List_T_;
  pMVar1 = (MethodInfo_94A020 *)((longlong)&ppMStack_68 + lVar5);
  if (((pIVar11->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a0c8;
    pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
  }
  *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a0d0;
  pSVar12 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar11);
  pIVar14 = pMVar6->rgctx_data->_1_System_Collections_Generic_List_T___ctor->methodPointer;
  *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a0e4;
  (*pIVar14)(pSVar12);
  if (list != (System_Collections_Generic_List_T__o *)0x0) {
    pMVar15 = pMVar6->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
    pIVar14 = pMVar15->methodPointer;
    *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a101;
    iVar7 = (*pIVar14)(list,pMVar15);
    if (list2 != (System_Collections_Generic_List_T__o *)0x0) {
      pIVar14 = pMVar6->rgctx_data->_2_System_Collections_Generic_List_T__get_Count->methodPointer;
      *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a120;
      iVar8 = (*pIVar14)(list2);
      iVar8 = iVar8 + iVar7;
      iVar16 = 0;
      iVar7 = iVar8;
      if (0 < iVar8) {
        do {
          if (nElements < 1) {
            return pSVar12;
          }
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a164;
            il2cpp_runtime_class_init();
          }
          *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a172;
          fVar19 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
          if (fVar19 <= (float)nElements / (float)iVar7) {
            pMVar15 = pMVar6->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
            pIVar14 = pMVar15->methodPointer;
            *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a18e;
            iVar9 = (*pIVar14)(list,pMVar15);
            if (iVar16 < iVar9) {
              pMVar15 = pMVar6->rgctx_data->_3_System_Collections_Generic_List_T__get_Item;
              method = (MethodInfo_94A020 *)CONCAT44(method._4_4_,iVar16);
              pppMVar18 = &ppMStack_58;
              ppMStack_58 = &method;
              pMStack_50 = pMVar1;
              pIVar14 = pMVar15->methodPointer;
              pSVar17 = list;
            }
            else {
              pMVar15 = pMVar6->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
              pIVar14 = pMVar15->methodPointer;
              *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a1a6;
              iVar9 = (*pIVar14)(list,pMVar15);
              pMStack_60 = pMVar1;
              method = (MethodInfo_94A020 *)CONCAT44(method._4_4_,iVar16 - iVar9);
              pMVar15 = pMVar6->rgctx_data->_3_System_Collections_Generic_List_T__get_Item;
              ppMStack_68 = &method;
              pIVar14 = pMVar6->rgctx_data->_3_System_Collections_Generic_List_T__get_Item->
                        methodPointer;
              pSVar17 = list2;
              pppMVar18 = &ppMStack_68;
            }
            pIVar2 = pMVar15->invoker_method;
            *(MethodInfo_94A020 **)((longlong)apMStack_78 + lVar5) = pMVar1;
            *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a20a;
            (*pIVar2)(pIVar14,pMVar15,pSVar17,pppMVar18,*(void **)((longlong)apMStack_78 + lVar5));
            if (pSVar12 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_18094a27d;
            method = pMVar1;
            if (-1 < (int)(pMVar6->rgctx_data->_4_T->_1).byval_arg.bits) {
              method = (MethodInfo_94A020 *)pMVar1->methodPointer;
            }
            pMVar3 = pMVar6->rgctx_data;
            *(MethodInfo_94A020 **)((longlong)apMStack_78 + lVar5) = method;
            pMVar15 = pMVar3->_5_System_Collections_Generic_List_T__Add;
            pIVar14 = pMVar15->methodPointer;
            pIVar2 = pMVar15->invoker_method;
            *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a24e;
            (*pIVar2)(pIVar14,pMVar15,pSVar12,&method,*(void **)((longlong)apMStack_78 + lVar5));
            nElements = nElements + -1;
          }
          iVar16 = iVar16 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar16 < iVar8);
      }
      return pSVar12;
    }
  }
LAB_18094a27d:
  *(undefined8 *)((longlong)auStack_a0 + lVar5) = 0x18094a282;
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar12 = (System_Collections_Generic_List_T__o *)(*pcVar4)();
  return pSVar12;
}

/* ==================== ListUtl :: public static int PickRandomIdx<T>(List<T> l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomIdx<object> / ListUtl.PickRandomIdx<UpgradeChoice> / ListUtl.PickRandomIdx<Vector2Int>] | RVA 0x948B70 | VA 0x180948B70 | Ghidra 函数: ListUtl$$PickRandomIdx<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ListUtl__PickRandomIdx<object>
                  (System_Collections_Generic_List_T__o *l1,System_Random_o *rnd,
                  MethodInfo_948B70 *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (method->rgctx_data == (MethodInfo_948B70_RGCTXs *)0x0) {
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_948B70_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (l1 != (System_Collections_Generic_List_T__o *)0x0) {
    iVar2 = (l1->fields)._size;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar2 = Mathk__RandomRange(rnd,0,iVar2,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== ListUtl :: public static int PickRandomIdx<T>(List<T> l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomIdx<__Il2CppFullySharedGenericType>] | RVA 0x949580 | VA 0x180949580 | Ghidra 函数: Mathk$$RandomIdx<__Il2CppFullySharedGenericType>__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mathk__RandomIdx<__Il2CppFullySharedGenericType>__ICF2
                  (System_Collections_Generic_List_T__o *arr,System_Random_o *r,
                  MethodInfo_949580 *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (method->rgctx_data == (MethodInfo_949580_RGCTXs *)0x0) {
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_949580_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (arr != (System_Collections_Generic_List_T__o *)0x0) {
    iVar2 = (*method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count->methodPointer)
                      (arr);
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar2 = Mathk__RandomRange(r,0,iVar2,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(T[] l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<Int32Enum>] | RVA 0x949B50 | VA 0x180949B50 | Ghidra 函数: ListUtl$$PickRandomItem<Int32Enum> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ListUtl__PickRandomItem<Int32Enum>
                  (System_Int32Enum_array *l1,System_Random_o *rnd,MethodInfo_949B50 *method)

{
  code *pcVar1;
  uint uVar2;
  int32_t iVar3;
  
  if (DAT_183444ddf == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183444ddf = '\x01';
  }
  if (l1 == (System_Int32Enum_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar3 = (*pcVar1)();
    return iVar3;
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar2 = Mathk__RandomRange(rnd,0,*(int32_t *)&l1->max_length,(MethodInfo *)0x0);
  if (uVar2 < *(uint *)&l1->max_length) {
    return l1->m_Items[(int)uVar2];
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(T[] l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<object>] | RVA 0x949C70 | VA 0x180949C70 | Ghidra 函数: ListUtl$$PickRandomItem<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
ListUtl__PickRandomItem<object>
          (System_Object_array *l1,System_Random_o *rnd,MethodInfo_949C70 *method)

{
  code *pcVar1;
  uint uVar2;
  Il2CppObject *pIVar3;
  
  if (DAT_183444de0 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183444de0 = '\x01';
  }
  if (l1 == (System_Object_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pIVar3 = (Il2CppObject *)(*pcVar1)();
    return pIVar3;
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar2 = Mathk__RandomRange(rnd,0,*(int32_t *)&l1->max_length,(MethodInfo *)0x0);
  if (uVar2 < *(uint *)&l1->max_length) {
    return l1->m_Items[(int)uVar2];
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pIVar3 = (Il2CppObject *)(*pcVar1)();
  return pIVar3;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(T[] l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<__Il2CppFullySharedGenericType>] | RVA 0x949A50 | VA 0x180949A50 | Ghidra 函数: ListUtl$$PickRandomItem<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
ListUtl__PickRandomItem<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *l1,System_Random_o *rnd,
          MethodInfo_949A50 *method)

{
  uint32_t uVar1;
  int32_t max;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  longlong lVar5;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar6;
  undefined8 auStack_40 [5];
  
  if (method->rgctx_data == (MethodInfo_949A50_RGCTXs *)0x0) {
    auStack_40[0] = 0x180949a8a;
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_949A50_RGCTXs *)0x0) {
      auStack_40[0] = 0x180949a99;
      FUN_1802b2cd0(method);
    }
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_40[0] = 0x180949ac3;
  lVar5 = FUN_1803442c0();
  lVar5 = -lVar5;
  if (__return_storage_ptr__ != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0) {
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      *(undefined8 *)((longlong)auStack_40 + lVar5) = 0x180949ae5;
      il2cpp_runtime_class_init();
    }
    max = *(int32_t *)&__return_storage_ptr__[1].monitor;
    *(undefined8 *)((longlong)auStack_40 + lVar5) = 0x180949af6;
    uVar4 = Mathk__RandomRange((System_Random_o *)l1,0,max,(MethodInfo *)0x0);
    if (uVar4 < *(uint *)&__return_storage_ptr__[1].monitor) {
      uVar2 = (__return_storage_ptr__->klass->_2).native_size;
      *(undefined8 *)((longlong)auStack_40 + lVar5) = 0x180949b1d;
      FUN_180377590(&stack0xffffffffffffffe8 + lVar5,
                    (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((longlong)&__return_storage_ptr__[2].klass +
                    (longlong)(int)uVar4 * (ulonglong)uVar2),uVar1);
      *(undefined8 *)((longlong)auStack_40 + lVar5) = 0x180949b2b;
      pUVar6 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
               FUN_180377590(rnd,&stack0xffffffffffffffe8 + lVar5,uVar1);
      return pUVar6;
    }
    *(undefined8 *)((longlong)auStack_40 + lVar5) = 0x180949b4b;
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pUVar6 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar3)();
    return pUVar6;
  }
  *(undefined8 *)((longlong)auStack_40 + lVar5) = 0x180949b45;
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar6 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar3)();
  return pUVar6;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(List<T> l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<Int32Enum>] | RVA 0x949BD0 | VA 0x180949BD0 | Ghidra 函数: ListUtl$$PickRandomItem<Int32Enum> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ListUtl__PickRandomItem<Int32Enum>
                  (System_Collections_Generic_List_T__o *l1,System_Random_o *rnd,
                  MethodInfo_949BD0 *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (method->rgctx_data == (MethodInfo_949BD0_RGCTXs *)0x0) {
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_949BD0_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (l1 != (System_Collections_Generic_List_T__o *)0x0) {
    iVar2 = (l1->fields)._size;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar2 = Mathk__RandomRange(rnd,0,iVar2,(MethodInfo *)0x0);
    iVar2 = System_Collections_Generic_List<int>__get_Item
                      ((System_Collections_Generic_List_int__o *)l1,iVar2,
                       (MethodInfo_1382E30 *)
                       method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(List<T> l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<object>] | RVA 0x949CF0 | VA 0x180949CF0 | Ghidra 函数: ListUtl$$PickRandomItem<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
ListUtl__PickRandomItem<object>
          (System_Collections_Generic_List_T__o *l1,System_Random_o *rnd,MethodInfo_949CF0 *method)

{
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  
  if (method->rgctx_data == (MethodInfo_949CF0_RGCTXs *)0x0) {
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_949CF0_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (l1 != (System_Collections_Generic_List_T__o *)0x0) {
    iVar2 = (l1->fields)._size;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar2 = Mathk__RandomRange(rnd,0,iVar2,(MethodInfo *)0x0);
    pIVar3 = (Il2CppObject *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)l1,iVar2,
                        (MethodInfo_1370710 *)
                        method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
    return pIVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar3 = (Il2CppObject *)(*pcVar1)();
  return pIVar3;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(List<T> l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<Vector2>] | RVA 0x949D90 | VA 0x180949D90 | Ghidra 函数: ListUtl$$PickRandomItem<Vector2> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
ListUtl__PickRandomItem<Vector2>
          (System_Collections_Generic_List_T__o *l1,System_Random_o *rnd,MethodInfo_949D90 *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector2_o UVar3;
  
  if (method->rgctx_data == (MethodInfo_949D90_RGCTXs *)0x0) {
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_949D90_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if (l1 != (System_Collections_Generic_List_T__o *)0x0) {
    iVar2 = (l1->fields)._size;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar2 = Mathk__RandomRange(rnd,0,iVar2,(MethodInfo *)0x0);
    UVar3 = System_Collections_Generic_List<Vector2>__get_Item
                      ((System_Collections_Generic_List_Vector2__o *)l1,iVar2,
                       (MethodInfo_141EF40 *)
                       method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
    return (UnityEngine_Vector2_o)UVar3.fields;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(List<T> l1, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<__Il2CppFullySharedGenericType>] | RVA 0x949610 | VA 0x180949610 | Ghidra 函数: ListUtl$$PickRandomItem<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
ListUtl__PickRandomItem<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          System_Collections_Generic_List_T__o *l1,System_Random_o *rnd,MethodInfo_949610 *method)

{
  longlong lVar1;
  uint32_t uVar2;
  Il2CppMethodPointer pIVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  code *pcVar6;
  int32_t max;
  longlong lVar7;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar8;
  int32_t aiStackX_8 [2];
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  int32_t *piStack_38;
  longlong lStack_30;
  
  if (method->rgctx_data == (MethodInfo_949610_RGCTXs *)0x0) {
    auStack_70[0] = 0x18094964e;
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_949610_RGCTXs *)0x0) {
      auStack_70[0] = 0x18094965d;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_3_T->_2).actualSize;
  auStack_70[0] = 0x180949687;
  lVar7 = FUN_1803442c0();
  lVar7 = -lVar7;
  lVar1 = (longlong)&piStack_38 + lVar7;
  if (__return_storage_ptr__ != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0) {
    pIVar3 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count->methodPointer;
    *(undefined8 *)((longlong)auStack_70 + lVar7) = 0x1809496ab;
    max = (*pIVar3)(__return_storage_ptr__);
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      *(undefined8 *)((longlong)auStack_70 + lVar7) = 0x1809496c3;
      il2cpp_runtime_class_init();
    }
    *(undefined8 *)((longlong)auStack_70 + lVar7) = 0x1809496d3;
    aiStackX_8[0] = Mathk__RandomRange((System_Random_o *)l1,0,max,(MethodInfo *)0x0);
    lStack_30 = lVar1;
    piStack_38 = aiStackX_8;
    pMVar4 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
    *(longlong *)((longlong)apvStack_48 + lVar7) = lVar1;
    pIVar5 = pMVar4->invoker_method;
    pIVar3 = pMVar4->methodPointer;
    *(undefined8 *)((longlong)auStack_70 + lVar7) = 0x1809496ff;
    (*pIVar5)(pIVar3,pMVar4,__return_storage_ptr__,&piStack_38,
              *(void **)((longlong)apvStack_48 + lVar7));
    *(undefined8 *)((longlong)auStack_70 + lVar7) = 0x18094970d;
    pUVar8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
             FUN_180377590(rnd,lVar1,uVar2);
    return pUVar8;
  }
  *(undefined8 *)((longlong)auStack_70 + lVar7) = 0x18094972c;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  pUVar8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar6)();
  return pUVar8;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(List<T> l1, List<T> l2, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<__Il2CppFullySharedGenericType>] | RVA 0x949730 | VA 0x180949730 | Ghidra 函数: ListUtl$$PickRandomItem<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
ListUtl__PickRandomItem<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          System_Collections_Generic_List_T__o *l1,System_Collections_Generic_List_T__o *l2,
          System_Random_o *rnd,MethodInfo_949730 *method)

{
  longlong lVar1;
  uint32_t uVar2;
  InvokerMethod pIVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int32_t iVar7;
  longlong lVar8;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar9;
  Il2CppMethodPointer pIVar10;
  MethodInfo *pMVar11;
  undefined8 uStackX_18;
  undefined8 auStack_70 [5];
  void *apvStack_48 [2];
  undefined8 *puStack_38;
  longlong lStack_30;
  
  uStackX_18 = l2;
  if (method->rgctx_data == (MethodInfo_949730_RGCTXs *)0x0) {
    auStack_70[0] = 0x180949773;
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_949730_RGCTXs *)0x0) {
      auStack_70[0] = 0x180949782;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_3_T->_2).actualSize;
  auStack_70[0] = 0x1809497ac;
  lVar8 = FUN_1803442c0();
  lVar8 = -lVar8;
  lVar1 = (longlong)&puStack_38 + lVar8;
  if (__return_storage_ptr__ != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0) {
    pMVar11 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count;
    pIVar10 = pMVar11->methodPointer;
    *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x1809497d0;
    iVar5 = (*pIVar10)(__return_storage_ptr__,pMVar11);
    if (l1 != (System_Collections_Generic_List_T__o *)0x0) {
      pIVar10 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count->methodPointer;
      *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x1809497f0;
      iVar6 = (*pIVar10)(l1);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x180949808;
        il2cpp_runtime_class_init();
      }
      *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x18094981d;
      iVar7 = Mathk__RandomRange((System_Random_o *)uStackX_18,0,iVar5 + iVar6,(MethodInfo *)0x0);
      pMVar11 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count;
      pIVar10 = pMVar11->methodPointer;
      *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x180949834;
      iVar5 = (*pIVar10)(__return_storage_ptr__,pMVar11);
      if (iVar7 < iVar5) {
        pMVar11 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
        puStack_38 = &uStackX_18;
        pIVar10 = pMVar11->methodPointer;
        l1 = (System_Collections_Generic_List_T__o *)__return_storage_ptr__;
      }
      else {
        pMVar11 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count;
        pIVar10 = pMVar11->methodPointer;
        *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x18094984d;
        iVar5 = (*pIVar10)(__return_storage_ptr__,pMVar11);
        iVar7 = iVar7 - iVar5;
        pMVar11 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
        puStack_38 = &uStackX_18;
        pIVar10 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item->methodPointer;
      }
      pIVar3 = pMVar11->invoker_method;
      *(longlong *)((longlong)apvStack_48 + lVar8) = lVar1;
      lStack_30 = lVar1;
      uStackX_18 = (System_Collections_Generic_List_T__o *)CONCAT44(uStackX_18._4_4_,iVar7);
      *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x180949899;
      (*pIVar3)(pIVar10,pMVar11,l1,&puStack_38,*(void **)((longlong)apvStack_48 + lVar8));
      *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x1809498a7;
      pUVar9 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
               FUN_180377590(rnd,lVar1,uVar2);
      return pUVar9;
    }
  }
  *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x1809498c6;
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pUVar9 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar4)();
  return pUVar9;
}

/* ==================== ListUtl :: public static T PickRandomItem<T>(T[] l1, T[] l2, Random rnd) { }  [泛型实例 ListUtl.PickRandomItem<__Il2CppFullySharedGenericType>] | RVA 0x9498D0 | VA 0x1809498D0 | Ghidra 函数: ListUtl$$PickRandomItem<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
ListUtl__PickRandomItem<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *l1,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *l2,System_Random_o *rnd,
          MethodInfo_9498D0 *method)

{
  longlong lVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  MethodInfo *pMVar6;
  InvokerMethod pIVar7;
  Il2CppMethodPointer pIVar8;
  code *pcVar9;
  uint uVar10;
  longlong lVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar12;
  undefined8 auStack_80 [5];
  void *apvStack_58 [2];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUStack_48;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUStack_40;
  longlong lStack_38;
  
  if (method->rgctx_data == (MethodInfo_9498D0_RGCTXs *)0x0) {
    auStack_80[0] = 0x180949912;
    FUN_1802b54c0(&Mathk_TypeInfo);
    if (method->rgctx_data == (MethodInfo_9498D0_RGCTXs *)0x0) {
      auStack_80[0] = 0x180949921;
      FUN_1802b2cd0(method);
    }
  }
  uVar2 = (method->rgctx_data->_2_T->_2).actualSize;
  auStack_80[0] = 0x18094994b;
  lVar11 = FUN_1803442c0();
  lVar11 = -lVar11;
  lVar1 = (longlong)&pUStack_48 + lVar11;
  if (l1 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    pUStack_48 = __return_storage_ptr__;
    pUStack_40 = l2;
    lStack_38 = lVar1;
    pMVar6 = method->rgctx_data->_1_ListUtl_PickRandomItem_T_;
    *(longlong *)((longlong)apvStack_58 + lVar11) = lVar1;
    pIVar7 = pMVar6->invoker_method;
    pIVar8 = pMVar6->methodPointer;
    *(undefined8 *)((longlong)auStack_80 + lVar11) = 0x180949a16;
    (*pIVar7)(pIVar8,pMVar6,(void *)0x0,&pUStack_48,*(void **)((longlong)apvStack_58 + lVar11));
  }
  else {
    if (__return_storage_ptr__ == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0) {
      *(undefined8 *)((longlong)auStack_80 + lVar11) = 0x180949a49;
      FUN_1802b5710();
      pcVar9 = (code *)swi(3);
      pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar9)();
      return pUVar12;
    }
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      *(undefined8 *)((longlong)auStack_80 + lVar11) = 0x18094997a;
      il2cpp_runtime_class_init();
    }
    iVar3 = *(int *)&__return_storage_ptr__[1].monitor;
    iVar4 = *(int *)&l1->max_length;
    *(undefined8 *)((longlong)auStack_80 + lVar11) = 0x18094998f;
    uVar10 = Mathk__RandomRange((System_Random_o *)l2,0,iVar3 + iVar4,(MethodInfo *)0x0);
    if ((int)uVar10 < (int)*(uint *)&__return_storage_ptr__[1].monitor) {
      if (*(uint *)&__return_storage_ptr__[1].monitor <= uVar10) goto LAB_180949a3e;
      uVar5 = (__return_storage_ptr__->klass->_2).native_size;
      *(undefined8 *)((longlong)auStack_80 + lVar11) = 0x1809499eb;
      FUN_180377590(lVar1,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                          ((longlong)&__return_storage_ptr__[2].klass +
                          (ulonglong)uVar5 * (longlong)(int)uVar10),uVar2);
    }
    else {
      uVar10 = uVar10 - *(int *)&__return_storage_ptr__[1].monitor;
      if (*(uint *)&l1->max_length <= uVar10) {
LAB_180949a3e:
        *(undefined8 *)((longlong)auStack_80 + lVar11) = 0x180949a43;
        FUN_1802b5700();
        pcVar9 = (code *)swi(3);
        pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar9)();
        return pUVar12;
      }
      uVar5 = (((l1->obj).klass)->_2).native_size;
      *(undefined8 *)((longlong)auStack_80 + lVar11) = 0x1809499c8;
      FUN_180377590(lVar1,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                          ((longlong)&l1->m_Items[0].klass +
                          (ulonglong)uVar5 * (longlong)(int)uVar10),uVar2);
    }
  }
  *(undefined8 *)((longlong)auStack_80 + lVar11) = 0x180949a24;
  pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)FUN_180377590(rnd,lVar1,uVar2)
  ;
  return pUVar12;
}

/* ==================== ListUtl :: public static T GetLastItem<T>(List<T> list) { }  [泛型实例 ListUtl.GetLastItem<object>] | RVA 0x947E10 | VA 0x180947E10 | Ghidra 函数: ListUtl$$GetLastItem<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
ListUtl__GetLastItem<object>(System_Collections_Generic_List_T__o *list,MethodInfo_947E10 *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  if (method->rgctx_data == (MethodInfo_947E10_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (list != (System_Collections_Generic_List_T__o *)0x0) {
    pIVar2 = (Il2CppObject *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)list,(list->fields)._size + -1,
                        (MethodInfo_1370710 *)
                        method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
    return pIVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar2 = (Il2CppObject *)(*pcVar1)();
  return pIVar2;
}

/* ==================== ListUtl :: public static T GetLastItem<T>(List<T> list) { }  [泛型实例 ListUtl.GetLastItem<__Il2CppFullySharedGenericType>] | RVA 0x947CD0 | VA 0x180947CD0 | Ghidra 函数: ListUtl$$GetLastItem<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
ListUtl__GetLastItem<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          System_Collections_Generic_List_T__o *list,MethodInfo_947CD0 *method)

{
  longlong lVar1;
  uint32_t uVar2;
  MethodInfo *pMVar3;
  Il2CppMethodPointer pIVar4;
  MethodInfo_947CD0_RGCTXs *pMVar5;
  InvokerMethod pIVar6;
  code *pcVar7;
  longlong lVar8;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar9;
  int aiStackX_8 [2];
  undefined8 auStack_60 [5];
  void *apvStack_38 [2];
  int *piStack_28;
  longlong lStack_20;
  
  if (method->rgctx_data == (MethodInfo_947CD0_RGCTXs *)0x0) {
    auStack_60[0] = 0x180947d03;
    FUN_1802b2cd0(method);
  }
  uVar2 = (method->rgctx_data->_3_T->_2).actualSize;
  auStack_60[0] = 0x180947d2e;
  lVar8 = FUN_1803442c0();
  lVar8 = -lVar8;
  lVar1 = (longlong)&piStack_28 + lVar8;
  if (__return_storage_ptr__ != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0) {
    pMVar3 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count;
    pIVar4 = pMVar3->methodPointer;
    *(undefined8 *)((longlong)auStack_60 + lVar8) = 0x180947d4e;
    aiStackX_8[0] = (*pIVar4)(__return_storage_ptr__,pMVar3);
    aiStackX_8[0] = aiStackX_8[0] + -1;
    lStack_20 = lVar1;
    pMVar5 = method->rgctx_data;
    *(longlong *)((longlong)apvStack_38 + lVar8) = lVar1;
    pMVar3 = pMVar5->_2_System_Collections_Generic_List_T__get_Item;
    piStack_28 = aiStackX_8;
    pIVar6 = pMVar3->invoker_method;
    pIVar4 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item->methodPointer;
    *(undefined8 *)((longlong)auStack_60 + lVar8) = 0x180947d84;
    (*pIVar6)(pIVar4,pMVar3,__return_storage_ptr__,&piStack_28,
              *(void **)((longlong)apvStack_38 + lVar8));
    *(undefined8 *)((longlong)auStack_60 + lVar8) = 0x180947d92;
    pUVar9 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
             FUN_180377590(list,lVar1,uVar2);
    return pUVar9;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar8) = 0x180947dad;
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  pUVar9 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar7)();
  return pUVar9;
}

/* ==================== ListUtl :: public static T GetLastItem<T>(T[] list) { }  [泛型实例 ListUtl.GetLastItem<int> / ListUtl.GetLastItem<Int32Enum>] | RVA 0x947DB0 | VA 0x180947DB0 | Ghidra 函数: ListUtl$$GetLastItem<int> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ListUtl__GetLastItem<int>(System_Int32_array *list,MethodInfo_947DB0 *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (list == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if (*(int *)&list->max_length - 1U < *(uint *)&list->max_length) {
    return list->m_Items[(longlong)*(int *)&list->max_length + -1];
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== ListUtl :: public static T GetLastItem<T>(T[] list) { }  [泛型实例 ListUtl.GetLastItem<object>] | RVA 0x947DE0 | VA 0x180947DE0 | Ghidra 函数: ListUtl$$GetLastItem<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject * ListUtl__GetLastItem<object>(System_Object_array *list,MethodInfo_947DE0 *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  if (list == (System_Object_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pIVar2 = (Il2CppObject *)(*pcVar1)();
    return pIVar2;
  }
  if (*(int *)&list->max_length - 1U < *(uint *)&list->max_length) {
    return list->m_Items[(longlong)*(int *)&list->max_length + -1];
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pIVar2 = (Il2CppObject *)(*pcVar1)();
  return pIVar2;
}

/* ==================== ListUtl :: public static T GetLastItem<T>(T[] list) { }  [泛型实例 ListUtl.GetLastItem<__Il2CppFullySharedGenericType>] | RVA 0x947C00 | VA 0x180947C00 | Ghidra 函数: ListUtl$$GetLastItem<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
ListUtl__GetLastItem<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,MethodInfo_947C00 *method
          )

{
  uint32_t uVar1;
  uint uVar2;
  code *pcVar3;
  longlong lVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar5;
  uint uVar6;
  undefined8 auStack_30 [5];
  
  if (method->rgctx_data == (MethodInfo_947C00_RGCTXs *)0x0) {
    auStack_30[0] = 0x180947c33;
    FUN_1802b2cd0(method);
  }
  uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_30[0] = 0x180947c5e;
  lVar4 = FUN_1803442c0();
  lVar4 = -lVar4;
  if (__return_storage_ptr__ != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)0x0) {
    uVar6 = *(int *)&__return_storage_ptr__[1].monitor - 1;
    if (uVar6 < *(uint *)&__return_storage_ptr__[1].monitor) {
      uVar2 = (__return_storage_ptr__->klass->_2).native_size;
      *(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180947c97;
      FUN_180377590(&stack0xfffffffffffffff8 + lVar4,
                    (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((longlong)&__return_storage_ptr__[2].klass +
                    (longlong)(int)uVar6 * (ulonglong)uVar2),uVar1);
      *(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180947ca5;
      pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
               FUN_180377590(list,&stack0xfffffffffffffff8 + lVar4,uVar1);
      return pUVar5;
    }
    *(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180947cc5;
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar3)();
    return pUVar5;
  }
  *(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180947cbf;
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar3)();
  return pUVar5;
}

/* ==================== ListUtl :: public static T[] GrowArrayIfNeeded<T>(T[] list, int minSize) { }  [泛型实例 ListUtl.GrowArrayIfNeeded<bool>] | RVA 0x947E60 | VA 0x180947E60 | Ghidra 函数: ListUtl$$GrowArrayIfNeeded<bool> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
ListUtl__GrowArrayIfNeeded<bool>
          (System_Boolean_array *list,int32_t minSize,MethodInfo_947E60 *method)

{
  System_Boolean_array *pSVar1;
  
  if (method->rgctx_data == (MethodInfo_947E60_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if ((list != (System_Boolean_array *)0x0) && (minSize <= *(int *)&list->max_length)) {
    return list;
  }
  pSVar1 = ListUtl__ResizeArray<bool>
                     (list,minSize,
                      (MethodInfo_94A290 *)method->rgctx_data->_1_ListUtl_ResizeArray_T_);
  return pSVar1;
}

/* ==================== ListUtl :: public static T[] GrowArrayIfNeeded<T>(T[] list, int minSize) { }  [泛型实例 ListUtl.GrowArrayIfNeeded<int> / ListUtl.GrowArrayIfNeeded<float>] | RVA 0x947F40 | VA 0x180947F40 | Ghidra 函数: ListUtl$$GrowArrayIfNeeded<int> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
ListUtl__GrowArrayIfNeeded<int>(System_Int32_array *list,int32_t minSize,MethodInfo_947F40 *method)

{
  System_Int32_array *pSVar1;
  
  if (method->rgctx_data == (MethodInfo_947F40_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if ((list != (System_Int32_array *)0x0) && (minSize <= *(int *)&list->max_length)) {
    return list;
  }
  pSVar1 = ListUtl__ResizeArray<int>
                     (list,minSize,
                      (MethodInfo_94A550 *)method->rgctx_data->_1_ListUtl_ResizeArray_T_);
  return pSVar1;
}

/* ==================== ListUtl :: public static T[] GrowArrayIfNeeded<T>(T[] list, int minSize) { }  [泛型实例 ListUtl.GrowArrayIfNeeded<object>] | RVA 0x947FB0 | VA 0x180947FB0 | Ghidra 函数: ListUtl$$GrowArrayIfNeeded<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Object_array *
ListUtl__GrowArrayIfNeeded<object>
          (System_Object_array *list,int32_t minSize,MethodInfo_947FB0 *method)

{
  System_Object_array *pSVar1;
  
  if (method->rgctx_data == (MethodInfo_947FB0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if ((list != (System_Object_array *)0x0) && (minSize <= *(int *)&list->max_length)) {
    return list;
  }
  pSVar1 = ListUtl__ResizeArray<object>
                     (list,minSize,
                      (MethodInfo_94A650 *)method->rgctx_data->_1_ListUtl_ResizeArray_T_);
  return pSVar1;
}

/* ==================== ListUtl :: public static T[] GrowArrayIfNeeded<T>(T[] list, int minSize) { }  [泛型实例 ListUtl.GrowArrayIfNeeded<__Il2CppFullySharedGenericType>] | RVA 0x947ED0 | VA 0x180947ED0 | Ghidra 函数: ListUtl$$GrowArrayIfNeeded<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
ListUtl__GrowArrayIfNeeded<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,int32_t minSize,
          MethodInfo_947ED0 *method)

{
  MethodInfo *pMVar1;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar2;
  
  if (method->rgctx_data == (MethodInfo_947ED0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if ((list != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) &&
     (minSize <= *(int *)&list->max_length)) {
    return list;
  }
  pMVar1 = method->rgctx_data->_1_ListUtl_ResizeArray_T_;
                    /* WARNING: Could not recover jumptable at 0x000180947f35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
           (*pMVar1->methodPointer)(list,(ulonglong)(uint)minSize,pMVar1);
  return pUVar2;
}

/* ==================== ListUtl :: public static T[] ResizeArray<T>(T[] list, int newSize) { }  [泛型实例 ListUtl.ResizeArray<bool>] | RVA 0x94A290 | VA 0x18094A290 | Ghidra 函数: ListUtl$$ResizeArray<bool> ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
ListUtl__ResizeArray<bool>(System_Boolean_array *list,int32_t newSize,MethodInfo_94A290 *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  Il2CppClass *pIVar3;
  System_Boolean_array *pSVar4;
  uint uVar5;
  bool *pbVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  if (method->rgctx_data == (MethodInfo_94A290_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (list == (System_Boolean_array *)0x0) {
    pIVar3 = method->rgctx_data->_1_T__;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    uVar7 = (ulonglong)(uint)newSize;
    func_0x0001802fdb60();
    if (0x7fffffff < uVar7) {
      func_0x0001802f0950();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Boolean_array *)(*pcVar2)();
      return pSVar4;
    }
    uVar5 = func_0x00018030de20(pIVar3);
    lVar8 = uVar5 * uVar7 + 0x20;
    if (((pIVar3->_2).field_0x6d & 0x20) == 0) {
      pSVar4 = (System_Boolean_array *)func_0x000180337140(lVar8);
      (pSVar4->obj).klass = pIVar3;
      (pSVar4->obj).monitor = (void *)0x0;
      LOCK();
      _DAT_183459188 = _DAT_183459188 + 1;
      UNLOCK();
      pSVar4->bounds = (Il2CppArrayBounds *)0x0;
      FUN_1803771d0(&pSVar4->bounds,0,uVar5 * uVar7 + 0x10);
    }
    else {
      pIVar1 = (pIVar3->_1).element_class;
      if (((int)(pIVar1->_1).byval_arg.bits < 0) && ((*(byte *)&(pIVar1->_1).gc_desc & 3) == 1)) {
        pSVar4 = (System_Boolean_array *)func_0x000180334640(lVar8,pIVar3);
      }
      else {
        if ((pIVar3->_1).gc_desc == (void *)0x0) {
          pSVar4 = (System_Boolean_array *)func_0x000180337130(lVar8);
          (pSVar4->obj).klass = pIVar3;
        }
        else {
          pSVar4 = (System_Boolean_array *)func_0x0001803344d0(lVar8,pIVar3);
        }
        LOCK();
        _DAT_183459188 = _DAT_183459188 + 1;
        UNLOCK();
      }
    }
    pSVar4->max_length = uVar7;
    if ((DAT_183458630 & 0x80) != 0) {
      func_0x0001802c8510(pSVar4,pIVar3);
    }
    return pSVar4;
  }
  if (*(int *)&list->max_length == newSize) {
    return list;
  }
  pIVar3 = method->rgctx_data->_1_T__;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  pSVar4 = (System_Boolean_array *)FUN_1802b4870(pIVar3,newSize);
  uVar5 = 0;
  if (pSVar4 == (System_Boolean_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Boolean_array *)(*pcVar2)();
    return pSVar4;
  }
  pbVar6 = pSVar4->m_Items;
  do {
    if (*(int *)&pSVar4->max_length <= (int)uVar5) {
      return pSVar4;
    }
    if ((int)uVar5 < (int)*(uint *)&list->max_length) {
      if ((*(uint *)&list->max_length <= uVar5) || (*(uint *)&pSVar4->max_length <= uVar5)) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_Boolean_array *)(*pcVar2)();
        return pSVar4;
      }
      *pbVar6 = pbVar6[(longlong)list - (longlong)pSVar4];
    }
    uVar5 = uVar5 + 1;
    pbVar6 = pbVar6 + 1;
  } while( true );
}

/* ==================== ListUtl :: public static T[] ResizeArray<T>(T[] list, int newSize) { }  [泛型实例 ListUtl.ResizeArray<int> / ListUtl.ResizeArray<float>] | RVA 0x94A550 | VA 0x18094A550 | Ghidra 函数: ListUtl$$ResizeArray<int> ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
ListUtl__ResizeArray<int>(System_Int32_array *list,int32_t newSize,MethodInfo_94A550 *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  Il2CppClass *pIVar3;
  System_Int32_array *pSVar4;
  uint uVar5;
  int32_t *piVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  if (method->rgctx_data == (MethodInfo_94A550_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (list == (System_Int32_array *)0x0) {
    pIVar3 = method->rgctx_data->_1_T__;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    uVar7 = (ulonglong)(uint)newSize;
    func_0x0001802fdb60();
    if (0x7fffffff < uVar7) {
      func_0x0001802f0950();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Int32_array *)(*pcVar2)();
      return pSVar4;
    }
    uVar5 = func_0x00018030de20(pIVar3);
    lVar8 = uVar5 * uVar7 + 0x20;
    if (((pIVar3->_2).field_0x6d & 0x20) == 0) {
      pSVar4 = (System_Int32_array *)func_0x000180337140(lVar8);
      (pSVar4->obj).klass = pIVar3;
      (pSVar4->obj).monitor = (void *)0x0;
      LOCK();
      _DAT_183459188 = _DAT_183459188 + 1;
      UNLOCK();
      pSVar4->bounds = (Il2CppArrayBounds *)0x0;
      FUN_1803771d0(&pSVar4->bounds,0,uVar5 * uVar7 + 0x10);
    }
    else {
      pIVar1 = (pIVar3->_1).element_class;
      if (((int)(pIVar1->_1).byval_arg.bits < 0) && ((*(byte *)&(pIVar1->_1).gc_desc & 3) == 1)) {
        pSVar4 = (System_Int32_array *)func_0x000180334640(lVar8,pIVar3);
      }
      else {
        if ((pIVar3->_1).gc_desc == (void *)0x0) {
          pSVar4 = (System_Int32_array *)func_0x000180337130(lVar8);
          (pSVar4->obj).klass = pIVar3;
        }
        else {
          pSVar4 = (System_Int32_array *)func_0x0001803344d0(lVar8,pIVar3);
        }
        LOCK();
        _DAT_183459188 = _DAT_183459188 + 1;
        UNLOCK();
      }
    }
    pSVar4->max_length = uVar7;
    if ((DAT_183458630 & 0x80) != 0) {
      func_0x0001802c8510(pSVar4,pIVar3);
    }
    return pSVar4;
  }
  if (*(int *)&list->max_length == newSize) {
    return list;
  }
  pIVar3 = method->rgctx_data->_1_T__;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  pSVar4 = (System_Int32_array *)FUN_1802b4870(pIVar3,newSize);
  uVar5 = 0;
  if (pSVar4 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Int32_array *)(*pcVar2)();
    return pSVar4;
  }
  piVar6 = pSVar4->m_Items;
  do {
    if (*(int *)&pSVar4->max_length <= (int)uVar5) {
      return pSVar4;
    }
    if ((int)uVar5 < (int)*(uint *)&list->max_length) {
      if ((*(uint *)&list->max_length <= uVar5) || (*(uint *)&pSVar4->max_length <= uVar5)) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_Int32_array *)(*pcVar2)();
        return pSVar4;
      }
      *piVar6 = *(int32_t *)(((longlong)list - (longlong)pSVar4) + (longlong)piVar6);
    }
    uVar5 = uVar5 + 1;
    piVar6 = piVar6 + 1;
  } while( true );
}

/* ==================== ListUtl :: public static T[] ResizeArray<T>(T[] list, int newSize) { }  [泛型实例 ListUtl.ResizeArray<object>] | RVA 0x94A650 | VA 0x18094A650 | Ghidra 函数: ListUtl$$ResizeArray<object> ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Object_array *
ListUtl__ResizeArray<object>(System_Object_array *list,int32_t newSize,MethodInfo_94A650 *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  Il2CppClass *pIVar3;
  System_Object_array *pSVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  Il2CppObject **ppIVar8;
  
  if (method->rgctx_data == (MethodInfo_94A650_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (list == (System_Object_array *)0x0) {
    pIVar3 = method->rgctx_data->_1_T__;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    uVar5 = (ulonglong)(uint)newSize;
    func_0x0001802fdb60();
    if (0x7fffffff < uVar5) {
      func_0x0001802f0950();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Object_array *)(*pcVar2)();
      return pSVar4;
    }
    uVar6 = func_0x00018030de20(pIVar3);
    lVar7 = uVar6 * uVar5 + 0x20;
    if (((pIVar3->_2).field_0x6d & 0x20) == 0) {
      pSVar4 = (System_Object_array *)func_0x000180337140(lVar7);
      (pSVar4->obj).klass = pIVar3;
      (pSVar4->obj).monitor = (void *)0x0;
      LOCK();
      _DAT_183459188 = _DAT_183459188 + 1;
      UNLOCK();
      pSVar4->bounds = (Il2CppArrayBounds *)0x0;
      FUN_1803771d0(&pSVar4->bounds,0,uVar6 * uVar5 + 0x10);
    }
    else {
      pIVar1 = (pIVar3->_1).element_class;
      if (((int)(pIVar1->_1).byval_arg.bits < 0) && ((*(byte *)&(pIVar1->_1).gc_desc & 3) == 1)) {
        pSVar4 = (System_Object_array *)func_0x000180334640(lVar7,pIVar3);
      }
      else {
        if ((pIVar3->_1).gc_desc == (void *)0x0) {
          pSVar4 = (System_Object_array *)func_0x000180337130(lVar7);
          (pSVar4->obj).klass = pIVar3;
        }
        else {
          pSVar4 = (System_Object_array *)func_0x0001803344d0(lVar7,pIVar3);
        }
        LOCK();
        _DAT_183459188 = _DAT_183459188 + 1;
        UNLOCK();
      }
    }
    pSVar4->max_length = uVar5;
    if ((DAT_183458630 & 0x80) != 0) {
      func_0x0001802c8510(pSVar4,pIVar3);
    }
    return pSVar4;
  }
  if (*(int *)&list->max_length == newSize) {
    return list;
  }
  pIVar3 = method->rgctx_data->_1_T__;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  pSVar4 = (System_Object_array *)FUN_1802b4870(pIVar3,newSize);
  uVar6 = 0;
  if (pSVar4 == (System_Object_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Object_array *)(*pcVar2)();
    return pSVar4;
  }
  ppIVar8 = pSVar4->m_Items;
  do {
    if (*(int *)&pSVar4->max_length <= (int)uVar6) {
      return pSVar4;
    }
    if ((int)uVar6 < (int)*(uint *)&list->max_length) {
      if ((*(uint *)&list->max_length <= uVar6) || (*(uint *)&pSVar4->max_length <= uVar6)) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pSVar4 = (System_Object_array *)(*pcVar2)();
        return pSVar4;
      }
      *ppIVar8 = *(Il2CppObject **)(((longlong)list - (longlong)pSVar4) + (longlong)ppIVar8);
      thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar6);
    }
    uVar6 = uVar6 + 1;
    ppIVar8 = ppIVar8 + 1;
  } while( true );
}

/* ==================== ListUtl :: public static T[] ResizeArray<T>(T[] list, int newSize) { }  [泛型实例 ListUtl.ResizeArray<__Il2CppFullySharedGenericType>] | RVA 0x94A390 | VA 0x18094A390 | Ghidra 函数: ListUtl$$ResizeArray<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
ListUtl__ResizeArray<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,int32_t newSize,
          MethodInfo_94A390 *method)

{
  undefined *puVar1;
  uint32_t uVar2;
  uint uVar3;
  code *pcVar4;
  longlong lVar5;
  Il2CppClass *pIVar6;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar7;
  uint uVar8;
  undefined8 auStack_50 [5];
  
  if (method->rgctx_data == (MethodInfo_94A390_RGCTXs *)0x0) {
    auStack_50[0] = 0x18094a3c6;
    FUN_1802b2cd0(method);
  }
  uVar2 = (method->rgctx_data->_2_T->_2).actualSize;
  auStack_50[0] = 0x18094a3f2;
  lVar5 = FUN_1803442c0();
  lVar5 = -lVar5;
  puVar1 = &stack0xffffffffffffffd8 + lVar5;
  if (list == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    pIVar6 = method->rgctx_data->_1_T__;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a517;
      pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
    }
    *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a521;
    pUVar7 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
             FUN_1802b4870(pIVar6,newSize);
  }
  else {
    pUVar7 = list;
    if (*(int *)&list->max_length != newSize) {
      pIVar6 = method->rgctx_data->_1_T__;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a429;
        pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
      }
      *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a433;
      pUVar7 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
               FUN_1802b4870(pIVar6,newSize);
      uVar8 = 0;
      if (pUVar7 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a545;
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        pUVar7 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(*pcVar4)();
        return pUVar7;
      }
      for (; (int)uVar8 < *(int *)&pUVar7->max_length; uVar8 = uVar8 + 1) {
        if ((int)uVar8 < (int)*(uint *)&list->max_length) {
          if (*(uint *)&list->max_length <= uVar8) {
LAB_18094a53a:
            *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a53f;
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            pUVar7 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(*pcVar4)();
            return pUVar7;
          }
          uVar3 = (((list->obj).klass)->_2).native_size;
          *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a480;
          FUN_180377590(puVar1,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                               ((longlong)&list->m_Items[0].klass +
                               (ulonglong)uVar3 * (longlong)(int)uVar8),uVar2);
          if (*(uint *)&pUVar7->max_length <= uVar8) goto LAB_18094a53a;
          uVar3 = (((pUVar7->obj).klass)->_2).native_size;
          *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a4ab;
          FUN_180377590((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                        ((longlong)&pUVar7->m_Items[0].klass +
                        (ulonglong)uVar3 * (longlong)(int)uVar8),puVar1,uVar2);
          if (*(uint *)&pUVar7->max_length <= uVar8) goto LAB_18094a53a;
          uVar3 = (((pUVar7->obj).klass)->_2).native_size;
          pIVar6 = method->rgctx_data->_2_T;
          if (((pIVar6->_2).field_0x6d & 1) == 0) {
            *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a4de;
            pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
          }
          *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18094a4f0;
          FUN_1802b4800(pIVar6,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                               ((longlong)&pUVar7->m_Items[0].klass +
                               (ulonglong)uVar3 * (longlong)(int)uVar8),puVar1);
        }
      }
    }
  }
  return pUVar7;
}

/* ==================== ListUtl :: public static void SwapIdxes<T>(T[] list, int idx1, int idx2) { }  [泛型实例 ListUtl.SwapIdxes<__Il2CppFullySharedGenericType>] | RVA 0x94B350 | VA 0x18094B350 | Ghidra 函数: ListUtl$$SwapIdxes<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__SwapIdxes<__Il2CppFullySharedGenericType>
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,int32_t idx1,
               int32_t idx2,MethodInfo_94B350 *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint32_t uVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  Il2CppClass *pIVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 auStack_60 [5];
  
  lVar13 = (longlong)idx2;
  lVar12 = (longlong)idx1;
  if (method->rgctx_data == (MethodInfo_94B350_RGCTXs *)0x0) {
    auStack_60[0] = 0x18094b384;
    FUN_1802b2cd0(method);
  }
  uVar4 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_60[0] = 0x18094b3b2;
  lVar7 = FUN_1803442c0(0xffffffffffffff0);
  lVar7 = -lVar7;
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x18094b3d3;
  lVar8 = FUN_1803442c0();
  lVar8 = -lVar8;
  puVar1 = &stack0xffffffffffffffc8 + lVar8 + lVar7;
  *(undefined8 *)((longlong)auStack_60 + lVar8 + lVar7) = 0x18094b3f0;
  lVar9 = FUN_1803442c0();
  lVar9 = -lVar9;
  puVar2 = &stack0xffffffffffffffc8 + lVar9 + lVar8 + lVar7;
  *(undefined8 *)((longlong)auStack_60 + lVar9 + lVar8 + lVar7) = 0x18094b40d;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  puVar3 = &stack0xffffffffffffffc8 + lVar10 + lVar9 + lVar8 + lVar7;
  *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b426;
  FUN_1803771d0(puVar3,0,uVar4);
  if (list != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    if ((uint)idx1 < *(uint *)&list->max_length) {
      uVar5 = (((list->obj).klass)->_2).native_size;
      *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b458;
      FUN_180377590(&stack0xffffffffffffffc8 + lVar7,
                    (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((longlong)&list->m_Items[0].klass + (ulonglong)uVar5 * lVar12),uVar4);
      *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b468;
      FUN_180377590(puVar3,&stack0xffffffffffffffc8 + lVar7,uVar4);
      if ((uint)idx2 < *(uint *)&list->max_length) {
        uVar5 = (((list->obj).klass)->_2).native_size;
        *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b491;
        FUN_180377590(puVar1,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                             ((longlong)&list->m_Items[0].klass + (ulonglong)uVar5 * lVar13),uVar4);
        if ((uint)idx1 < *(uint *)&list->max_length) {
          uVar5 = (((list->obj).klass)->_2).native_size;
          *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b4b9;
          FUN_180377590((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                        ((longlong)&list->m_Items[0].klass + (ulonglong)uVar5 * lVar12),puVar1,uVar4
                       );
          if ((uint)idx1 < *(uint *)&list->max_length) {
            uVar5 = (((list->obj).klass)->_2).native_size;
            pIVar11 = method->rgctx_data->_1_T;
            if (((pIVar11->_2).field_0x6d & 1) == 0) {
              *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b4e8;
              pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
            }
            *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b4fa;
            FUN_1802b4800(pIVar11,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                                  ((longlong)&list->m_Items[0].klass + lVar12 * (ulonglong)uVar5),
                          puVar1);
            *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b509;
            FUN_180377590(puVar2,puVar3,uVar4);
            if ((uint)idx2 < *(uint *)&list->max_length) {
              uVar5 = (((list->obj).klass)->_2).native_size;
              *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b52e;
              FUN_180377590((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                            ((longlong)&list->m_Items[0].klass + (ulonglong)uVar5 * lVar13),puVar2,
                            uVar4);
              if ((uint)idx2 < *(uint *)&list->max_length) {
                uVar5 = (((list->obj).klass)->_2).native_size;
                pIVar11 = method->rgctx_data->_1_T;
                if (((pIVar11->_2).field_0x6d & 1) == 0) {
                  *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) =
                       0x18094b55d;
                  pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
                }
                *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b56c
                ;
                FUN_1802b4800(pIVar11,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                                      ((longlong)&list->m_Items[0].klass + (ulonglong)uVar5 * lVar13
                                      ),puVar2);
                return;
              }
            }
          }
        }
      }
    }
    *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b58a;
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9 + lVar8 + lVar7) = 0x18094b584;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== ListUtl :: public static void MoveIdxToEnd<T>(T[] list, int idx) { }  [泛型实例 ListUtl.MoveIdxToEnd<__Il2CppFullySharedGenericType>] | RVA 0x9481C0 | VA 0x1809481C0 | Ghidra 函数: ListUtl$$MoveIdxToEnd<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__MoveIdxToEnd<__Il2CppFullySharedGenericType>
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,int32_t idx,
               MethodInfo_9481C0 *method)

{
  code *pcVar1;
  
  if (method->rgctx_data == (MethodInfo_9481C0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (list != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180948211. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*method->rgctx_data->_1_ListUtl_SwapIdxes_T_->methodPointer)
              (list,(ulonglong)(uint)idx,(ulonglong)(*(int *)&list->max_length - 1));
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ListUtl :: public static void ShiftIdxToEnd<T>(T[] list, int idx) { }  [泛型实例 ListUtl.ShiftIdxToEnd<__Il2CppFullySharedGenericType>] | RVA 0x94A780 | VA 0x18094A780 | Ghidra 函数: ListUtl$$ShiftIdxToEnd<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__ShiftIdxToEnd<__Il2CppFullySharedGenericType>
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,int32_t idx,
               MethodInfo_94A780 *method)

{
  code *pcVar1;
  
  if (method->rgctx_data == (MethodInfo_94A780_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (list == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  for (; idx < *(int *)&list->max_length + -1; idx = idx + 1) {
    (*method->rgctx_data->_1_ListUtl_SwapIdxes_T_->methodPointer)
              (list,(ulonglong)(uint)idx,(ulonglong)(idx + 1));
  }
  return;
}

/* ==================== ListUtl :: public static void ShiftIdxToIdx<T>(T[] list, int fromIdx, int toIdx) { }  [泛型实例 ListUtl.ShiftIdxToIdx<__Il2CppFullySharedGenericType>] | RVA 0x94A7F0 | VA 0x18094A7F0 | Ghidra 函数: ListUtl$$ShiftIdxToIdx<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__ShiftIdxToIdx<__Il2CppFullySharedGenericType>
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,int32_t fromIdx,
               int32_t toIdx,MethodInfo_94A7F0 *method)

{
  if (method->rgctx_data == (MethodInfo_94A7F0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (fromIdx <= toIdx + -1) {
    do {
      (*method->rgctx_data->_1_ListUtl_SwapIdxes_T_->methodPointer)
                (list,(ulonglong)(uint)fromIdx,(ulonglong)(fromIdx + 1));
      fromIdx = fromIdx + 1;
    } while (fromIdx <= toIdx + -1);
  }
  return;
}

/* ==================== ListUtl :: public static T[] CopyArray<T>(T[] toCopy) { }  [泛型实例 ListUtl.CopyArray<bool>] | RVA 0x9479C0 | VA 0x1809479C0 | Ghidra 函数: ListUtl$$CopyArray<bool> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
ListUtl__CopyArray<bool>(System_Boolean_array *toCopy,MethodInfo_9479C0 *method)

{
  undefined4 uVar1;
  code *pcVar2;
  Il2CppClass *pIVar3;
  System_Boolean_array *pSVar4;
  uint uVar5;
  bool *pbVar6;
  
  if (method->rgctx_data == (MethodInfo_9479C0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (toCopy != (System_Boolean_array *)0x0) {
    uVar1 = *(undefined4 *)&toCopy->max_length;
    pIVar3 = method->rgctx_data->_1_T__;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    pSVar4 = (System_Boolean_array *)FUN_1802b4870(pIVar3,uVar1);
    uVar5 = 0;
    if (pSVar4 != (System_Boolean_array *)0x0) {
      pbVar6 = pSVar4->m_Items;
      while( true ) {
        if (*(int *)&pSVar4->max_length <= (int)uVar5) {
          return pSVar4;
        }
        if ((*(uint *)&toCopy->max_length <= uVar5) || (*(uint *)&pSVar4->max_length <= uVar5))
        break;
        uVar5 = uVar5 + 1;
        *pbVar6 = pbVar6[(longlong)toCopy - (longlong)pSVar4];
        pbVar6 = pbVar6 + 1;
      }
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Boolean_array *)(*pcVar2)();
      return pSVar4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Boolean_array *)(*pcVar2)();
  return pSVar4;
}

/* ==================== ListUtl :: public static T[] CopyArray<T>(T[] toCopy) { }  [泛型实例 ListUtl.CopyArray<__Il2CppFullySharedGenericType>] | RVA 0x947A70 | VA 0x180947A70 | Ghidra 函数: ListUtl$$CopyArray<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *
ListUtl__CopyArray<__Il2CppFullySharedGenericType>
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *toCopy,
          MethodInfo_947A70 *method)

{
  undefined *puVar1;
  uint32_t uVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  longlong lVar6;
  Il2CppClass *pIVar7;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar8;
  uint uVar9;
  undefined8 auStack_50 [5];
  
  if (method->rgctx_data == (MethodInfo_947A70_RGCTXs *)0x0) {
    auStack_50[0] = 0x180947aa4;
    FUN_1802b2cd0(method);
  }
  uVar2 = (method->rgctx_data->_2_T->_2).actualSize;
  auStack_50[0] = 0x180947ad0;
  lVar6 = FUN_1803442c0();
  lVar6 = -lVar6;
  puVar1 = &stack0xffffffffffffffd8 + lVar6;
  if (toCopy != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    uVar3 = *(undefined4 *)&toCopy->max_length;
    pIVar7 = method->rgctx_data->_1_T__;
    if (((pIVar7->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x180947afd;
      pIVar7 = (Il2CppClass *)FUN_1802b2c50(pIVar7);
    }
    *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x180947b07;
    pUVar8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)
             FUN_1802b4870(pIVar7,uVar3);
    uVar9 = 0;
    if (pUVar8 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
      while( true ) {
        if (*(int *)&pUVar8->max_length <= (int)uVar9) {
          return pUVar8;
        }
        if (*(uint *)&toCopy->max_length <= uVar9) break;
        uVar4 = (((toCopy->obj).klass)->_2).native_size;
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x180947b54;
        FUN_180377590(puVar1,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                             ((longlong)&toCopy->m_Items[0].klass +
                             (ulonglong)uVar4 * (longlong)(int)uVar9),uVar2);
        if (*(uint *)&pUVar8->max_length <= uVar9) break;
        uVar4 = (((pUVar8->obj).klass)->_2).native_size;
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x180947b7f;
        FUN_180377590((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                      ((longlong)&pUVar8->m_Items[0].klass + (ulonglong)uVar4 * (longlong)(int)uVar9
                      ),puVar1,uVar2);
        if (*(uint *)&pUVar8->max_length <= uVar9) break;
        uVar4 = (((pUVar8->obj).klass)->_2).native_size;
        pIVar7 = method->rgctx_data->_2_T;
        if (((pIVar7->_2).field_0x6d & 1) == 0) {
          *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x180947bae;
          pIVar7 = (Il2CppClass *)FUN_1802b2c50(pIVar7);
        }
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x180947bc0;
        FUN_1802b4800(pIVar7,(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                             ((longlong)&pUVar8->m_Items[0].klass +
                             (ulonglong)uVar4 * (longlong)(int)uVar9),puVar1);
        uVar9 = uVar9 + 1;
      }
      *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x180947bf0;
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      pUVar8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(*pcVar5)();
      return pUVar8;
    }
  }
  *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x180947bea;
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pUVar8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)(*pcVar5)();
  return pUVar8;
}

/* ==================== ListUtl :: public static void PickRandomSetInRange(int numItems, int numToPick, Random rnd, List<int> outList) { } | RVA 0x3B1EA0 | VA 0x1803B1EA0 | Ghidra 函数: ListUtl$$PickRandomSetInRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListUtl__PickRandomSetInRange
               (int32_t numItems,int32_t numToPick,System_Random_o *rnd,
               System_Collections_Generic_List_int__o *outList,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int item;
  System_Random_o *pSVar9;
  double dVar10;
  float fVar11;
  
  if (DAT_183441cba == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Contains__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183441cba = '\x01';
  }
  if (numToPick < numItems) {
    iVar7 = 0;
    iVar8 = numItems;
    if (0 < numToPick) {
      do {
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183441cc0 == '\0') {
          FUN_1802b54c0(&Mathk_TypeInfo);
          DAT_183441cc0 = '\x01';
        }
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183441cbe == '\0') {
          FUN_1802b54c0(&Mathk_TypeInfo);
          DAT_183441cbe = '\x01';
        }
        pSVar9 = rnd;
        if (rnd == (System_Random_o *)0x0) {
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar9 = Mathk_TypeInfo->static_fields->RndGen;
          if (pSVar9 == (System_Random_o *)0x0) goto LAB_1803b20f1;
        }
        dVar10 = (double)(*(pSVar9->klass->vtable)._8_NextDouble.methodPtr)
                                   (pSVar9,(pSVar9->klass->vtable)._8_NextDouble.method);
        fVar11 = (float)dVar10;
        if (fVar11 < 0.0) {
          fVar11 = 0.0;
        }
        else if (0.9999999 < fVar11) {
          fVar11 = 0.9999999;
        }
        item = (int)((float)iVar8 * fVar11);
        if (outList == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1803b20f1;
        while (bVar6 = System_Collections_Generic_List<int>__Contains
                                 (outList,item,
                                  (MethodInfo_13B1510 *)
                                  Method_System_Collections_Generic_List<int>_Contains__), bVar6) {
          item = (item + 1) % numItems;
        }
        FUN_1800034e0(outList,item,Method_System_Collections_Generic_List<int>_Add__);
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar7 < numToPick);
    }
  }
  else if (0 < numItems) {
    iVar8 = 0;
    if (outList == (System_Collections_Generic_List_int__o *)0x0) {
LAB_1803b20f1:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    do {
      pMVar5 = Method_System_Collections_Generic_List<int>_Add__;
      piVar1 = &(outList->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (outList->fields)._items;
      if (pSVar3 == (System_Int32_array *)0x0) goto LAB_1803b20f1;
      uVar2 = (outList->fields)._size;
      if (uVar2 < *(uint *)&pSVar3->max_length) {
        (outList->fields)._size = uVar2 + 1;
        if (*(uint *)&pSVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pSVar3->m_Items[(int)uVar2] = iVar8;
      }
      else {
        System_Collections_Generic_List<int>__AddWithResize
                  (outList,iVar8,(MethodInfo_13AF6B0 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < numItems);
  }
  return;
}

/* ==================== ListUtl :: public static int IndexOf<T>(T[] list, T toFind) { }  [泛型实例 ListUtl.IndexOf<__Il2CppFullySharedGenericType>] | RVA 0x948020 | VA 0x180948020 | Ghidra 函数: ListUtl$$IndexOf<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ListUtl__IndexOf<__Il2CppFullySharedGenericType>
                  (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *list,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *toFind,
                  MethodInfo_948020 *method)

{
  longlong lVar1;
  uint uVar2;
  Il2CppClass *pIVar3;
  code *pcVar4;
  longlong lVar5;
  int32_t iVar6;
  longlong lVar7;
  void *pvVar8;
  Il2CppClass *pIVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar12;
  uint uVar13;
  ulonglong uVar14;
  char acStackX_8 [8];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
  void *pvStackX_18;
  longlong lStackX_20;
  undefined8 auStack_90 [5];
  longlong lStack_68;
  char *pcStack_60;
  ulonglong uStack_58;
  
  pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)toFind;
  if (method->rgctx_data == (MethodInfo_948020_RGCTXs *)0x0) {
    auStack_90[0] = 0x180948052;
    FUN_1802b2cd0(method);
  }
  pIVar9 = method->rgctx_data->_1_T;
  uVar14 = (ulonglong)(pIVar9->_2).actualSize;
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    auStack_90[0] = 0x180948076;
    FUN_1802b2c50(pIVar9);
  }
  uVar11 = 0xffffffffffffff0;
  auStack_90[0] = 0x1809480a0;
  lVar7 = FUN_1803442c0();
  lVar7 = -lVar7;
  lStackX_20 = (longlong)&uStack_58 + lVar7;
  uVar10 = uVar14 + 0xf;
  if (uVar14 + 0xf <= uVar14) {
    uVar10 = uVar11;
  }
  uVar10 = uVar10 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_90 + lVar7) = 0x1809480c4;
  FUN_1803442c0();
  lVar5 = -uVar10;
  uVar13 = 0;
  lVar1 = (longlong)&uStack_58 + lVar5 + lVar7;
  uStack_58 = uVar14;
  if (list != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
    while( true ) {
      uVar14 = uStack_58;
      if (*(int *)&list->max_length <= (int)uVar13) {
        return -1;
      }
      pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&pUStackX_10;
      if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
        pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)toFind;
      }
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar7) = 0x180948105;
      FUN_180377590(lVar1,pUVar12,uVar14);
      pIVar9 = method->rgctx_data->_1_T;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar7) = 0x180948115;
      pvVar8 = (void *)il2cpp_value_box(pIVar9,lVar1);
      if (*(uint *)&list->max_length <= uVar13) break;
      uVar2 = (((list->obj).klass)->_2).native_size;
      pIVar9 = method->rgctx_data->_1_T;
      pIVar3 = method->rgctx_data[1]._0_T__;
      if (((pIVar9->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar7) = 0x18094814f;
        pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
      }
      *(char **)((longlong)&lStack_68 + lVar5 + lVar7 + 8) = acStackX_8;
      *(void ***)((longlong)&lStack_68 + lVar5 + lVar7) = &pvStackX_18;
      *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar7) = 0x18094817b;
      pvStackX_18 = pvVar8;
      FUN_1802b57b0(pIVar9,pIVar3,lStackX_20,
                    (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)
                    ((longlong)&list->m_Items[0].klass + (ulonglong)uVar2 * (longlong)(int)uVar13));
      if (acStackX_8[0] != '\0') {
        return uVar13;
      }
      uVar13 = uVar13 + 1;
      toFind = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pUStackX_10;
    }
    *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar7) = 0x1809481b7;
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  *(undefined8 *)((longlong)auStack_90 + lVar5 + lVar7) = 0x1809481b1;
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar6 = (*pcVar4)();
  return iVar6;
}
