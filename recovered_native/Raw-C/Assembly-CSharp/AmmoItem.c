/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmmoItem :: public void Init(HeroInst h) { } | RVA 0x4DDED0 | VA 0x1804DDED0 | Ghidra 函数: AmmoItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmmoItem__Init(AmmoItem_o *__this,HeroInst_o *h,MethodInfo *method)

{
  IconMgr_o *pIVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar3;
  HeroInfo_o *pHVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2_o value;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (DAT_1834424ed == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    DAT_1834424ed = '\x01';
  }
  (__this->fields)._hero = h;
  thunk_FUN_180331db0(&(__this->fields)._hero,h);
  pIVar1 = IconMgr_TypeInfo->static_fields->I;
  if (h == (HeroInst_o *)0x0) {
    if ((pIVar1 == (IconMgr_o *)0x0) ||
       (pUVar2 = (__this->fields).Img, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804ddfc5;
    UnityEngine_UI_Image__set_sprite(pUVar2,(pIVar1->fields).SprAmmoBaby,(MethodInfo *)0x0);
    fVar5 = 0.9;
    fVar6 = 0.9;
    fVar7 = 0.9;
    fVar8 = 1.0;
    fVar9 = 3.0;
  }
  else {
    if ((pIVar1 == (IconMgr_o *)0x0) ||
       (pUVar2 = (__this->fields).Img, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804ddfc5;
    UnityEngine_UI_Image__set_sprite(pUVar2,(pIVar1->fields).SprAmmoNormal,(MethodInfo *)0x0);
    pHVar4 = HeroInst__GetColorInfo(h,(MethodInfo *)0x0);
    if (pHVar4 == (HeroInfo_o *)0x0) goto LAB_1804ddfc5;
    fVar5 = (pHVar4->fields).BallColor.fields.r;
    fVar6 = (pHVar4->fields).BallColor.fields.g;
    fVar7 = (pHVar4->fields).BallColor.fields.b;
    fVar8 = (pHVar4->fields).BallColor.fields.a;
    fVar9 = 4.0;
  }
  __this_00 = (__this->fields).Xfm;
  (__this->fields)._c.fields.r = fVar5;
  (__this->fields)._c.fields.g = fVar6;
  (__this->fields)._c.fields.b = fVar7;
  (__this->fields)._c.fields.a = fVar8;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    value.fields.y = fVar9;
    value.fields.x = fVar9;
    UnityEngine_RectTransform__set_sizeDelta(__this_00,value,(MethodInfo *)0x0);
    AmmoItem__RefreshLoadedState(__this,(MethodInfo *)0x0);
    return;
  }
LAB_1804ddfc5:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AmmoItem :: public void InitCopy(AmmoItem toCopy) { } | RVA 0x4DDDB0 | VA 0x1804DDDB0 | Ghidra 函数: AmmoItem$$InitCopy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmmoItem__InitCopy(AmmoItem_o *__this,AmmoItem_o *toCopy,MethodInfo *method)

{
  HeroInst_o *__this_00;
  IconMgr_o *pIVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_RectTransform_o *__this_01;
  code *pcVar3;
  HeroInfo_o *pHVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2_o value;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (toCopy == (AmmoItem_o *)0x0) goto LAB_1804ddec3;
  __this_00 = (toCopy->fields)._hero;
  if (DAT_1834424ed == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    DAT_1834424ed = '\x01';
  }
  (__this->fields)._hero = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._hero,__this_00);
  pIVar1 = IconMgr_TypeInfo->static_fields->I;
  if (__this_00 == (HeroInst_o *)0x0) {
    if ((pIVar1 == (IconMgr_o *)0x0) ||
       (pUVar2 = (__this->fields).Img, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804ddec3;
    UnityEngine_UI_Image__set_sprite(pUVar2,(pIVar1->fields).SprAmmoBaby,(MethodInfo *)0x0);
    fVar5 = 0.9;
    fVar6 = 0.9;
    fVar7 = 0.9;
    fVar8 = 1.0;
    fVar9 = 3.0;
  }
  else {
    if ((pIVar1 == (IconMgr_o *)0x0) ||
       (pUVar2 = (__this->fields).Img, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804ddec3;
    UnityEngine_UI_Image__set_sprite(pUVar2,(pIVar1->fields).SprAmmoNormal,(MethodInfo *)0x0);
    pHVar4 = HeroInst__GetColorInfo(__this_00,(MethodInfo *)0x0);
    if (pHVar4 == (HeroInfo_o *)0x0) goto LAB_1804ddec3;
    fVar5 = (pHVar4->fields).BallColor.fields.r;
    fVar6 = (pHVar4->fields).BallColor.fields.g;
    fVar7 = (pHVar4->fields).BallColor.fields.b;
    fVar8 = (pHVar4->fields).BallColor.fields.a;
    fVar9 = 4.0;
  }
  __this_01 = (__this->fields).Xfm;
  (__this->fields)._c.fields.r = fVar5;
  (__this->fields)._c.fields.g = fVar6;
  (__this->fields)._c.fields.b = fVar7;
  (__this->fields)._c.fields.a = fVar8;
  if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
    value.fields.y = fVar9;
    value.fields.x = fVar9;
    UnityEngine_RectTransform__set_sizeDelta(__this_01,value,(MethodInfo *)0x0);
    AmmoItem__RefreshLoadedState(__this,(MethodInfo *)0x0);
    (__this->fields).Idx = (toCopy->fields).Idx;
    return;
  }
LAB_1804ddec3:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AmmoItem :: public HeroInst GetHero() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== AmmoItem :: public void RefreshLoadedState() { } | RVA 0x4DDFE0 | VA 0x1804DDFE0 | Ghidra 函数: AmmoItem$$RefreshLoadedState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmmoItem__RefreshLoadedState(AmmoItem_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UpgradeMgr_o *pUVar3;
  BallMgr_o *__this_00;
  HeroInst_o *__this_01;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_UI_Image_o *pUVar7;
  UnityEngine_UI_Image_c *pUVar8;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_1834424ee == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834424ee = '\x01';
  }
  if ((__this->fields)._hero == (HeroInst_o *)0x0) {
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1804de0e6;
    iVar1 = (pUVar3->fields).NumFollowers;
    iVar2 = (__this->fields).Idx;
    __this_00 = BallMgr_TypeInfo->static_fields->I;
    if (__this_00 == (BallMgr_o *)0x0) goto LAB_1804de0e6;
    iVar6 = BallMgr__GetNumReadyFollowers(__this_00,(MethodInfo *)0x0);
    iVar1 = (iVar1 - iVar2) + -1;
    (__this->fields)._isLoaded = iVar1 < iVar6;
    pUVar7 = (__this->fields).Img;
    if (iVar6 <= iVar1) goto LAB_1804de0ce;
  }
  else {
    __this_01 = (__this->fields)._hero;
    if (__this_01 == (HeroInst_o *)0x0) goto LAB_1804de0e6;
    bVar5 = HeroInst__IsReadyToShoot(__this_01,(MethodInfo *)0x0);
    pUVar7 = (__this->fields).Img;
    (__this->fields)._isLoaded = bVar5;
    if (!bVar5) {
LAB_1804de0ce:
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804de0e6;
      pUVar8 = pUVar7->klass;
      fStack_18 = 0.0;
      fStack_14 = 0.0;
      fStack_10 = 0.0;
      fStack_c = 1.0;
      goto LAB_1804de08e;
    }
  }
  if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) {
LAB_1804de0e6:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  fStack_18 = (__this->fields)._c.fields.r;
  fStack_14 = (__this->fields)._c.fields.g;
  fStack_10 = (__this->fields)._c.fields.b;
  fStack_c = (__this->fields)._c.fields.a;
  pUVar8 = pUVar7->klass;
LAB_1804de08e:
  (*(pUVar8->vtable)._23_set_color.methodPtr)
            (pUVar7,&fStack_18,(pUVar8->vtable)._23_set_color.method);
  return;
}

/* ==================== AmmoItem :: public void SetLoaded(bool isLoaded) { } | RVA 0x4DE0F0 | VA 0x1804DE0F0 | Ghidra 函数: AmmoItem$$SetLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmmoItem__SetLoaded(AmmoItem_o *__this,bool isLoaded,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  UnityEngine_UI_Image_c *pUVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  (__this->fields)._isLoaded = isLoaded;
  pUVar1 = (__this->fields).Img;
  if (isLoaded) {
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804de145;
    fStack_18 = (__this->fields)._c.fields.r;
    fStack_14 = (__this->fields)._c.fields.g;
    fStack_10 = (__this->fields)._c.fields.b;
    fStack_c = (__this->fields)._c.fields.a;
    pUVar3 = pUVar1->klass;
  }
  else {
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
LAB_1804de145:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pUVar3 = pUVar1->klass;
    fStack_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 0.0;
    fStack_c = 1.0;
  }
  (*(pUVar3->vtable)._23_set_color.methodPtr)
            (pUVar1,&fStack_18,(pUVar3->vtable)._23_set_color.method);
  return;
}

/* ==================== AmmoItem :: public bool IsLoaded() { } | RVA 0x4DDFD0 | VA 0x1804DDFD0 | Ghidra 函数: AmmoItem$$IsLoaded__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmmoItem__IsLoaded__ICF4(AmmoItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._isLoaded;
}

/* ==================== AmmoItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
