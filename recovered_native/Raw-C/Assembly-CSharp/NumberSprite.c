/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== NumberSprite :: public void RunCrit(Vector3 pos, DamageType dt, int num) { } | RVA 0x7408F0 | VA 0x1807408F0 | Ghidra 函数: NumberSprite$$RunCrit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__RunCrit
               (NumberSprite_o *__this,UnityEngine_Vector3_o *pos,int32_t dt,int32_t num,
               MethodInfo *method)

{
  IconMgr_o *pIVar1;
  UnityEngine_SpriteRenderer_array *pUVar2;
  UnityEngine_SpriteRenderer_o *__this_00;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar4;
  MEC_CoroutineHandle_o MVar5;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar6;
  longlong lVar7;
  float fVar8;
  UnityEngine_Color_o aUStack_38 [3];
  
  if (DAT_1834435d0 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435d0 = '\x01';
  }
  fVar8 = ((float)num - 0.0) / 200.0;
  if (fVar8 < 0.0) {
    fVar8 = 0.0;
  }
  else if (1.0 < fVar8) {
    fVar8 = 1.0;
  }
  pIVar1 = IconMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (IconMgr_o *)0x0) {
    NumberSprite__SetNumber
              (__this,num,(UnityEngine_Sprite_o *)0x0,(pIVar1->fields).SprExclamation,
               (MethodInfo *)0x0);
    uVar6 = 0;
    (__this->fields).Color.fields.r = 1.0;
    (__this->fields).Color.fields.g = 0.9215686;
    (__this->fields).Color.fields.b = 0.01568628;
    (__this->fields).Color.fields.a = 1.0;
    if (0 < (__this->fields).NumChars) {
      lVar7 = 0x20;
      do {
        pUVar2 = (__this->fields).SprNumbers;
        if (pUVar2 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_180740b2f;
        if (*(uint *)&pUVar2->max_length <= uVar6) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        __this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar2->m_Items + lVar7 + -0x20);
        if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180740b2f;
        aUStack_38[0].fields.r = 1.0;
        aUStack_38[0].fields.g = 0.9215686;
        aUStack_38[0].fields.b = 0.01568628;
        aUStack_38[0].fields.a = 1.0;
        UnityEngine_SpriteRenderer__set_color(__this_00,aUStack_38,(MethodInfo *)0x0);
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 8;
      } while ((int)uVar6 < (__this->fields).NumChars);
    }
    pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar3 != (AnimCurveMgr_o *)0x0) &&
       (__this_01 = (pAVar3->fields).CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0))
    {
      fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8,(MethodInfo *)0x0);
      NumberSprite__SetSize(__this,(fVar8 * 5.0 + 3.0) * 1.25,(MethodInfo *)0x0);
      if (DAT_1834435d5 == '\0') {
        FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
        DAT_1834435d5 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[2].monitor = __this;
      thunk_FUN_180331db0(&msg[2].monitor);
      fVar8 = (pos->fields).z;
      *(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
      *(float *)((longlong)&msg[2].klass + 4) = fVar8;
      *(undefined *)&msg[1].monitor = 1;
      *(undefined4 *)&msg[3].klass = 0x3f400000;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      coroutine = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                             (MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._curAnim.fields._id = (int32_t)MVar5.fields._id;
      return;
    }
  }
LAB_180740b2f:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== NumberSprite :: public void Run(Vector3 pos, DamageType dt, int num) { } | RVA 0x740D70 | VA 0x180740D70 | Ghidra 函数: NumberSprite$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__Run(NumberSprite_o *__this,UnityEngine_Vector3_o *pos,int32_t dt,int32_t num,
                      MethodInfo *method)

{
  ColorMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Color_o *pUVar2;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834435d1 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    DAT_1834435d1 = '\x01';
  }
  __this_00 = ColorMgr_TypeInfo->static_fields->I;
  if (__this_00 != (ColorMgr_o *)0x0) {
    pUVar2 = ColorMgr__GetColor(&UStack_18,__this_00,dt,(MethodInfo *)0x0);
    UStack_28.fields.x = (pos->fields).x;
    UStack_28.fields.y = (pos->fields).y;
    UStack_18.fields.r = (pUVar2->fields).r;
    UStack_18.fields.g = (pUVar2->fields).g;
    UStack_18.fields.b = (pUVar2->fields).b;
    UStack_18.fields.a = (pUVar2->fields).a;
    UStack_28.fields.z = (pos->fields).z;
    NumberSprite__Run(__this,&UStack_28,&UStack_18,num,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== NumberSprite :: public void Run(Vector3 pos, Color c, int num) { } | RVA 0x740FE0 | VA 0x180740FE0 | Ghidra 函数: NumberSprite$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__Run(NumberSprite_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Color_o *c,
                      int32_t num,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_array *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  AnimCurveMgr_o *pAVar2;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  MEC_CoroutineHandle_o MVar7;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_1834435d2 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435d2 = '\x01';
  }
  fVar10 = ((float)num - 0.0) / 200.0;
  if (fVar10 < 0.0) {
    fVar10 = 0.0;
  }
  else if (1.0 < fVar10) {
    fVar10 = 1.0;
  }
  NumberSprite__SetNumber
            (__this,num,(UnityEngine_Sprite_o *)0x0,(UnityEngine_Sprite_o *)0x0,(MethodInfo *)0x0);
  fVar4 = (c->fields).g;
  fVar5 = (c->fields).b;
  fVar6 = (c->fields).a;
  uVar8 = 0;
  (__this->fields).Color.fields.r = (c->fields).r;
  (__this->fields).Color.fields.g = fVar4;
  (__this->fields).Color.fields.b = fVar5;
  (__this->fields).Color.fields.a = fVar6;
  if (0 < (__this->fields).NumChars) {
    lVar9 = 0x20;
    do {
      pUVar1 = (__this->fields).SprNumbers;
      if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807411e9;
      if (*(uint *)&pUVar1->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      __this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar1->m_Items + lVar9 + -0x20);
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807411e9;
      aUStack_28[0].fields.r = (c->fields).r;
      aUStack_28[0].fields.g = (c->fields).g;
      aUStack_28[0].fields.b = (c->fields).b;
      aUStack_28[0].fields.a = (c->fields).a;
      UnityEngine_SpriteRenderer__set_color(__this_00,aUStack_28,(MethodInfo *)0x0);
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 8;
    } while ((int)uVar8 < (__this->fields).NumChars);
  }
  pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
  if ((pAVar2 != (AnimCurveMgr_o *)0x0) &&
     (__this_01 = (pAVar2->fields).CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
    fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10,(MethodInfo *)0x0);
    NumberSprite__SetSize(__this,fVar10 * 5.0 + 3.0,(MethodInfo *)0x0);
    if (DAT_1834435d5 == '\0') {
      FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
      DAT_1834435d5 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[2].monitor = __this;
    thunk_FUN_180331db0(&msg[2].monitor);
    fVar10 = (pos->fields).z;
    *(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
    *(float *)((longlong)&msg[2].klass + 4) = fVar10;
    *(undefined *)&msg[1].monitor = 1;
    *(undefined4 *)&msg[3].klass = 0x3f400000;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar7 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar7.fields._id;
    return;
  }
LAB_1807411e9:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== NumberSprite :: public void Run(Vector3 pos, Color c, int num, float size, Sprite startSprite, Sprite endSprite) { } | RVA 0x740E30 | VA 0x180740E30 | Ghidra 函数: NumberSprite$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__Run(NumberSprite_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Color_o *c,
                      int32_t num,float size,UnityEngine_Sprite_o *startSprite,
                      UnityEngine_Sprite_o *endSprite,MethodInfo *method)

{
  float fVar1;
  UnityEngine_SpriteRenderer_array *pUVar2;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar3;
  float fVar4;
  float fVar5;
  MEC_CoroutineHandle_o MVar6;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar7;
  longlong lVar8;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834435d3 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435d3 = '\x01';
  }
  NumberSprite__SetNumber(__this,num,startSprite,endSprite,(MethodInfo *)0x0);
  fVar1 = (c->fields).g;
  fVar4 = (c->fields).b;
  fVar5 = (c->fields).a;
  uVar7 = 0;
  (__this->fields).Color.fields.r = (c->fields).r;
  (__this->fields).Color.fields.g = fVar1;
  (__this->fields).Color.fields.b = fVar4;
  (__this->fields).Color.fields.a = fVar5;
  if (0 < (__this->fields).NumChars) {
    lVar8 = 0x20;
    do {
      pUVar2 = (__this->fields).SprNumbers;
      if (pUVar2 == (UnityEngine_SpriteRenderer_array *)0x0) {
LAB_180740fc5:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (*(uint *)&pUVar2->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      __this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar2->m_Items + lVar8 + -0x20);
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180740fc5;
      UStack_18.fields.r = (c->fields).r;
      UStack_18.fields.g = (c->fields).g;
      UStack_18.fields.b = (c->fields).b;
      UStack_18.fields.a = (c->fields).a;
      UnityEngine_SpriteRenderer__set_color(__this_00,&UStack_18,(MethodInfo *)0x0);
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
    } while ((int)uVar7 < (__this->fields).NumChars);
  }
  NumberSprite__SetSize(__this,size,(MethodInfo *)0x0);
  if (DAT_1834435d5 == '\0') {
    FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
    DAT_1834435d5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor);
  fVar1 = (pos->fields).z;
  *(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
  *(float *)((longlong)&msg[2].klass + 4) = fVar1;
  *(undefined *)&msg[1].monitor = 1;
  *(undefined4 *)&msg[3].klass = 0x3f400000;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar6 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar6.fields._id;
  return;
}

/* ==================== NumberSprite :: public void Run(Vector3 pos, ResourceType rt, int num, bool sendToUI) { } | RVA 0x741200 | VA 0x180741200 | Ghidra 函数: NumberSprite$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__Run(NumberSprite_o *__this,UnityEngine_Vector3_o *pos,int32_t rt,int32_t num,
                      bool sendToUI,MethodInfo *method)

{
  undefined8 uVar1;
  IconMgr_o *pIVar2;
  UnityEngine_Sprite_array *pUVar3;
  ColorMgr_o *__this_00;
  UnityEngine_SpriteRenderer_array *pUVar4;
  UnityEngine_SpriteRenderer_o *__this_01;
  BaseCamMgr_o *pBVar5;
  TimeMgr_o *pTVar6;
  CamMgr_o *pCVar7;
  UnityEngine_Camera_o *__this_02;
  BaseMgr_o *__this_03;
  code *pcVar8;
  undefined8 uVar9;
  float fVar10;
  MEC_CoroutineHandle_o MVar11;
  UnityEngine_Color_o *pUVar12;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  uint uVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Color_o aUStack_48 [4];
  
  if (DAT_1834435d4 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435d4 = '\x01';
  }
  pIVar2 = IconMgr_TypeInfo->static_fields->I;
  if ((pIVar2 != (IconMgr_o *)0x0) &&
     (pUVar3 = (pIVar2->fields).ResourceIcons, pUVar3 != (UnityEngine_Sprite_array *)0x0)) {
    if (*(uint *)&pUVar3->max_length <= (uint)rt) {
LAB_180741630:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    NumberSprite__SetNumber
              (__this,num,(UnityEngine_Sprite_o *)0x0,pUVar3->m_Items[rt],(MethodInfo *)0x0);
    __this_00 = ColorMgr_TypeInfo->static_fields->I;
    if (__this_00 != (ColorMgr_o *)0x0) {
      pUVar12 = ColorMgr__GetColor(aUStack_48,__this_00,rt,(MethodInfo *)0x0);
      uVar15 = 0;
      fVar17 = (pUVar12->fields).r;
      fVar18 = (pUVar12->fields).g;
      fVar19 = (pUVar12->fields).b;
      fVar10 = (pUVar12->fields).a;
      (__this->fields).Color.fields.r = fVar17;
      (__this->fields).Color.fields.g = fVar18;
      (__this->fields).Color.fields.b = fVar19;
      (__this->fields).Color.fields.a = fVar10;
      if (0 < (__this->fields).NumChars) {
        lVar16 = 0x20;
        do {
          pUVar4 = (__this->fields).SprNumbers;
          if (pUVar4 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_18074162a;
          if (*(uint *)&pUVar4->max_length <= uVar15) goto LAB_180741630;
          __this_01 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar4->m_Items + lVar16 + -0x20)
          ;
          if (__this_01 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18074162a;
          aUStack_48[0].fields.r = fVar17;
          aUStack_48[0].fields.g = fVar18;
          aUStack_48[0].fields.b = fVar19;
          aUStack_48[0].fields.a = fVar10;
          UnityEngine_SpriteRenderer__set_color(__this_01,aUStack_48,(MethodInfo *)0x0);
          uVar15 = uVar15 + 1;
          lVar16 = lVar16 + 8;
        } while ((int)uVar15 < (__this->fields).NumChars);
      }
      pUVar4 = (__this->fields).SprNumbers;
      if (pUVar4 != (UnityEngine_SpriteRenderer_array *)0x0) {
        if (*(int *)&pUVar4->max_length == 0) goto LAB_180741630;
        if (pUVar4->m_Items[0] != (UnityEngine_SpriteRenderer_o *)0x0) {
          aUStack_48[0].fields.r = 1.0;
          aUStack_48[0].fields.g = 1.0;
          aUStack_48[0].fields.b = 1.0;
          aUStack_48[0].fields.a = 1.0;
          UnityEngine_SpriteRenderer__set_color(pUVar4->m_Items[0],aUStack_48,(MethodInfo *)0x0);
          (__this->fields).TgtResource = rt;
          if (!sendToUI) {
            NumberSprite__SetSize(__this,4.0,(MethodInfo *)0x0);
            if (DAT_1834435d5 == '\0') {
              FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
              DAT_1834435d5 = '\x01';
            }
            msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
            Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
            *(undefined4 *)&msg[1].klass = 0;
            msg[2].monitor = __this;
            thunk_FUN_180331db0(&msg[2].monitor);
            fVar17 = (pos->fields).z;
            *(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
            *(float *)((longlong)&msg[2].klass + 4) = fVar17;
            *(undefined *)&msg[1].monitor = 0;
            *(undefined4 *)&msg[3].klass = 0x3f400000;
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            coroutine = MECExtensionMethods__CancelWith
                                  ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject
                                   ,(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar11 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            (__this->fields)._curAnim.fields._id = (int32_t)MVar11.fields._id;
            return;
          }
          pBVar5 = BaseCamMgr_TypeInfo->static_fields->I;
          if (pBVar5 != (BaseCamMgr_o *)0x0) {
            fVar17 = (pBVar5->fields).MaxZoomDist;
            fVar18 = (pBVar5->fields).MinZoomDist;
            if ((fVar18 == fVar17) ||
               (fVar17 = ((pBVar5->fields).ZoomDist - fVar18) / (fVar17 - fVar18), fVar17 < 0.0)) {
              fVar17 = 0.0;
            }
            else if (1.0 < fVar17) {
              fVar17 = 1.0;
            }
            NumberSprite__SetSize(__this,(fVar17 * 0.5 + 0.5) * 12.0,(MethodInfo *)0x0);
            pTVar6 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar6 != (TimeMgr_o *)0x0) {
              (__this->fields).SpawnTime = (pTVar6->fields)._gameTime;
              pCVar7 = CamMgr_TypeInfo->static_fields->I;
              if (((pCVar7 != (CamMgr_o *)0x0) &&
                  (__this_02 = (pCVar7->fields).Cam, __this_02 != (UnityEngine_Camera_o *)0x0)) &&
                 (pUVar13 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
                 pUVar13 != (UnityEngine_Transform_o *)0x0)) {
                pUVar14 = UnityEngine_Transform__get_forward(&UStack_58,pUVar13,(MethodInfo *)0x0);
                uVar9._0_4_ = (pos->fields).x;
                uVar9._4_4_ = (pos->fields).y;
                uVar1._0_4_ = (pUVar14->fields).x;
                uVar1._4_4_ = (pUVar14->fields).y;
                fVar19 = (pos->fields).z - (pUVar14->fields).z;
                fVar18 = (float)uVar9 - (float)uVar1;
                fVar17 = (pos->fields).y - (float)((ulonglong)uVar1 >> 0x20);
                pUVar13 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
                  UStack_58.fields.y = fVar17;
                  UStack_58.fields.x = fVar18;
                  UStack_58.fields.z = fVar19;
                  UnityEngine_Transform__set_position(pUVar13,&UStack_58,(MethodInfo *)0x0);
                  uVar9 = CONCAT44(fVar17,fVar18);
                  (__this->fields).SpawnPos.fields.x = (float)(int)uVar9;
                  (__this->fields).SpawnPos.fields.y = (float)(int)((ulonglong)uVar9 >> 0x20);
                  (__this->fields).SpawnPos.fields.z = fVar19;
                  __this_03 = BaseMgr_TypeInfo->static_fields->I;
                  if (__this_03 != (BaseMgr_o *)0x0) {
                    BaseMgr__RegisterResourceNum(__this_03,__this,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18074162a:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== NumberSprite :: private IEnumerator<float> _Run(Vector3 pos, bool randomizePos, float fadeOutLen = 0.75) { } | RVA 0x742830 | VA 0x180742830 | Ghidra 函数: NumberSprite$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
NumberSprite___Run(NumberSprite_o *__this,UnityEngine_Vector3_o *pos,bool randomizePos,
                  float fadeOutLen,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834435d5 == '\0') {
    FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
    DAT_1834435d5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  fVar1 = (pos->fields).z;
  *(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
  *(float *)&msg[3].klass = fadeOutLen;
  *(bool *)&msg[1].monitor = randomizePos;
  *(float *)((longlong)&msg[2].klass + 4) = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== NumberSprite :: public void RunHarvestClock(Vector3 pos, float num) { } | RVA 0x740B40 | VA 0x180740B40 | Ghidra 函数: NumberSprite$$RunHarvestClock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__RunHarvestClock
               (NumberSprite_o *__this,UnityEngine_Vector3_o *pos,float num,MethodInfo *method)

{
  float fVar1;
  IconMgr_o *pIVar2;
  UnityEngine_SpriteRenderer_array *pUVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  BaseCamMgr_o *pBVar4;
  code *pcVar5;
  MEC_CoroutineHandle_o MVar6;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_1834435d6 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435d6 = '\x01';
  }
  pIVar2 = IconMgr_TypeInfo->static_fields->I;
  if (pIVar2 != (IconMgr_o *)0x0) {
    NumberSprite__SetFloat(__this,num,(pIVar2->fields).SprPlus,(MethodInfo *)0x0);
    uVar7 = 0;
    (__this->fields).Color.fields.r = 1.0;
    (__this->fields).Color.fields.g = 1.0;
    (__this->fields).Color.fields.b = 1.0;
    (__this->fields).Color.fields.a = 1.0;
    if (0 < (__this->fields).NumChars) {
      lVar8 = 0x20;
      do {
        pUVar3 = (__this->fields).SprNumbers;
        if (pUVar3 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_180740d5c;
        if (*(uint *)&pUVar3->max_length <= uVar7) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        __this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar3->m_Items + lVar8 + -0x20);
        if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180740d5c;
        aUStack_28[0].fields.r = 1.0;
        aUStack_28[0].fields.g = 1.0;
        aUStack_28[0].fields.b = 1.0;
        aUStack_28[0].fields.a = 1.0;
        UnityEngine_SpriteRenderer__set_color(__this_00,aUStack_28,(MethodInfo *)0x0);
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 8;
      } while ((int)uVar7 < (__this->fields).NumChars);
    }
    pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
    if (pBVar4 != (BaseCamMgr_o *)0x0) {
      fVar9 = (pBVar4->fields).MaxZoomDist;
      fVar1 = (pBVar4->fields).MinZoomDist;
      if ((fVar1 == fVar9) ||
         (fVar9 = ((pBVar4->fields).ZoomDist - fVar1) / (fVar9 - fVar1), fVar9 < 0.0)) {
        fVar9 = 0.0;
      }
      else if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      NumberSprite__SetSize(__this,(fVar9 * 0.5 + 0.5) * 12.0,(MethodInfo *)0x0);
      if (DAT_1834435d7 == '\0') {
        FUN_1802b54c0(&NumberSprite_<_RunHarvestClock>d__18_TypeInfo);
        DAT_1834435d7 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_RunHarvestClock>d__18_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[2].monitor = __this;
      thunk_FUN_180331db0(&msg[2].monitor);
      fVar9 = (pos->fields).z;
      msg[1].monitor = *(void **)&pos->fields;
      *(float *)&msg[2].klass = fVar9;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      coroutine = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                             (MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar6 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._curAnim.fields._id = (int32_t)MVar6.fields._id;
      return;
    }
  }
LAB_180740d5c:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== NumberSprite :: public IEnumerator<float> _RunHarvestClock(Vector3 pos) { } | RVA 0x7427A0 | VA 0x1807427A0 | Ghidra 函数: NumberSprite$$_RunHarvestClock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
NumberSprite___RunHarvestClock(NumberSprite_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834435d7 == '\0') {
    FUN_1802b54c0(&NumberSprite_<_RunHarvestClock>d__18_TypeInfo);
    DAT_1834435d7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_RunHarvestClock>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  fVar1 = (pos->fields).z;
  msg[1].monitor = *(void **)&pos->fields;
  *(float *)&msg[2].klass = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== NumberSprite :: public void SetNumber(int num, Sprite startSprite, Sprite endSprite) { } | RVA 0x7420E0 | VA 0x1807420E0 | Ghidra 函数: NumberSprite$$SetNumber ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__SetNumber
               (NumberSprite_o *__this,int32_t num,UnityEngine_Sprite_o *startSprite,
               UnityEngine_Sprite_o *endSprite,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  UnityEngine_Component_o *pUVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  IconMgr_o *pIVar5;
  System_Single_array *pSVar6;
  UnityEngine_Sprite_array *pUVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  UnityEngine_SpriteRenderer_array *pUVar12;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Rect_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Rect_o UStack_a8;
  UnityEngine_Rect_o aUStack_98 [5];
  
  if (DAT_1834435d8 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834435d8 = '\x01';
  }
  (__this->fields).TgtNum = num;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)startSprite,(UnityEngine_Object_o *)0x0,
                     (MethodInfo *)0x0);
  bVar10 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)endSprite,(UnityEngine_Object_o *)0x0,
                      (MethodInfo *)0x0);
  if (bVar9 && bVar10) {
    if (999 < num) {
      num = 999;
    }
  }
  else if (9999 < num) {
    num = 9999;
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar11 = Mathk__GetNumDigits(num,(MethodInfo *)0x0);
  (__this->fields).NumChars = uVar11;
  if (bVar9) {
    (__this->fields).NumChars = uVar11 + 1;
  }
  if (bVar10) {
    piVar1 = &(__this->fields).NumChars;
    *piVar1 = *piVar1 + 1;
  }
  pUVar12 = (__this->fields).SprNumbers;
  uVar20 = 0;
  fVar22 = 0.0;
  uVar16 = 0;
  if (pUVar12 != (UnityEngine_SpriteRenderer_array *)0x0) {
    lVar18 = 0x20;
    lVar19 = 0x20;
    do {
      if (*(int *)&pUVar12->max_length <= (int)uVar16) {
        if ((__this->fields).NumChars < 1) {
          return;
        }
        goto LAB_1807425d0;
      }
      pUVar12 = (__this->fields).SprNumbers;
      if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
      if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
      pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
      if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
         (__this_00 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
         __this_00 == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive
                (__this_00,(int)uVar16 < (__this->fields).NumChars,(MethodInfo *)0x0);
      uVar17 = uVar16;
      if ((bVar10) && (uVar17 = uVar16 - 1, (int)(uVar16 - 1) < 0)) {
        pUVar12 = (__this->fields).SprNumbers;
        if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
        if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
        pUVar4 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
        if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) break;
        UnityEngine_SpriteRenderer__set_sprite(pUVar4,endSprite,(MethodInfo *)0x0);
        pUVar12 = (__this->fields).SprNumbers;
        if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
        if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
        pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
        if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
           (pUVar13 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0),
           pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
        UStack_d8.fields.z = 0.0;
        UStack_d8.fields._0_8_ = ZEXT48((uint)fVar22);
        UnityEngine_Transform__set_localPosition(pUVar13,&UStack_d8,(MethodInfo *)0x0);
        if (endSprite == (UnityEngine_Sprite_o *)0x0) break;
        pUVar14 = UnityEngine_Sprite__get_rect(&UStack_a8,endSprite,(MethodInfo *)0x0);
        fVar2 = (pUVar14->fields).m_Width;
        fVar21 = UnityEngine_Sprite__get_pixelsPerUnit(endSprite,(MethodInfo *)0x0);
        fVar22 = fVar22 - (fVar2 / fVar21) * 0.5;
      }
      else if ((int)uVar17 < (int)uVar11) {
        uVar17 = num % 10;
        pIVar5 = IconMgr_TypeInfo->static_fields->I;
        if ((pIVar5 == (IconMgr_o *)0x0) ||
           (pSVar6 = (pIVar5->fields).DamageNumberWidth, pSVar6 == (System_Single_array *)0x0))
        break;
        if (*(uint *)&pSVar6->max_length <= uVar17) goto LAB_1807426c2;
        pUVar12 = (__this->fields).SprNumbers;
        fVar22 = fVar22 - pSVar6->m_Items[(int)uVar17] * 0.5;
        if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
        if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
        pUVar7 = (IconMgr_TypeInfo->static_fields->I->fields).SprDamageNumbers;
        if (pUVar7 == (UnityEngine_Sprite_array *)0x0) break;
        if (*(uint *)&pUVar7->max_length <= uVar17) goto LAB_1807426c2;
        pUVar4 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
        if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) break;
        UnityEngine_SpriteRenderer__set_sprite
                  (pUVar4,pUVar7->m_Items[(int)uVar17],(MethodInfo *)0x0);
        pUVar12 = (__this->fields).SprNumbers;
        if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
        if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
        pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
        if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
           (pUVar13 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0),
           pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
        UStack_b8.fields.z = 0.0;
        UStack_b8.fields._0_8_ = ZEXT48((uint)fVar22);
        UnityEngine_Transform__set_localPosition(pUVar13,&UStack_b8,(MethodInfo *)0x0);
        pIVar5 = IconMgr_TypeInfo->static_fields->I;
        if ((pIVar5 == (IconMgr_o *)0x0) ||
           (pSVar6 = (pIVar5->fields).DamageNumberWidth, pSVar6 == (System_Single_array *)0x0))
        break;
        if (*(uint *)&pSVar6->max_length <= uVar17) goto LAB_1807426c2;
        fVar22 = fVar22 - pSVar6->m_Items[(int)uVar17] * 0.5;
        num = num / 10;
      }
      else if ((bVar9) && (uVar17 == uVar11)) {
        pUVar12 = (__this->fields).SprNumbers;
        if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
        if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
        pUVar4 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
        if ((pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) ||
           (UnityEngine_SpriteRenderer__set_sprite(pUVar4,startSprite,(MethodInfo *)0x0),
           startSprite == (UnityEngine_Sprite_o *)0x0)) break;
        pUVar14 = UnityEngine_Sprite__get_rect(aUStack_98,startSprite,(MethodInfo *)0x0);
        fVar2 = (pUVar14->fields).m_Width;
        fVar21 = UnityEngine_Sprite__get_pixelsPerUnit(startSprite,(MethodInfo *)0x0);
        pUVar12 = (__this->fields).SprNumbers;
        fVar22 = fVar22 - (fVar2 / fVar21) * 0.5;
        if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
        if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
        pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
        if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
           (pUVar13 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0),
           pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
        UStack_c8.fields.z = 0.0;
        UStack_c8.fields._0_8_ = ZEXT48((uint)fVar22);
        UnityEngine_Transform__set_localPosition(pUVar13,&UStack_c8,(MethodInfo *)0x0);
      }
      pUVar12 = (__this->fields).SprNumbers;
      uVar16 = uVar16 + 1;
      lVar19 = lVar19 + 8;
    } while (pUVar12 != (UnityEngine_SpriteRenderer_array *)0x0);
  }
LAB_1807426c8:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
LAB_1807425d0:
  pUVar12 = (__this->fields).SprNumbers;
  if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807426c8;
  if (*(uint *)&pUVar12->max_length <= uVar20) {
LAB_1807426c2:
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar18 + -0x20);
  if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
     (pUVar13 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0),
     pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_1807426c8;
  pUVar15 = UnityEngine_Transform__get_localPosition(&UStack_c8,pUVar13,(MethodInfo *)0x0);
  fVar2 = (pUVar15->fields).x;
  pUVar12 = (__this->fields).SprNumbers;
  if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807426c8;
  if (*(uint *)&pUVar12->max_length <= uVar20) goto LAB_1807426c2;
  pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar18 + -0x20);
  if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1807426c8;
  pUVar13 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0);
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1807426c8;
  UStack_b8.fields.z = 0.0;
  UStack_b8.fields._0_8_ = ZEXT48((uint)(fVar2 - fVar22 * 0.5));
  UnityEngine_Transform__set_localPosition(pUVar13,&UStack_b8,(MethodInfo *)0x0);
  uVar20 = uVar20 + 1;
  lVar18 = lVar18 + 8;
  if ((__this->fields).NumChars <= (int)uVar20) {
    return;
  }
  goto LAB_1807425d0;
}

/* ==================== NumberSprite :: public void SetFloat(float num, Sprite startSprite) { } | RVA 0x741760 | VA 0x180741760 | Ghidra 函数: NumberSprite$$SetFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__SetFloat
               (NumberSprite_o *__this,float num,UnityEngine_Sprite_o *startSprite,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_array *pUVar1;
  IconMgr_o *pIVar2;
  System_Single_array *pSVar3;
  UnityEngine_Sprite_array *pUVar4;
  UnityEngine_Sprite_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Rect_o *pUVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  undefined4 in_XMM1_Db;
  float fVar18;
  UnityEngine_Rect_o aUStack_78 [7];
  
  if (DAT_1834435d9 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834435d9 = '\x01';
  }
  if (10.0 <= num) {
    num = 9.99;
    in_XMM1_Db = 0;
  }
  lVar12 = 0;
  fVar18 = 0.0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)startSprite,(UnityEngine_Object_o *)0x0,
                     (MethodInfo *)0x0);
  if (bVar7) {
    pUVar1 = (__this->fields).SprNumbers;
    if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807420ce;
    if (*(int *)&pUVar1->max_length == 0) goto LAB_1807420d4;
    if (pUVar1->m_Items[0] == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807420ce;
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1->m_Items[0],(MethodInfo *)0x0);
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807420ce;
    UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).SprNumbers;
    if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807420ce;
    if (*(int *)&pUVar1->max_length == 0) goto LAB_1807420d4;
    if (pUVar1->m_Items[0] == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807420ce;
    UnityEngine_SpriteRenderer__set_sprite(pUVar1->m_Items[0],startSprite,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).SprNumbers;
    if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807420ce;
    if (*(int *)&pUVar1->max_length == 0) goto LAB_1807420d4;
    if (pUVar1->m_Items[0] == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807420ce;
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar1->m_Items[0],(MethodInfo *)0x0);
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_1807420ce;
    aUStack_78[0].fields.m_Width = 0.0;
    aUStack_78[0].fields._0_8_ = 0;
    UnityEngine_Transform__set_localPosition
              (pUVar9,(UnityEngine_Vector3_o *)aUStack_78,(MethodInfo *)0x0);
    if (startSprite == (UnityEngine_Sprite_o *)0x0) goto LAB_1807420ce;
    pUVar10 = UnityEngine_Sprite__get_rect(aUStack_78,startSprite,(MethodInfo *)0x0);
    fVar18 = (pUVar10->fields).m_Width;
    fVar14 = UnityEngine_Sprite__get_pixelsPerUnit(startSprite,(MethodInfo *)0x0);
    lVar12 = 1;
    fVar18 = (fVar18 / fVar14) * 0.5 + 0.0;
  }
  if (DAT_183441c97 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441c97 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar17 = (double)FUN_18034a680((double)num);
  uVar11 = (uint)dVar17;
  (__this->fields).TgtNum = uVar11;
  pIVar2 = IconMgr_TypeInfo->static_fields->I;
  if ((pIVar2 != (IconMgr_o *)0x0) &&
     (pSVar3 = (pIVar2->fields).DamageNumberWidth, pSVar3 != (System_Single_array *)0x0)) {
    if (*(uint *)&pSVar3->max_length <= uVar11) {
LAB_1807420d4:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    pUVar1 = (__this->fields).SprNumbers;
    fVar18 = fVar18 + pSVar3->m_Items[(int)uVar11] * 0.5;
    if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
      uVar11 = (uint)lVar12;
      if (*(uint *)&pUVar1->max_length <= uVar11) goto LAB_1807420d4;
      if (pUVar1->m_Items[lVar12] != (UnityEngine_SpriteRenderer_o *)0x0) {
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1->m_Items[lVar12],(MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).SprNumbers;
          if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
            if (*(uint *)&pUVar1->max_length <= uVar11) goto LAB_1807420d4;
            pIVar2 = IconMgr_TypeInfo->static_fields->I;
            if ((pIVar2 != (IconMgr_o *)0x0) &&
               (pUVar4 = (pIVar2->fields).SprDamageNumbers,
               pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
              uVar13 = (__this->fields).TgtNum;
              if (*(uint *)&pUVar4->max_length <= uVar13) goto LAB_1807420d4;
              if (pUVar1->m_Items[lVar12] != (UnityEngine_SpriteRenderer_o *)0x0) {
                UnityEngine_SpriteRenderer__set_sprite
                          (pUVar1->m_Items[lVar12],pUVar4->m_Items[(int)uVar13],(MethodInfo *)0x0);
                pUVar1 = (__this->fields).SprNumbers;
                if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
                  if (*(uint *)&pUVar1->max_length <= uVar11) goto LAB_1807420d4;
                  if (pUVar1->m_Items[lVar12] != (UnityEngine_SpriteRenderer_o *)0x0) {
                    pUVar9 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pUVar1->m_Items[lVar12],
                                        (MethodInfo *)0x0);
                    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                      aUStack_78[0].fields.m_Width = 0.0;
                      aUStack_78[0].fields._0_8_ = ZEXT48((uint)fVar18);
                      UnityEngine_Transform__set_localPosition
                                (pUVar9,(UnityEngine_Vector3_o *)aUStack_78,(MethodInfo *)0x0);
                      pIVar2 = IconMgr_TypeInfo->static_fields->I;
                      if ((pIVar2 != (IconMgr_o *)0x0) &&
                         (pSVar3 = (pIVar2->fields).DamageNumberWidth,
                         pSVar3 != (System_Single_array *)0x0)) {
                        uVar13 = (__this->fields).TgtNum;
                        if (*(uint *)&pSVar3->max_length <= uVar13) goto LAB_1807420d4;
                        fVar14 = pSVar3->m_Items[(int)uVar13];
                        pUVar1 = (__this->fields).SprNumbers;
                        if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
                          if (*(uint *)&pUVar1->max_length <= uVar11 + 1) goto LAB_1807420d4;
                          if (pUVar1->m_Items[lVar12 + 1] != (UnityEngine_SpriteRenderer_o *)0x0) {
                            UnityEngine_SpriteRenderer__set_sprite
                                      (pUVar1->m_Items[lVar12 + 1],
                                       (IconMgr_TypeInfo->static_fields->I->fields).SprDot,
                                       (MethodInfo *)0x0);
                            pIVar2 = IconMgr_TypeInfo->static_fields->I;
                            if ((pIVar2 != (IconMgr_o *)0x0) &&
                               (pUVar5 = (pIVar2->fields).SprDot,
                               pUVar5 != (UnityEngine_Sprite_o *)0x0)) {
                              pUVar10 = UnityEngine_Sprite__get_rect
                                                  (aUStack_78,pUVar5,(MethodInfo *)0x0);
                              fVar16 = (pUVar10->fields).m_Width;
                              pIVar2 = IconMgr_TypeInfo->static_fields->I;
                              if ((pIVar2 != (IconMgr_o *)0x0) &&
                                 (pUVar5 = (pIVar2->fields).SprDot,
                                 pUVar5 != (UnityEngine_Sprite_o *)0x0)) {
                                fVar15 = UnityEngine_Sprite__get_pixelsPerUnit
                                                   (pUVar5,(MethodInfo *)0x0);
                                pUVar1 = (__this->fields).SprNumbers;
                                fVar18 = (fVar16 / fVar15) * 0.5 + fVar14 * 0.5 + fVar18;
                                if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
                                  if (*(uint *)&pUVar1->max_length <= uVar11 + 1)
                                  goto LAB_1807420d4;
                                  if (pUVar1->m_Items[lVar12 + 1] !=
                                      (UnityEngine_SpriteRenderer_o *)0x0) {
                                    pUVar8 = UnityEngine_Component__get_gameObject
                                                       ((UnityEngine_Component_o *)
                                                        pUVar1->m_Items[lVar12 + 1],
                                                        (MethodInfo *)0x0);
                                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                      UnityEngine_GameObject__SetActive
                                                (pUVar8,true,(MethodInfo *)0x0);
                                      pUVar1 = (__this->fields).SprNumbers;
                                      if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
                                        if (*(uint *)&pUVar1->max_length <= uVar11 + 1)
                                        goto LAB_1807420d4;
                                        if (pUVar1->m_Items[lVar12 + 1] !=
                                            (UnityEngine_SpriteRenderer_o *)0x0) {
                                          pUVar9 = UnityEngine_Component__get_transform
                                                             ((UnityEngine_Component_o *)
                                                              pUVar1->m_Items[lVar12 + 1],
                                                              (MethodInfo *)0x0);
                                          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                            aUStack_78[0].fields.m_Width = 0.0;
                                            aUStack_78[0].fields._0_8_ = ZEXT48((uint)fVar18);
                                            UnityEngine_Transform__set_localPosition
                                                      (pUVar9,(UnityEngine_Vector3_o *)aUStack_78,
                                                       (MethodInfo *)0x0);
                                            pIVar2 = IconMgr_TypeInfo->static_fields->I;
                                            if ((pIVar2 != (IconMgr_o *)0x0) &&
                                               (pUVar5 = (pIVar2->fields).SprDot,
                                               pUVar5 != (UnityEngine_Sprite_o *)0x0)) {
                                              pUVar10 = UnityEngine_Sprite__get_rect
                                                                  (aUStack_78,pUVar5,
                                                                   (MethodInfo *)0x0);
                                              fVar14 = (pUVar10->fields).m_Width;
                                              pIVar2 = IconMgr_TypeInfo->static_fields->I;
                                              if ((pIVar2 != (IconMgr_o *)0x0) &&
                                                 (pUVar5 = (pIVar2->fields).SprDot,
                                                 pUVar5 != (UnityEngine_Sprite_o *)0x0)) {
                                                fVar16 = UnityEngine_Sprite__get_pixelsPerUnit
                                                                   (pUVar5,(MethodInfo *)0x0);
                                                fVar15 = (float)FUN_18034c010(CONCAT44(in_XMM1_Db,
                                                                                       num * 10.0),
                                                                              0x41200000);
                                                if (DAT_183441c97 == '\0') {
                                                  FUN_1802b54c0(&System_Math_TypeInfo);
                                                  DAT_183441c97 = '\x01';
                                                }
                                                if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c
                                                    == 0) {
                                                  il2cpp_runtime_class_init();
                                                }
                                                dVar17 = (double)FUN_18034a680((double)fVar15);
                                                uVar13 = (uint)dVar17;
                                                pIVar2 = IconMgr_TypeInfo->static_fields->I;
                                                if ((pIVar2 != (IconMgr_o *)0x0) &&
                                                   (pSVar3 = (pIVar2->fields).DamageNumberWidth,
                                                   pSVar3 != (System_Single_array *)0x0)) {
                                                  if (*(uint *)&pSVar3->max_length <= uVar13)
                                                  goto LAB_1807420d4;
                                                  pUVar1 = (__this->fields).SprNumbers;
                                                  fVar18 = fVar18 + (fVar14 / fVar16) * 0.5 +
                                                           pSVar3->m_Items[(int)uVar13] * 0.5;
                                                  if (pUVar1 != (UnityEngine_SpriteRenderer_array *)
                                                                0x0) {
                                                    if (*(uint *)&pUVar1->max_length <= uVar11 + 2)
                                                    goto LAB_1807420d4;
                                                    if (pUVar1->m_Items[lVar12 + 2] !=
                                                        (UnityEngine_SpriteRenderer_o *)0x0) {
                                                      pUVar8 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )pUVar1->m_Items
                                                                           [lVar12 + 2],
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar8 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar8,true,(MethodInfo *)0x0);
                                                        pUVar1 = (__this->fields).SprNumbers;
                                                        if (pUVar1 != (
                                                  UnityEngine_SpriteRenderer_array *)0x0) {
                                                    if (*(uint *)&pUVar1->max_length <= uVar11 + 2)
                                                    goto LAB_1807420d4;
                                                    pIVar2 = IconMgr_TypeInfo->static_fields->I;
                                                    if ((pIVar2 != (IconMgr_o *)0x0) &&
                                                       (pUVar4 = (pIVar2->fields).SprDamageNumbers,
                                                       pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
                                                      if (*(uint *)&pUVar4->max_length <= uVar13)
                                                      goto LAB_1807420d4;
                                                      if (pUVar1->m_Items[lVar12 + 2] !=
                                                          (UnityEngine_SpriteRenderer_o *)0x0) {
                                                        UnityEngine_SpriteRenderer__set_sprite
                                                                  (pUVar1->m_Items[lVar12 + 2],
                                                                   pUVar4->m_Items[(int)uVar13],
                                                                   (MethodInfo *)0x0);
                                                        pUVar1 = (__this->fields).SprNumbers;
                                                        if (pUVar1 != (
                                                  UnityEngine_SpriteRenderer_array *)0x0) {
                                                    if (*(uint *)&pUVar1->max_length <= uVar11 + 2)
                                                    goto LAB_1807420d4;
                                                    if (pUVar1->m_Items[lVar12 + 2] !=
                                                        (UnityEngine_SpriteRenderer_o *)0x0) {
                                                      pUVar9 = UnityEngine_Component__get_transform
                                                                         ((UnityEngine_Component_o *
                                                                          )pUVar1->m_Items
                                                                           [lVar12 + 2],
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar9 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        aUStack_78[0].fields.m_Width = 0.0;
                                                        aUStack_78[0].fields._0_8_ =
                                                             ZEXT48((uint)fVar18);
                                                        UnityEngine_Transform__set_localPosition
                                                                  (pUVar9,(UnityEngine_Vector3_o *)
                                                                          aUStack_78,
                                                                   (MethodInfo *)0x0);
                                                        pIVar2 = IconMgr_TypeInfo->static_fields->I;
                                                        if ((pIVar2 != (IconMgr_o *)0x0) &&
                                                           (pSVar3 = (pIVar2->fields).
                                                                     DamageNumberWidth,
                                                           pSVar3 != (System_Single_array *)0x0)) {
                                                          if (*(uint *)&pSVar3->max_length <= uVar13
                                                             ) goto LAB_1807420d4;
                                                          fVar14 = pSVar3->m_Items[(int)uVar13];
                                                          if (DAT_183441c97 == '\0') {
                                                            FUN_1802b54c0(&System_Math_TypeInfo);
                                                            DAT_183441c97 = '\x01';
                                                          }
                                                          if (*(int *)&(System_Math_TypeInfo->_2).
                                                                       field_0x1c == 0) {
                                                            il2cpp_runtime_class_init();
                                                          }
                                                          dVar17 = (double)FUN_18034a680((double)(
                                                  num * 100.0));
                                                  uVar13 = (int)dVar17 % 10;
                                                  pIVar2 = IconMgr_TypeInfo->static_fields->I;
                                                  if ((pIVar2 != (IconMgr_o *)0x0) &&
                                                     (pSVar3 = (pIVar2->fields).DamageNumberWidth,
                                                     pSVar3 != (System_Single_array *)0x0)) {
                                                    if (*(uint *)&pSVar3->max_length <= uVar13)
                                                    goto LAB_1807420d4;
                                                    fVar16 = pSVar3->m_Items[(int)uVar13];
                                                    pUVar1 = (__this->fields).SprNumbers;
                                                    if (pUVar1 != (UnityEngine_SpriteRenderer_array
                                                                   *)0x0) {
                                                      if (*(uint *)&pUVar1->max_length <= uVar11 + 3
                                                         ) goto LAB_1807420d4;
                                                      if (pUVar1->m_Items[lVar12 + 3] !=
                                                          (UnityEngine_SpriteRenderer_o *)0x0) {
                                                        pUVar8 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)
                                                             pUVar1->m_Items[lVar12 + 3],
                                                             (MethodInfo *)0x0);
                                                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar8,true,(MethodInfo *)0x0);
                                                    pUVar1 = (__this->fields).SprNumbers;
                                                    if (pUVar1 != (UnityEngine_SpriteRenderer_array
                                                                   *)0x0) {
                                                      if (*(uint *)&pUVar1->max_length <= uVar11 + 3
                                                         ) goto LAB_1807420d4;
                                                      pIVar2 = IconMgr_TypeInfo->static_fields->I;
                                                      if ((pIVar2 != (IconMgr_o *)0x0) &&
                                                         (pUVar4 = (pIVar2->fields).SprDamageNumbers
                                                         , pUVar4 != (UnityEngine_Sprite_array *)0x0
                                                         )) {
                                                        if (*(uint *)&pUVar4->max_length <= uVar13)
                                                        goto LAB_1807420d4;
                                                        if (pUVar1->m_Items[lVar12 + 3] !=
                                                            (UnityEngine_SpriteRenderer_o *)0x0) {
                                                          UnityEngine_SpriteRenderer__set_sprite
                                                                    (pUVar1->m_Items[lVar12 + 3],
                                                                     pUVar4->m_Items[(int)uVar13],
                                                                     (MethodInfo *)0x0);
                                                          pUVar1 = (__this->fields).SprNumbers;
                                                          if (pUVar1 != (
                                                  UnityEngine_SpriteRenderer_array *)0x0) {
                                                    if (*(uint *)&pUVar1->max_length <= uVar11 + 3)
                                                    goto LAB_1807420d4;
                                                    if (pUVar1->m_Items[lVar12 + 3] !=
                                                        (UnityEngine_SpriteRenderer_o *)0x0) {
                                                      pUVar9 = UnityEngine_Component__get_transform
                                                                         ((UnityEngine_Component_o *
                                                                          )pUVar1->m_Items
                                                                           [lVar12 + 3],
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar9 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        aUStack_78[0].fields._0_8_ =
                                                             ZEXT48((uint)(fVar16 * 0.5 +
                                                                          fVar18 + fVar14 * 0.5));
                                                        aUStack_78[0].fields.m_Width = 0.0;
                                                        UnityEngine_Transform__set_localPosition
                                                                  (pUVar9,(UnityEngine_Vector3_o *)
                                                                          aUStack_78,
                                                                   (MethodInfo *)0x0);
                                                        pIVar2 = IconMgr_TypeInfo->static_fields->I;
                                                        if ((pIVar2 != (IconMgr_o *)0x0) &&
                                                           (pSVar3 = (pIVar2->fields).
                                                                     DamageNumberWidth,
                                                           pSVar3 != (System_Single_array *)0x0)) {
                                                          if (uVar13 < *(uint *)&pSVar3->max_length)
                                                          {
                                                            (__this->fields).NumChars = uVar11 + 4;
                                                            return;
                                                          }
                                                          goto LAB_1807420d4;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1807420ce:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== NumberSprite :: public void SetSize(float size) { } | RVA 0x7426D0 | VA 0x1807426D0 | Ghidra 函数: NumberSprite$$SetSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__SetSize(NumberSprite_o *__this,float size,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  (__this->fields).Size = size;
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  aUStack_28[0].fields.x = (pUVar2->oneVector).fields.x;
  aUStack_28[0].fields.y = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  uVar4 = CONCAT44((SUB84(aUStack_28[0].fields._0_8_,4) * size) / 24.0,
                   ((float)aUStack_28[0].fields._0_8_ * size) / 24.0);
  (__this->fields).DefaultScale.fields.x = (float)(int)uVar4;
  (__this->fields).DefaultScale.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->fields).DefaultScale.fields.z = (fVar1 * size) / 24.0;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.z = (__this->fields).DefaultScale.fields.z;
    aUStack_28[0].fields.x = (__this->fields).DefaultScale.fields.x;
    aUStack_28[0].fields.y = (__this->fields).DefaultScale.fields.y;
    UnityEngine_Transform__set_localScale(__this_00,aUStack_28,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== NumberSprite :: public void SetColor(Color c) { } | RVA 0x7416D0 | VA 0x1807416D0 | Ghidra 函数: NumberSprite$$SetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__SetColor(NumberSprite_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_array *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  longlong lVar7;
  UnityEngine_Color_o UStack_18;
  
  fVar3 = (c->fields).g;
  fVar4 = (c->fields).b;
  fVar5 = (c->fields).a;
  uVar6 = 0;
  (__this->fields).Color.fields.r = (c->fields).r;
  (__this->fields).Color.fields.g = fVar3;
  (__this->fields).Color.fields.b = fVar4;
  (__this->fields).Color.fields.a = fVar5;
  if (0 < (__this->fields).NumChars) {
    lVar7 = 0x20;
    do {
      pUVar1 = (__this->fields).SprNumbers;
      if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) {
LAB_18074174d:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(uint *)&pUVar1->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar1->m_Items + lVar7 + -0x20);
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18074174d;
      UStack_18.fields.r = (c->fields).r;
      UStack_18.fields.g = (c->fields).g;
      UStack_18.fields.b = (c->fields).b;
      UStack_18.fields.a = (c->fields).a;
      UnityEngine_SpriteRenderer__set_color(__this_00,&UStack_18,(MethodInfo *)0x0);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
    } while ((int)uVar6 < (__this->fields).NumChars);
  }
  return;
}

/* ==================== NumberSprite :: public void SetAlpha(float a) { } | RVA 0x741640 | VA 0x180741640 | Ghidra 函数: NumberSprite$$SetAlpha ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite__SetAlpha(NumberSprite_o *__this,float a,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_array *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  longlong lVar7;
  UnityEngine_Color_o aUStack_28 [2];
  
  uVar6 = 0;
  fVar3 = (__this->fields).Color.fields.r;
  fVar4 = (__this->fields).Color.fields.g;
  fVar5 = (__this->fields).Color.fields.b;
  (__this->fields).Color.fields.r = fVar3;
  (__this->fields).Color.fields.g = fVar4;
  (__this->fields).Color.fields.b = fVar5;
  (__this->fields).Color.fields.a = a;
  if (0 < (__this->fields).NumChars) {
    lVar7 = 0x20;
    do {
      pUVar1 = (__this->fields).SprNumbers;
      if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) {
LAB_1807416c1:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(uint *)&pUVar1->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar1->m_Items + lVar7 + -0x20);
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807416c1;
      aUStack_28[0].fields.r = fVar3;
      aUStack_28[0].fields.g = fVar4;
      aUStack_28[0].fields.b = fVar5;
      aUStack_28[0].fields.a = a;
      UnityEngine_SpriteRenderer__set_color(__this_00,aUStack_28,(MethodInfo *)0x0);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
    } while ((int)uVar6 < (__this->fields).NumChars);
  }
  return;
}

/* ==================== NumberSprite :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== NumberSprite.<_Run>d__16 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== NumberSprite.<_Run>d__16 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== NumberSprite.<_Run>d__16 :: private bool MoveNext() { } | RVA 0x74E230 | VA 0x18074E230 | Ghidra 函数: NumberSprite.<_Run>d__16$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NumberSprite_<_Run>d__16__MoveNext(NumberSprite___Run_d__16_o *__this,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  NumberSprite_o *num;
  CamMgr_o *pCVar5;
  UnityEngine_Camera_o *__this_00;
  TimeMgr_o *pTVar6;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *pUVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  UnityEngine_SpriteRenderer_array *pUVar10;
  UnityEngine_SpriteRenderer_o *__this_01;
  FXMgr_o *__this_02;
  code *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  undefined uVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Quaternion_o *pUVar17;
  UnityEngine_Transform_o *pUVar18;
  uint uVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Color_o aUStack_38 [3];
  
  if (DAT_1834435da == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435da = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  num = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this->fields).randomizePos != false) {
      fVar21 = (__this->fields).pos.fields.x;
      fVar22 = UnityEngine_Random__Range(-0.125,0.125,(MethodInfo *)0x0);
      (__this->fields).pos.fields.x = fVar22 + fVar21;
      fVar21 = (__this->fields).pos.fields.y;
      fVar22 = UnityEngine_Random__Range(-0.125,0.125,(MethodInfo *)0x0);
      (__this->fields).pos.fields.y = fVar22 + fVar21;
    }
    UStack_48.fields.x = (__this->fields).pos.fields.x;
    UStack_48.fields.y = (__this->fields).pos.fields.y;
    fVar21 = (__this->fields).pos.fields.z;
    pCVar5 = CamMgr_TypeInfo->static_fields->I;
    if ((pCVar5 == (CamMgr_o *)0x0) ||
       (__this_00 = (pCVar5->fields).Cam, __this_00 == (UnityEngine_Camera_o *)0x0))
    goto LAB_18074e829;
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
    pUVar16 = UnityEngine_Transform__get_forward
                        ((UnityEngine_Vector3_o *)aUStack_38,pUVar18,(MethodInfo *)0x0);
    uVar2._0_4_ = (pUVar16->fields).x;
    uVar2._4_4_ = (pUVar16->fields).y;
    fVar22 = (pUVar16->fields).z;
    uVar12 = CONCAT44(UStack_48.fields.y - SUB84(uVar2,4),UStack_48.fields.x - (float)uVar2);
    (__this->fields).pos.fields.x = (float)(int)uVar12;
    (__this->fields).pos.fields.y = (float)(int)((ulonglong)uVar12 >> 0x20);
    (__this->fields).pos.fields.z = fVar21 - fVar22;
    UStack_48.fields._0_8_ = uVar2;
    if (num == (NumberSprite_o *)0x0) goto LAB_18074e829;
    pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num,(MethodInfo *)0x0)
    ;
    pCVar5 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar5 == (CamMgr_o *)0x0) goto LAB_18074e829;
    __this_03 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
    if (__this_03 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
    pUVar17 = UnityEngine_Transform__get_localRotation
                        ((UnityEngine_Quaternion_o *)aUStack_38,__this_03,(MethodInfo *)0x0);
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
    aUStack_38[0].fields.r = (pUVar17->fields).x;
    aUStack_38[0].fields.g = (pUVar17->fields).y;
    aUStack_38[0].fields.b = (pUVar17->fields).z;
    aUStack_38[0].fields.a = (pUVar17->fields).w;
    UnityEngine_Transform__set_localRotation
              (pUVar18,(UnityEngine_Quaternion_o *)aUStack_38,(MethodInfo *)0x0);
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18074e829;
    (__this->fields)._startTime_5__2 = (pTVar6->fields)._gameTime;
LAB_18074e446:
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18074e829;
    if (0.25 <= (pTVar6->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (num == (NumberSprite_o *)0x0) goto LAB_18074e829;
      pUVar18 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)num,(MethodInfo *)0x0);
      if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
      UStack_48.fields.z = (num->fields).DefaultScale.fields.z;
      UStack_48.fields.x = (num->fields).DefaultScale.fields.x;
      UStack_48.fields.y = (num->fields).DefaultScale.fields.y;
      UnityEngine_Transform__set_localScale(pUVar18,&UStack_48,(MethodInfo *)0x0);
      pTVar6 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18074e829;
      (__this->fields)._startTime_5__2 = (pTVar6->fields)._gameTime;
      goto LAB_18074e648;
    }
    pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar7 == (AnimCurveMgr_o *)0x0) goto LAB_18074e829;
    pUVar8 = (pAVar7->fields).CrvPopIn;
    if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18074e829;
    fVar21 = UnityEngine_AnimationCurve__Evaluate
                       (pUVar8,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                               (__this->fields)._startTime_5__2) * 4.0,(MethodInfo *)0x0);
    if (num == (NumberSprite_o *)0x0) goto LAB_18074e829;
    pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num,(MethodInfo *)0x0)
    ;
    UStack_48.fields.x = (__this->fields).pos.fields.x;
    UStack_48.fields.y = (__this->fields).pos.fields.y;
    fVar22 = (__this->fields).pos.fields.z;
    if (DAT_183441fc1 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441fc1 = '\x01';
    }
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar12._0_4_ = (pUVar9->upVector).fields.x;
    uVar12._4_4_ = (pUVar9->upVector).fields.y;
    uVar25._0_4_ = (float)uVar12 * 0.25 * fVar21 + UStack_48.fields.x;
    fVar23 = (pUVar9->upVector).fields.y * 0.25 * fVar21 + UStack_48.fields.y;
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
    uVar25._4_4_ = fVar23;
    UStack_48.fields._0_8_ = uVar25;
    UStack_48.fields.z = (pUVar9->upVector).fields.z * 0.25 * fVar21 + fVar22;
    UnityEngine_Transform__set_position(pUVar18,&UStack_48,(MethodInfo *)0x0);
    pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num,(MethodInfo *)0x0)
    ;
    uVar3._0_4_ = (num->fields).DefaultScale.fields.x;
    uVar3._4_4_ = (num->fields).DefaultScale.fields.y;
    uVar26._0_4_ = (float)uVar3 * fVar21;
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
    uVar26._4_4_ = (num->fields).DefaultScale.fields.y * fVar21;
    UStack_48.fields._0_8_ = uVar26;
    UStack_48.fields.z = (num->fields).DefaultScale.fields.z * fVar21;
    UnityEngine_Transform__set_localScale(pUVar18,&UStack_48,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18074e5c5:
    bVar14 = true;
  }
  else {
    if (iVar4 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18074e446;
    }
    if (iVar4 == 2) {
      (__this->fields).__1__state = -1;
LAB_18074e648:
      pTVar6 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18074e829;
      fVar21 = (__this->fields).fadeOutLen;
      if ((pTVar6->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar21) {
        pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
        if (pAVar7 == (AnimCurveMgr_o *)0x0) {
LAB_18074e829:
          FUN_1802b5710();
          pcVar11 = (code *)swi(3);
          uVar15 = (*pcVar11)();
          return (bool)uVar15;
        }
        pUVar8 = (pAVar7->fields).CrvEaseOut;
        if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18074e829;
        fVar21 = UnityEngine_AnimationCurve__Evaluate
                           (pUVar8,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                                   (__this->fields)._startTime_5__2) / fVar21,(MethodInfo *)0x0);
        if (num == (NumberSprite_o *)0x0) goto LAB_18074e829;
        pUVar18 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)num,(MethodInfo *)0x0);
        UStack_48.fields.x = (__this->fields).pos.fields.x;
        UStack_48.fields.y = (__this->fields).pos.fields.y;
        fVar22 = (__this->fields).pos.fields.z;
        if (DAT_183441fc1 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441fc1 = '\x01';
        }
        pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar23 = fVar21 * 0.125 + 0.25;
        aUStack_38[0].fields.r = (pUVar9->upVector).fields.x;
        aUStack_38[0].fields.g = (pUVar9->upVector).fields.y;
        fVar24 = SUB84(aUStack_38[0].fields._0_8_,4) * fVar23 + UStack_48.fields.y;
        fVar27 = (float)aUStack_38[0].fields._0_8_ * fVar23 + UStack_48.fields.x;
        if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
        UStack_48.fields.y = fVar24;
        UStack_48.fields.x = fVar27;
        UStack_48.fields.z = (pUVar9->upVector).fields.z * fVar23 + fVar22;
        UnityEngine_Transform__set_position(pUVar18,&UStack_48,(MethodInfo *)0x0);
        fVar22 = 4.0 - fVar21 * 4.0;
        fVar21 = 1.0;
        if (fVar22 <= 1.0) {
          fVar21 = fVar22;
        }
        pUVar1 = &(num->fields).Color;
        fVar22 = (num->fields).Color.fields.g;
        uVar13._0_4_ = (pUVar1->fields).r;
        uVar13._4_4_ = (pUVar1->fields).g;
        fVar23 = (num->fields).Color.fields.b;
        uVar19 = 0;
        (num->fields).Color.fields.r = (pUVar1->fields).r;
        (num->fields).Color.fields.g = fVar22;
        (num->fields).Color.fields.b = fVar23;
        (num->fields).Color.fields.a = fVar21;
        if (0 < (num->fields).NumChars) {
          lVar20 = 0x20;
          do {
            pUVar10 = (num->fields).SprNumbers;
            if (pUVar10 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_18074e829;
            if (*(uint *)&pUVar10->max_length <= uVar19) {
              FUN_1802b5700();
              pcVar11 = (code *)swi(3);
              uVar15 = (*pcVar11)();
              return (bool)uVar15;
            }
            __this_01 = *(UnityEngine_SpriteRenderer_o **)
                         ((longlong)pUVar10->m_Items + lVar20 + -0x20);
            if (__this_01 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18074e829;
            aUStack_38[0].fields._0_8_ = uVar13;
            aUStack_38[0].fields.b = fVar23;
            aUStack_38[0].fields.a = fVar21;
            UnityEngine_SpriteRenderer__set_color(__this_01,aUStack_38,(MethodInfo *)0x0);
            uVar19 = uVar19 + 1;
            lVar20 = lVar20 + 8;
          } while ((int)uVar19 < (num->fields).NumChars);
        }
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_18074e5c5;
      }
      __this_02 = FXMgr_TypeInfo->static_fields->I;
      if (__this_02 == (FXMgr_o *)0x0) goto LAB_18074e829;
      FXMgr__RemoveNumberSprite(__this_02,num,(MethodInfo *)0x0);
    }
    bVar14 = false;
  }
  return bVar14;
}

/* ==================== NumberSprite.<_Run>d__16 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== NumberSprite.<_Run>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74E840 | VA 0x18074E840 | Ghidra 函数: NumberSprite.<_Run>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite_<_Run>d__16__System_Collections_IEnumerator_Reset
               (NumberSprite___Run_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_NumberSprite_<_Run>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== NumberSprite.<_Run>d__16 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}

/* ==================== NumberSprite.<_RunHarvestClock>d__18 :: private bool MoveNext() { } | RVA 0x74C8D0 | VA 0x18074C8D0 | Ghidra 函数: NumberSprite.<_RunHarvestClock>d__18$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NumberSprite_<_RunHarvestClock>d__18__MoveNext
               (NumberSprite___RunHarvestClock_d__18_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  NumberSprite_o *num;
  FXMgr_o *__this_00;
  CamMgr_o *pCVar4;
  UnityEngine_Camera_o *__this_01;
  TimeMgr_o *pTVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *pUVar7;
  BaseMgr_o *__this_02;
  BaseUI_o *pBVar8;
  TMPro_TextMeshProUGUI_o *__this_03;
  code *pcVar9;
  undefined8 uVar10;
  undefined uVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_RectTransform_o *uiXfm;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834435db == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435db = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  num = (__this->fields).__4__this;
  if (iVar3 == 0) {
    UStack_58.fields.x = (__this->fields).pos.fields.x;
    UStack_58.fields.y = (__this->fields).pos.fields.y;
    fVar14 = (__this->fields).pos.fields.z;
    (__this->fields).__1__state = -1;
    pCVar4 = CamMgr_TypeInfo->static_fields->I;
    if (((pCVar4 == (CamMgr_o *)0x0) ||
        (__this_01 = (pCVar4->fields).Cam, __this_01 == (UnityEngine_Camera_o *)0x0)) ||
       (pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074cd07;
    pUVar12 = UnityEngine_Transform__get_forward(aUStack_48,pUVar13,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar12->fields).x;
    uVar1._4_4_ = (pUVar12->fields).y;
    fVar15 = (pUVar12->fields).z;
    uVar10 = CONCAT44(UStack_58.fields.y - SUB84(uVar1,4),UStack_58.fields.x - (float)uVar1);
    (__this->fields).pos.fields.x = (float)(int)uVar10;
    (__this->fields).pos.fields.y = (float)(int)((ulonglong)uVar10 >> 0x20);
    (__this->fields).pos.fields.z = fVar14 - fVar15;
    UStack_58.fields._0_8_ = uVar1;
    if ((num == (NumberSprite_o *)0x0) ||
       (pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)num,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074cd07;
    UStack_58.fields.z = (__this->fields).pos.fields.z;
    UStack_58.fields.x = (__this->fields).pos.fields.x;
    UStack_58.fields.y = (__this->fields).pos.fields.y;
    UnityEngine_Transform__set_position(pUVar13,&UStack_58,(MethodInfo *)0x0);
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074cd07;
    (__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        (__this->fields).__1__state = -1;
        __this_00 = FXMgr_TypeInfo->static_fields->I;
        if (__this_00 == (FXMgr_o *)0x0) goto LAB_18074cd07;
        FXMgr__RemoveNumberSprite(__this_00,num,(MethodInfo *)0x0);
      }
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if (0.25 <= (pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if ((num != (NumberSprite_o *)0x0) &&
         (pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)num,(MethodInfo *)0x0),
         pUVar13 != (UnityEngine_Transform_o *)0x0)) {
        UStack_58.fields.z = (num->fields).DefaultScale.fields.z;
        UStack_58.fields.x = (num->fields).DefaultScale.fields.x;
        UStack_58.fields.y = (num->fields).DefaultScale.fields.y;
        UnityEngine_Transform__set_localScale(pUVar13,&UStack_58,(MethodInfo *)0x0);
        __this_02 = BaseMgr_TypeInfo->static_fields->I;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)num,(MethodInfo *)0x0);
        pBVar8 = BaseUI_TypeInfo->static_fields->I;
        if ((pBVar8 != (BaseUI_o *)0x0) &&
           ((__this_03 = (pBVar8->fields).TxtHarvestClock,
            __this_03 != (TMPro_TextMeshProUGUI_o *)0x0 &&
            (uiXfm = TMPro_TMP_Text__get_rectTransform
                               ((TMPro_TMP_Text_o *)__this_03,(MethodInfo *)0x0),
            __this_02 != (BaseMgr_o *)0x0)))) {
          routine = BaseMgr___MoveXfmToHarvestUIXfm(__this_02,pUVar13,uiXfm,(MethodInfo *)0x0);
          fVar14 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar14;
          (__this->fields).__1__state = 2;
          return true;
        }
      }
    }
    else {
      pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar6 != (AnimCurveMgr_o *)0x0) {
        pUVar7 = (pAVar6->fields).CrvPopIn;
        if (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar14 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar7,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                                     (__this->fields)._startTime_5__2) * 4.0,(MethodInfo *)0x0);
          pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
          if (((pAVar6 != (AnimCurveMgr_o *)0x0) &&
              (pUVar7 = (pAVar6->fields).CrvPulse, pUVar7 != (UnityEngine_AnimationCurve_o *)0x0))
             && (fVar15 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar14,(MethodInfo *)0x0),
                num != (NumberSprite_o *)0x0)) {
            pUVar13 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)num,(MethodInfo *)0x0);
            uVar10._0_4_ = (__this->fields).pos.fields.x;
            uVar10._4_4_ = (__this->fields).pos.fields.y;
            uVar16._0_4_ = fVar14 * 0.0 + (float)uVar10;
            if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
              uVar16._4_4_ = fVar14 * 0.25 + (float)((ulonglong)uVar10 >> 0x20);
              UStack_58.fields._0_8_ = uVar16;
              UStack_58.fields.z = fVar14 * -0.25 + (__this->fields).pos.fields.z;
              UnityEngine_Transform__set_position(pUVar13,&UStack_58,(MethodInfo *)0x0);
              pUVar13 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)num,(MethodInfo *)0x0);
              uVar2._0_4_ = (num->fields).DefaultScale.fields.x;
              uVar2._4_4_ = (num->fields).DefaultScale.fields.y;
              fVar14 = fVar15 * 0.2 + fVar14;
              uVar17._0_4_ = fVar14 * (float)uVar2;
              if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
                uVar17._4_4_ = fVar14 * (float)((ulonglong)uVar2 >> 0x20);
                UStack_58.fields._0_8_ = uVar17;
                UStack_58.fields.z = fVar14 * (num->fields).DefaultScale.fields.z;
                UnityEngine_Transform__set_localScale(pUVar13,&UStack_58,(MethodInfo *)0x0);
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_18074cd07:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar11 = (*pcVar9)();
  return (bool)uVar11;
}

/* ==================== NumberSprite.<_RunHarvestClock>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74CD10 | VA 0x18074CD10 | Ghidra 函数: NumberSprite.<_RunHarvestClock>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberSprite_<_RunHarvestClock>d__18__System_Collections_IEnumerator_Reset
               (NumberSprite___RunHarvestClock_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_NumberSprite_<_RunHarvestClock>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
