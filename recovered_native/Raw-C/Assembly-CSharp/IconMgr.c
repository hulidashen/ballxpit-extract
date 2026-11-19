/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== IconMgr :: private void Awake() { } | RVA 0x727240 | VA 0x180727240 | Ghidra 函数: IconMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IconMgr__Awake(IconMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183443560 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    DAT_183443560 = '\x01';
  }
  IconMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)IconMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== IconMgr :: public string GetStatIconTag(StatType st) { } | RVA 0x7272A0 | VA 0x1807272A0 | Ghidra 函数: IconMgr$$GetStatIconTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * IconMgr__GetStatIconTag(IconMgr_o *__this,int32_t st,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_183443561 == '\0') {
    FUN_1802b54c0(&StringLiteral_17101);
    FUN_1802b54c0(&StringLiteral_17248);
    DAT_183443561 = '\x01';
  }
  pUVar1 = (__this->fields).StatIcons;
  if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
    if (*(uint *)&pUVar1->max_length <= (uint)st) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar2)();
      return pSVar3;
    }
    if ((UnityEngine_Object_o *)pUVar1->m_Items[st] != (UnityEngine_Object_o *)0x0) {
      pSVar3 = UnityEngine_Object__get_name
                         ((UnityEngine_Object_o *)pUVar1->m_Items[st],(MethodInfo *)0x0);
      pSVar3 = System_String__Concat
                         (StringLiteral_17101,pSVar3,StringLiteral_17248,(MethodInfo *)0x0);
      return pSVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== IconMgr :: private void OnValidate() { } | RVA 0x727330 | VA 0x180727330 | Ghidra 函数: IconMgr$$OnValidate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IconMgr__OnValidate(IconMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  UnityEngine_Sprite_o *pUVar2;
  code *pcVar3;
  float fVar4;
  System_Single_array *pSVar5;
  UnityEngine_Rect_o *pUVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  UnityEngine_Rect_o aUStack_28 [2];
  
  if (DAT_183443562 == '\0') {
    FUN_1802b54c0(&float___TypeInfo);
    DAT_183443562 = '\x01';
  }
  pUVar1 = (__this->fields).SprDamageNumbers;
  if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
    pSVar5 = (System_Single_array *)
             FUN_1802b4870(float___TypeInfo,*(undefined4 *)&pUVar1->max_length);
    (__this->fields).DamageNumberWidth = pSVar5;
    thunk_FUN_180331db0(&(__this->fields).DamageNumberWidth,pSVar5);
    pSVar5 = (__this->fields).DamageNumberWidth;
    uVar7 = 0;
    if (pSVar5 != (System_Single_array *)0x0) {
      lVar8 = 0x20;
      lVar9 = 0x20;
      while( true ) {
        if (*(int *)&pSVar5->max_length <= (int)uVar7) {
          return;
        }
        pUVar1 = (__this->fields).SprDamageNumbers;
        pSVar5 = (__this->fields).DamageNumberWidth;
        if (pUVar1 == (UnityEngine_Sprite_array *)0x0) break;
        if (*(uint *)&pUVar1->max_length <= uVar7) {
LAB_180727467:
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        pUVar2 = *(UnityEngine_Sprite_o **)((longlong)pUVar1->m_Items + lVar9 + -0x20);
        if (pUVar2 == (UnityEngine_Sprite_o *)0x0) break;
        pUVar6 = UnityEngine_Sprite__get_rect(aUStack_28,pUVar2,(MethodInfo *)0x0);
        fVar4 = (pUVar6->fields).m_Width;
        pUVar1 = (__this->fields).SprDamageNumbers;
        if (pUVar1 == (UnityEngine_Sprite_array *)0x0) break;
        if (*(uint *)&pUVar1->max_length <= uVar7) goto LAB_180727467;
        pUVar2 = *(UnityEngine_Sprite_o **)((longlong)pUVar1->m_Items + lVar9 + -0x20);
        if ((pUVar2 == (UnityEngine_Sprite_o *)0x0) ||
           (fVar10 = UnityEngine_Sprite__get_pixelsPerUnit(pUVar2,(MethodInfo *)0x0),
           pSVar5 == (System_Single_array *)0x0)) break;
        if (*(uint *)&pSVar5->max_length <= uVar7) goto LAB_180727467;
        uVar7 = uVar7 + 1;
        lVar9 = lVar9 + 8;
        *(float *)((longlong)pSVar5->m_Items + lVar8 + -0x20) = fVar4 / fVar10;
        lVar8 = lVar8 + 4;
        pSVar5 = (__this->fields).DamageNumberWidth;
        if (pSVar5 == (System_Single_array *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== IconMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
