/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HeroInst :: public void .ctor(HeroType type) { } | RVA 0x4CD640 | VA 0x1804CD640 | Ghidra 函数: HeroInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst___ctor(HeroInst_o *__this,int32_t type,MethodInfo *method)

{
  HeroInst_c *pHVar1;
  BuildingMgr_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_HeroStatData__o *__this_00;
  UpgradeInfo_o *__this_01;
  System_Boolean_array *pSVar5;
  HeroInfo_o *inf;
  
  if (DAT_18344240d == '\0') {
    FUN_1802b54c0(&bool___TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<HeroStatData>_TypeInfo);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>__ctor__);
    DAT_18344240d = '\x01';
  }
  (__this->fields).ParentId = -1;
  __this_00 = (System_Collections_Generic_List_HeroStatData__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<HeroStatData>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroStatData>__ctor__);
  (__this->fields).StatData = __this_00;
  thunk_FUN_180331db0(&(__this->fields).StatData,__this_00);
  UpgradeInst<object>___ctor
            ((UpgradeInst_T__o *)__this,(MethodInfo_D0DDA0 *)Method_UpgradeInst<HeroInfo>__ctor__);
  pHVar1 = __this->klass;
  (__this->fields).Type = type;
  __this_01 = (UpgradeInfo_o *)(*(pHVar1->vtable)._4_GetInfo.methodPtr)(__this);
  if (__this_01 != (UpgradeInfo_o *)0x0) {
    bVar4 = UpgradeInfo__IsMerged(__this_01,(MethodInfo *)0x0);
    if (!bVar4) {
      pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar2 == (BuildingMgr_o *)0x0) goto LAB_1804cd7cd;
      (__this->fields).super.Lvl = (pBVar2->fields).BallStarterLevel;
    }
    pSVar5 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,10);
    (__this->fields)._hasAOE = pSVar5;
    thunk_FUN_180331db0(&(__this->fields)._hasAOE,pSVar5);
    pSVar5 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x1a);
    (__this->fields)._hasStatusEff = pSVar5;
    thunk_FUN_180331db0(&(__this->fields)._hasStatusEff,pSVar5);
    pSVar5 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x3f);
    (__this->fields)._hasSpecial = pSVar5;
    thunk_FUN_180331db0(&(__this->fields)._hasSpecial,pSVar5);
    inf = (HeroInfo_o *)
          (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                    (__this,(__this->klass->vtable)._4_GetInfo.method);
    HeroInst__PopulateArrays(__this,inf,(MethodInfo *)0x0);
    return;
  }
LAB_1804cd7cd:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== HeroInst :: public void PopulateArrays(HeroInfo inf) { } | RVA 0x4CD280 | VA 0x1804CD280 | Ghidra 函数: HeroInst$$PopulateArrays ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst__PopulateArrays(HeroInst_o *__this,HeroInfo_o *inf,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Boolean_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int index;
  
  if (DAT_18344240e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    DAT_18344240e = '\x01';
  }
  index = 0;
  iVar5 = 0;
  if (inf != (HeroInfo_o *)0x0) {
    while (pSVar1 = (System_Collections_Generic_List_int__o *)(inf->fields).AOETypes,
          pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((pSVar1->fields)._size <= iVar5) {
        iVar5 = 0;
        goto LAB_1804cd360;
      }
      pSVar2 = (__this->fields)._hasAOE;
      uVar4 = System_Collections_Generic_List<int>__get_Item
                        (pSVar1,iVar5,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<BallAOEType>_get_Item__);
      if (pSVar2 == (System_Boolean_array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= uVar4) goto LAB_1804cd3f9;
      iVar5 = iVar5 + 1;
      pSVar2->m_Items[(int)uVar4] = true;
    }
  }
LAB_1804cd3ff:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
LAB_1804cd360:
  pSVar1 = (System_Collections_Generic_List_int__o *)(inf->fields).HitEffects;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804cd3ff;
  if ((pSVar1->fields)._size <= iVar5) goto LAB_1804cd3a1;
  pSVar2 = (__this->fields)._hasStatusEff;
  uVar4 = System_Collections_Generic_List<int>__get_Item
                    (pSVar1,iVar5,
                     (MethodInfo_1382E30 *)
                     Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
  if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_1804cd3ff;
  if (*(uint *)&pSVar2->max_length <= uVar4) goto LAB_1804cd3f9;
  iVar5 = iVar5 + 1;
  pSVar2->m_Items[(int)uVar4] = true;
  goto LAB_1804cd360;
LAB_1804cd3a1:
  pSVar1 = (System_Collections_Generic_List_int__o *)(inf->fields).Specials;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804cd3ff;
  if ((pSVar1->fields)._size <= index) {
    return;
  }
  pSVar2 = (__this->fields)._hasSpecial;
  uVar4 = System_Collections_Generic_List<int>__get_Item
                    (pSVar1,index,
                     (MethodInfo_1382E30 *)
                     Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
  if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_1804cd3ff;
  if (*(uint *)&pSVar2->max_length <= uVar4) {
LAB_1804cd3f9:
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  index = index + 1;
  pSVar2->m_Items[(int)uVar4] = true;
  goto LAB_1804cd3a1;
}

/* ==================== HeroInst :: public void .ctor(HeroInst toCopy, bool isDeep = False) { } | RVA 0x4CD410 | VA 0x1804CD410 | Ghidra 函数: HeroInst$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst___ctor(HeroInst_o *__this,HeroInst_o *toCopy,bool isDeep,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_T__o *__this_01;
  System_Object_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  int32_t item;
  System_Collections_Generic_List_HeroStatData__o *__this_02;
  System_Boolean_array *pSVar8;
  int index;
  uint uVar9;
  
  if (DAT_18344240f == '\0') {
    FUN_1802b54c0(&Method_ListUtl_CopyArray<bool>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<HeroStatData>_TypeInfo);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>__ctor__);
    DAT_18344240f = '\x01';
  }
  (__this->fields).ParentId = -1;
  __this_02 = (System_Collections_Generic_List_HeroStatData__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<HeroStatData>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroStatData>__ctor__);
  (__this->fields).StatData = __this_02;
  thunk_FUN_180331db0(&(__this->fields).StatData,__this_02);
  UpgradeInst<object>___ctor
            ((UpgradeInst_T__o *)__this,(MethodInfo_D0DDA0 *)Method_UpgradeInst<HeroInfo>__ctor__);
  if (toCopy != (HeroInst_o *)0x0) {
    index = 0;
    (__this->fields).Type = (toCopy->fields).Type;
    (__this->fields).super.Lvl = (toCopy->fields).super.Lvl;
    while (__this_00 = (System_Collections_Generic_List_int__o *)
                       (toCopy->fields).super.CombinedHeroes,
          __this_00 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((__this_00->fields)._size <= index) {
        pSVar8 = (toCopy->fields)._hasAOE;
        if (isDeep) {
          pSVar8 = ListUtl__CopyArray<bool>
                             (pSVar8,(MethodInfo_9479C0 *)Method_ListUtl_CopyArray<bool>__);
          (__this->fields)._hasAOE = pSVar8;
          thunk_FUN_180331db0(&(__this->fields)._hasAOE,pSVar8);
          pSVar8 = ListUtl__CopyArray<bool>
                             ((toCopy->fields)._hasStatusEff,
                              (MethodInfo_9479C0 *)Method_ListUtl_CopyArray<bool>__);
          (__this->fields)._hasStatusEff = pSVar8;
          thunk_FUN_180331db0(&(__this->fields)._hasStatusEff,pSVar8);
          pSVar8 = ListUtl__CopyArray<bool>
                             ((toCopy->fields)._hasSpecial,
                              (MethodInfo_9479C0 *)Method_ListUtl_CopyArray<bool>__);
          (__this->fields)._hasSpecial = pSVar8;
        }
        else {
          (__this->fields)._hasAOE = pSVar8;
          thunk_FUN_180331db0(&(__this->fields)._hasAOE,pSVar8);
          (__this->fields)._hasStatusEff = (toCopy->fields)._hasStatusEff;
          thunk_FUN_180331db0(&(__this->fields)._hasStatusEff);
          (__this->fields)._hasSpecial = (toCopy->fields)._hasSpecial;
        }
        if (_DAT_183459b48 != 0) {
          uVar9 = (uint)((ulonglong)&(__this->fields)._hasSpecial >> 0xc);
          puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar4 = *puVar2;
            LOCK();
            uVar3 = *puVar2;
            if (uVar4 == uVar3) {
              *puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
            }
            UNLOCK();
          } while (uVar4 != uVar3);
        }
        return;
      }
      __this_01 = (System_Collections_Generic_List_T__o *)(__this->fields).super.CombinedHeroes;
      item = System_Collections_Generic_List<int>__get_Item
                       (__this_00,index,
                        (MethodInfo_1382E30 *)
                        Method_System_Collections_Generic_List<HeroType>_get_Item__);
      pMVar7 = Method_System_Collections_Generic_List<HeroType>_Add__;
      if (__this_01 == (System_Collections_Generic_List_T__o *)0x0) break;
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this_01->fields)._items;
      if (pSVar5 == (System_Object_array *)0x0) break;
      uVar9 = (__this_01->fields)._size;
      if (uVar9 < *(uint *)&pSVar5->max_length) {
        (__this_01->fields)._size = uVar9 + 1;
        if (*(uint *)&pSVar5->max_length <= uVar9) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        *(int32_t *)((longlong)pSVar5->m_Items + (longlong)(int)uVar9 * 4) = item;
        index = index + 1;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  (__this_01,item,(MethodInfo_13AF760 *)pMVar7->klass->rgctx_data[0xe].method);
        index = index + 1;
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== HeroInst :: public int ModifyDamage(int dmg, PropertyType bonusProp, int lvl = -1) { } | RVA 0x4CCEA0 | VA 0x1804CCEA0 | Ghidra 函数: HeroInst$$ModifyDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__ModifyDamage
                  (HeroInst_o *__this,int32_t dmg,int32_t bonusProp,int32_t lvl,MethodInfo *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int32_t iVar5;
  longlong *plVar6;
  HeroInfo_o *pHVar7;
  double unaff_RBP;
  int index;
  double dVar8;
  float fVar9;
  
  if (DAT_183442410 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442410 = '\x01';
  }
  if (lvl < 0) {
    lvl = (__this->fields).super.Lvl;
  }
  plVar6 = (longlong *)
           (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                     (__this,(__this->klass->vtable)._4_GetInfo.method);
  if (plVar6 != (longlong *)0x0) {
    iVar3 = (**(code **)(*plVar6 + 0x1b8))(plVar6,bonusProp,lvl,0,*(undefined8 *)(*plVar6 + 0x1c0));
    iVar3 = dmg + iVar3;
    iVar4 = (**(code **)(*plVar6 + 0x1b8))(plVar6,0x24,lvl,100,*(undefined8 *)(*plVar6 + 0x1c0));
    index = 0;
    fVar9 = (float)iVar4 * 0.01;
    pSVar1 = (__this->fields).super.CombinedHeroes;
    while (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        if (DAT_183441c9f == '\0') {
          FUN_1802b54c0(&System_Math_TypeInfo,0);
          DAT_183441c9f = '\x01';
        }
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if ((float)iVar3 * fVar9 < 0.0) {
          dVar8 = (double)FUN_18034a220();
          if (dVar8 == -0.5) {
            if (((longlong)unaff_RBP & 1U) != 0) {
              return (int)(unaff_RBP - 1.0);
            }
          }
          else {
            unaff_RBP = (double)FUN_18034a5b0();
          }
        }
        else {
          dVar8 = (double)FUN_18034a220();
          if (dVar8 != 0.5) {
            dVar8 = (double)FUN_18034a680();
            return (int)dVar8;
          }
          if (((longlong)unaff_RBP & 1U) != 0) {
            return (int)(unaff_RBP + 1.0);
          }
        }
        return (int)unaff_RBP;
      }
      __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
      if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
      iVar5 = System_Collections_Generic_List<int>__get_Item
                        (__this_00,index,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<HeroType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pHVar7 = StatUtl__GetInfo(iVar5,(MethodInfo *)0x0);
      if (pHVar7 == (HeroInfo_o *)0x0) break;
      iVar4 = (*(pHVar7->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                        (pHVar7,(ulonglong)(uint)bonusProp,(ulonglong)(uint)lvl,0,
                         (pHVar7->klass->vtable)._8_GetPropertyByLvl.method);
      iVar3 = iVar3 + iVar4;
      iVar4 = (*(pHVar7->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                        (pHVar7,0x24,(ulonglong)(uint)lvl,100,
                         (pHVar7->klass->vtable)._8_GetPropertyByLvl.method);
      index = index + 1;
      fVar9 = fVar9 * (float)iVar4 * 0.01;
      pSVar1 = (__this->fields).super.CombinedHeroes;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}

/* ==================== HeroInst :: public int GetMinDamage(int lvl = -1) { } | RVA 0x4CBEF0 | VA 0x1804CBEF0 | Ghidra 函数: HeroInst$$GetMinDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetMinDamage(HeroInst_o *__this,int32_t lvl,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  int iVar4;
  
  if (DAT_183442411 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442411 = '\x01';
  }
  if (lvl < 0) {
    lvl = (__this->fields).super.Lvl;
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar3 = StatUtl__GetHeroDamageMin(lvl,(MethodInfo *)0x0);
  iVar3 = HeroInst__ModifyDamage(__this,iVar3,9,-1,(MethodInfo *)0x0);
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    iVar4 = FUN_1803925a0((float)iVar3 * (pUVar1->fields).HeroDamageMult,0);
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 != (UpgradeMgr_o *)0x0) {
      return iVar4 + (pUVar1->fields).BonusHeroDamage;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== HeroInst :: public int GetMaxDamage(int lvl = -1) { } | RVA 0x4CBE10 | VA 0x1804CBE10 | Ghidra 函数: HeroInst$$GetMaxDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetMaxDamage(HeroInst_o *__this,int32_t lvl,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  int iVar4;
  
  if (DAT_183442412 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442412 = '\x01';
  }
  if (lvl < 0) {
    lvl = (__this->fields).super.Lvl;
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar3 = StatUtl__GetHeroDamageMax(lvl,(MethodInfo *)0x0);
  iVar3 = HeroInst__ModifyDamage(__this,iVar3,0x23,-1,(MethodInfo *)0x0);
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    iVar4 = FUN_1803925a0((float)iVar3 * (pUVar1->fields).HeroDamageMult,0);
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 != (UpgradeMgr_o *)0x0) {
      return iVar4 + (pUVar1->fields).BonusHeroDamage;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== HeroInst :: public int PickDamage(ThreadSafeRandom rnd) { } | RVA 0x4CD0B0 | VA 0x1804CD0B0 | Ghidra 函数: HeroInst$$PickDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__PickDamage(HeroInst_o *__this,ThreadSafeRandom_o *rnd,MethodInfo *method)

{
  int iVar1;
  UpgradeMgr_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (__this->fields).super.Lvl;
  if (DAT_183442411 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442411 = '\x01';
  }
  if (iVar5 < 0) {
    iVar5 = (__this->fields).super.Lvl;
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar4 = StatUtl__GetHeroDamageMin(iVar5,(MethodInfo *)0x0);
  iVar4 = HeroInst__ModifyDamage(__this,iVar4,9,-1,(MethodInfo *)0x0);
  pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar2 != (UpgradeMgr_o *)0x0) {
    iVar5 = FUN_1803925a0((float)iVar4 * (pUVar2->fields).HeroDamageMult,0);
    pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar2 != (UpgradeMgr_o *)0x0) {
      iVar1 = (pUVar2->fields).BonusHeroDamage;
      iVar6 = (__this->fields).super.Lvl;
      if (DAT_183442412 == '\0') {
        FUN_1802b54c0(&StatUtl_TypeInfo);
        FUN_1802b54c0(&UpgradeMgr_TypeInfo);
        DAT_183442412 = '\x01';
      }
      if (iVar6 < 0) {
        iVar6 = (__this->fields).super.Lvl;
      }
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar4 = StatUtl__GetHeroDamageMax(iVar6,(MethodInfo *)0x0);
      iVar4 = HeroInst__ModifyDamage(__this,iVar4,0x23,-1,(MethodInfo *)0x0);
      pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar2 != (UpgradeMgr_o *)0x0) {
        iVar6 = FUN_1803925a0((float)iVar4 * (pUVar2->fields).HeroDamageMult,0);
        pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar2 != (UpgradeMgr_o *)0x0) && (rnd != (ThreadSafeRandom_o *)0x0)) {
          iVar4 = ThreadSafeRandom__RandomRange
                            (rnd,iVar1 + iVar5,(pUVar2->fields).BonusHeroDamage + 1 + iVar6,
                             (MethodInfo *)0x0);
          return iVar4;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== HeroInst :: public int GetNumHitEffects() { } | RVA 0x4CC210 | VA 0x1804CC210 | Ghidra 函数: HeroInst$$GetNumHitEffects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetNumHitEffects(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_StatusEffectType__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  System_Collections_Generic_List_HeroType__o *pSVar5;
  HeroInfo_o *pHVar6;
  int index;
  int iVar7;
  
  if (DAT_183442413 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442413 = '\x01';
  }
  lVar4 = (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                    (__this,(__this->klass->vtable)._4_GetInfo.method);
  if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0xc0) != 0)) {
    pSVar5 = (__this->fields).super.CombinedHeroes;
    index = 0;
    iVar7 = *(int *)(*(longlong *)(lVar4 + 0xc0) + 0x18);
    if (pSVar5 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      while( true ) {
        if ((pSVar5->fields)._size <= index) {
          return iVar7;
        }
        __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
        if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
        iVar3 = System_Collections_Generic_List<int>__get_Item
                          (__this_00,index,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<HeroType>_get_Item__);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pHVar6 = StatUtl__GetInfo(iVar3,(MethodInfo *)0x0);
        if ((pHVar6 == (HeroInfo_o *)0x0) ||
           (pSVar1 = (pHVar6->fields).HitEffects,
           pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0)) break;
        iVar7 = iVar7 + (pSVar1->fields)._size;
        index = index + 1;
        pSVar5 = (__this->fields).super.CombinedHeroes;
        if (pSVar5 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== HeroInst :: public int GetNumAOE() { } | RVA 0x4CC0F0 | VA 0x1804CC0F0 | Ghidra 函数: HeroInst$$GetNumAOE ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetNumAOE(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_BallAOEType__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  System_Collections_Generic_List_HeroType__o *pSVar5;
  HeroInfo_o *pHVar6;
  int index;
  int iVar7;
  
  if (DAT_183442414 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442414 = '\x01';
  }
  lVar4 = (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                    (__this,(__this->klass->vtable)._4_GetInfo.method);
  if ((lVar4 != 0) && (*(longlong *)(lVar4 + 200) != 0)) {
    pSVar5 = (__this->fields).super.CombinedHeroes;
    index = 0;
    iVar7 = *(int *)(*(longlong *)(lVar4 + 200) + 0x18);
    if (pSVar5 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      while( true ) {
        if ((pSVar5->fields)._size <= index) {
          return iVar7;
        }
        __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
        if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
        iVar3 = System_Collections_Generic_List<int>__get_Item
                          (__this_00,index,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<HeroType>_get_Item__);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pHVar6 = StatUtl__GetInfo(iVar3,(MethodInfo *)0x0);
        if ((pHVar6 == (HeroInfo_o *)0x0) ||
           (pSVar1 = (pHVar6->fields).AOETypes,
           pSVar1 == (System_Collections_Generic_List_BallAOEType__o *)0x0)) break;
        iVar7 = iVar7 + (pSVar1->fields)._size;
        index = index + 1;
        pSVar5 = (__this->fields).super.CombinedHeroes;
        if (pSVar5 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== HeroInst :: public int GetNumSpecial() { } | RVA 0x4CC370 | VA 0x1804CC370 | Ghidra 函数: HeroInst$$GetNumSpecial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetNumSpecial(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_BallSpecialType__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  System_Collections_Generic_List_HeroType__o *pSVar5;
  HeroInfo_o *pHVar6;
  int index;
  int iVar7;
  
  if (DAT_183442415 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442415 = '\x01';
  }
  lVar4 = (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                    (__this,(__this->klass->vtable)._4_GetInfo.method);
  if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0xd0) != 0)) {
    pSVar5 = (__this->fields).super.CombinedHeroes;
    index = 0;
    iVar7 = *(int *)(*(longlong *)(lVar4 + 0xd0) + 0x18);
    if (pSVar5 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      while( true ) {
        if ((pSVar5->fields)._size <= index) {
          return iVar7;
        }
        __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
        if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
        iVar3 = System_Collections_Generic_List<int>__get_Item
                          (__this_00,index,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<HeroType>_get_Item__);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pHVar6 = StatUtl__GetInfo(iVar3,(MethodInfo *)0x0);
        if ((pHVar6 == (HeroInfo_o *)0x0) ||
           (pSVar1 = (pHVar6->fields).Specials,
           pSVar1 == (System_Collections_Generic_List_BallSpecialType__o *)0x0)) break;
        iVar7 = iVar7 + (pSVar1->fields)._size;
        index = index + 1;
        pSVar5 = (__this->fields).super.CombinedHeroes;
        if (pSVar5 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== HeroInst :: public bool HasHitEffect(StatusEffectType t) { } | RVA 0x4CC920 | VA 0x1804CC920 | Ghidra 函数: HeroInst$$HasHitEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__HasHitEffect(HeroInst_o *__this,int32_t t,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields)._hasStatusEff;
  if (pSVar1 == (System_Boolean_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)t < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[t] != false;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInst :: public IEnumerable<StatusEffectType> GetHitEffects() { } | RVA 0x4CBAA0 | VA 0x1804CBAA0 | Ghidra 函数: HeroInst$$GetHitEffects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_StatusEffectType__o *
HeroInst__GetHitEffects(HeroInst_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_183442416 == '\0') {
    FUN_1802b54c0(&HeroInst_<GetHitEffects>d__28_TypeInfo);
    DAT_183442416 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HeroInst_<GetHitEffects>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[1].monitor = iVar1;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_Generic_IEnumerable_StatusEffectType__o *)msg;
}

/* ==================== HeroInst :: public bool HasAOE(BallAOEType t) { } | RVA 0x4CC810 | VA 0x1804CC810 | Ghidra 函数: HeroInst$$HasAOE ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__HasAOE(HeroInst_o *__this,int32_t t,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields)._hasAOE;
  if (pSVar1 == (System_Boolean_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)t < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[t] != false;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInst :: public bool HasSpecial(BallSpecialType t) { } | RVA 0x4CC9A0 | VA 0x1804CC9A0 | Ghidra 函数: HeroInst$$HasSpecial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__HasSpecial(HeroInst_o *__this,int32_t t,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields)._hasSpecial;
  if (pSVar1 == (System_Boolean_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)t < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[t] != false;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInst :: public IEnumerable<BallSpecialType> GetSpecials() { } | RVA 0x4CC630 | VA 0x1804CC630 | Ghidra 函数: HeroInst$$GetSpecials ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_BallSpecialType__o *
HeroInst__GetSpecials(HeroInst_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_183442417 == '\0') {
    FUN_1802b54c0(&HeroInst_<GetSpecials>d__31_TypeInfo);
    DAT_183442417 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HeroInst_<GetSpecials>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[1].monitor = iVar1;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_Generic_IEnumerable_BallSpecialType__o *)msg;
}

/* ==================== HeroInst :: public bool DoesDestroyOnHitEnemy(bool isBaby) { } | RVA 0x4CA780 | VA 0x1804CA780 | Ghidra 函数: HeroInst$$DoesDestroyOnHitEnemy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__DoesDestroyOnHitEnemy(HeroInst_o *__this,bool isBaby,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields)._hasSpecial;
  if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_1804ca80b;
  if (*(uint *)&pSVar1->max_length < 7) goto LAB_1804ca811;
  if (pSVar1->m_Items[6] == false) {
    if (*(uint *)&pSVar1->max_length < 0xb) goto LAB_1804ca811;
    if (pSVar1->m_Items[10] != false) goto LAB_1804ca7bd;
    if (*(uint *)&pSVar1->max_length < 0x17) goto LAB_1804ca811;
    if (pSVar1->m_Items[0x16] != false) goto LAB_1804ca7bd;
    if (*(uint *)&pSVar1->max_length < 0x25) goto LAB_1804ca811;
    if (pSVar1->m_Items[0x24] != false) goto LAB_1804ca7bd;
  }
  else {
LAB_1804ca7bd:
    if (!isBaby) {
      return true;
    }
  }
  if (*(uint *)&pSVar1->max_length < 0x10) goto LAB_1804ca811;
  if (pSVar1->m_Items[0xf] == false) {
    if (*(uint *)&pSVar1->max_length < 0x2c) goto LAB_1804ca811;
    if (pSVar1->m_Items[0x2b] != false) goto LAB_1804ca7e5;
    if (*(uint *)&pSVar1->max_length < 0x3f) goto LAB_1804ca811;
    if (pSVar1->m_Items[0x3e] != false) goto LAB_1804ca7e5;
  }
  else {
LAB_1804ca7e5:
    if (isBaby) {
      return true;
    }
  }
  pSVar1 = (__this->fields)._hasAOE;
  if (pSVar1 == (System_Boolean_array *)0x0) {
LAB_1804ca80b:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (3 < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[3] != false;
  }
LAB_1804ca811:
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInst :: public bool DoesDestroyAfterHitEnemy(bool isBaby) { } | RVA 0x4CA710 | VA 0x1804CA710 | Ghidra 函数: HeroInst$$DoesDestroyAfterHitEnemy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__DoesDestroyAfterHitEnemy(HeroInst_o *__this,bool isBaby,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields)._hasSpecial;
  if (pSVar1 == (System_Boolean_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (0x11 < *(uint *)&pSVar1->max_length) {
    if (pSVar1->m_Items[0x11] != false) {
      return true;
    }
    if (0x19 < *(uint *)&pSVar1->max_length) {
      if (pSVar1->m_Items[0x19] != false) {
        return true;
      }
      if (0x21 < *(uint *)&pSVar1->max_length) {
        if (pSVar1->m_Items[0x21] != false) {
          return true;
        }
        if (0x29 < *(uint *)&pSVar1->max_length) {
          if (pSVar1->m_Items[0x29] != false) {
            return true;
          }
          if (0x2d < *(uint *)&pSVar1->max_length) {
            if (pSVar1->m_Items[0x2d] != false) {
              return true;
            }
            if (0x38 < *(uint *)&pSVar1->max_length) {
              return pSVar1->m_Items[0x38] != false;
            }
          }
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInst :: public bool DoesDestroyOnHitWall(bool isBaby, int numBounces) { } | RVA 0x4CA820 | VA 0x1804CA820 | Ghidra 函数: HeroInst$$DoesDestroyOnHitWall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__DoesDestroyOnHitWall
               (HeroInst_o *__this,bool isBaby,int32_t numBounces,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields)._hasSpecial;
  if (pSVar1 == (System_Boolean_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (*(uint *)&pSVar1->max_length < 0x26) goto LAB_1804ca872;
  if (pSVar1->m_Items[0x25] == false) {
LAB_1804ca843:
    if (isBaby) {
      if (*(uint *)&pSVar1->max_length < 0x3f) goto LAB_1804ca872;
      if (pSVar1->m_Items[0x3e] != false) {
        return true;
      }
    }
  }
  else if (isBaby) {
    if (1 < numBounces) {
      return true;
    }
    goto LAB_1804ca843;
  }
  if (0x37 < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[0x37] != false;
  }
LAB_1804ca872:
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInst :: public DamageType GetDamageType() { } | RVA 0x4CB730 | VA 0x1804CB730 | Ghidra 函数: HeroInst$$GetDamageType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetDamageType(HeroInst_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  longlong lVar6;
  System_Collections_Generic_List_HeroType__o *pSVar7;
  HeroInfo_o *pHVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  int index;
  int iVar10;
  
  if (DAT_183442418 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442418 = '\x01';
  }
  lVar6 = (*(__this->klass->vtable)._4_GetInfo.methodPtr)(__this);
  index = 0;
  iVar10 = 0;
  if (lVar6 != 0) {
    while (pSVar9 = *(System_Collections_Generic_List_int__o **)(lVar6 + 0xc0),
          pSVar9 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((pSVar9->fields)._size <= iVar10) {
        pSVar7 = (__this->fields).super.CombinedHeroes;
        iVar3 = 0;
        if (pSVar7 != (System_Collections_Generic_List_HeroType__o *)0x0) goto LAB_1804cb880;
        break;
      }
      iVar3 = System_Collections_Generic_List<int>__get_Item
                        (pSVar9,iVar10,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar3 = StatUtl__GetDmgType(iVar3,(MethodInfo *)0x0);
      if (iVar3 != 0) {
        if (*(System_Collections_Generic_List_int__o **)(lVar6 + 0xc0) ==
            (System_Collections_Generic_List_int__o *)0x0) break;
        iVar4 = System_Collections_Generic_List<int>__get_Item
                          (*(System_Collections_Generic_List_int__o **)(lVar6 + 0xc0),iVar10,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
        if (((iVar4 != 4) && (*(int *)(lVar6 + 0xb8) != 0x1c)) && (*(int *)(lVar6 + 0xb8) != 0x55))
        {
          return iVar3;
        }
      }
      iVar10 = iVar10 + 1;
    }
  }
  goto LAB_1804cba8e;
LAB_1804cb880:
  if ((pSVar7->fields)._size <= iVar3) {
    if (DAT_183442427 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
      FUN_1802b54c0(&StatUtl_TypeInfo);
      DAT_183442427 = '\x01';
    }
    iVar3 = (__this->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = StatUtl__IsBirther(iVar3,(MethodInfo *)0x0);
    if (!bVar2) goto LAB_1804cba60;
    pSVar7 = (__this->fields).super.CombinedHeroes;
    if (pSVar7 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      if ((pSVar7->fields)._size < 1) goto LAB_1804cba60;
      pSVar9 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
      goto LAB_1804cb9f8;
    }
    goto LAB_1804cba8e;
  }
  pSVar9 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
  if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804cba8e;
  iVar4 = System_Collections_Generic_List<int>__get_Item
                    (pSVar9,iVar3,
                     (MethodInfo_1382E30 *)
                     Method_System_Collections_Generic_List<HeroType>_get_Item__);
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pHVar8 = StatUtl__GetInfo(iVar4,(MethodInfo *)0x0);
  iVar10 = 0;
  if (pHVar8 == (HeroInfo_o *)0x0) goto LAB_1804cba8e;
  while( true ) {
    pSVar9 = (System_Collections_Generic_List_int__o *)(pHVar8->fields).HitEffects;
    if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804cba8e;
    if ((pSVar9->fields)._size <= iVar10) break;
    iVar4 = System_Collections_Generic_List<int>__get_Item
                      (pSVar9,iVar10,
                       (MethodInfo_1382E30 *)
                       Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar4 = StatUtl__GetDmgType(iVar4,(MethodInfo *)0x0);
    if (iVar4 != 0) {
      pSVar9 = (System_Collections_Generic_List_int__o *)(pHVar8->fields).HitEffects;
      if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804cba8e;
      iVar5 = System_Collections_Generic_List<int>__get_Item
                        (pSVar9,iVar10,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
      if (((iVar5 != 4) && ((pHVar8->fields).Type != 0x1c)) && ((pHVar8->fields).Type != 0x55)) {
        return iVar4;
      }
    }
    iVar10 = iVar10 + 1;
  }
  pSVar7 = (__this->fields).super.CombinedHeroes;
  iVar3 = iVar3 + 1;
  if (pSVar7 == (System_Collections_Generic_List_HeroType__o *)0x0) goto LAB_1804cba8e;
  goto LAB_1804cb880;
LAB_1804cba60:
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pHVar8 = StatUtl__GetInfo(iVar3,(MethodInfo *)0x0);
  if (pHVar8 != (HeroInfo_o *)0x0) {
    return (pHVar8->fields).DmgType;
  }
  goto LAB_1804cba8e;
  while (index = index + 1, pSVar9 != (System_Collections_Generic_List_int__o *)0x0) {
LAB_1804cb9f8:
    if ((pSVar9->fields)._size <= index) goto LAB_1804cba60;
    pSVar9 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
    if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) break;
    iVar4 = System_Collections_Generic_List<int>__get_Item
                      (pSVar9,index,
                       (MethodInfo_1382E30 *)
                       Method_System_Collections_Generic_List<HeroType>_get_Item__);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = StatUtl__IsBirther(iVar4,(MethodInfo *)0x0);
    pSVar9 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
    if (!bVar2) {
      if (pSVar9 != (System_Collections_Generic_List_int__o *)0x0) {
        iVar3 = System_Collections_Generic_List<int>__get_Item
                          (pSVar9,index,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<HeroType>_get_Item__);
        goto LAB_1804cba60;
      }
      break;
    }
  }
LAB_1804cba8e:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== HeroInst :: public bool CanCombine(HeroInst h2) { } | RVA 0x4C9D00 | VA 0x1804C9D00 | Ghidra 函数: HeroInst$$CanCombine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__CanCombine(HeroInst_o *__this,HeroInst_o *h2,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  
  (*(__this->klass->vtable)._4_GetInfo.methodPtr)(__this,(__this->klass->vtable)._4_GetInfo.method);
  if (h2 != (HeroInst_o *)0x0) {
    (*(h2->klass->vtable)._4_GetInfo.methodPtr)(h2,(h2->klass->vtable)._4_GetInfo.method);
    return (__this->fields).Type != (h2->fields).Type;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== HeroInst :: public void CombineWith(HeroInst h2) { } | RVA 0x4CA170 | VA 0x1804CA170 | Ghidra 函数: HeroInst$$CombineWith ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst__CombineWith(HeroInst_o *__this,HeroInst_o *h2,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  int32_t iVar4;
  int32_t type;
  ulonglong uVar5;
  BattleSaveData_o *pBVar6;
  System_Collections_Generic_List_HeroStatData__o *pSVar7;
  System_Collections_Generic_List_HeroStatData__o *__this_00;
  HeroStatData_array *pHVar8;
  System_Collections_Generic_List_HeroInst__o *__this_01;
  HeroInst_array *pHVar9;
  System_Collections_Generic_List_T__o *__this_02;
  System_Object_array *pSVar10;
  code *pcVar11;
  MethodInfo *pMVar12;
  HeroInst_o *__this_03;
  int64_t iVar13;
  HeroStatData_o *msg;
  HeroInfo_o *inf;
  int index;
  uint uVar14;
  
  if (DAT_183442419 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&HeroStatData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_get_Item__);
    DAT_183442419 = '\x01';
  }
  iVar4 = (__this->fields).Id;
  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar6 != (BattleSaveData_o *)0x0) {
    (__this->fields).Id = (pBVar6->fields).NumHeroesGotten;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 != (BattleSaveData_o *)0x0) {
      piVar1 = &(pBVar6->fields).NumHeroesGotten;
      *piVar1 = *piVar1 + 1;
      type = (__this->fields).Type;
      __this_03 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
      HeroInst___ctor(__this_03,type,(MethodInfo *)0x0);
      if (__this_03 != (HeroInst_o *)0x0) {
        index = 0;
        (__this_03->fields).super.Lvl = (__this->fields).super.Lvl;
        pSVar7 = (__this->fields).StatData;
        while (pSVar7 != (System_Collections_Generic_List_HeroStatData__o *)0x0) {
          if ((pSVar7->fields)._size <= index) {
            (__this_03->fields).Id = iVar4;
            (__this_03->fields).ParentId = (__this->fields).Id;
            pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar6 != (BattleSaveData_o *)0x0) {
              (__this_03->fields).PreserveTime = (pBVar6->fields).ElapsedTime;
              pMVar12 = Method_System_Collections_Generic_List<HeroInst>_Add__;
              pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
              if ((pBVar6 != (BattleSaveData_o *)0x0) &&
                 (__this_01 = (pBVar6->fields).OldHeroes,
                 __this_01 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
                piVar1 = &(__this_01->fields)._version;
                *piVar1 = *piVar1 + 1;
                pHVar9 = (__this_01->fields)._items;
                if (pHVar9 != (HeroInst_array *)0x0) {
                  uVar14 = (__this_01->fields)._size;
                  if (uVar14 < *(uint *)&pHVar9->max_length) {
                    (__this_01->fields)._size = uVar14 + 1;
                    if (*(uint *)&pHVar9->max_length <= uVar14) goto LAB_1804ca563;
                    pHVar9->m_Items[(int)uVar14] = __this_03;
                    thunk_FUN_180331db0(pHVar9->m_Items + (int)uVar14);
                  }
                  else {
                    System_Collections_Generic_List<object>__AddWithResize
                              ((System_Collections_Generic_List_object__o *)__this_01,
                               (Il2CppObject *)__this_03,
                               (MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
                  }
                  pSVar7 = (__this->fields).StatData;
                  if (pSVar7 != (System_Collections_Generic_List_HeroStatData__o *)0x0) {
                    iVar4 = (pSVar7->fields)._size;
                    piVar1 = &(pSVar7->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pSVar7->fields)._size = 0;
                    if (0 < iVar4) {
                      System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar4,
                                          (MethodInfo *)0x0);
                    }
                    pMVar12 = Method_System_Collections_Generic_List<HeroType>_Add__;
                    __this_02 = (System_Collections_Generic_List_T__o *)
                                (__this->fields).super.CombinedHeroes;
                    if ((h2 != (HeroInst_o *)0x0) &&
                       (iVar4 = (h2->fields).Type,
                       __this_02 != (System_Collections_Generic_List_T__o *)0x0)) {
                      piVar1 = &(__this_02->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      pSVar10 = (__this_02->fields)._items;
                      if (pSVar10 != (System_Object_array *)0x0) {
                        uVar14 = (__this_02->fields)._size;
                        if (uVar14 < *(uint *)&pSVar10->max_length) {
                          (__this_02->fields)._size = uVar14 + 1;
                          if (*(uint *)&pSVar10->max_length <= uVar14) goto LAB_1804ca563;
                          *(int32_t *)((longlong)pSVar10->m_Items + (longlong)(int)uVar14 * 4) =
                               iVar4;
                        }
                        else {
                          System_Collections_Generic_List<Int32Enum>__AddWithResize
                                    (__this_02,iVar4,
                                     (MethodInfo_13AF760 *)pMVar12->klass->rgctx_data[0xe].method);
                        }
                        inf = (HeroInfo_o *)
                              (*(h2->klass->vtable)._4_GetInfo.methodPtr)
                                        (h2,(h2->klass->vtable)._4_GetInfo.method);
                        HeroInst__PopulateArrays(__this,inf,(MethodInfo *)0x0);
                        (__this->fields)._customIcon = (UnityEngine_Sprite_o *)0x0;
                        thunk_FUN_180331db0(&(__this->fields)._customIcon,0);
                        (__this->fields)._customBallTextures =
                             (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0;
                        thunk_FUN_180331db0(&(__this->fields)._customBallTextures,0);
                        (__this->fields)._customTrailTextures =
                             (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0;
                        if (_DAT_183459b48 != 0) {
                          uVar14 = (uint)((ulonglong)&(__this->fields)._customTrailTextures >> 0xc);
                          puVar2 = (ulonglong *)
                                   ((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                          do {
                            uVar5 = *puVar2;
                            LOCK();
                            uVar3 = *puVar2;
                            if (uVar5 == uVar3) {
                              *puVar2 = uVar5 | 1L << (uVar14 & 0x3f);
                            }
                            UNLOCK();
                          } while (uVar5 != uVar3);
                        }
                        return;
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          pSVar7 = (__this->fields).StatData;
          __this_00 = (__this_03->fields).StatData;
          if (pSVar7 == (System_Collections_Generic_List_HeroStatData__o *)0x0) break;
          iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar7,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<HeroStatData>_get_Item__);
          msg = (HeroStatData_o *)thunk_FUN_1802f0450(HeroStatData_TypeInfo);
          Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
          if (iVar13 == 0) break;
          (msg->fields).ObtainTime = *(float *)(iVar13 + 0x10);
          (&(msg->fields).ObtainTime)[1] = (float)*(int32_t *)(iVar13 + 0x14);
          (msg->fields).BounceDmgDealt = *(int64_t *)(iVar13 + 0x18);
          (msg->fields).StatusEffectDmgDealt = *(int64_t *)(iVar13 + 0x20);
          (msg->fields).AltDmgDealt = *(int64_t *)(iVar13 + 0x28);
          (msg->fields).AOEDmgDealt = *(int64_t *)(iVar13 + 0x30);
          (msg->fields).ExtraStatInt = *(int32_t *)(iVar13 + 0x38);
          (msg->fields).NumKills = *(int32_t *)(iVar13 + 0x3c);
          pMVar12 = Method_System_Collections_Generic_List<HeroStatData>_Add__;
          if (__this_00 == (System_Collections_Generic_List_HeroStatData__o *)0x0) break;
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pHVar8 = (__this_00->fields)._items;
          if (pHVar8 == (HeroStatData_array *)0x0) break;
          uVar14 = (__this_00->fields)._size;
          if (uVar14 < *(uint *)&pHVar8->max_length) {
            (__this_00->fields)._size = uVar14 + 1;
            if (*(uint *)&pHVar8->max_length <= uVar14) {
LAB_1804ca563:
              FUN_1802b5700();
              pcVar11 = (code *)swi(3);
              (*pcVar11)();
              return;
            }
            pHVar8->m_Items[(int)uVar14] = msg;
            thunk_FUN_180331db0(pHVar8->m_Items + (int)uVar14,msg);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)msg,
                       (MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
          }
          index = index + 1;
          pSVar7 = (__this->fields).StatData;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== HeroInst :: private bool IsBadComboInternal(HeroInst h2) { } | RVA 0x4CCA40 | VA 0x1804CCA40 | Ghidra 函数: HeroInst$$IsBadComboInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__IsBadComboInternal(HeroInst_o *__this,HeroInst_o *h2,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields)._hasSpecial;
  if (pSVar1 == (System_Boolean_array *)0x0) {
LAB_1804ccaf3:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (*(int *)&pSVar1->max_length != 0) {
    if (pSVar1->m_Items[0] == false) {
      if (*(uint *)&pSVar1->max_length < 5) goto LAB_1804ccaf9;
      if (pSVar1->m_Items[4] == false) {
        return false;
      }
    }
    if ((h2 == (HeroInst_o *)0x0) ||
       (pSVar1 = (h2->fields)._hasSpecial, pSVar1 == (System_Boolean_array *)0x0))
    goto LAB_1804ccaf3;
    if (6 < *(uint *)&pSVar1->max_length) {
      if (pSVar1->m_Items[6] != false) {
LAB_1804ccae3:
        return ((h2->fields)._hasSpecial)->m_Items[6] == false;
      }
      if (10 < *(uint *)&pSVar1->max_length) {
        if (pSVar1->m_Items[10] != false) goto LAB_1804ccae3;
        if (0x16 < *(uint *)&pSVar1->max_length) {
          if (pSVar1->m_Items[0x16] != false) goto LAB_1804ccae3;
          if (0x24 < *(uint *)&pSVar1->max_length) {
            if (pSVar1->m_Items[0x24] != false) goto LAB_1804ccae3;
            if ((pSVar1->m_Items[0xf] != false) ||
               ((0x2b < *(uint *)&pSVar1->max_length &&
                ((pSVar1->m_Items[0x2b] != false || (0x3e < *(uint *)&pSVar1->max_length)))))) {
              pSVar1 = (h2->fields)._hasAOE;
              if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_1804ccaf3;
              if (3 < *(uint *)&pSVar1->max_length) {
                if (pSVar1->m_Items[3] == false) {
                  return false;
                }
                goto LAB_1804ccae3;
              }
            }
          }
        }
      }
    }
  }
LAB_1804ccaf9:
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInst :: public bool IsBadCombo(HeroInst h2) { } | RVA 0x4CCB00 | VA 0x1804CCB00 | Ghidra 函数: HeroInst$$IsBadCombo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__IsBadCombo(HeroInst_o *__this,HeroInst_o *h2,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = HeroInst__IsBadComboInternal(__this,h2,(MethodInfo *)0x0);
  if (bVar2) {
    return true;
  }
  if (h2 != (HeroInst_o *)0x0) {
    bVar2 = HeroInst__IsBadComboInternal(h2,__this,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== HeroInst :: public override bool ContainsComponent(UpgradeInfo upgInf) { } | RVA 0x4CA570 | VA 0x1804CA570 | Ghidra 函数: HeroInst$$ContainsComponent ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__ContainsComponent(HeroInst_o *__this,UpgradeInfo_o *upgInf,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  InfoDB_o *pIVar2;
  HeroInfo_array *pHVar3;
  HeroInfo_o *__this_00;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  int iVar7;
  int32_t iVar8;
  int iVar9;
  uint uVar10;
  System_Collections_Generic_List_HeroType__o *pSVar11;
  
  if (DAT_18344241a == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_ContainsComponent__);
    DAT_18344241a = '\x01';
  }
  if (upgInf != (UpgradeInfo_o *)0x0) {
    iVar7 = (*(upgInf->klass->vtable)._9_GetUpgradeType.methodPtr)
                      (upgInf,(upgInf->klass->vtable)._9_GetUpgradeType.method);
    if (iVar7 != 0) {
LAB_1804ca6e1:
      bVar5 = UpgradeInst<object>__ContainsComponent
                        ((UpgradeInst_T__o *)__this,upgInf,
                         (MethodInfo_D0D550 *)Method_UpgradeInst<HeroInfo>_ContainsComponent__);
      return bVar5;
    }
    pSVar11 = (__this->fields).super.CombinedHeroes;
    iVar7 = 0;
    if (pSVar11 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      while( true ) {
        if ((pSVar11->fields)._size <= iVar7) goto LAB_1804ca6e1;
        pSVar1 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
        if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) break;
        iVar8 = System_Collections_Generic_List<int>__get_Item
                          (pSVar1,iVar7,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<HeroType>_get_Item__);
        iVar9 = (*(upgInf->klass->vtable)._10_GetIdx.methodPtr)
                          (upgInf,(upgInf->klass->vtable)._10_GetIdx.method);
        if (iVar8 == iVar9) {
          return true;
        }
        pIVar2 = InfoDB_TypeInfo->static_fields->I;
        if (pIVar2 == (InfoDB_o *)0x0) break;
        pSVar1 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
        pHVar3 = (pIVar2->fields).Heroes;
        if ((pSVar1 == (System_Collections_Generic_List_int__o *)0x0) ||
           (uVar10 = System_Collections_Generic_List<int>__get_Item
                               (pSVar1,iVar7,
                                (MethodInfo_1382E30 *)
                                Method_System_Collections_Generic_List<HeroType>_get_Item__),
           pHVar3 == (HeroInfo_array *)0x0)) break;
        if (*(uint *)&pHVar3->max_length <= uVar10) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          uVar6 = (*pcVar4)();
          return (bool)uVar6;
        }
        __this_00 = pHVar3->m_Items[(int)uVar10];
        if (__this_00 == (HeroInfo_o *)0x0) break;
        bVar5 = UpgradeInfo__IsMerged((UpgradeInfo_o *)__this_00,(MethodInfo *)0x0);
        if ((bVar5) &&
           (bVar5 = UpgradeInfo__HasMergeComponent
                              ((UpgradeInfo_o *)__this_00,upgInf,(MethodInfo *)0x0), bVar5)) {
          return true;
        }
        pSVar11 = (__this->fields).super.CombinedHeroes;
        iVar7 = iVar7 + 1;
        if (pSVar11 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== HeroInst :: public bool HasMergeComponent(UpgradeInfo upgInf) { } | RVA 0x4CC950 | VA 0x1804CC950 | Ghidra 函数: HeroInst$$HasMergeComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__HasMergeComponent(HeroInst_o *__this,UpgradeInfo_o *upgInf,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_18344241b == '\0') {
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_ContainsComponent__);
    DAT_18344241b = '\x01';
  }
  bVar1 = UpgradeInst<object>__ContainsComponent
                    ((UpgradeInst_T__o *)__this,upgInf,
                     (MethodInfo_D0D550 *)Method_UpgradeInst<HeroInfo>_ContainsComponent__);
  return bVar1;
}

/* ==================== HeroInst :: public bool HasComboComponent(UpgradeInfo upgInf) { } | RVA 0x4CC840 | VA 0x1804CC840 | Ghidra 函数: HeroInst$$HasComboComponent ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__HasComboComponent(HeroInst_o *__this,UpgradeInfo_o *upgInf,MethodInfo *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar2;
  undefined uVar3;
  int iVar4;
  int32_t iVar5;
  int iVar6;
  
  if (DAT_18344241c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    DAT_18344241c = '\x01';
  }
  if (upgInf != (UpgradeInfo_o *)0x0) {
    iVar4 = (*(upgInf->klass->vtable)._9_GetUpgradeType.methodPtr)
                      (upgInf,(upgInf->klass->vtable)._9_GetUpgradeType.method);
    if (iVar4 != 0) {
      return false;
    }
    iVar4 = 0;
    pSVar1 = (__this->fields).super.CombinedHeroes;
    while (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      if ((pSVar1->fields)._size <= iVar4) {
        return false;
      }
      __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
      if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
      iVar5 = System_Collections_Generic_List<int>__get_Item
                        (__this_00,iVar4,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<HeroType>_get_Item__);
      iVar6 = (*(upgInf->klass->vtable)._10_GetIdx.methodPtr)
                        (upgInf,(upgInf->klass->vtable)._10_GetIdx.method);
      if (iVar5 == iVar6) {
        return true;
      }
      iVar4 = iVar4 + 1;
      pSVar1 = (__this->fields).super.CombinedHeroes;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInst :: public Sprite GetIcon() { } | RVA 0x4CBBB0 | VA 0x1804CBBB0 | Ghidra 函数: HeroInst$$GetIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o * HeroInst__GetIcon(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t comboType;
  longlong lVar4;
  HeroInfo_o *__this_01;
  UnityEngine_Sprite_o *pUVar5;
  
  if (DAT_18344241d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344241d = '\x01';
  }
  pSVar1 = (__this->fields).super.CombinedHeroes;
  if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      lVar4 = (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                        (__this,(__this->klass->vtable)._4_GetInfo.method);
      if (lVar4 != 0) {
        return *(UnityEngine_Sprite_o **)(lVar4 + 0x58);
      }
    }
    else {
      x = (UnityEngine_Object_o *)(__this->fields)._customIcon;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar3) {
LAB_1804cbcaf:
        return (__this->fields)._customIcon;
      }
      __this_01 = (HeroInfo_o *)(*(__this->klass->vtable)._4_GetInfo.methodPtr)(__this);
      __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
      if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
        comboType = System_Collections_Generic_List<int>__get_Item
                              (__this_00,0,
                               (MethodInfo_1382E30 *)
                               Method_System_Collections_Generic_List<HeroType>_get_Item__);
        if (__this_01 != (HeroInfo_o *)0x0) {
          pUVar5 = HeroInfo__GetComboIcon(__this_01,comboType,(MethodInfo *)0x0);
          (__this->fields)._customIcon = pUVar5;
          thunk_FUN_180331db0(&(__this->fields)._customIcon,pUVar5);
          goto LAB_1804cbcaf;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar5;
}

/* ==================== HeroInst :: public void CleanUp() { } | RVA 0x4C9D60 | VA 0x1804C9D60 | Ghidra 函数: HeroInst$$CleanUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst__CleanUp(HeroInst_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  System_Collections_Generic_Dictionary_string__Texture2D__array *pSVar2;
  System_Collections_Generic_Dictionary_int__long__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined auStack_98 [8];
  int32_t iStack_90;
  int32_t iStack_8c;
  undefined auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  Il2CppClass *pIStack_70;
  UnityEngine_Object_o *pUStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  
  if (DAT_18344241e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Texture2D>_get_Value__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344241e = '\x01';
  }
  _auStack_98 = (Il2CppObject)ZEXT816(0);
  uStack_78._0_4_ = 0;
  uStack_78._4_4_ = 0;
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._customIcon;
  _auStack_88 = _auStack_98;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar1 = (UnityEngine_Object_o *)(__this->fields)._customIcon;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__Destroy(pUVar1,(MethodInfo *)0x0);
    (__this->fields)._customIcon = (UnityEngine_Sprite_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._customIcon,0);
  }
  uVar7 = 0;
  uVar6 = uVar7;
  if ((__this->fields)._customBallTextures ==
      (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0) {
LAB_1804c9fcc:
    if ((__this->fields)._customTrailTextures ==
        (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0) {
      return;
    }
    while (pSVar2 = (__this->fields)._customTrailTextures,
          pSVar2 != (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0) {
      if (*(int *)&pSVar2->max_length <= (int)uVar7) {
        (__this->fields)._customTrailTextures =
             (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0;
        thunk_FUN_180331db0(&(__this->fields)._customTrailTextures,0);
        return;
      }
      pSVar2 = (__this->fields)._customTrailTextures;
      if (*(uint *)&pSVar2->max_length <= uVar7) {
LAB_1804ca15c:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar3 = (System_Collections_Generic_Dictionary_int__long__o *)pSVar2->m_Items[(int)uVar7];
      if (pSVar3 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) break;
      System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_60,
                 pSVar3,(MethodInfo_F73A50 *)
                        Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__
                );
      auStack_98._4_4_ = uStack_5c;
      auStack_98._0_4_ = uStack_60;
      iStack_90 = iStack_58;
      iStack_8c = iStack_54;
      auStack_88._4_4_ = uStack_4c;
      auStack_88._0_4_ = uStack_50;
      uStack_80._0_4_ = uStack_48;
      uStack_80._4_4_ = uStack_44;
      uStack_78._0_4_ = (int32_t)uStack_40;
      uStack_78._4_4_ = uStack_40._4_4_;
      while (bVar5 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                auStack_98,
                                (MethodInfo_10E5DB0 *)
                                Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                               ), bVar5) {
        pUVar1 = uStack_80;
        pIStack_70 = (Il2CppClass *)auStack_88;
        pUStack_68 = uStack_80;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar5) {
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Object__Destroy(pUStack_68,(MethodInfo *)0x0);
        }
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_98,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                         );
      uVar7 = uVar7 + 1;
    }
  }
  else {
    while (pSVar2 = (__this->fields)._customBallTextures,
          pSVar2 != (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0) {
      if (*(int *)&pSVar2->max_length <= (int)uVar6) {
        (__this->fields)._customBallTextures =
             (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0;
        thunk_FUN_180331db0(&(__this->fields)._customBallTextures,0);
        goto LAB_1804c9fcc;
      }
      pSVar2 = (__this->fields)._customBallTextures;
      if (*(uint *)&pSVar2->max_length <= uVar6) goto LAB_1804ca15c;
      pSVar3 = (System_Collections_Generic_Dictionary_int__long__o *)pSVar2->m_Items[(int)uVar6];
      if (pSVar3 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) break;
      System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_60,
                 pSVar3,(MethodInfo_F73A50 *)
                        Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__
                );
      auStack_98._4_4_ = uStack_5c;
      auStack_98._0_4_ = uStack_60;
      iStack_90 = iStack_58;
      iStack_8c = iStack_54;
      auStack_88._4_4_ = uStack_4c;
      auStack_88._0_4_ = uStack_50;
      uStack_80._0_4_ = uStack_48;
      uStack_80._4_4_ = uStack_44;
      uStack_78._0_4_ = (int32_t)uStack_40;
      uStack_78._4_4_ = uStack_40._4_4_;
      while (bVar5 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                               ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                                auStack_98,
                                (MethodInfo_10E5DB0 *)
                                Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                               ), bVar5) {
        pUVar1 = uStack_80;
        pIStack_70 = (Il2CppClass *)auStack_88;
        pUStack_68 = uStack_80;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar5) {
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Object__Destroy(pUStack_68,(MethodInfo *)0x0);
        }
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_98,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                         );
      uVar6 = uVar6 + 1;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== HeroInst :: public Texture2D GetBallMeshTex(int idx, string propName) { } | RVA 0x4CAD70 | VA 0x1804CAD70 | Ghidra 函数: HeroInst$$GetBallMeshTex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_o *
HeroInst__GetBallMeshTex
          (HeroInst_o *__this,int32_t idx,System_String_o *propName,MethodInfo *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  HeroInfo_o *pHVar4;
  HeroInfo_o *hColorize;
  System_Collections_Generic_Dictionary_string__Texture2D__array *pSVar5;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  longlong lVar6;
  UnityEngine_Texture2D_o *pUVar7;
  undefined8 uVar8;
  System_Collections_Generic_Dictionary_string__Texture2D__o *__this_01;
  uint uVar9;
  undefined auStack_a0 [8];
  int32_t iStack_98;
  int32_t iStack_94;
  undefined auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  Il2CppClass *pIStack_70;
  UnityEngine_Texture2D_o *pUStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  
  if (DAT_18344241f == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Texture2D>___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Texture2D>_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Texture2D>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Texture2D>_get_Value__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_18344241f = '\x01';
  }
  _auStack_a0 = (Il2CppObject)ZEXT816(0);
  uStack_80._0_4_ = 0;
  uStack_80._4_4_ = 0;
  pSVar1 = (__this->fields).super.CombinedHeroes;
  _auStack_90 = _auStack_a0;
  if (pSVar1 == (System_Collections_Generic_List_HeroType__o *)0x0) goto LAB_1804cb115;
  if ((pSVar1->fields)._size < 1) {
    pHVar4 = HeroInst__GetBaseInfo(__this,(MethodInfo *)0x0);
    if ((pHVar4 == (HeroInfo_o *)0x0) ||
       (pSVar5 = (pHVar4->fields).DefaultMatTextures,
       pSVar5 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0))
    goto LAB_1804cb115;
    if (*(uint *)&pSVar5->max_length <= (uint)idx) {
LAB_1804cb142:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pUVar7 = (UnityEngine_Texture2D_o *)(*pcVar2)();
      return pUVar7;
    }
    __this_01 = pSVar5->m_Items[idx];
  }
  else {
    if ((__this->fields)._customBallTextures ==
        (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0) {
      pHVar4 = HeroInst__GetBaseInfo(__this,(MethodInfo *)0x0);
      hColorize = HeroInst__GetColorInfo(__this,(MethodInfo *)0x0);
      if ((pHVar4 != (HeroInfo_o *)0x0) &&
         (pSVar5 = (pHVar4->fields).DefaultMatTextures,
         pSVar5 != (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0)) {
        pSVar5 = (System_Collections_Generic_Dictionary_string__Texture2D__array *)
                 FUN_1802b4870(System_Collections_Generic_Dictionary<string,_Texture2D>___TypeInfo,
                               *(undefined4 *)&pSVar5->max_length);
        (__this->fields)._customBallTextures = pSVar5;
        thunk_FUN_180331db0(&(__this->fields)._customBallTextures,pSVar5);
        uVar9 = 0;
        while (pSVar5 = (__this->fields)._customBallTextures,
              pSVar5 != (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0) {
          if (*(int *)&pSVar5->max_length <= (int)uVar9) goto LAB_1804cb0d4;
          __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                      thunk_FUN_1802f0450(
                                         System_Collections_Generic_Dictionary<string,_Texture2D>_TypeInfo
                                         );
          System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                    (__this_00,
                     (MethodInfo_1000EB0 *)
                     Method_System_Collections_Generic_Dictionary<string,_Texture2D>__ctor__);
          if ((__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) &&
             (lVar6 = thunk_FUN_1802ef2d0(__this_00,(((pSVar5->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar8 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar8,0);
LAB_1804cb12b:
            FUN_1802b5700();
LAB_1804cb131:
            FUN_1802b5710();
LAB_1804cb136:
            FUN_1802b5710();
            FUN_1802b1490();
            pcVar2 = (code *)swi(3);
            pUVar7 = (UnityEngine_Texture2D_o *)(*pcVar2)();
            return pUVar7;
          }
          if (*(uint *)&pSVar5->max_length <= uVar9) goto LAB_1804cb142;
          pSVar5->m_Items[(int)uVar9] =
               (System_Collections_Generic_Dictionary_string__Texture2D__o *)__this_00;
          thunk_FUN_180331db0(pSVar5->m_Items + (int)uVar9,__this_00);
          pSVar5 = (pHVar4->fields).DefaultMatTextures;
          if (pSVar5 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0)
          break;
          if (*(uint *)&pSVar5->max_length <= uVar9) goto LAB_1804cb142;
          if ((System_Collections_Generic_Dictionary_int__long__o *)pSVar5->m_Items[(int)uVar9] ==
              (System_Collections_Generic_Dictionary_int__long__o *)0x0) break;
          System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_60,
                     (System_Collections_Generic_Dictionary_int__long__o *)
                     pSVar5->m_Items[(int)uVar9],
                     (MethodInfo_F73A50 *)
                     Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__
                    );
          auStack_a0._4_4_ = uStack_5c;
          auStack_a0._0_4_ = uStack_60;
          iStack_98 = iStack_58;
          iStack_94 = iStack_54;
          auStack_90._4_4_ = uStack_4c;
          auStack_90._0_4_ = uStack_50;
          uStack_88._0_4_ = uStack_48;
          uStack_88._4_4_ = uStack_44;
          uStack_80._0_4_ = (int32_t)uStack_40;
          uStack_80._4_4_ = uStack_40._4_4_;
          while (bVar3 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                                   ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                     *)auStack_a0,
                                    (MethodInfo_10E5DB0 *)
                                    Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                                   ), bVar3) {
            pIStack_70 = (Il2CppClass *)auStack_90;
            pUStack_68 = uStack_88;
            pUVar7 = VizUtl__ColorizeBallTexSprites(pHVar4,uStack_88,hColorize,(MethodInfo *)0x0);
            pSVar5 = (__this->fields)._customBallTextures;
            if (pSVar5 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0)
            goto LAB_1804cb136;
            if (*(uint *)&pSVar5->max_length <= uVar9) goto LAB_1804cb12b;
            if ((System_Collections_Generic_Dictionary_object__object__o *)
                pSVar5->m_Items[(int)uVar9] ==
                (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1804cb131;
            System_Collections_Generic_Dictionary<object,_object>__Add
                      ((System_Collections_Generic_Dictionary_object__object__o *)
                       pSVar5->m_Items[(int)uVar9],(Il2CppObject *)pIStack_70,(Il2CppObject *)pUVar7
                       ,(MethodInfo_1003100 *)
                        Method_System_Collections_Generic_Dictionary<string,_Texture2D>_Add__);
          }
          Mathk__Log__ICF1633((Il2CppObject *)auStack_a0,
                              Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                             );
          uVar9 = uVar9 + 1;
        }
      }
      goto LAB_1804cb115;
    }
LAB_1804cb0d4:
    pSVar5 = (__this->fields)._customBallTextures;
    if (pSVar5 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0)
    goto LAB_1804cb115;
    if (*(uint *)&pSVar5->max_length <= (uint)idx) goto LAB_1804cb142;
    __this_01 = pSVar5->m_Items[idx];
  }
  if (__this_01 != (System_Collections_Generic_Dictionary_string__Texture2D__o *)0x0) {
    pUVar7 = (UnityEngine_Texture2D_o *)
             System_Collections_Generic_Dictionary<object,_object>__get_Item
                       ((System_Collections_Generic_Dictionary_object__object__o *)__this_01,
                        (Il2CppObject *)propName,
                        (MethodInfo_10122E0 *)
                        Method_System_Collections_Generic_Dictionary<string,_Texture2D>_get_Item__);
    return pUVar7;
  }
LAB_1804cb115:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar7 = (UnityEngine_Texture2D_o *)(*pcVar2)();
  return pUVar7;
}

/* ==================== HeroInst :: public Texture2D GetBallTrailTex(int idx, string propName) { } | RVA 0x4CB150 | VA 0x1804CB150 | Ghidra 函数: HeroInst$$GetBallTrailTex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_o *
HeroInst__GetBallTrailTex
          (HeroInst_o *__this,int32_t idx,System_String_o *propName,MethodInfo *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  HeroInfo_o *pHVar4;
  HeroInfo_o *hColorize;
  System_Collections_Generic_Dictionary_string__Texture2D__array *pSVar5;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  longlong lVar6;
  UnityEngine_Texture2D_o *pUVar7;
  undefined8 uVar8;
  System_Collections_Generic_Dictionary_string__Texture2D__o *__this_01;
  uint uVar9;
  undefined auStack_a0 [8];
  int32_t iStack_98;
  int32_t iStack_94;
  undefined auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  Il2CppClass *pIStack_70;
  UnityEngine_Texture2D_o *pUStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  
  if (DAT_183442420 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Texture2D>___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Texture2D>_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Texture2D>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Texture2D>_get_Value__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_183442420 = '\x01';
  }
  _auStack_a0 = (Il2CppObject)ZEXT816(0);
  uStack_80._0_4_ = 0;
  uStack_80._4_4_ = 0;
  pSVar1 = (__this->fields).super.CombinedHeroes;
  _auStack_90 = _auStack_a0;
  if (pSVar1 == (System_Collections_Generic_List_HeroType__o *)0x0) goto LAB_1804cb4f5;
  if ((pSVar1->fields)._size < 1) {
    pHVar4 = HeroInst__GetBaseInfo(__this,(MethodInfo *)0x0);
    if ((pHVar4 == (HeroInfo_o *)0x0) ||
       (pSVar5 = (pHVar4->fields).DefaultTrailTextures,
       pSVar5 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0))
    goto LAB_1804cb4f5;
    if (*(uint *)&pSVar5->max_length <= (uint)idx) {
LAB_1804cb522:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pUVar7 = (UnityEngine_Texture2D_o *)(*pcVar2)();
      return pUVar7;
    }
    __this_01 = pSVar5->m_Items[idx];
  }
  else {
    if ((__this->fields)._customTrailTextures ==
        (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0) {
      pHVar4 = HeroInst__GetBaseInfo(__this,(MethodInfo *)0x0);
      hColorize = HeroInst__GetColorInfo(__this,(MethodInfo *)0x0);
      if ((pHVar4 != (HeroInfo_o *)0x0) &&
         (pSVar5 = (pHVar4->fields).DefaultTrailTextures,
         pSVar5 != (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0)) {
        pSVar5 = (System_Collections_Generic_Dictionary_string__Texture2D__array *)
                 FUN_1802b4870(System_Collections_Generic_Dictionary<string,_Texture2D>___TypeInfo,
                               *(undefined4 *)&pSVar5->max_length);
        (__this->fields)._customTrailTextures = pSVar5;
        thunk_FUN_180331db0(&(__this->fields)._customTrailTextures,pSVar5);
        uVar9 = 0;
        while (pSVar5 = (__this->fields)._customTrailTextures,
              pSVar5 != (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0) {
          if (*(int *)&pSVar5->max_length <= (int)uVar9) goto LAB_1804cb4b4;
          __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                      thunk_FUN_1802f0450(
                                         System_Collections_Generic_Dictionary<string,_Texture2D>_TypeInfo
                                         );
          System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                    (__this_00,
                     (MethodInfo_1000EB0 *)
                     Method_System_Collections_Generic_Dictionary<string,_Texture2D>__ctor__);
          if ((__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) &&
             (lVar6 = thunk_FUN_1802ef2d0(__this_00,(((pSVar5->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar8 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar8,0);
LAB_1804cb50b:
            FUN_1802b5700();
LAB_1804cb511:
            FUN_1802b5710();
LAB_1804cb516:
            FUN_1802b5710();
            FUN_1802b1490();
            pcVar2 = (code *)swi(3);
            pUVar7 = (UnityEngine_Texture2D_o *)(*pcVar2)();
            return pUVar7;
          }
          if (*(uint *)&pSVar5->max_length <= uVar9) goto LAB_1804cb522;
          pSVar5->m_Items[(int)uVar9] =
               (System_Collections_Generic_Dictionary_string__Texture2D__o *)__this_00;
          thunk_FUN_180331db0(pSVar5->m_Items + (int)uVar9,__this_00);
          pSVar5 = (pHVar4->fields).DefaultTrailTextures;
          if (pSVar5 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0)
          break;
          if (*(uint *)&pSVar5->max_length <= uVar9) goto LAB_1804cb522;
          if ((System_Collections_Generic_Dictionary_int__long__o *)pSVar5->m_Items[(int)uVar9] ==
              (System_Collections_Generic_Dictionary_int__long__o *)0x0) break;
          System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_60,
                     (System_Collections_Generic_Dictionary_int__long__o *)
                     pSVar5->m_Items[(int)uVar9],
                     (MethodInfo_F73A50 *)
                     Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__
                    );
          auStack_a0._4_4_ = uStack_5c;
          auStack_a0._0_4_ = uStack_60;
          iStack_98 = iStack_58;
          iStack_94 = iStack_54;
          auStack_90._4_4_ = uStack_4c;
          auStack_90._0_4_ = uStack_50;
          uStack_88._0_4_ = uStack_48;
          uStack_88._4_4_ = uStack_44;
          uStack_80._0_4_ = (int32_t)uStack_40;
          uStack_80._4_4_ = uStack_40._4_4_;
          while (bVar3 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                                   ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                     *)auStack_a0,
                                    (MethodInfo_10E5DB0 *)
                                    Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                                   ), bVar3) {
            pIStack_70 = (Il2CppClass *)auStack_90;
            pUStack_68 = uStack_88;
            pUVar7 = VizUtl__ColorizeBallTexSprites(pHVar4,uStack_88,hColorize,(MethodInfo *)0x0);
            pSVar5 = (__this->fields)._customTrailTextures;
            if (pSVar5 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0)
            goto LAB_1804cb516;
            if (*(uint *)&pSVar5->max_length <= uVar9) goto LAB_1804cb50b;
            if ((System_Collections_Generic_Dictionary_object__object__o *)
                pSVar5->m_Items[(int)uVar9] ==
                (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1804cb511;
            System_Collections_Generic_Dictionary<object,_object>__Add
                      ((System_Collections_Generic_Dictionary_object__object__o *)
                       pSVar5->m_Items[(int)uVar9],(Il2CppObject *)pIStack_70,(Il2CppObject *)pUVar7
                       ,(MethodInfo_1003100 *)
                        Method_System_Collections_Generic_Dictionary<string,_Texture2D>_Add__);
          }
          Mathk__Log__ICF1633((Il2CppObject *)auStack_a0,
                              Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                             );
          uVar9 = uVar9 + 1;
        }
      }
      goto LAB_1804cb4f5;
    }
LAB_1804cb4b4:
    pSVar5 = (__this->fields)._customTrailTextures;
    if (pSVar5 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0)
    goto LAB_1804cb4f5;
    if (*(uint *)&pSVar5->max_length <= (uint)idx) goto LAB_1804cb522;
    __this_01 = pSVar5->m_Items[idx];
  }
  if (__this_01 != (System_Collections_Generic_Dictionary_string__Texture2D__o *)0x0) {
    pUVar7 = (UnityEngine_Texture2D_o *)
             System_Collections_Generic_Dictionary<object,_object>__get_Item
                       ((System_Collections_Generic_Dictionary_object__object__o *)__this_01,
                        (Il2CppObject *)propName,
                        (MethodInfo_10122E0 *)
                        Method_System_Collections_Generic_Dictionary<string,_Texture2D>_get_Item__);
    return pUVar7;
  }
LAB_1804cb4f5:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar7 = (UnityEngine_Texture2D_o *)(*pcVar2)();
  return pUVar7;
}

/* ==================== HeroInst :: public Sprite GetPendingComboIcon(HeroInst h) { } | RVA 0x4CC490 | VA 0x1804CC490 | Ghidra 函数: HeroInst$$GetPendingComboIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
HeroInst__GetPendingComboIcon(HeroInst_o *__this,HeroInst_o *h,MethodInfo *method)

{
  code *pcVar1;
  HeroInfo_o *__this_00;
  UnityEngine_Sprite_o *pUVar2;
  
  __this_00 = (HeroInfo_o *)
              (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                        (__this,(__this->klass->vtable)._4_GetInfo.method);
  if ((h != (HeroInst_o *)0x0) && (__this_00 != (HeroInfo_o *)0x0)) {
    pUVar2 = HeroInfo__GetComboIcon(__this_00,(h->fields).Type,(MethodInfo *)0x0);
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== HeroInst :: public override void ApplyIcon(Image img) { } | RVA 0x4C9B50 | VA 0x1804C9B50 | Ghidra 函数: HeroInst$$ApplyIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst__ApplyIcon(HeroInst_o *__this,UnityEngine_UI_Image_o *img,MethodInfo *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t comboType;
  longlong lVar4;
  HeroInfo_o *__this_01;
  UnityEngine_Sprite_o *pUVar5;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (DAT_183442421 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_ApplyIcon__);
    DAT_183442421 = '\x01';
  }
  pSVar1 = (__this->fields).super.CombinedHeroes;
  if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      UpgradeInst<object>__ApplyIcon
                ((UpgradeInst_T__o *)__this,img,
                 (MethodInfo_D0D120 *)Method_UpgradeInst<HeroInfo>_ApplyIcon__);
      return;
    }
    if (DAT_18344241d == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_18344241d = '\x01';
    }
    pSVar1 = (__this->fields).super.CombinedHeroes;
    if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      if ((pSVar1->fields)._size < 1) {
        lVar4 = (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                          (__this,(__this->klass->vtable)._4_GetInfo.method);
        if (lVar4 == 0) goto LAB_1804c9cf9;
        pUVar5 = *(UnityEngine_Sprite_o **)(lVar4 + 0x58);
      }
      else {
        x = (UnityEngine_Object_o *)(__this->fields)._customIcon;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar3) {
          __this_01 = (HeroInfo_o *)(*(__this->klass->vtable)._4_GetInfo.methodPtr)(__this);
          __this_00 = (System_Collections_Generic_List_int__o *)
                      (__this->fields).super.CombinedHeroes;
          if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c9cf9;
          comboType = System_Collections_Generic_List<int>__get_Item
                                (__this_00,0,
                                 (MethodInfo_1382E30 *)
                                 Method_System_Collections_Generic_List<HeroType>_get_Item__);
          if (__this_01 == (HeroInfo_o *)0x0) goto LAB_1804c9cf9;
          pUVar5 = HeroInfo__GetComboIcon(__this_01,comboType,(MethodInfo *)0x0);
          (__this->fields)._customIcon = pUVar5;
          thunk_FUN_180331db0(&(__this->fields)._customIcon,pUVar5);
        }
        pUVar5 = (__this->fields)._customIcon;
      }
      if (img != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(img,pUVar5,(MethodInfo *)0x0);
        uStack_18 = 0x3f8000003f800000;
        uStack_10 = 0x3f8000003f800000;
        (*(img->klass->vtable)._23_set_color.methodPtr)
                  (img,&uStack_18,(img->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
LAB_1804c9cf9:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== HeroInst :: public override HeroInfo GetInfo() { } | RVA 0x4CBCD0 | VA 0x1804CBCD0 | Ghidra 函数: HeroInst$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInfo_o * HeroInst__GetInfo(HeroInst_o *__this,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  HeroInfo_array *pHVar3;
  code *pcVar4;
  HeroInfo_o *pHVar5;
  
  if (DAT_183442422 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183442422 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pHVar3 = (pIVar2->fields).Heroes, pHVar3 != (HeroInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (uVar1 < *(uint *)&pHVar3->max_length) {
      return pHVar3->m_Items[(int)uVar1];
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    pHVar5 = (HeroInfo_o *)(*pcVar4)();
    return pHVar5;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pHVar5 = (HeroInfo_o *)(*pcVar4)();
  return pHVar5;
}

/* ==================== HeroInst :: public HeroInfo GetInfo(int idx) { } | RVA 0x4CBD40 | VA 0x1804CBD40 | Ghidra 函数: HeroInst$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInfo_o * HeroInst__GetInfo(HeroInst_o *__this,int32_t idx,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  HeroInfo_array *pHVar2;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar3;
  uint uVar4;
  HeroInfo_o *pHVar5;
  
  if (DAT_183442423 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    DAT_183442423 = '\x01';
  }
  if (idx < 1) {
    pIVar1 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar1 != (InfoDB_o *)0x0) &&
       (pHVar2 = (pIVar1->fields).Heroes, pHVar2 != (HeroInfo_array *)0x0)) {
      uVar4 = (__this->fields).Type;
      if (uVar4 < *(uint *)&pHVar2->max_length) {
        return pHVar2->m_Items[(int)uVar4];
      }
LAB_1804cbe08:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pHVar5 = (HeroInfo_o *)(*pcVar3)();
      return pHVar5;
    }
  }
  else {
    pIVar1 = InfoDB_TypeInfo->static_fields->I;
    if (pIVar1 != (InfoDB_o *)0x0) {
      __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
      pHVar2 = (pIVar1->fields).Heroes;
      if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
        uVar4 = System_Collections_Generic_List<int>__get_Item
                          (__this_00,idx + -1,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<HeroType>_get_Item__);
        if (pHVar2 != (HeroInfo_array *)0x0) {
          if (uVar4 < *(uint *)&pHVar2->max_length) {
            return pHVar2->m_Items[(int)uVar4];
          }
          goto LAB_1804cbe08;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pHVar5 = (HeroInfo_o *)(*pcVar3)();
  return pHVar5;
}

/* ==================== HeroInst :: public int GetNumInfo() { } | RVA 0x4CC330 | VA 0x1804CC330 | Ghidra 函数: HeroInst$$GetNumInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetNumInfo(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442424 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_183442424 = '\x01';
  }
  pSVar1 = (__this->fields).super.CombinedHeroes;
  if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
    return (pSVar1->fields)._size + 1;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== HeroInst :: public HeroInfo GetBaseInfo() { } | RVA 0x4CB530 | VA 0x1804CB530 | Ghidra 函数: HeroInst$$GetBaseInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInfo_o * HeroInst__GetBaseInfo(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar1;
  int32_t ht;
  HeroInfo_o *pHVar2;
  HeroInfo_o *pHVar3;
  
  if (DAT_183442425 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442425 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
  if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
    if ((__this_00->fields)._size < 1) {
                    /* WARNING: Could not recover jumptable at 0x0001804cb5a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pHVar2 = (HeroInfo_o *)
               (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                         (__this,(__this->klass->vtable)._4_GetInfo.method);
      return pHVar2;
    }
    if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
      ht = System_Collections_Generic_List<int>__get_Item
                     (__this_00,0,
                      (MethodInfo_1382E30 *)
                      Method_System_Collections_Generic_List<HeroType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pHVar2 = StatUtl__GetInfo(ht,(MethodInfo *)0x0);
      pHVar3 = (HeroInfo_o *)
               (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                         (__this,(__this->klass->vtable)._4_GetInfo.method);
      if ((pHVar2 != (HeroInfo_o *)0x0) && (pHVar3 != (HeroInfo_o *)0x0)) {
        if ((pHVar2->fields).IconPriority <= (pHVar3->fields).IconPriority) {
          pHVar2 = pHVar3;
        }
        return pHVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pHVar2 = (HeroInfo_o *)(*pcVar1)();
  return pHVar2;
}

/* ==================== HeroInst :: public HeroInfo GetColorInfo() { } | RVA 0x4CB630 | VA 0x1804CB630 | Ghidra 函数: HeroInst$$GetColorInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInfo_o * HeroInst__GetColorInfo(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar1;
  int32_t ht;
  HeroInfo_o *pHVar2;
  HeroInfo_o *pHVar3;
  
  if (DAT_183442426 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442426 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
  if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
    if ((__this_00->fields)._size < 1) {
                    /* WARNING: Could not recover jumptable at 0x0001804cb6a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pHVar2 = (HeroInfo_o *)
               (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                         (__this,(__this->klass->vtable)._4_GetInfo.method);
      return pHVar2;
    }
    if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
      ht = System_Collections_Generic_List<int>__get_Item
                     (__this_00,0,
                      (MethodInfo_1382E30 *)
                      Method_System_Collections_Generic_List<HeroType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pHVar3 = StatUtl__GetInfo(ht,(MethodInfo *)0x0);
      pHVar2 = (HeroInfo_o *)
               (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                         (__this,(__this->klass->vtable)._4_GetInfo.method);
      if ((pHVar3 != (HeroInfo_o *)0x0) && (pHVar2 != (HeroInfo_o *)0x0)) {
        if ((pHVar3->fields).IconPriority <= (pHVar2->fields).IconPriority) {
          pHVar2 = pHVar3;
        }
        return pHVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pHVar2 = (HeroInfo_o *)(*pcVar1)();
  return pHVar2;
}

/* ==================== HeroInst :: public HeroType GetNonBirtherType() { } | RVA 0x4CBFD0 | VA 0x1804CBFD0 | Ghidra 函数: HeroInst$$GetNonBirtherType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetNonBirtherType(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t ht;
  int32_t iVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  int index;
  
  if (DAT_183442427 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442427 = '\x01';
  }
  iVar4 = (__this->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = StatUtl__IsBirther(iVar4,(MethodInfo *)0x0);
  if (!bVar3) {
    return iVar4;
  }
  pSVar1 = (__this->fields).super.CombinedHeroes;
  if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return iVar4;
    }
    pSVar5 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
    index = 0;
    do {
      if ((pSVar5->fields)._size <= index) {
        return iVar4;
      }
      pSVar5 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
      if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) break;
      ht = System_Collections_Generic_List<int>__get_Item
                     (pSVar5,index,
                      (MethodInfo_1382E30 *)
                      Method_System_Collections_Generic_List<HeroType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = StatUtl__IsBirther(ht,(MethodInfo *)0x0);
      pSVar5 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
      if (!bVar3) {
        if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
          iVar4 = System_Collections_Generic_List<int>__get_Item
                            (pSVar5,index,
                             (MethodInfo_1382E30 *)
                             Method_System_Collections_Generic_List<HeroType>_get_Item__);
          return iVar4;
        }
        break;
      }
      index = index + 1;
    } while (pSVar5 != (System_Collections_Generic_List_int__o *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== HeroInst :: public string DumpStats() { } | RVA 0x4CA880 | VA 0x1804CA880 | Ghidra 函数: HeroInst$$DumpStats ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * HeroInst__DumpStats(HeroInst_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_Collections_Generic_List_HeroStatData__o *pSVar4;
  HeroStatData_o *__this_01;
  System_String_o *pSVar5;
  int iVar6;
  int index;
  int aiStackX_8 [2];
  System_Enum_o SStack_48;
  int32_t iStack_38;
  System_Enum_o SStack_30;
  int32_t iStack_20;
  
  if (DAT_183442428 == '\0') {
    FUN_1802b54c0(&HeroType_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_15871);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442428 = '\x01';
  }
  SStack_48.klass = (System_Enum_c *)HeroType_TypeInfo;
  index = 0;
  iStack_38 = (__this->fields).Type;
  aiStackX_8[0] = 0;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
  iVar6 = 0;
  __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
  pSVar3 = StringLiteral_2694;
  while (StringLiteral_2694 = pSVar3, __this_00 != (System_Collections_Generic_List_int__o *)0x0) {
    if ((__this_00->fields)._size <= iVar6) {
      pSVar4 = (__this->fields).StatData;
      if (pSVar4 != (System_Collections_Generic_List_HeroStatData__o *)0x0) goto LAB_1804ca9e7;
      break;
    }
    if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar2 = (System_String_o *)(*pcVar1)();
      return pSVar2;
    }
    iStack_20 = System_Collections_Generic_List<int>__get_Item
                          (__this_00,iVar6,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<HeroType>_get_Item__);
    SStack_30.klass = (System_Enum_c *)HeroType_TypeInfo;
    SStack_30.monitor = (void *)0xffffffffffffffff;
    pSVar3 = System_Enum__ToString(&SStack_30,(MethodInfo *)0x0);
    pSVar2 = System_String__Concat(pSVar2,StringLiteral_15871,pSVar3,(MethodInfo *)0x0);
    iVar6 = iVar6 + 1;
    pSVar3 = StringLiteral_2694;
    __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).super.CombinedHeroes;
  }
  goto LAB_1804caaa1;
  while( true ) {
    iVar6 = (pSVar4->fields)._size;
    __this_01 = (HeroStatData_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<HeroStatData>_get_Item__);
    aiStackX_8[0] = (__this->fields).super.Lvl - ((iVar6 - index) + -1);
    pSVar5 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat(pSVar2,StringLiteral_10733,pSVar5,(MethodInfo *)0x0);
    if (__this_01 == (HeroStatData_o *)0x0) break;
    pSVar5 = HeroStatData__DumpStats(__this_01,pSVar5,(MethodInfo *)0x0);
    pSVar3 = System_String__Concat(pSVar3,pSVar5,StringLiteral_2995,(MethodInfo *)0x0);
    index = index + 1;
    pSVar4 = (__this->fields).StatData;
    if (pSVar4 == (System_Collections_Generic_List_HeroStatData__o *)0x0) break;
LAB_1804ca9e7:
    if ((pSVar4->fields)._size <= index) {
      return pSVar3;
    }
    pSVar4 = (__this->fields).StatData;
    if (pSVar4 == (System_Collections_Generic_List_HeroStatData__o *)0x0) break;
  }
LAB_1804caaa1:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== HeroInst :: public HeroStatData GetStatData() { } | RVA 0x4CC6B0 | VA 0x1804CC6B0 | Ghidra 函数: HeroInst$$GetStatData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroStatData_o * HeroInst__GetStatData(HeroInst_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t index;
  uint uVar2;
  BattleSaveData_o *pBVar3;
  HeroStatData_array *pHVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  HeroStatData_o *pHVar7;
  System_Collections_Generic_List_HeroStatData__o *pSVar8;
  
  if (DAT_183442429 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&HeroStatData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_get_Item__);
    DAT_183442429 = '\x01';
  }
  pSVar8 = (__this->fields).StatData;
  if (pSVar8 != (System_Collections_Generic_List_HeroStatData__o *)0x0) {
    while (index = (__this->fields).super.Lvl, (pSVar8->fields)._size <= index) {
      pHVar7 = (HeroStatData_o *)thunk_FUN_1802f0450(HeroStatData_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)pHVar7,(MethodInfo *)0x0);
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar3 == (BattleSaveData_o *)0x0) || (pHVar7 == (HeroStatData_o *)0x0))
      goto LAB_1804cc804;
      (pHVar7->fields).ObtainTime = (pBVar3->fields).ElapsedTime;
      pMVar6 = Method_System_Collections_Generic_List<HeroStatData>_Add__;
      pSVar8 = (__this->fields).StatData;
      if (pSVar8 == (System_Collections_Generic_List_HeroStatData__o *)0x0) goto LAB_1804cc804;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pHVar4 = (pSVar8->fields)._items;
      if (pHVar4 == (HeroStatData_array *)0x0) goto LAB_1804cc804;
      uVar2 = (pSVar8->fields)._size;
      if (uVar2 < *(uint *)&pHVar4->max_length) {
        (pSVar8->fields)._size = uVar2 + 1;
        if (*(uint *)&pHVar4->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          pHVar7 = (HeroStatData_o *)(*pcVar5)();
          return pHVar7;
        }
        pHVar4->m_Items[(int)uVar2] = pHVar7;
        thunk_FUN_180331db0(pHVar4->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pHVar7,
                   (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
      }
      pSVar8 = (__this->fields).StatData;
      if (pSVar8 == (System_Collections_Generic_List_HeroStatData__o *)0x0) goto LAB_1804cc804;
    }
    pSVar8 = (__this->fields).StatData;
    if (pSVar8 != (System_Collections_Generic_List_HeroStatData__o *)0x0) {
      pHVar7 = (HeroStatData_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar8,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<HeroStatData>_get_Item__);
      return pHVar7;
    }
  }
LAB_1804cc804:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pHVar7 = (HeroStatData_o *)(*pcVar5)();
  return pHVar7;
}

/* ==================== HeroInst :: public bool IsReadyToShoot() { } | RVA 0x4CCB50 | VA 0x1804CCB50 | Ghidra 函数: HeroInst$$IsReadyToShoot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__IsReadyToShoot(HeroInst_o *__this,MethodInfo *method)

{
  float fVar1;
  CharBattleInst_o *pCVar2;
  BallObj_o *x;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  UpgradeMgr_o *pUVar4;
  System_Boolean_array *pSVar5;
  BattleSaveData_o *pBVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  undefined uVar10;
  int64_t iVar11;
  BallMgr_o *pBVar12;
  int iVar13;
  float fVar14;
  
  if (DAT_18344242a == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344242a = '\x01';
  }
  pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar2 != (CharBattleInst_o *)0x0) {
    bVar8 = CharBattleInst__HasProp(pCVar2,6,(MethodInfo *)0x0);
    if (bVar8) {
      pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar2 != (CharBattleInst_o *)0x0) {
        bVar8 = CharBattleInst__HasProp(pCVar2,10,(MethodInfo *)0x0);
        if (!bVar8) {
          return true;
        }
        pBVar12 = BallMgr_TypeInfo->static_fields->I;
        if ((pBVar12 != (BallMgr_o *)0x0) &&
           (pSVar3 = (pBVar12->fields).ActiveBalls,
           pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
          return (pSVar3->fields)._size == 0;
        }
      }
    }
    else {
      x = (__this->fields).Obj;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar8) {
        return bVar8;
      }
      pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar2 != (CharBattleInst_o *)0x0) {
        bVar9 = CharBattleInst__HasProp(pCVar2,2,(MethodInfo *)0x0);
        if (bVar9) {
          iVar13 = 0;
          pBVar12 = BallMgr_TypeInfo->static_fields->I;
          if (pBVar12 != (BallMgr_o *)0x0) {
            while (pSVar3 = (pBVar12->fields).SideBalls,
                  pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
              if ((pSVar3->fields)._size <= iVar13) goto LAB_1804ccd56;
              pBVar12 = BallMgr_TypeInfo->static_fields->I;
              if (((pBVar12 == (BallMgr_o *)0x0) ||
                  (pSVar3 = (pBVar12->fields).SideBalls,
                  pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0)) ||
                 (iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar3,iVar13,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<BallObj>_get_Item__),
                 iVar11 == 0)) break;
              if (*(char *)(iVar11 + 0x44) == '\0') {
                pBVar12 = BallMgr_TypeInfo->static_fields->I;
                if (((pBVar12 == (BallMgr_o *)0x0) ||
                    (pSVar3 = (pBVar12->fields).SideBalls,
                    pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0)) ||
                   (iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar3,iVar13,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<BallObj>_get_Item__),
                   iVar11 == 0)) break;
                if (*(HeroInst_o **)(iVar11 + 0xb8) == __this) {
                  return false;
                }
              }
              iVar13 = iVar13 + 1;
              pBVar12 = BallMgr_TypeInfo->static_fields->I;
              if (pBVar12 == (BallMgr_o *)0x0) break;
            }
          }
        }
        else {
LAB_1804ccd56:
          if ((__this->fields).LastReturnType != 1) {
            return bVar8;
          }
          pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar4 != (UpgradeMgr_o *)0x0) {
            fVar14 = (pUVar4->fields).ReloadTime;
            pSVar5 = (__this->fields)._hasSpecial;
            if (pSVar5 != (System_Boolean_array *)0x0) {
              if (*(uint *)&pSVar5->max_length < 0x1a) {
                FUN_1802b5700();
                pcVar7 = (code *)swi(3);
                uVar10 = (*pcVar7)();
                return (bool)uVar10;
              }
              if ((pSVar5->m_Items[0x19] != false) || (pSVar5->m_Items[0x11] != false)) {
                iVar13 = (*(__this->klass->vtable)._5_GetProperty.methodPtr)
                                   (__this,0x80,0xffffffff,
                                    (__this->klass->vtable)._5_GetProperty.method);
                fVar14 = (float)iVar13;
              }
              fVar1 = (__this->fields).LastReturnTime;
              if (0.0 < fVar1) {
                pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1804cce8a;
                if ((pBVar6->fields).ElapsedTime - fVar1 < fVar14) {
                  return false;
                }
              }
              return bVar8;
            }
          }
        }
      }
    }
  }
LAB_1804cce8a:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar10 = (*pcVar7)();
  return (bool)uVar10;
}

/* ==================== HeroInst :: public int GetBabyModifiedProperty(PropertyType pt, bool isBaby) { } | RVA 0x4CAC30 | VA 0x1804CAC30 | Ghidra 函数: HeroInst$$GetBabyModifiedProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetBabyModifiedProperty
                  (HeroInst_o *__this,int32_t pt,bool isBaby,MethodInfo *method)

{
  int iVar1;
  undefined4 in_register_00000014;
  
  iVar1 = (*(__this->klass->vtable)._5_GetProperty.methodPtr)
                    (__this,CONCAT44(in_register_00000014,pt),0xffffffff,
                     (__this->klass->vtable)._5_GetProperty.method);
  if (isBaby) {
    if (3 < iVar1) {
      return iVar1 / 2;
    }
    iVar1 = 1;
  }
  return iVar1;
}

/* ==================== HeroInst :: public int GetBabyModifiedProperty(HeroType ht, PropertyType pt, bool isBaby) { } | RVA 0x4CAC80 | VA 0x1804CAC80 | Ghidra 函数: HeroInst$$GetBabyModifiedProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetBabyModifiedProperty
                  (HeroInst_o *__this,int32_t ht,int32_t pt,bool isBaby,MethodInfo *method)

{
  int iVar1;
  undefined4 in_register_00000014;
  
  iVar1 = (*(__this->klass->vtable)._6_GetProperty.methodPtr)
                    (__this,CONCAT44(in_register_00000014,ht),pt,0xffffffff,
                     (__this->klass->vtable)._6_GetProperty.method);
  if (isBaby) {
    if (3 < iVar1) {
      return iVar1 / 2;
    }
    iVar1 = 1;
  }
  return iVar1;
}

/* ==================== HeroInst :: public float GetAOERange(HeroType ht, bool isBaby) { } | RVA 0x4CAB60 | VA 0x1804CAB60 | Ghidra 函数: HeroInst$$GetAOERange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float HeroInst__GetAOERange(HeroInst_o *__this,int32_t ht,bool isBaby,MethodInfo *method)

{
  UpgradeMgr_o *__this_00;
  code *pcVar1;
  int iVar2;
  float fVar3;
  
  if (DAT_18344242b == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344242b = '\x01';
  }
  iVar2 = (*(__this->klass->vtable)._6_GetProperty.methodPtr)
                    (__this,(ulonglong)(uint)ht,0x16,0xffffffff,
                     (__this->klass->vtable)._6_GetProperty.method);
  if (isBaby) {
    if (iVar2 < 4) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 / 2;
    }
  }
  __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
  if (__this_00 != (UpgradeMgr_o *)0x0) {
    fVar3 = UpgradeMgr__GetMiscBonus(__this_00,0xc,(MethodInfo *)0x0);
    return (fVar3 + 1.0) * (float)iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}

/* ==================== HeroInst :: public float GetAOERange(bool isBaby) { } | RVA 0x4CAAB0 | VA 0x1804CAAB0 | Ghidra 函数: HeroInst$$GetAOERange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float HeroInst__GetAOERange(HeroInst_o *__this,bool isBaby,MethodInfo *method)

{
  UpgradeMgr_o *__this_00;
  code *pcVar1;
  int iVar2;
  float fVar3;
  
  if (DAT_18344242c == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344242c = '\x01';
  }
  iVar2 = (*(__this->klass->vtable)._5_GetProperty.methodPtr)
                    (__this,0x16,0xffffffff,(__this->klass->vtable)._5_GetProperty.method);
  if (isBaby) {
    if (iVar2 < 4) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 / 2;
    }
  }
  __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
  if (__this_00 != (UpgradeMgr_o *)0x0) {
    fVar3 = UpgradeMgr__GetMiscBonus(__this_00,0xc,(MethodInfo *)0x0);
    return (fVar3 + 1.0) * (float)iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}

/* ==================== HeroInst :: public int GetBabyModifiedRangeProperty(PropertyType ptMin, bool isBaby, ThreadSafeRandom rnd) { } | RVA 0x4CACD0 | VA 0x1804CACD0 | Ghidra 函数: HeroInst$$GetBabyModifiedRangeProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetBabyModifiedRangeProperty
                  (HeroInst_o *__this,int32_t ptMin,bool isBaby,ThreadSafeRandom_o *rnd,
                  MethodInfo *method)

{
  int iVar1;
  undefined4 in_register_00000014;
  
  iVar1 = (*(__this->klass->vtable)._7_GetRangeProperty.methodPtr)
                    (__this,CONCAT44(in_register_00000014,ptMin),rnd,
                     (__this->klass->vtable)._7_GetRangeProperty.method);
  if (isBaby) {
    if (3 < iVar1) {
      return iVar1 / 2;
    }
    iVar1 = 1;
  }
  return iVar1;
}

/* ==================== HeroInst :: public int GetBabyModifiedRangeProperty(HeroType ht, PropertyType ptMin, bool isBaby, ThreadSafeRandom rnd) { } | RVA 0x4CAD20 | VA 0x1804CAD20 | Ghidra 函数: HeroInst$$GetBabyModifiedRangeProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInst__GetBabyModifiedRangeProperty
                  (HeroInst_o *__this,int32_t ht,int32_t ptMin,bool isBaby,ThreadSafeRandom_o *rnd,
                  MethodInfo *method)

{
  int iVar1;
  undefined4 in_register_00000014;
  
  iVar1 = (*(__this->klass->vtable)._8_GetRangeProperty.methodPtr)
                    (__this,CONCAT44(in_register_00000014,ht),ptMin,rnd,
                     (__this->klass->vtable)._8_GetRangeProperty.method);
  if (isBaby) {
    if (3 < iVar1) {
      return iVar1 / 2;
    }
    iVar1 = 1;
  }
  return iVar1;
}

/* ==================== HeroInst :: public float GetReloadPct() { } | RVA 0x4CC4D0 | VA 0x1804CC4D0 | Ghidra 函数: HeroInst$$GetReloadPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float HeroInst__GetReloadPct(HeroInst_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  BattleSaveData_o *pBVar1;
  UpgradeMgr_o *pUVar2;
  BallObj_o *x;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  
  if (DAT_18344242d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344242d = '\x01';
  }
  if ((__this->fields).LastReturnType != 1) {
    __this_00 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_1804cc620;
    bVar4 = CharBattleInst__HasProp(__this_00,3,(MethodInfo *)0x0);
    if (!bVar4) goto LAB_1804cc5e7;
  }
  if (0.0 < (__this->fields).LastReturnTime) {
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar1 != (BattleSaveData_o *)0x0) {
      pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar2 != (UpgradeMgr_o *)0x0) {
        if ((pUVar2->fields).ReloadTime <=
            (pBVar1->fields).ElapsedTime - (__this->fields).LastReturnTime) goto LAB_1804cc5e7;
        pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar1 != (BattleSaveData_o *)0x0) &&
           (pUVar2 = UpgradeMgr_TypeInfo->static_fields->I, pUVar2 != (UpgradeMgr_o *)0x0)) {
          return ((pBVar1->fields).ElapsedTime - (__this->fields).LastReturnTime) /
                 (pUVar2->fields).ReloadTime;
        }
      }
    }
LAB_1804cc620:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    fVar5 = (float)(*pcVar3)();
    return fVar5;
  }
LAB_1804cc5e7:
  x = (__this->fields).Obj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return (float)(uint)bVar4;
}

/* ==================== HeroInst :: public IEnumerable<EventReference> GetHitSFX(bool isBaby) { } | RVA 0x4CBB20 | VA 0x1804CBB20 | Ghidra 函数: HeroInst$$GetHitSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_EventReference__o *
HeroInst__GetHitSFX(HeroInst_o *__this,bool isBaby,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_18344242e == '\0') {
    FUN_1802b54c0(&HeroInst_<GetHitSFX>d__65_TypeInfo);
    DAT_18344242e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HeroInst_<GetHitSFX>d__65_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)((longlong)&msg[2].klass + 4) = iVar1;
  msg[3].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 3,__this);
  *(bool *)((longlong)&msg[2].monitor + 1) = isBaby;
  return (System_Collections_Generic_IEnumerable_EventReference__o *)msg;
}

/* ==================== HeroInst :: public bool HasType(HeroType ht) { } | RVA 0x4CC9D0 | VA 0x1804CC9D0 | Ghidra 函数: HeroInst$$HasType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst__HasType(HeroInst_o *__this,int32_t ht,MethodInfo *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_18344242f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Contains__);
    DAT_18344242f = '\x01';
  }
  if ((__this->fields).Type == ht) {
    return true;
  }
  __this_00 = (System_Collections_Generic_List_T__o *)(__this->fields).super.CombinedHeroes;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    bVar2 = System_Collections_Generic_List<Int32Enum>__Contains
                      (__this_00,ht,
                       (MethodInfo_13B16A0 *)
                       Method_System_Collections_Generic_List<HeroType>_Contains__);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== HeroInst.<GetHitEffects>d__28 :: public void .ctor(int <>1__state) { } | RVA 0x4DA850 | VA 0x1804DA850 | Ghidra 函数: HeroInst.<GetSpecials>d__31$$.ctor__ICF13 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst_<GetSpecials>d__31___ctor__ICF13
               (HeroInst__GetSpecials_d__31_o *__this,int32_t __1__state,MethodInfo *method)

{
  int32_t iVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}

/* ==================== HeroInst.<GetHitEffects>d__28 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== HeroInst.<GetHitEffects>d__28 :: private bool MoveNext() { } | RVA 0x4DA500 | VA 0x1804DA500 | Ghidra 函数: HeroInst.<GetHitEffects>d__28$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst_<GetHitEffects>d__28__MoveNext
               (HeroInst__GetHitEffects_d__28_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  HeroInst_o *pHVar3;
  System_Collections_Generic_List_HeroType__o *pSVar4;
  System_Collections_Generic_List_StatusEffectType__o *pSVar5;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar6;
  undefined uVar7;
  int32_t iVar8;
  HeroInfo_o *pHVar9;
  
  if (DAT_183442430 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442430 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pHVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (pHVar3 == (HeroInst_o *)0x0) goto LAB_1804da706;
    pHVar9 = (HeroInfo_o *)
             (*(pHVar3->klass->vtable)._4_GetInfo.methodPtr)
                       (pHVar3,(pHVar3->klass->vtable)._4_GetInfo.method);
    (__this->fields)._inf_5__2 = pHVar9;
    thunk_FUN_180331db0(&(__this->fields)._inf_5__2,pHVar9);
    (__this->fields)._i_5__3 = 0;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return false;
      }
      piVar1 = &(__this->fields)._j_5__5;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      goto LAB_1804da69f;
    }
    piVar1 = &(__this->fields)._i_5__3;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  pHVar9 = (__this->fields)._inf_5__2;
  if ((pHVar9 != (HeroInfo_o *)0x0) &&
     (pSVar5 = (pHVar9->fields).HitEffects,
     pSVar5 != (System_Collections_Generic_List_StatusEffectType__o *)0x0)) {
    if ((__this->fields)._i_5__3 < (pSVar5->fields)._size) {
      iVar8 = System_Collections_Generic_List<int>__get_Item
                        ((System_Collections_Generic_List_int__o *)
                         (((__this->fields)._inf_5__2)->fields).HitEffects,(__this->fields)._i_5__3,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
      (__this->fields).__2__current = iVar8;
      (__this->fields).__1__state = 1;
      return true;
    }
    (__this->fields)._i_5__3 = 0;
    while( true ) {
      if ((pHVar3 == (HeroInst_o *)0x0) ||
         (pSVar4 = (pHVar3->fields).super.CombinedHeroes,
         pSVar4 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_1804da706;
      if ((pSVar4->fields)._size <= (__this->fields)._i_5__3) {
        return false;
      }
      iVar8 = System_Collections_Generic_List<int>__get_Item
                        ((System_Collections_Generic_List_int__o *)
                         (pHVar3->fields).super.CombinedHeroes,(__this->fields)._i_5__3,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<HeroType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pHVar9 = StatUtl__GetInfo(iVar8,(MethodInfo *)0x0);
      (__this->fields)._cInf_5__4 = pHVar9;
      thunk_FUN_180331db0(&(__this->fields)._cInf_5__4,pHVar9);
      (__this->fields)._j_5__5 = 0;
LAB_1804da69f:
      pHVar9 = (__this->fields)._cInf_5__4;
      if ((pHVar9 == (HeroInfo_o *)0x0) ||
         (pSVar5 = (pHVar9->fields).HitEffects,
         pSVar5 == (System_Collections_Generic_List_StatusEffectType__o *)0x0)) goto LAB_1804da706;
      if ((__this->fields)._j_5__5 < (pSVar5->fields)._size) break;
      (__this->fields)._cInf_5__4 = (HeroInfo_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._cInf_5__4,0);
      piVar1 = &(__this->fields)._i_5__3;
      *piVar1 = *piVar1 + 1;
    }
    pHVar9 = (__this->fields)._cInf_5__4;
    if ((pHVar9 != (HeroInfo_o *)0x0) &&
       (__this_00 = (System_Collections_Generic_List_int__o *)(pHVar9->fields).HitEffects,
       __this_00 != (System_Collections_Generic_List_int__o *)0x0)) {
      iVar8 = System_Collections_Generic_List<int>__get_Item
                        (__this_00,(__this->fields)._j_5__5,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
      (__this->fields).__2__current = iVar8;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
LAB_1804da706:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== HeroInst.<GetHitEffects>d__28 :: private StatusEffectType System.Collections.Generic.IEnumerator<StatusEffectType>.get_Current() { } | RVA 0x4DA7B0 | VA 0x1804DA7B0 | Ghidra 函数: System.Version$$get_Minor__ICF111 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Version__get_Minor__ICF111(System_Version_o *__this,MethodInfo *method)

{
  return (__this->fields)._Minor;
}

/* ==================== HeroInst.<GetHitEffects>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4DA7C0 | VA 0x1804DA7C0 | Ghidra 函数: HeroInst.<GetHitEffects>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst_<GetHitEffects>d__28__System_Collections_IEnumerator_Reset
               (HeroInst__GetHitEffects_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_HeroInst_<GetHitEffects>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HeroInst.<GetHitEffects>d__28 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x4DA800 | VA 0x1804DA800 | Ghidra 函数: HeroInst.<GetHitEffects>d__28$$System.Collections.IEnumerator.get_Current ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
HeroInst_<GetHitEffects>d__28__System_Collections_IEnumerator_get_Current
          (HeroInst__GetHitEffects_d__28_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  int32_t aiStackX_8 [8];
  
  if (DAT_183442431 == '\0') {
    FUN_1802b54c0(&StatusEffectType_TypeInfo);
    DAT_183442431 = '\x01';
  }
  aiStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(StatusEffectType_TypeInfo,aiStackX_8);
  return pIVar1;
}

/* ==================== HeroInst.<GetHitEffects>d__28 :: private IEnumerator<StatusEffectType> System.Collections.Generic.IEnumerable<StatusEffectType>.GetEnumerator() { } | RVA 0x4DA710 | VA 0x1804DA710 | Ghidra 函数: HeroInst.<GetHitEffects>d__28$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
HeroInst_<GetHitEffects>d__28__System_Collections_IEnumerable_GetEnumerator__ICF2
          (HeroInst__GetHitEffects_d__28_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  
  if (DAT_183442432 == '\0') {
    FUN_1802b54c0();
    DAT_183442432 = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HeroInst_<GetHitEffects>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[1].monitor = iVar2;
  msg[2].klass = (Il2CppClass *)(__this->fields).__4__this;
  thunk_FUN_180331db0(msg + 2);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== HeroInst.<GetHitSFX>d__65 :: public void .ctor(int <>1__state) { } | RVA 0x4DAC90 | VA 0x1804DAC90 | Ghidra 函数: HeroInst.<GetHitSFX>d__65$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst_<GetHitSFX>d__65___ctor__ICF2
               (HeroInst__GetHitSFX_d__65_o *__this,int32_t __1__state,MethodInfo *method)

{
  int32_t iVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}

/* ==================== HeroInst.<GetHitSFX>d__65 :: private bool MoveNext() { } | RVA 0x4DA880 | VA 0x1804DA880 | Ghidra 函数: HeroInst.<GetHitSFX>d__65$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst_<GetHitSFX>d__65__MoveNext(HeroInst__GetHitSFX_d__65_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FMODUnity_EventReference_o *pFVar2;
  int iVar3;
  uint uVar4;
  HeroInst_o *pHVar5;
  System_Collections_Generic_List_HeroType__o *pSVar6;
  FMODUnity_EventReference_array *pFVar7;
  code *pcVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t iVar11;
  bool bVar12;
  undefined uVar13;
  int32_t iVar14;
  HeroInfo_o *pHVar15;
  
  if (DAT_183442433 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442433 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pHVar5 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this->fields).isBaby == false) {
LAB_1804da953:
      bVar12 = true;
    }
    else {
      if ((pHVar5 == (HeroInst_o *)0x0) ||
         (pSVar6 = (pHVar5->fields).super.CombinedHeroes,
         pSVar6 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_1804dab2e;
      if ((pSVar6->fields)._size < 1) goto LAB_1804da953;
      iVar14 = (pHVar5->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar12 = StatUtl__IsBirther(iVar14,(MethodInfo *)0x0);
      bVar12 = !bVar12;
    }
    (__this->fields)._shouldPlayMainSFX_5__2 = bVar12;
    if (bVar12 != false) {
      if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1804dab2e;
      pHVar15 = (HeroInfo_o *)
                (*(pHVar5->klass->vtable)._4_GetInfo.methodPtr)
                          (pHVar5,(pHVar5->klass->vtable)._4_GetInfo.method);
      (__this->fields)._inf_5__3 = pHVar15;
      thunk_FUN_180331db0(&(__this->fields)._inf_5__3);
      (__this->fields)._i_5__4 = 0;
      goto LAB_1804da992;
    }
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        return (bool)0;
      }
      piVar1 = &(__this->fields)._j_5__5;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      goto LAB_1804daac1;
    }
    piVar1 = &(__this->fields)._i_5__4;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
LAB_1804da992:
    pHVar15 = (__this->fields)._inf_5__3;
    if ((pHVar15 == (HeroInfo_o *)0x0) ||
       (pFVar7 = (pHVar15->fields).SFXOnHit, pFVar7 == (FMODUnity_EventReference_array *)0x0))
    goto LAB_1804dab2e;
    if ((__this->fields)._i_5__4 < *(int *)&pFVar7->max_length) {
      pFVar7 = (((__this->fields)._inf_5__3)->fields).SFXOnHit;
      uVar4 = (__this->fields)._i_5__4;
      if (uVar4 < *(uint *)&pFVar7->max_length) {
        pFVar2 = pFVar7->m_Items + (int)uVar4;
        iVar14 = (pFVar2->fields).Guid.fields.Data1;
        iVar9 = (pFVar2->fields).Guid.fields.Data2;
        iVar10 = (pFVar2->fields).Guid.fields.Data3;
        iVar11 = (pFVar2->fields).Guid.fields.Data4;
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current.fields.Guid.fields.Data1 = iVar14;
        (__this->fields).__2__current.fields.Guid.fields.Data2 = iVar9;
        (__this->fields).__2__current.fields.Guid.fields.Data3 = iVar10;
        (__this->fields).__2__current.fields.Guid.fields.Data4 = iVar11;
        return true;
      }
LAB_1804dab34:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      uVar13 = (*pcVar8)();
      return (bool)uVar13;
    }
    (__this->fields)._inf_5__3 = (HeroInfo_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._inf_5__3);
  }
  if (((__this->fields).isBaby & (__this->fields)._shouldPlayMainSFX_5__2) != 0) {
    if ((pHVar5 == (HeroInst_o *)0x0) ||
       (pSVar6 = (pHVar5->fields).super.CombinedHeroes,
       pSVar6 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_1804dab2e;
    if (0 < (pSVar6->fields)._size) {
      iVar14 = (pHVar5->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar12 = StatUtl__IsBirther(iVar14,(MethodInfo *)0x0);
      if (bVar12) {
        return false;
      }
    }
  }
  (__this->fields)._i_5__4 = 0;
  while( true ) {
    if ((pHVar5 == (HeroInst_o *)0x0) ||
       (pSVar6 = (pHVar5->fields).super.CombinedHeroes,
       pSVar6 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_1804dab2e;
    if ((pSVar6->fields)._size <= (__this->fields)._i_5__4) {
      return (bool)0;
    }
    iVar14 = System_Collections_Generic_List<int>__get_Item
                       ((System_Collections_Generic_List_int__o *)
                        (pHVar5->fields).super.CombinedHeroes,(__this->fields)._i_5__4,
                        (MethodInfo_1382E30 *)
                        Method_System_Collections_Generic_List<HeroType>_get_Item__);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pHVar15 = StatUtl__GetInfo(iVar14,(MethodInfo *)0x0);
    (__this->fields)._inf_5__3 = pHVar15;
    thunk_FUN_180331db0(&(__this->fields)._inf_5__3,pHVar15);
    (__this->fields)._j_5__5 = 0;
LAB_1804daac1:
    pHVar15 = (__this->fields)._inf_5__3;
    if ((pHVar15 == (HeroInfo_o *)0x0) ||
       (pFVar7 = (pHVar15->fields).SFXOnHit, pFVar7 == (FMODUnity_EventReference_array *)0x0))
    goto LAB_1804dab2e;
    if ((__this->fields)._j_5__5 < *(int *)&pFVar7->max_length) break;
    (__this->fields)._inf_5__3 = (HeroInfo_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._inf_5__3,0);
    piVar1 = &(__this->fields)._i_5__4;
    *piVar1 = *piVar1 + 1;
  }
  pHVar15 = (__this->fields)._inf_5__3;
  if ((pHVar15 != (HeroInfo_o *)0x0) &&
     (pFVar7 = (pHVar15->fields).SFXOnHit, pFVar7 != (FMODUnity_EventReference_array *)0x0)) {
    uVar4 = (__this->fields)._j_5__5;
    if (uVar4 < *(uint *)&pFVar7->max_length) {
      pFVar2 = pFVar7->m_Items + (int)uVar4;
      iVar14 = (pFVar2->fields).Guid.fields.Data1;
      iVar9 = (pFVar2->fields).Guid.fields.Data2;
      iVar10 = (pFVar2->fields).Guid.fields.Data3;
      iVar11 = (pFVar2->fields).Guid.fields.Data4;
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current.fields.Guid.fields.Data1 = iVar14;
      (__this->fields).__2__current.fields.Guid.fields.Data2 = iVar9;
      (__this->fields).__2__current.fields.Guid.fields.Data3 = iVar10;
      (__this->fields).__2__current.fields.Guid.fields.Data4 = iVar11;
      return (bool)1;
    }
    goto LAB_1804dab34;
  }
LAB_1804dab2e:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar13 = (*pcVar8)();
  return (bool)uVar13;
}

/* ==================== HeroInst.<GetHitSFX>d__65 :: private EventReference System.Collections.Generic.IEnumerator<FMODUnity.EventReference>.get_Current() { } | RVA 0x4DABF0 | VA 0x1804DABF0 | Ghidra 函数: TMPro.KerningPair$$get_firstGlyphAdjustments__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_GlyphValueRecord_Legacy_o *
TMPro_KerningPair__get_firstGlyphAdjustments__ICF5
          (TMPro_GlyphValueRecord_Legacy_o *__return_storage_ptr__,TMPro_KerningPair_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields).m_FirstGlyphAdjustments.fields.yPlacement;
  fVar2 = (__this->fields).m_FirstGlyphAdjustments.fields.xAdvance;
  fVar3 = (__this->fields).m_FirstGlyphAdjustments.fields.yAdvance;
  (__return_storage_ptr__->fields).xPlacement =
       (__this->fields).m_FirstGlyphAdjustments.fields.xPlacement;
  (__return_storage_ptr__->fields).yPlacement = fVar1;
  (__return_storage_ptr__->fields).xAdvance = fVar2;
  (__return_storage_ptr__->fields).yAdvance = fVar3;
  return __return_storage_ptr__;
}

/* ==================== HeroInst.<GetHitSFX>d__65 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4DAC00 | VA 0x1804DAC00 | Ghidra 函数: HeroInst.<GetHitSFX>d__65$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst_<GetHitSFX>d__65__System_Collections_IEnumerator_Reset
               (HeroInst__GetHitSFX_d__65_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_HeroInst_<GetHitSFX>d__65_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HeroInst.<GetHitSFX>d__65 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x4DAC40 | VA 0x1804DAC40 | Ghidra 函数: HeroInst.<GetHitSFX>d__65$$System.Collections.IEnumerator.get_Current ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
HeroInst_<GetHitSFX>d__65__System_Collections_IEnumerator_get_Current
          (HeroInst__GetHitSFX_d__65_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  int32_t iStack_18;
  int32_t iStack_14;
  int32_t iStack_10;
  int32_t iStack_c;
  
  if (DAT_183442434 == '\0') {
    FUN_1802b54c0(&FMODUnity_EventReference_TypeInfo);
    DAT_183442434 = '\x01';
  }
  iStack_18 = (__this->fields).__2__current.fields.Guid.fields.Data1;
  iStack_14 = (__this->fields).__2__current.fields.Guid.fields.Data2;
  iStack_10 = (__this->fields).__2__current.fields.Guid.fields.Data3;
  iStack_c = (__this->fields).__2__current.fields.Guid.fields.Data4;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(FMODUnity_EventReference_TypeInfo,&iStack_18);
  return pIVar1;
}

/* ==================== HeroInst.<GetHitSFX>d__65 :: private IEnumerator<EventReference> System.Collections.Generic.IEnumerable<FMODUnity.EventReference>.GetEnumerator() { } | RVA 0x4DAB40 | VA 0x1804DAB40 | Ghidra 函数: HeroInst.<GetHitSFX>d__65$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
HeroInst_<GetHitSFX>d__65__System_Collections_IEnumerable_GetEnumerator__ICF2
          (HeroInst__GetHitSFX_d__65_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  HeroInst__GetHitSFX_d__65_o *msg;
  System_Collections_IEnumerator_o *pSVar4;
  
  if (DAT_183442435 == '\0') {
    FUN_1802b54c0();
    DAT_183442435 = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar3 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar3) {
      (__this->fields).__1__state = 0;
      msg = __this;
      goto LAB_1804dabc4;
    }
  }
  msg = (HeroInst__GetHitSFX_d__65_o *)thunk_FUN_1802f0450(HeroInst_<GetHitSFX>d__65_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).__1__state = 0;
  iVar3 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (msg->fields).__l__initialThreadId = iVar3;
  (msg->fields).__4__this = (__this->fields).__4__this;
  thunk_FUN_180331db0(&(msg->fields).__4__this);
LAB_1804dabc4:
  if (msg != (HeroInst__GetHitSFX_d__65_o *)0x0) {
    (msg->fields).isBaby = (__this->fields).__3__isBaby;
    return (System_Collections_IEnumerator_o *)msg;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_IEnumerator_o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== HeroInst.<GetSpecials>d__31 :: private bool MoveNext() { } | RVA 0x4DACC0 | VA 0x1804DACC0 | Ghidra 函数: HeroInst.<GetSpecials>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInst_<GetSpecials>d__31__MoveNext(HeroInst__GetSpecials_d__31_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  HeroInst_o *pHVar3;
  System_Collections_Generic_List_HeroType__o *pSVar4;
  System_Collections_Generic_List_BallSpecialType__o *pSVar5;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar6;
  undefined uVar7;
  int32_t iVar8;
  HeroInfo_o *pHVar9;
  
  if (DAT_183442436 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442436 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pHVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (pHVar3 == (HeroInst_o *)0x0) goto LAB_1804daec6;
    pHVar9 = (HeroInfo_o *)
             (*(pHVar3->klass->vtable)._4_GetInfo.methodPtr)
                       (pHVar3,(pHVar3->klass->vtable)._4_GetInfo.method);
    (__this->fields)._inf_5__2 = pHVar9;
    thunk_FUN_180331db0(&(__this->fields)._inf_5__2,pHVar9);
    (__this->fields)._i_5__3 = 0;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return false;
      }
      piVar1 = &(__this->fields)._j_5__5;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      goto LAB_1804dae5f;
    }
    piVar1 = &(__this->fields)._i_5__3;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  pHVar9 = (__this->fields)._inf_5__2;
  if ((pHVar9 != (HeroInfo_o *)0x0) &&
     (pSVar5 = (pHVar9->fields).Specials,
     pSVar5 != (System_Collections_Generic_List_BallSpecialType__o *)0x0)) {
    if ((__this->fields)._i_5__3 < (pSVar5->fields)._size) {
      iVar8 = System_Collections_Generic_List<int>__get_Item
                        ((System_Collections_Generic_List_int__o *)
                         (((__this->fields)._inf_5__2)->fields).Specials,(__this->fields)._i_5__3,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
      (__this->fields).__2__current = iVar8;
      (__this->fields).__1__state = 1;
      return true;
    }
    (__this->fields)._i_5__3 = 0;
    while( true ) {
      if ((pHVar3 == (HeroInst_o *)0x0) ||
         (pSVar4 = (pHVar3->fields).super.CombinedHeroes,
         pSVar4 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_1804daec6;
      if ((pSVar4->fields)._size <= (__this->fields)._i_5__3) {
        return false;
      }
      iVar8 = System_Collections_Generic_List<int>__get_Item
                        ((System_Collections_Generic_List_int__o *)
                         (pHVar3->fields).super.CombinedHeroes,(__this->fields)._i_5__3,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<HeroType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pHVar9 = StatUtl__GetInfo(iVar8,(MethodInfo *)0x0);
      (__this->fields)._cInf_5__4 = pHVar9;
      thunk_FUN_180331db0(&(__this->fields)._cInf_5__4,pHVar9);
      (__this->fields)._j_5__5 = 0;
LAB_1804dae5f:
      pHVar9 = (__this->fields)._cInf_5__4;
      if ((pHVar9 == (HeroInfo_o *)0x0) ||
         (pSVar5 = (pHVar9->fields).Specials,
         pSVar5 == (System_Collections_Generic_List_BallSpecialType__o *)0x0)) goto LAB_1804daec6;
      if ((__this->fields)._j_5__5 < (pSVar5->fields)._size) break;
      (__this->fields)._cInf_5__4 = (HeroInfo_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._cInf_5__4,0);
      piVar1 = &(__this->fields)._i_5__3;
      *piVar1 = *piVar1 + 1;
    }
    pHVar9 = (__this->fields)._cInf_5__4;
    if ((pHVar9 != (HeroInfo_o *)0x0) &&
       (__this_00 = (System_Collections_Generic_List_int__o *)(pHVar9->fields).Specials,
       __this_00 != (System_Collections_Generic_List_int__o *)0x0)) {
      iVar8 = System_Collections_Generic_List<int>__get_Item
                        (__this_00,(__this->fields)._j_5__5,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
      (__this->fields).__2__current = iVar8;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
LAB_1804daec6:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== HeroInst.<GetSpecials>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4DAF70 | VA 0x1804DAF70 | Ghidra 函数: HeroInst.<GetSpecials>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst_<GetSpecials>d__31__System_Collections_IEnumerator_Reset
               (HeroInst__GetSpecials_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_HeroInst_<GetSpecials>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HeroInst.<GetSpecials>d__31 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x4DAFB0 | VA 0x1804DAFB0 | Ghidra 函数: HeroInst.<GetSpecials>d__31$$System.Collections.IEnumerator.get_Current ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
HeroInst_<GetSpecials>d__31__System_Collections_IEnumerator_get_Current
          (HeroInst__GetSpecials_d__31_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  int32_t aiStackX_8 [8];
  
  if (DAT_183442437 == '\0') {
    FUN_1802b54c0(&BallSpecialType_TypeInfo);
    DAT_183442437 = '\x01';
  }
  aiStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(BallSpecialType_TypeInfo,aiStackX_8);
  return pIVar1;
}

/* ==================== HeroInst.<GetSpecials>d__31 :: private IEnumerator<BallSpecialType> System.Collections.Generic.IEnumerable<BallSpecialType>.GetEnumerator() { } | RVA 0x4DAED0 | VA 0x1804DAED0 | Ghidra 函数: HeroInst.<GetSpecials>d__31$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
HeroInst_<GetSpecials>d__31__System_Collections_IEnumerable_GetEnumerator__ICF2
          (HeroInst__GetSpecials_d__31_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  
  if (DAT_183442438 == '\0') {
    FUN_1802b54c0();
    DAT_183442438 = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HeroInst_<GetSpecials>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[1].monitor = iVar2;
  msg[2].klass = (Il2CppClass *)(__this->fields).__4__this;
  thunk_FUN_180331db0(msg + 2);
  return (System_Collections_IEnumerator_o *)msg;
}
