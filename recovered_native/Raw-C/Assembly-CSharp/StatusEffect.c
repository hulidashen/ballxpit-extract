/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffect :: public void .ctor(StatusEffectType t, float len = 0) { } | RVA 0x3CC2E0 | VA 0x1803CC2E0 | Ghidra 函数: StatusEffect$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffect___ctor(StatusEffect_o *__this,int32_t t,float len,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).RemainingLen = len;
  (__this->fields).Type = t;
  (__this->fields).MinIntensity = 1;
  (__this->fields).MaxIntensity = 1;
  return;
}

/* ==================== StatusEffect :: public void .ctor(StatusEffectType t, HeroInst src) { } | RVA 0x3CBB70 | VA 0x1803CBB70 | Ghidra 函数: StatusEffect$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffect___ctor(StatusEffect_o *__this,int32_t t,HeroInst_o *src,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  int iVar5;
  int32_t iVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 uVar9;
  Il2CppMethodPointer pIVar10;
  MethodInfo *pMVar11;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Type = t;
  switch(t) {
  case 0:
  case 0x13:
    if (src == (HeroInst_o *)0x0) {
code_r0x0001803cc1d7:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    iVar5 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,3,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).RemainingLen = (float)iVar5;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,2,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0xb,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    uVar7 = 0x7d;
    goto code_r0x0001803cc064;
  case 2:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar5 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x13,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).RemainingLen = (float)iVar5;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x11,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x12,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    uVar7 = 0x7e;
    goto code_r0x0001803cc064;
  case 3:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x17,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).NumStacks = iVar6;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x18,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MaxStacks = iVar6;
    break;
  case 6:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar5 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x3e,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).RemainingLen = (float)iVar5;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x3f,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x40,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    uVar7 = 0x7f;
    goto code_r0x0001803cc064;
  case 0xb:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x6f,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x70,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MaxIntensity = iVar6;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x71,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).NumStacks = iVar6;
    break;
  case 0xd:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar5 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x85,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).RemainingLen = (float)iVar5;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x83,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x84,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    uVar7 = 0x86;
    goto code_r0x0001803cc064;
  case 0xe:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar5 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x89,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).RemainingLen = (float)iVar5;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x88,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    (__this->fields).NumStacks = 1;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x87,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MaxStacks = iVar6;
    break;
  case 0xf:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar5 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x8d,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).RemainingLen = (float)iVar5;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x8e,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    break;
  case 0x10:
    (__this->fields).NumStacks = 1;
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar6 = (*(src->klass->vtable)._6_GetProperty.methodPtr)
                      (src,0x3a,0x92,0xffffffff,(src->klass->vtable)._6_GetProperty.method);
    (__this->fields).MaxStacks = iVar6;
    iVar6 = (*(src->klass->vtable)._6_GetProperty.methodPtr)
                      (src,0x3a,0x93,0xffffffff,(src->klass->vtable)._6_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    uVar7 = 0x3a;
    uVar9 = 0x94;
    pIVar10 = (src->klass->vtable)._6_GetProperty.methodPtr;
    pMVar11 = (src->klass->vtable)._6_GetProperty.method;
    goto code_r0x0001803cbf8d;
  case 0x11:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0x27,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    break;
  case 0x14:
    (__this->fields).RemainingLen = 9999.0;
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0xa1,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0xa2,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    uVar7 = 0xa3;
code_r0x0001803cc064:
    (__this->fields).MaxIntensity = iVar6;
    (__this->fields).NumStacks = 1;
    iVar6 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,uVar7,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).MaxStacks = iVar6;
    (__this->fields).RemainingCycleLen = 1.0;
    break;
  case 0x17:
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar5 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                      (src,0xae,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
    (__this->fields).RemainingLen = (float)iVar5 * 0.1;
    break;
  case 0x19:
    (__this->fields).NumStacks = 1;
    if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
    iVar6 = (*(src->klass->vtable)._6_GetProperty.methodPtr)
                      (src,0x68,0x92,0xffffffff,(src->klass->vtable)._6_GetProperty.method);
    (__this->fields).MaxStacks = iVar6;
    iVar6 = (*(src->klass->vtable)._6_GetProperty.methodPtr)
                      (src,0x68,0x11,0xffffffff,(src->klass->vtable)._6_GetProperty.method);
    (__this->fields).MinIntensity = iVar6;
    uVar7 = 0x68;
    uVar9 = 0x12;
    pIVar10 = (src->klass->vtable)._6_GetProperty.methodPtr;
    pMVar11 = (src->klass->vtable)._6_GetProperty.method;
code_r0x0001803cbf8d:
    iVar6 = (*pIVar10)(src,uVar7,uVar9,0xffffffff,pMVar11);
    (__this->fields).MaxIntensity = iVar6;
  }
  (__this->fields).LastSrc = src;
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(__this->fields).LastSrc >> 0xc);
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

/* ==================== StatusEffect :: public void .ctor(StatusEffect toCopy) { } | RVA 0x3CC250 | VA 0x1803CC250 | Ghidra 函数: StatusEffect$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffect___ctor(StatusEffect_o *__this,StatusEffect_o *toCopy,MethodInfo *method)

{
  ulonglong *puVar1;
  float fVar2;
  ulonglong uVar3;
  int32_t iVar4;
  ulonglong uVar5;
  code *pcVar6;
  uint uVar7;
  
  if (toCopy == (StatusEffect_o *)0x0) {
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  iVar4 = (toCopy->fields).Type;
  fVar2 = (toCopy->fields).RemainingLen;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).MinIntensity = 1;
  (__this->fields).MaxIntensity = 1;
  (__this->fields).RemainingLen = fVar2;
  (__this->fields).Type = iVar4;
  (__this->fields).MinIntensity = (toCopy->fields).MinIntensity;
  (__this->fields).MaxIntensity = (toCopy->fields).MaxIntensity;
  (__this->fields).RemainingCycleLen = (toCopy->fields).RemainingCycleLen;
  (__this->fields).MinIntensity = (toCopy->fields).MinIntensity;
  (__this->fields).MaxIntensity = (toCopy->fields).MaxIntensity;
  (__this->fields).LastSrc = (toCopy->fields).LastSrc;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).LastSrc >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar5 = *puVar1;
      LOCK();
      uVar3 = *puVar1;
      if (uVar5 == uVar3) {
        *puVar1 = uVar5 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar5 != uVar3);
  }
  return;
}

/* ==================== StatusEffect :: public void MarkDamageDealt(long dmg, GridPieceInst p) { } | RVA 0x3CBA20 | VA 0x1803CBA20 | Ghidra 函数: StatusEffect$$MarkDamageDealt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffect__MarkDamageDealt
               (StatusEffect_o *__this,int64_t dmg,GridPieceInst_o *p,MethodInfo *method)

{
  int64_t *piVar1;
  int32_t *piVar2;
  float fVar3;
  UpgradeMgr_o *pUVar4;
  PassiveInst_o *pPVar5;
  PassiveInst_c *pPVar6;
  code *pcVar7;
  int iVar8;
  HeroStatData_o *pHVar9;
  PassiveStatData_o *__this_00;
  
  if (DAT_183441dfa == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441dfa = '\x01';
  }
  if ((__this->fields).LastSrc != (HeroInst_o *)0x0) {
    pHVar9 = HeroInst__GetStatData((__this->fields).LastSrc,(MethodInfo *)0x0);
    if ((pHVar9 == (HeroStatData_o *)0x0) ||
       (piVar1 = &(pHVar9->fields).StatusEffectDmgDealt, *piVar1 = *piVar1 + dmg,
       p == (GridPieceInst_o *)0x0)) goto LAB_1803cbb63;
    if (((p->fields).CurHealth < 1) && ((p->fields).CurState == 1)) {
      piVar2 = &(pHVar9->fields).NumKills;
      *piVar2 = *piVar2 + 1;
    }
  }
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 != (UpgradeMgr_o *)0x0) {
    if ((pUVar4->fields).BoulderPassive == (PassiveInst_o *)0x0) {
      return;
    }
    pPVar5 = (pUVar4->fields).BoulderPassive;
    pPVar6 = pPVar5->klass;
    iVar8 = (*(pPVar6->vtable)._5_GetProperty.methodPtr)
                      (pPVar5,10,0xffffffff,(pPVar6->vtable)._5_GetProperty.method);
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 != (UpgradeMgr_o *)0x0) {
      pPVar5 = (pUVar4->fields).BoulderPassive;
      fVar3 = (pUVar4->fields).StatusEffectDamageMult;
      if (pPVar5 != (PassiveInst_o *)0x0) {
        __this_00 = PassiveInst__GetStatData(pPVar5,(MethodInfo *)0x0);
        iVar8 = FUN_1803925a0((float)dmg * (((float)iVar8 * 0.01) / fVar3),0);
        if (__this_00 != (PassiveStatData_o *)0x0) {
          PassiveStatData__LogBonusDamage(__this_00,(longlong)iVar8,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1803cbb63:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}
