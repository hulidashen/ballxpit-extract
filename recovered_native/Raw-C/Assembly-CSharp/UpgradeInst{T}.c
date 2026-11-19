/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UpgradeInst<T> :: public virtual T GetInfo() { }  [泛型实例 UpgradeInst<object>.GetInfo] | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== UpgradeInst<T> :: public virtual int GetProperty(PropertyType pt, int lvl = -1) { }  [泛型实例 UpgradeInst<object>.GetProperty] | RVA 0xD0D8C0 | VA 0x180D0D8C0 | Ghidra 函数: UpgradeInst<object>$$GetProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInst<object>__GetProperty
                  (UpgradeInst_T__o *__this,int32_t pt,int32_t lvl,MethodInfo_D0D8C0 *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int32_t iVar5;
  longlong *plVar6;
  HeroInfo_o *__this_01;
  int iVar7;
  ulonglong uVar8;
  
  if (DAT_183445a5a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183445a5a = '\x01';
  }
  if (lvl < 0) {
    lvl = (__this->fields).Lvl;
  }
  plVar6 = (longlong *)
           (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                     (__this,(__this->klass->vtable)._4_GetInfo.method);
  if (plVar6 != (longlong *)0x0) {
    uVar8 = *(ulonglong *)(*plVar6 + 0x1c0);
    iVar4 = (**(code **)(*plVar6 + 0x1b8))(plVar6,pt,lvl,0,uVar8);
    if (iVar4 != 0) {
LAB_180d0da18:
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = StatUtl__IsAOEDamageProp(pt,(MethodInfo *)0x0);
      if (!bVar3) {
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = StatUtl__IsStatusEffectDamageProp(pt,(MethodInfo *)0x0);
        if (!bVar3) {
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = StatUtl__IsMosquitoDamageProp(pt,(MethodInfo *)0x0);
          if (!bVar3) {
            return iVar4;
          }
        }
      }
      iVar7 = (*(__this->klass->vtable)._5_GetProperty.methodPtr)
                        (__this,0x24,0xffffffff,(__this->klass->vtable)._5_GetProperty.method);
      if (100 < iVar7) {
        iVar4 = FUN_1803925a0((float)(iVar7 * iVar4) * 0.01,0);
      }
      return iVar4;
    }
    iVar7 = 0;
    pSVar1 = (__this->fields).CombinedHeroes;
    while (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      if ((pSVar1->fields)._size <= iVar7) goto LAB_180d0da18;
      __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).CombinedHeroes;
      if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
      iVar5 = System_Collections_Generic_List<int>__get_Item
                        (__this_00,iVar7,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<HeroType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_01 = StatUtl__GetInfo(iVar5,(MethodInfo *)0x0);
      if (__this_01 == (HeroInfo_o *)0x0) break;
      bVar3 = UpgradeInfo__HasProperty((UpgradeInfo_o *)__this_01,pt,(MethodInfo *)0x0);
      if (bVar3) {
        uVar8 = uVar8 & 0xffffffff00000000;
        iVar4 = FUN_180003830(8,__this_01,pt,lvl,uVar8);
      }
      iVar7 = iVar7 + 1;
      pSVar1 = (__this->fields).CombinedHeroes;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}

/* ==================== UpgradeInst<T> :: public virtual int GetProperty(HeroType tgtHero, PropertyType pt, int lvl = -1) { }  [泛型实例 UpgradeInst<object>.GetProperty] | RVA 0xD0D670 | VA 0x180D0D670 | Ghidra 函数: UpgradeInst<object>$$GetProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInst<object>__GetProperty
                  (UpgradeInst_T__o *__this,int32_t tgtHero,int32_t pt,int32_t lvl,
                  MethodInfo_D0D670 *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int32_t iVar6;
  int iVar7;
  longlong *plVar8;
  HeroInfo_o *__this_01;
  ulonglong in_stack_ffffffffffffffc8;
  
  if (DAT_183445a5b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183445a5b = '\x01';
  }
  if (lvl < 0) {
    lvl = (__this->fields).Lvl;
  }
  plVar8 = (longlong *)
           (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                     (__this,(__this->klass->vtable)._4_GetInfo.method);
  iVar5 = 0;
  if (plVar8 != (longlong *)0x0) {
    iVar4 = (**(code **)(*plVar8 + 0x1d8))(plVar8,*(undefined8 *)(*plVar8 + 0x1e0));
    if (iVar4 == tgtHero) {
      in_stack_ffffffffffffffc8 = *(ulonglong *)(*plVar8 + 0x1c0);
      iVar5 = (**(code **)(*plVar8 + 0x1b8))(plVar8,pt,lvl,0,in_stack_ffffffffffffffc8);
      if (iVar5 != 0) {
LAB_180d0d80e:
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = StatUtl__IsAOEDamageProp(pt,(MethodInfo *)0x0);
        if (!bVar3) {
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = StatUtl__IsStatusEffectDamageProp(pt,(MethodInfo *)0x0);
          if (!bVar3) {
            return iVar5;
          }
        }
        iVar4 = (*(__this->klass->vtable)._5_GetProperty.methodPtr)
                          (__this,0x24,0xffffffff,(__this->klass->vtable)._5_GetProperty.method);
        if (100 < iVar4) {
          iVar5 = FUN_1803925a0((float)(iVar4 * iVar5) * 0.01,0);
        }
        return iVar5;
      }
    }
    iVar4 = 0;
    pSVar1 = (__this->fields).CombinedHeroes;
    while (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      if ((pSVar1->fields)._size <= iVar4) goto LAB_180d0d80e;
      __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).CombinedHeroes;
      if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
      iVar6 = System_Collections_Generic_List<int>__get_Item
                        (__this_00,iVar4,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<HeroType>_get_Item__);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_01 = StatUtl__GetInfo(iVar6,(MethodInfo *)0x0);
      if (__this_01 == (HeroInfo_o *)0x0) break;
      iVar7 = (*(__this_01->klass->vtable)._10_GetIdx.methodPtr)
                        (__this_01,(__this_01->klass->vtable)._10_GetIdx.method);
      if ((iVar7 == tgtHero) &&
         (bVar3 = UpgradeInfo__HasProperty((UpgradeInfo_o *)__this_01,pt,(MethodInfo *)0x0), bVar3))
      {
        in_stack_ffffffffffffffc8 = in_stack_ffffffffffffffc8 & 0xffffffff00000000;
        iVar5 = FUN_180003830(8,__this_01,pt,lvl,in_stack_ffffffffffffffc8);
      }
      iVar4 = iVar4 + 1;
      pSVar1 = (__this->fields).CombinedHeroes;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar6 = (*pcVar2)();
  return iVar6;
}

/* ==================== UpgradeInst<T> :: public virtual int GetRangeProperty(PropertyType ptMin, ThreadSafeRandom rnd) { }  [泛型实例 UpgradeInst<object>.GetRangeProperty] | RVA 0xD0DBE0 | VA 0x180D0DBE0 | Ghidra 函数: UpgradeInst<object>$$GetRangeProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInst<object>__GetRangeProperty
                  (UpgradeInst_T__o *__this,int32_t ptMin,ThreadSafeRandom_o *rnd,
                  MethodInfo_D0DBE0 *method)

{
  code *pcVar1;
  int32_t iVar2;
  uint uVar3;
  int iVar4;
  
  if (DAT_183445a5c == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183445a5c = '\x01';
  }
  iVar2 = (*(__this->klass->vtable)._5_GetProperty.methodPtr)
                    (__this,(ulonglong)(uint)ptMin,0xffffffff,
                     (__this->klass->vtable)._5_GetProperty.method);
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar3 = StatUtl__GetRangePropMax(ptMin,(MethodInfo *)0x0);
  iVar4 = (*(__this->klass->vtable)._5_GetProperty.methodPtr)(__this,(ulonglong)uVar3,0xffffffff);
  if (rnd != (ThreadSafeRandom_o *)0x0) {
    iVar2 = ThreadSafeRandom__RandomRange(rnd,iVar2,iVar4 + 1,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== UpgradeInst<T> :: public virtual int GetRangeProperty(HeroType tgtHero, PropertyType ptMin, ThreadSafeRandom rnd) { }  [泛型实例 UpgradeInst<object>.GetRangeProperty] | RVA 0xD0DAF0 | VA 0x180D0DAF0 | Ghidra 函数: UpgradeInst<object>$$GetRangeProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInst<object>__GetRangeProperty
                  (UpgradeInst_T__o *__this,int32_t tgtHero,int32_t ptMin,ThreadSafeRandom_o *rnd,
                  MethodInfo_D0DAF0 *method)

{
  code *pcVar1;
  int32_t iVar2;
  uint uVar3;
  int iVar4;
  
  if (DAT_183445a5d == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183445a5d = '\x01';
  }
  iVar2 = (*(__this->klass->vtable)._6_GetProperty.methodPtr)
                    (__this,(ulonglong)(uint)tgtHero,ptMin,0xffffffff,
                     (__this->klass->vtable)._6_GetProperty.method);
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar3 = StatUtl__GetRangePropMax(ptMin,(MethodInfo *)0x0);
  iVar4 = (*(__this->klass->vtable)._6_GetProperty.methodPtr)
                    (__this,(ulonglong)(uint)tgtHero,(ulonglong)uVar3,0xffffffff,
                     (__this->klass->vtable)._6_GetProperty.method);
  if (rnd != (ThreadSafeRandom_o *)0x0) {
    iVar2 = ThreadSafeRandom__RandomRange(rnd,iVar2,iVar4 + 1,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== UpgradeInst<T> :: public virtual bool ContainsComponent(UpgradeInfo upgInf) { }  [泛型实例 UpgradeInst<object>.ContainsComponent] | RVA 0xD0D550 | VA 0x180D0D550 | Ghidra 函数: UpgradeInst<object>$$ContainsComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInst<object>__ContainsComponent
               (UpgradeInst_T__o *__this,UpgradeInfo_o *upgInf,MethodInfo_D0D550 *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UpgradeInfo_o *pUVar4;
  
  pUVar4 = (UpgradeInfo_o *)(*(__this->klass->vtable)._4_GetInfo.methodPtr)();
  if (pUVar4 != (UpgradeInfo_o *)0x0) {
    bVar2 = UpgradeInfo__IsMerged(pUVar4,(MethodInfo *)0x0);
    if (!bVar2) {
      return false;
    }
    pUVar4 = (UpgradeInfo_o *)
             (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                       (__this,(__this->klass->vtable)._4_GetInfo.method);
    if (pUVar4 != (UpgradeInfo_o *)0x0) {
      bVar2 = UpgradeInfo__HasMergeComponent(pUVar4,upgInf,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== UpgradeInst<T> :: public virtual bool ContainsComponentRecursive(UpgradeInfo upgInf) { }  [泛型实例 UpgradeInst<object>.ContainsComponentRecursive] | RVA 0xD0D4C0 | VA 0x180D0D4C0 | Ghidra 函数: UpgradeInst<object>$$ContainsComponentRecursive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInst<object>__ContainsComponentRecursive
               (UpgradeInst_T__o *__this,UpgradeInfo_o *upgInf,MethodInfo_D0D4C0 *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UpgradeInfo_o *pUVar4;
  
  pUVar4 = (UpgradeInfo_o *)(*(__this->klass->vtable)._4_GetInfo.methodPtr)();
  if (pUVar4 != (UpgradeInfo_o *)0x0) {
    bVar2 = UpgradeInfo__IsMerged(pUVar4,(MethodInfo *)0x0);
    if (!bVar2) {
      return false;
    }
    pUVar4 = (UpgradeInfo_o *)
             (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                       (__this,(__this->klass->vtable)._4_GetInfo.method);
    if (pUVar4 != (UpgradeInfo_o *)0x0) {
      bVar2 = UpgradeInfo__HasMergeComponentRecursive(pUVar4,upgInf,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== UpgradeInst<T> :: public virtual bool CanUpgrade() { }  [泛型实例 UpgradeInst<object>.CanUpgrade] | RVA 0xD0D490 | VA 0x180D0D490 | Ghidra 函数: UpgradeInst<object>$$CanUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInst<object>__CanUpgrade(UpgradeInst_T__o *__this,MethodInfo_D0D490 *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (__this->fields).Lvl;
  iVar2 = (*(__this->klass->vtable)._12_GetMaxLvl.methodPtr)
                    (__this,(__this->klass->vtable)._12_GetMaxLvl.method);
  return iVar1 < iVar2;
}

/* ==================== UpgradeInst<T> :: public virtual int GetMaxLvl() { }  [泛型实例 UpgradeInst<object>.GetMaxLvl] | RVA 0xD0D5E0 | VA 0x180D0D5E0 | Ghidra 函数: UpgradeInst<object>$$GetMaxLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInst<object>__GetMaxLvl(UpgradeInst_T__o *__this,MethodInfo_D0D5E0 *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  BuildingMgr_o *pBVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_183445a5e == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    DAT_183445a5e = '\x01';
  }
  if (DAT_183445a60 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_183445a60 = '\x01';
  }
  pSVar1 = (__this->fields).CombinedHeroes;
  if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return 2;
    }
    pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar2 != (BuildingMgr_o *)0x0) {
      return (pBVar2->fields).MaxFusedBallLvl;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== UpgradeInst<T> :: public virtual void ApplyIcon(Image img) { }  [泛型实例 UpgradeInst<object>.ApplyIcon] | RVA 0xD0D120 | VA 0x180D0D120 | Ghidra 函数: UpgradeInst<object>$$ApplyIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInst<object>__ApplyIcon
               (UpgradeInst_T__o *__this,UnityEngine_UI_Image_o *img,MethodInfo_D0D120 *method)

{
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar1;
  
  plVar1 = (longlong *)
           (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                     (__this,(__this->klass->vtable)._4_GetInfo.method);
  if (plVar1 != (longlong *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x218);
                    /* WARNING: Could not recover jumptable at 0x000180d0d15d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar1,img,*(undefined8 *)(*plVar1 + 0x220),UNRECOVERED_JUMPTABLE);
    return;
  }
  FUN_1802b5710();
  UNRECOVERED_JUMPTABLE = (code *)swi(3);
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* ==================== UpgradeInst<T> :: public bool IsAtMaxSolo() { }  [泛型实例 UpgradeInst<object>.IsAtMaxSolo] | RVA 0xD0DCB0 | VA 0x180D0DCB0 | Ghidra 函数: UpgradeInst<object>$$IsAtMaxSolo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInst<object>__IsAtMaxSolo(UpgradeInst_T__o *__this,MethodInfo_D0DCB0 *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_183445a5f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_183445a5f = '\x01';
  }
  pSVar1 = (__this->fields).CombinedHeroes;
  if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
    if ((pSVar1->fields)._size != 0) {
      return false;
    }
    return (__this->fields).Lvl == 2;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== UpgradeInst<T> :: public bool IsSolo() { }  [泛型实例 UpgradeInst<object>.IsSolo] | RVA 0xD0DD50 | VA 0x180D0DD50 | Ghidra 函数: UpgradeInst<object>$$IsSolo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInst<object>__IsSolo(UpgradeInst_T__o *__this,MethodInfo_D0DD50 *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_183445a5f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_183445a5f = '\x01';
  }
  pSVar1 = (__this->fields).CombinedHeroes;
  if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
    return (pSVar1->fields)._size == 0;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== UpgradeInst<T> :: public bool IsCombo() { }  [泛型实例 UpgradeInst<object>.IsCombo] | RVA 0xD0DD00 | VA 0x180D0DD00 | Ghidra 函数: UpgradeInst<object>$$IsCombo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeInst<object>__IsCombo(UpgradeInst_T__o *__this,MethodInfo_D0DD00 *method)

{
  System_Collections_Generic_List_HeroType__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_183445a60 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_183445a60 = '\x01';
  }
  pSVar1 = (__this->fields).CombinedHeroes;
  if (pSVar1 != (System_Collections_Generic_List_HeroType__o *)0x0) {
    return 0 < (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== UpgradeInst<T> :: public void ApplyUpgradeParams(int lvl, LocalizationParamsManager loc, int comboIdx, bool colorize = False) { }  [泛型实例 UpgradeInst<object>.ApplyUpgradeParams] | RVA 0xD0D170 | VA 0x180D0D170 | Ghidra 函数: UpgradeInst<object>$$ApplyUpgradeParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInst<object>__ApplyUpgradeParams
               (UpgradeInst_T__o *__this,int32_t lvl,I2_Loc_LocalizationParamsManager_o *loc,
               int32_t comboIdx,bool colorize,MethodInfo_D0D170 *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  InfoDB_o *pIVar1;
  HeroInfo_array *pHVar2;
  System_Collections_Generic_Dictionary_PropertyType__int__array *pSVar3;
  UpgradeMgr_o *pUVar4;
  System_String_array *pSVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  int val;
  int iVar9;
  HeroInfo_o *pHVar10;
  System_String_o *str1;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_183445a61 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_get_Current__
                 );
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PropertyType,_int>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16065);
    FUN_1802b54c0(&StringLiteral_15372);
    DAT_183445a61 = '\x01';
  }
  pHVar10 = (HeroInfo_o *)
            (*(__this->klass->vtable)._4_GetInfo.methodPtr)
                      (__this,(__this->klass->vtable)._4_GetInfo.method);
  if (comboIdx < 0) {
LAB_180d0d2a3:
    if ((pHVar10 == (HeroInfo_o *)0x0) ||
       (pSVar3 = (pHVar10->fields).super.PropertiesByLvl,
       pSVar3 == (System_Collections_Generic_Dictionary_PropertyType__int__array *)0x0)) {
LAB_180d0d484:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if ((uint)lvl < *(uint *)&pSVar3->max_length) {
      if ((System_Collections_Generic_Dictionary_int__int__o *)pSVar3->m_Items[lvl] ==
          (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180d0d484;
      System_Collections_Generic_Dictionary<int,_int>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_60,
                 (System_Collections_Generic_Dictionary_int__int__o *)pSVar3->m_Items[lvl],
                 (MethodInfo_F98020 *)
                 Method_System_Collections_Generic_Dictionary<PropertyType,_int>_GetEnumerator__);
      iStack_40 = auStack_60._0_4_;
      uStack_3c = auStack_60._4_4_;
      iStack_38 = (int32_t)uStack_58;
      iStack_34 = uStack_58._4_4_;
      uStack_30 = uStack_50;
      uStack_2c = uStack_4c;
      uStack_28 = uStack_48;
      uStack_24 = uStack_44;
      auStack_60 = (undefined  [8])0x0;
      uStack_58 = (Il2CppObject *)&iStack_40;
      while( true ) {
        bVar7 = System_Collections_Generic_Dictionary_Enumerator<int,_int>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           &iStack_40,
                           (MethodInfo_10DDDD0 *)
                           Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_MoveNext__
                          );
        uVar8 = uStack_30;
        if (!bVar7) {
          Mathk__Log__ICF1633((Il2CppObject *)&iStack_40,
                              Method_System_Collections_Generic_Dictionary_Enumerator<PropertyType,_int>_Dispose__
                             );
          return;
        }
        val = (*(__this->klass->vtable)._5_GetProperty.methodPtr)
                        (__this,uStack_30,(ulonglong)(uint)lvl,
                         (__this->klass->vtable)._5_GetProperty.method);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        str1 = StatUtl__GetPropertyStr(uVar8,val,(MethodInfo *)0x0);
        if ((colorize) && (0 < lvl)) {
          iVar9 = (*(__this->klass->vtable)._5_GetProperty.methodPtr)
                            (__this,uVar8,(ulonglong)(lvl - 1));
          if (val != iVar9) {
            str1 = System_String__Concat
                             (StringLiteral_16065,str1,StringLiteral_15372,(MethodInfo *)0x0);
          }
        }
        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar4 == (UpgradeMgr_o *)0x0) break;
        pSVar5 = (pUVar4->fields).PropertySlugs;
        if (pSVar5 == (System_String_array *)0x0) goto LAB_180d0d473;
        if (*(uint *)&pSVar5->max_length <= uVar8) goto LAB_180d0d468;
        if (loc == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180d0d46e;
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (loc,pSVar5->m_Items[(int)uVar8],str1,true,(MethodInfo *)0x0);
      }
      goto LAB_180d0d478;
    }
  }
  else {
    __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).CombinedHeroes;
    if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180d0d484;
    uVar8 = System_Collections_Generic_List<int>__get_Item
                      (__this_00,comboIdx,
                       (MethodInfo_1382E30 *)
                       Method_System_Collections_Generic_List<HeroType>_get_Item__);
    pIVar1 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar1 == (InfoDB_o *)0x0) ||
       (pHVar2 = (pIVar1->fields).Heroes, pHVar2 == (HeroInfo_array *)0x0)) goto LAB_180d0d484;
    if (uVar8 < *(uint *)&pHVar2->max_length) {
      pHVar10 = pHVar2->m_Items[(int)uVar8];
      goto LAB_180d0d2a3;
    }
  }
  FUN_1802b5700();
LAB_180d0d468:
  FUN_1802b5700();
LAB_180d0d46e:
  FUN_1802b5710();
LAB_180d0d473:
  FUN_1802b5710();
LAB_180d0d478:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== UpgradeInst<T> :: public void .ctor() { }  [泛型实例 UpgradeInst<object>..ctor] | RVA 0xD0DDA0 | VA 0x180D0DDA0 | Ghidra 函数: UpgradeInst<object>$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeInst<object>___ctor(UpgradeInst_T__o *__this,MethodInfo_D0DDA0 *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  
  if (DAT_183445a62 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<HeroType>_TypeInfo);
    DAT_183445a62 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<HeroType>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroType>__ctor__);
  (__this->fields).CombinedHeroes = (System_Collections_Generic_List_HeroType__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).CombinedHeroes);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
