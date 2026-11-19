/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ColoredGraphic :: private void Reset() { } | RVA 0x511300 | VA 0x180511300 | Ghidra 函数: ColoredGraphic$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColoredGraphic__Reset(ColoredGraphic_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_Graphic_o *pUVar4;
  uint uVar5;
  
  if (DAT_1834425f0 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Graphic>__);
    DAT_1834425f0 = '\x01';
  }
  pUVar4 = (UnityEngine_UI_Graphic_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Graphic>__);
  (__this->fields).TgtGraphic = pUVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).TgtGraphic >> 0xc);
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

/* ==================== ColoredGraphic :: private void Start() { } | RVA 0x5113F0 | VA 0x1805113F0 | Ghidra 函数: ColoredGraphic$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColoredGraphic__Start(ColoredGraphic_o *__this,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  uint uVar2;
  ColorMgr_o *pCVar3;
  UnityEngine_Color_array *pUVar4;
  UnityEngine_UI_Graphic_o *pUVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  longlong lVar10;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1834425f1 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    DAT_1834425f1 = '\x01';
  }
  pCVar3 = ColorMgr_TypeInfo->static_fields->I;
  if ((pCVar3 != (ColorMgr_o *)0x0) &&
     (pUVar4 = (pCVar3->fields).UIColors, pUVar4 != (UnityEngine_Color_array *)0x0)) {
    uVar2 = (__this->fields).TgtColor;
    if (*(uint *)&pUVar4->max_length <= uVar2) {
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    pUVar5 = (__this->fields).TgtGraphic;
    pUVar1 = pUVar4->m_Items + (int)uVar2;
    fVar7 = (pUVar1->fields).r;
    fVar8 = (pUVar1->fields).g;
    fVar9 = (pUVar1->fields).b;
    if (pUVar5 != (UnityEngine_UI_Graphic_o *)0x0) {
      lVar10 = (*(pUVar5->klass->vtable)._22_get_color.methodPtr)
                         (&fStack_28,pUVar5,(pUVar5->klass->vtable)._22_get_color.method);
      pUVar5 = (__this->fields).TgtGraphic;
      if (pUVar5 != (UnityEngine_UI_Graphic_o *)0x0) {
        uStack_1c = *(undefined4 *)(lVar10 + 0xc);
        fStack_28 = fVar7;
        fStack_24 = fVar8;
        fStack_20 = fVar9;
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&fStack_28,(pUVar5->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== ColoredGraphic :: public void SetColor(UIColorType c) { } | RVA 0x511350 | VA 0x180511350 | Ghidra 函数: ColoredGraphic$$SetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColoredGraphic__SetColor(ColoredGraphic_o *__this,int32_t c,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  ColorMgr_o *pCVar3;
  UnityEngine_Color_array *pUVar4;
  code *pcVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_1834425f2 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    DAT_1834425f2 = '\x01';
  }
  pUVar2 = (__this->fields).TgtGraphic;
  (__this->fields).TgtColor = c;
  pCVar3 = ColorMgr_TypeInfo->static_fields->I;
  if ((pCVar3 != (ColorMgr_o *)0x0) &&
     (pUVar4 = (pCVar3->fields).UIColors, pUVar4 != (UnityEngine_Color_array *)0x0)) {
    if (*(uint *)&pUVar4->max_length <= (uint)c) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if (pUVar2 != (UnityEngine_UI_Graphic_o *)0x0) {
      pUVar1 = pUVar4->m_Items + c;
      fStack_18 = (pUVar1->fields).r;
      fStack_14 = (pUVar1->fields).g;
      fStack_10 = (pUVar1->fields).b;
      fStack_c = (pUVar1->fields).a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                (pUVar2,&fStack_18,(pUVar2->klass->vtable)._23_set_color.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== ColoredGraphic :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
