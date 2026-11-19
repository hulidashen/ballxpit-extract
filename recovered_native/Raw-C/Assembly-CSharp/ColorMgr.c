/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ColorMgr :: private void Awake() { } | RVA 0x701D00 | VA 0x180701D00 | Ghidra 函数: ColorMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColorMgr__Awake(ColorMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183443497 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    DAT_183443497 = '\x01';
  }
  ColorMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)ColorMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== ColorMgr :: public Color GetColor(DamageType dt) { } | RVA 0x701DE0 | VA 0x180701DE0 | Ghidra 函数: ColorMgr$$GetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
ColorMgr__GetColor(UnityEngine_Color_o *__return_storage_ptr__,ColorMgr_o *__this,int32_t dt,
                  MethodInfo *method)

{
  UnityEngine_Color_array *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Color_o *pUVar6;
  
  pUVar1 = (__this->fields).DamageColors;
  if (pUVar1 == (UnityEngine_Color_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
    return pUVar6;
  }
  if ((uint)dt < *(uint *)&pUVar1->max_length) {
    pUVar6 = pUVar1->m_Items + dt;
    fVar3 = (pUVar6->fields).g;
    fVar4 = (pUVar6->fields).b;
    fVar5 = (pUVar6->fields).a;
    (__return_storage_ptr__->fields).r = (pUVar6->fields).r;
    (__return_storage_ptr__->fields).g = fVar3;
    (__return_storage_ptr__->fields).b = fVar4;
    (__return_storage_ptr__->fields).a = fVar5;
    return __return_storage_ptr__;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
  return pUVar6;
}

/* ==================== ColorMgr :: public Color GetColor(ResourceType dt) { } | RVA 0x701DA0 | VA 0x180701DA0 | Ghidra 函数: ColorMgr$$GetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
ColorMgr__GetColor(UnityEngine_Color_o *__return_storage_ptr__,ColorMgr_o *__this,int32_t dt,
                  MethodInfo *method)

{
  UnityEngine_Color_array *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Color_o *pUVar6;
  
  pUVar1 = (__this->fields).ResourceColors;
  if (pUVar1 == (UnityEngine_Color_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
    return pUVar6;
  }
  if ((uint)dt < *(uint *)&pUVar1->max_length) {
    pUVar6 = pUVar1->m_Items + dt;
    fVar3 = (pUVar6->fields).g;
    fVar4 = (pUVar6->fields).b;
    fVar5 = (pUVar6->fields).a;
    (__return_storage_ptr__->fields).r = (pUVar6->fields).r;
    (__return_storage_ptr__->fields).g = fVar3;
    (__return_storage_ptr__->fields).b = fVar4;
    (__return_storage_ptr__->fields).a = fVar5;
    return __return_storage_ptr__;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
  return pUVar6;
}

/* ==================== ColorMgr :: public Color GetColor(UIColorType c) { } | RVA 0x701D60 | VA 0x180701D60 | Ghidra 函数: ColorMgr$$GetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
ColorMgr__GetColor(UnityEngine_Color_o *__return_storage_ptr__,ColorMgr_o *__this,int32_t c,
                  MethodInfo *method)

{
  UnityEngine_Color_array *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Color_o *pUVar6;
  
  pUVar1 = (__this->fields).UIColors;
  if (pUVar1 == (UnityEngine_Color_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
    return pUVar6;
  }
  if ((uint)c < *(uint *)&pUVar1->max_length) {
    pUVar6 = pUVar1->m_Items + c;
    fVar3 = (pUVar6->fields).g;
    fVar4 = (pUVar6->fields).b;
    fVar5 = (pUVar6->fields).a;
    (__return_storage_ptr__->fields).r = (pUVar6->fields).r;
    (__return_storage_ptr__->fields).g = fVar3;
    (__return_storage_ptr__->fields).b = fVar4;
    (__return_storage_ptr__->fields).a = fVar5;
    return __return_storage_ptr__;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
  return pUVar6;
}

/* ==================== ColorMgr :: public string GetUIColorTag(UIColorType c, string str) { } | RVA 0x701E20 | VA 0x180701E20 | Ghidra 函数: ColorMgr$$GetUIColorTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
ColorMgr__GetUIColorTag(ColorMgr_o *__this,int32_t c,System_String_o *str,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  UnityEngine_Color_array *pUVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  System_String_array *values;
  System_String_o *pSVar8;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183443498 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_16058);
    FUN_1802b54c0(&StringLiteral_15372);
    FUN_1802b54c0(&StringLiteral_17248);
    DAT_183443498 = '\x01';
  }
  pUVar2 = (__this->fields).UIColors;
  if (pUVar2 != (UnityEngine_Color_array *)0x0) {
    if ((uint)c < *(uint *)&pUVar2->max_length) {
      pUVar1 = pUVar2->m_Items + c;
      fVar4 = (pUVar1->fields).r;
      fVar5 = (pUVar1->fields).g;
      fVar6 = (pUVar1->fields).b;
      fVar7 = (pUVar1->fields).a;
      values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
      if (values == (System_String_array *)0x0) goto LAB_180701f8a;
      if (*(int *)&values->max_length != 0) {
        values->m_Items[0] = StringLiteral_16058;
        thunk_FUN_180331db0(values->m_Items);
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        aUStack_28[0].fields.r = fVar4;
        aUStack_28[0].fields.g = fVar5;
        aUStack_28[0].fields.b = fVar6;
        aUStack_28[0].fields.a = fVar7;
        pSVar8 = Mathk__RGBToHex(aUStack_28,(MethodInfo *)0x0);
        if (1 < *(uint *)&values->max_length) {
          values->m_Items[1] = pSVar8;
          thunk_FUN_180331db0(values->m_Items + 1,pSVar8);
          if (2 < *(uint *)&values->max_length) {
            values->m_Items[2] = StringLiteral_17248;
            thunk_FUN_180331db0(values->m_Items + 2);
            if (3 < *(uint *)&values->max_length) {
              values->m_Items[3] = str;
              thunk_FUN_180331db0(values->m_Items + 3,str);
              if (4 < *(uint *)&values->max_length) {
                values->m_Items[4] = StringLiteral_15372;
                thunk_FUN_180331db0(values->m_Items + 4);
                pSVar8 = System_String__Concat(values,(MethodInfo *)0x0);
                return pSVar8;
              }
            }
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar3)();
    return pSVar8;
  }
LAB_180701f8a:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar3)();
  return pSVar8;
}

/* ==================== ColorMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
