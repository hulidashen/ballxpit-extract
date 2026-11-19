/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SpriteAnimClip :: public Sprite get_Item(int i) { } | RVA 0x3C6AA0 | VA 0x1803C6AA0 | Ghidra 函数: SpriteAnimClip$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
SpriteAnimClip__get_Item(SpriteAnimClip_o *__this,int32_t i,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  code *pcVar2;
  UnityEngine_Sprite_o *pUVar3;
  
  pUVar1 = (__this->fields).Sprites;
  if (pUVar1 == (UnityEngine_Sprite_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
    return pUVar3;
  }
  if ((uint)i < *(uint *)&pUVar1->max_length) {
    return pUVar1->m_Items[i];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== SpriteAnimClip :: public void set_Item(int i, Sprite value) { } | RVA 0x3C6AF0 | VA 0x1803C6AF0 | Ghidra 函数: SpriteAnimClip$$set_Item ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimClip__set_Item
               (SpriteAnimClip_o *__this,int32_t i,UnityEngine_Sprite_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_Sprite_array *pUVar4;
  code *pcVar5;
  uint uVar6;
  
  pUVar4 = (__this->fields).Sprites;
  if (pUVar4 == (UnityEngine_Sprite_array *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if (*(uint *)&pUVar4->max_length <= (uint)i) {
    FUN_1802b5700();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pUVar4->m_Items[i] = value;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)(pUVar4->m_Items + i) >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== SpriteAnimClip :: public int get_Length() { } | RVA 0x3C6AD0 | VA 0x1803C6AD0 | Ghidra 函数: SpriteAnimClip$$get_Length__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SpriteAnimClip__get_Length__ICF2(SpriteAnimClip_o *__this,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pUVar1 = (__this->fields).Sprites;
  if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
    return *(int32_t *)&pUVar1->max_length;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== SpriteAnimClip :: public bool DoesLoop() { } | RVA 0x3C6920 | VA 0x1803C6920 | Ghidra 函数: SpriteAnimClip$$DoesLoop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SpriteAnimClip__DoesLoop(SpriteAnimClip_o *__this,MethodInfo *method)

{
  return (bool)((byte)((uint)(__this->fields).LoopPoint >> 0x1f) ^ 1);
}

/* ==================== SpriteAnimClip :: public float GetLength() { } | RVA 0x3C6A40 | VA 0x1803C6A40 | Ghidra 函数: SpriteAnimClip$$GetLength ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SpriteAnimClip__GetLength(SpriteAnimClip_o *__this,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  code *pcVar2;
  float fVar3;
  
  pUVar1 = (__this->fields).Sprites;
  if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
    return (1.0 / (__this->fields).FrameRate) * (float)*(int *)&pUVar1->max_length;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== SpriteAnimClip :: public int GetFrameIdxAtPct(float pct) { } | RVA 0x3C69C0 | VA 0x1803C69C0 | Ghidra 函数: SpriteAnimClip$$GetFrameIdxAtPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SpriteAnimClip__GetFrameIdxAtPct(SpriteAnimClip_o *__this,float pct,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  double dVar5;
  
  pUVar2 = (__this->fields).Sprites;
  if (pUVar2 == (UnityEngine_Sprite_array *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar4 = (*pcVar3)();
    return iVar4;
  }
  if (pct < 1.0) {
    iVar1 = *(int *)&pUVar2->max_length;
    if (DAT_183441c97 == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c97 = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar5 = (double)FUN_18034a680((double)((float)iVar1 * pct));
    return (int)dVar5;
  }
  return *(int *)&pUVar2->max_length + -1;
}

/* ==================== SpriteAnimClip :: public Sprite GetFrameAtPct(float pct) { } | RVA 0x3C6930 | VA 0x1803C6930 | Ghidra 函数: SpriteAnimClip$$GetFrameAtPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
SpriteAnimClip__GetFrameAtPct(SpriteAnimClip_o *__this,float pct,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  uint uVar4;
  UnityEngine_Sprite_o *pUVar5;
  double dVar6;
  
  pUVar2 = (__this->fields).Sprites;
  if (pUVar2 == (UnityEngine_Sprite_array *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pUVar5 = (UnityEngine_Sprite_o *)(*pcVar3)();
    return pUVar5;
  }
  if (1.0 <= pct) {
    uVar4 = *(int *)&pUVar2->max_length - 1;
  }
  else {
    iVar1 = *(int *)&pUVar2->max_length;
    if (DAT_183441c97 == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c97 = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar6 = (double)FUN_18034a680((double)((float)iVar1 * pct));
    uVar4 = (uint)dVar6;
  }
  if (uVar4 < *(uint *)&pUVar2->max_length) {
    return pUVar2->m_Items[(int)uVar4];
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  pUVar5 = (UnityEngine_Sprite_o *)(*pcVar3)();
  return pUVar5;
}

/* ==================== SpriteAnimClip :: public void .ctor() { } | RVA 0x3C6A80 | VA 0x1803C6A80 | Ghidra 函数: SpriteAnimClip$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimClip___ctor(SpriteAnimClip_o *__this,MethodInfo *method)

{
  (__this->fields).LoopPoint = -0x80000000;
  (__this->fields).FrameRate = 15.0;
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
