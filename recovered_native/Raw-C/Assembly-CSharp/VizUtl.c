/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VizUtl :: public static Sprite ColorizeSprite(Sprite ogSprite, Color redColor, Color blueColor) { } | RVA 0x4EE430 | VA 0x1804EE430 | Ghidra 函数: VizUtl$$ColorizeSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
VizUtl__ColorizeSprite
          (UnityEngine_Sprite_o *ogSprite,UnityEngine_Color_o *redColor,
          UnityEngine_Color_o *blueColor,MethodInfo *method)

{
  code *pcVar1;
  undefined auVar2 [12];
  undefined auVar3 [16];
  float fVar4;
  float fVar5;
  UnityEngine_Texture2D_o *__this;
  UnityEngine_Rect_Fields *pUVar6;
  UnityEngine_Texture_o *__this_00;
  UnityEngine_Color_o *pUVar7;
  UnityEngine_Sprite_o *pUVar8;
  int x;
  int iVar9;
  int y;
  int height;
  UnityEngine_Color_Fields UVar10;
  float fVar11;
  UnityEngine_Rect_Fields UStack_88;
  UnityEngine_Color_o aUStack_78 [5];
  
  if (DAT_1834424ca == '\0') {
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    DAT_1834424ca = '\x01';
  }
  if (ogSprite != (UnityEngine_Sprite_o *)0x0) {
    __this = UnityEngine_Sprite__get_texture(ogSprite,(MethodInfo *)0x0);
    pUVar6 = &UnityEngine_Sprite__get_textureRect
                        ((UnityEngine_Rect_o *)&UStack_88,ogSprite,(MethodInfo *)0x0)->fields;
    UStack_88 = *pUVar6;
    iVar9 = (int)pUVar6->m_Width;
    height = (int)pUVar6->m_Height;
    __this_00 = (UnityEngine_Texture_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
    UnityEngine_Texture2D___ctor
              ((UnityEngine_Texture2D_o *)__this_00,iVar9,height,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Texture_o *)0x0) {
      UnityEngine_Texture__set_filterMode(__this_00,0,(MethodInfo *)0x0);
      x = 0;
      if (0 < iVar9) {
        fVar5 = UStack_88.m_YMin;
        fVar4 = UStack_88.m_XMin;
        do {
          y = 0;
          if (0 < height) {
            do {
              if ((x < 0) || (iVar9 <= x)) {
                UStack_88.m_XMin = 0.0;
                UStack_88.m_Width = 0.0;
                fVar11 = 0.0;
                UVar10 = (UnityEngine_Color_Fields)ZEXT816(0);
                goto LAB_1804ee631;
              }
              if (__this == (UnityEngine_Texture2D_o *)0x0) goto LAB_1804ee768;
              pUVar7 = UnityEngine_Texture2D__GetPixel
                                 (aUStack_78,__this,(int)fVar4 + x,(int)fVar5 + y,(MethodInfo *)0x0)
              ;
              UStack_88.m_XMin = (pUVar7->fields).r;
              UStack_88.m_YMin = (pUVar7->fields).g;
              UStack_88.m_Width = (pUVar7->fields).b;
              auVar2._0_4_ = (pUVar7->fields).r;
              auVar2._4_4_ = (pUVar7->fields).g;
              auVar2._8_4_ = (pUVar7->fields).b;
              fVar11 = (pUVar7->fields).a;
              if (fVar11 <= 0.0) {
                UStack_88.m_Width = auVar2._8_4_;
                UStack_88.m_YMin = auVar2._4_4_;
                UStack_88.m_XMin = auVar2._0_4_;
              }
              else if (((UStack_88.m_XMin != 0.0) || (UStack_88.m_YMin != 0.0)) ||
                      (UStack_88.m_Width != 0.0)) {
                if ((UStack_88.m_YMin == UStack_88.m_Width) && (UStack_88.m_XMin == 1.0)) {
                  UVar10 = redColor->fields;
                  UStack_88.m_XMin = UVar10.r;
                  UStack_88.m_Width = UVar10.b;
                  fVar11 = UVar10.a;
                }
                else {
                  if ((UStack_88.m_XMin != UStack_88.m_YMin) || (UStack_88.m_Width != 1.0))
                  goto LAB_1804ee639;
                  UVar10 = blueColor->fields;
                  UStack_88.m_XMin = UVar10.r;
                  UStack_88.m_Width = UVar10.b;
                  fVar11 = UVar10.a;
                }
LAB_1804ee631:
                UStack_88.m_YMin = UVar10.g;
              }
LAB_1804ee639:
              UStack_88.m_Height = fVar11;
              UnityEngine_Texture2D__SetPixel
                        ((UnityEngine_Texture2D_o *)__this_00,x,y,(UnityEngine_Color_o *)&UStack_88,
                         (MethodInfo *)0x0);
              y = y + 1;
            } while (y < height);
          }
          x = x + 1;
        } while (x < iVar9);
      }
      UnityEngine_Texture2D__Apply((UnityEngine_Texture2D_o *)__this_00,(MethodInfo *)0x0);
      iVar9 = (*(__this_00->klass->vtable)._4_get_width.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._4_get_width.method);
      auVar3._4_4_ = UStack_88.m_Height;
      auVar3._0_4_ = (float)iVar9;
      auVar3._8_8_ = 0;
      UStack_88 = (UnityEngine_Rect_Fields)(auVar3 << 0x40);
      iVar9 = (*(__this_00->klass->vtable)._6_get_height.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._6_get_height.method);
      UStack_88.m_Height = (float)iVar9;
      pUVar8 = UnityEngine_Sprite__Create
                         ((UnityEngine_Texture2D_o *)__this_00,(UnityEngine_Rect_o *)&UStack_88,
                          (UnityEngine_Vector2_o)0x3f0000003f000000,16.0,(MethodInfo *)0x0);
      return pUVar8;
    }
  }
LAB_1804ee768:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar8 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar8;
}

/* ==================== VizUtl :: public static Sprite CombineBallSprites(HeroInfo hBase, HeroInfo hEf) { } | RVA 0x4EE7D0 | VA 0x1804EE7D0 | Ghidra 函数: VizUtl$$CombineBallSprites ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
VizUtl__CombineBallSprites(HeroInfo_o *hBase,HeroInfo_o *hEf,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Sprite_o *pUVar2;
  UnityEngine_Sprite_o *sprBase;
  HeroInfo_o *pHVar3;
  
  if ((hBase != (HeroInfo_o *)0x0) &&
     (pUVar2 = HeroInfo__GetIcon(hBase,(MethodInfo *)0x0), hEf != (HeroInfo_o *)0x0)) {
    sprBase = HeroInfo__GetIcon(hEf,(MethodInfo *)0x0);
    pHVar3 = hEf;
    if ((hEf->fields).IconPriority <= (hBase->fields).IconPriority) {
      pHVar3 = hBase;
      sprBase = pUVar2;
      hBase = hEf;
    }
    pUVar2 = VizUtl__ColorizeSprite
                       ((pHVar3->fields).super.IconColorList,sprBase,
                        (hBase->fields).super.IconColorList,(MethodInfo *)0x0);
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== VizUtl :: public static Sprite CombineBallSprites(HeroInfo hBase, Sprite sprBase, HeroInfo hEf, Sprite sprEf) { } | RVA 0x4EE770 | VA 0x1804EE770 | Ghidra 函数: VizUtl$$CombineBallSprites ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
VizUtl__CombineBallSprites
          (HeroInfo_o *hBase,UnityEngine_Sprite_o *sprBase,HeroInfo_o *hEf,
          UnityEngine_Sprite_o *sprEf,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Sprite_o *pUVar2;
  HeroInfo_o *pHVar3;
  
  if ((hEf != (HeroInfo_o *)0x0) && (hBase != (HeroInfo_o *)0x0)) {
    pHVar3 = hEf;
    if ((hEf->fields).IconPriority <= (hBase->fields).IconPriority) {
      pHVar3 = hBase;
      hBase = hEf;
      sprEf = sprBase;
    }
    pUVar2 = VizUtl__ColorizeSprite
                       ((pHVar3->fields).super.IconColorList,sprEf,
                        (hBase->fields).super.IconColorList,(MethodInfo *)0x0);
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== VizUtl :: public static Sprite ColorizeBallSprite(HeroInfo hBase, Sprite sprBase, HeroInfo hColorize) { } | RVA 0x4EDBC0 | VA 0x1804EDBC0 | Ghidra 函数: VizUtl$$ColorizeBallSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
VizUtl__ColorizeBallSprite
          (HeroInfo_o *hBase,UnityEngine_Sprite_o *sprBase,HeroInfo_o *hColorize,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Sprite_o *pUVar2;
  
  if ((hBase != (HeroInfo_o *)0x0) && (hColorize != (HeroInfo_o *)0x0)) {
    pUVar2 = VizUtl__ColorizeSprite
                       ((hBase->fields).super.IconColorList,sprBase,
                        (hColorize->fields).super.IconColorList,(MethodInfo *)0x0);
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== VizUtl :: public static Sprite ColorizeSprite(List<Color> baseColorList, Sprite sprBase, List<Color> remappedColors) { } | RVA 0x4EE150 | VA 0x1804EE150 | Ghidra 函数: VizUtl$$ColorizeSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
VizUtl__ColorizeSprite
          (System_Collections_Generic_List_Color__o *baseColorList,UnityEngine_Sprite_o *sprBase,
          System_Collections_Generic_List_Color__o *remappedColors,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  undefined auVar4 [16];
  int32_t iVar5;
  UnityEngine_Texture2D_o *__this;
  UnityEngine_Rect_o *pUVar6;
  UnityEngine_Texture_o *__this_00;
  UnityEngine_Rect_Fields *pUVar7;
  UnityEngine_Sprite_o *pUVar8;
  int iVar9;
  int y;
  int x;
  int height;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Rect_Fields UStack_68;
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  UnityEngine_Color_o aUStack_48 [2];
  
  if (DAT_1834424cb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    DAT_1834424cb = '\x01';
  }
  if (sprBase != (UnityEngine_Sprite_o *)0x0) {
    __this = UnityEngine_Sprite__get_texture(sprBase,(MethodInfo *)0x0);
    pUVar6 = UnityEngine_Sprite__get_rect
                       ((UnityEngine_Rect_o *)auStack_58,sprBase,(MethodInfo *)0x0);
    fVar2 = (pUVar6->fields).m_XMin;
    fVar3 = (pUVar6->fields).m_YMin;
    iVar9 = (int)(pUVar6->fields).m_Width;
    height = (int)(pUVar6->fields).m_Height;
    __this_00 = (UnityEngine_Texture_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
    UnityEngine_Texture2D___ctor
              ((UnityEngine_Texture2D_o *)__this_00,iVar9,height,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Texture_o *)0x0) {
      UnityEngine_Texture__set_filterMode(__this_00,0,(MethodInfo *)0x0);
      x = 0;
      if (0 < iVar9) {
        do {
          if (0 < height) {
            y = 0;
            if (__this == (UnityEngine_Texture2D_o *)0x0) goto LAB_1804ee41c;
            do {
              pUVar7 = (UnityEngine_Rect_Fields *)
                       UnityEngine_Texture2D__GetPixel
                                 (aUStack_48,__this,x + (int)fVar2,(int)fVar3 + y,(MethodInfo *)0x0)
              ;
              fVar10 = pUVar7->m_XMin;
              fVar11 = pUVar7->m_YMin;
              fVar12 = pUVar7->m_Width;
              fVar13 = pUVar7->m_Height;
              if (remappedColors != (System_Collections_Generic_List_Color__o *)0x0) {
                if (baseColorList == (System_Collections_Generic_List_Color__o *)0x0)
                goto LAB_1804ee41c;
                UStack_68 = *pUVar7;
                iVar5 = System_Collections_Generic_List<Color>__IndexOf
                                  (baseColorList,(UnityEngine_Color_o *)&UStack_68,
                                   (MethodInfo_1376120 *)
                                   Method_System_Collections_Generic_List<Color>_IndexOf__);
                if (-1 < iVar5) {
                  System_Collections_Generic_List<Guid>__get_Item
                            ((System_Guid_o *)auStack_58,
                             (System_Collections_Generic_List_Guid__o *)remappedColors,
                             (int)(((float)iVar5 / (float)(baseColorList->fields)._size) *
                                  (float)(remappedColors->fields)._size),
                             (MethodInfo_1351840 *)
                             Method_System_Collections_Generic_List<Color>_get_Item__);
                  fVar10 = (float)auStack_58._0_4_;
                  fVar11 = (float)auStack_58._4_4_;
                  fVar12 = fStack_50;
                  fVar13 = fStack_4c;
                }
              }
              UStack_68.m_YMin = fVar11;
              UStack_68.m_XMin = fVar10;
              UStack_68.m_Width = fVar12;
              UStack_68.m_Height = fVar13;
              UnityEngine_Texture2D__SetPixel
                        ((UnityEngine_Texture2D_o *)__this_00,x,y,(UnityEngine_Color_o *)&UStack_68,
                         (MethodInfo *)0x0);
              y = y + 1;
            } while (y < height);
          }
          x = x + 1;
        } while (x < iVar9);
      }
      UnityEngine_Texture2D__Apply((UnityEngine_Texture2D_o *)__this_00,(MethodInfo *)0x0);
      iVar9 = (*(__this_00->klass->vtable)._4_get_width.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._4_get_width.method);
      auVar4._4_4_ = UStack_68.m_Height;
      auVar4._0_4_ = (float)iVar9;
      auVar4._8_8_ = 0;
      UStack_68 = (UnityEngine_Rect_Fields)(auVar4 << 0x40);
      iVar9 = (*(__this_00->klass->vtable)._6_get_height.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._6_get_height.method);
      UStack_68.m_Height = (float)iVar9;
      pUVar8 = UnityEngine_Sprite__Create
                         ((UnityEngine_Texture2D_o *)__this_00,(UnityEngine_Rect_o *)&UStack_68,
                          (UnityEngine_Vector2_o)0x3f0000003f000000,25.0,(MethodInfo *)0x0);
      return pUVar8;
    }
  }
LAB_1804ee41c:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar8 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar8;
}

/* ==================== VizUtl :: public static Texture2D ColorizeBallTex(HeroInfo hBase, Texture2D baseTex, HeroInfo hColorize) { } | RVA 0x4EDF10 | VA 0x1804EDF10 | Ghidra 函数: VizUtl$$ColorizeBallTex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_o *
VizUtl__ColorizeBallTex
          (HeroInfo_o *hBase,UnityEngine_Texture2D_o *baseTex,HeroInfo_o *hColorize,
          MethodInfo *method)

{
  System_Collections_Generic_List_Color__o *pSVar1;
  System_Collections_Generic_List_Guid__o *__this;
  code *pcVar2;
  int32_t width;
  int height;
  int32_t iVar3;
  UnityEngine_Texture_o *__this_00;
  UnityEngine_Color_Fields *pUVar4;
  UnityEngine_Texture2D_o *pUVar5;
  int y;
  int x;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Color_Fields UStack_68;
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  UnityEngine_Color_o aUStack_48 [2];
  
  if (DAT_1834424cc == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    DAT_1834424cc = '\x01';
  }
  if (baseTex != (UnityEngine_Texture2D_o *)0x0) {
    width = (*(baseTex->klass->vtable)._4_get_width.methodPtr)
                      (baseTex,(baseTex->klass->vtable)._4_get_width.method);
    height = (*(baseTex->klass->vtable)._6_get_height.methodPtr)
                       (baseTex,(baseTex->klass->vtable)._6_get_height.method);
    __this_00 = (UnityEngine_Texture_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
    UnityEngine_Texture2D___ctor
              ((UnityEngine_Texture2D_o *)__this_00,width,height,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Texture_o *)0x0) {
      UnityEngine_Texture__set_filterMode(__this_00,0,(MethodInfo *)0x0);
      x = 0;
      if (0 < width) {
        do {
          y = 0;
          if (0 < height) {
            do {
              pUVar4 = &UnityEngine_Texture2D__GetPixel(aUStack_48,baseTex,x,y,(MethodInfo *)0x0)->
                        fields;
              fVar6 = pUVar4->r;
              fVar7 = pUVar4->g;
              fVar8 = pUVar4->b;
              fVar9 = pUVar4->a;
              if ((hBase == (HeroInfo_o *)0x0) ||
                 (pSVar1 = (hBase->fields).super.IconColorList,
                 pSVar1 == (System_Collections_Generic_List_Color__o *)0x0)) goto LAB_1804ee146;
              UStack_68 = *pUVar4;
              iVar3 = System_Collections_Generic_List<Color>__IndexOf
                                (pSVar1,(UnityEngine_Color_o *)&UStack_68,
                                 (MethodInfo_1376120 *)
                                 Method_System_Collections_Generic_List<Color>_IndexOf__);
              if (-1 < iVar3) {
                pSVar1 = (hBase->fields).super.IconColorList;
                if (((pSVar1 == (System_Collections_Generic_List_Color__o *)0x0) ||
                    (hColorize == (HeroInfo_o *)0x0)) ||
                   (__this = (System_Collections_Generic_List_Guid__o *)
                             (hColorize->fields).super.IconColorList,
                   __this == (System_Collections_Generic_List_Guid__o *)0x0)) goto LAB_1804ee146;
                System_Collections_Generic_List<Guid>__get_Item
                          ((System_Guid_o *)auStack_58,__this,
                           (int)(((float)iVar3 / (float)(pSVar1->fields)._size) *
                                (float)(__this->fields)._size),
                           (MethodInfo_1351840 *)
                           Method_System_Collections_Generic_List<Color>_get_Item__);
                fVar6 = (float)auStack_58._0_4_;
                fVar7 = (float)auStack_58._4_4_;
                fVar8 = fStack_50;
                fVar9 = fStack_4c;
              }
              UStack_68.g = fVar7;
              UStack_68.r = fVar6;
              UStack_68.b = fVar8;
              UStack_68.a = fVar9;
              UnityEngine_Texture2D__SetPixel
                        ((UnityEngine_Texture2D_o *)__this_00,x,y,(UnityEngine_Color_o *)&UStack_68,
                         (MethodInfo *)0x0);
              y = y + 1;
            } while (y < height);
          }
          x = x + 1;
        } while (x < width);
      }
      UnityEngine_Texture2D__Apply((UnityEngine_Texture2D_o *)__this_00,(MethodInfo *)0x0);
      return (UnityEngine_Texture2D_o *)__this_00;
    }
  }
LAB_1804ee146:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_Texture2D_o *)(*pcVar2)();
  return pUVar5;
}

/* ==================== VizUtl :: public static Texture2D ColorizeBallTexSprites(HeroInfo hBase, Texture2D baseTex, HeroInfo hColorize) { } | RVA 0x4EDBF0 | VA 0x1804EDBF0 | Ghidra 函数: VizUtl$$ColorizeBallTexSprites ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_o *
VizUtl__ColorizeBallTexSprites
          (HeroInfo_o *hBase,UnityEngine_Texture2D_o *baseTex,HeroInfo_o *hColorize,
          MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  UnityEngine_Sprite_o *__this;
  System_Collections_Generic_List_Color__o *pSVar2;
  System_Collections_Generic_List_Guid__o *__this_00;
  code *pcVar3;
  int32_t iVar4;
  int32_t height;
  int iVar5;
  UnityEngine_Texture2D_o *pUVar6;
  UnityEngine_Color_array *colors;
  UnityEngine_Rect_o *pUVar7;
  UnityEngine_Color_o *pUVar8;
  int y;
  int x;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uStackX_10;
  UnityEngine_Color_o UStack_68;
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  UnityEngine_Rect_o UStack_48;
  UnityEngine_Color_o UStack_38;
  
  if (DAT_1834424cd == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    DAT_1834424cd = '\x01';
  }
  if (baseTex != (UnityEngine_Texture2D_o *)0x0) {
    iVar4 = (*(baseTex->klass->vtable)._4_get_width.methodPtr)
                      (baseTex,(baseTex->klass->vtable)._4_get_width.method);
    height = (*(baseTex->klass->vtable)._6_get_height.methodPtr)
                       (baseTex,(baseTex->klass->vtable)._6_get_height.method);
    pUVar6 = (UnityEngine_Texture2D_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
    UnityEngine_Texture2D___ctor(pUVar6,iVar4,height,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_Texture2D_o *)0x0) {
      UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar6,0x3d,(MethodInfo *)0x0);
      colors = UnityEngine_Texture2D__GetPixels(baseTex,(MethodInfo *)0x0);
      UnityEngine_Texture2D__SetPixels(pUVar6,colors,(MethodInfo *)0x0);
      uStackX_10 = 0;
      if (hBase != (HeroInfo_o *)0x0) {
        lVar9 = 0x20;
        while (pUVar1 = (hBase->fields).MatTextureSprites, pUVar1 != (UnityEngine_Sprite_array *)0x0
              ) {
          if (*(int *)&pUVar1->max_length <= (int)uStackX_10) {
            UnityEngine_Texture2D__Apply(pUVar6,(MethodInfo *)0x0);
            return pUVar6;
          }
          if (*(uint *)&pUVar1->max_length <= uStackX_10) {
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            pUVar6 = (UnityEngine_Texture2D_o *)(*pcVar3)();
            return pUVar6;
          }
          __this = *(UnityEngine_Sprite_o **)((longlong)pUVar1->m_Items + lVar9 + -0x20);
          if (__this == (UnityEngine_Sprite_o *)0x0) break;
          pUVar7 = UnityEngine_Sprite__get_rect(&UStack_48,__this,(MethodInfo *)0x0);
          iVar5 = (int)(pUVar7->fields).m_Width;
          iVar11 = (int)(pUVar7->fields).m_Height;
          x = (int)(pUVar7->fields).m_XMin;
          iVar10 = 0;
          iVar12 = (int)(pUVar7->fields).m_YMin;
          if (0 < iVar5) {
            do {
              y = iVar12;
              if (0 < iVar11) {
                do {
                  pUVar8 = UnityEngine_Texture2D__GetPixel(&UStack_38,baseTex,x,y,(MethodInfo *)0x0)
                  ;
                  pSVar2 = (hBase->fields).MatTextureColorList;
                  if (pSVar2 == (System_Collections_Generic_List_Color__o *)0x0) goto LAB_1804edefd;
                  UStack_68.fields.r = (pUVar8->fields).r;
                  UStack_68.fields.g = (pUVar8->fields).g;
                  UStack_68.fields.b = (pUVar8->fields).b;
                  UStack_68.fields.a = (pUVar8->fields).a;
                  iVar4 = System_Collections_Generic_List<Color>__IndexOf
                                    (pSVar2,&UStack_68,
                                     (MethodInfo_1376120 *)
                                     Method_System_Collections_Generic_List<Color>_IndexOf__);
                  if (-1 < iVar4) {
                    pSVar2 = (hBase->fields).MatTextureColorList;
                    if (((pSVar2 == (System_Collections_Generic_List_Color__o *)0x0) ||
                        (hColorize == (HeroInfo_o *)0x0)) ||
                       (__this_00 = (System_Collections_Generic_List_Guid__o *)
                                    (hColorize->fields).super.IconColorList,
                       __this_00 == (System_Collections_Generic_List_Guid__o *)0x0))
                    goto LAB_1804edefd;
                    System_Collections_Generic_List<Guid>__get_Item
                              ((System_Guid_o *)auStack_58,__this_00,
                               (int)(((float)iVar4 / (float)(pSVar2->fields)._size) *
                                    (float)(__this_00->fields)._size),
                               (MethodInfo_1351840 *)
                               Method_System_Collections_Generic_List<Color>_get_Item__);
                    UStack_68.fields.r = (float)auStack_58._0_4_;
                    UStack_68.fields.g = (float)auStack_58._4_4_;
                    UStack_68.fields.b = fStack_50;
                    UStack_68.fields.a = fStack_4c;
                    UnityEngine_Texture2D__SetPixel(pUVar6,x,y,&UStack_68,(MethodInfo *)0x0);
                  }
                  y = y + 1;
                } while (y - iVar12 < iVar11);
              }
              iVar10 = iVar10 + 1;
              x = x + 1;
            } while (iVar10 < iVar5);
          }
          uStackX_10 = uStackX_10 + 1;
          lVar9 = lVar9 + 8;
        }
      }
    }
  }
LAB_1804edefd:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_Texture2D_o *)(*pcVar3)();
  return pUVar6;
}

/* ==================== VizUtl :: public static Color GetFirstColor(Sprite spr) { } | RVA 0x4EEF90 | VA 0x1804EEF90 | Ghidra 函数: VizUtl$$GetFirstColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
VizUtl__GetFirstColor
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Sprite_o *spr,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Color_Fields UVar2;
  UnityEngine_Rect_o *pUVar3;
  UnityEngine_Texture2D_o *__this;
  UnityEngine_Color_o *pUVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Rect_o aUStack_48 [2];
  
  if (spr == (UnityEngine_Sprite_o *)0x0) {
LAB_1804ef07d:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pUVar4 = (UnityEngine_Color_o *)(*pcVar1)();
    return pUVar4;
  }
  pUVar3 = UnityEngine_Sprite__get_textureRect(aUStack_48,spr,(MethodInfo *)0x0);
  fVar9 = (pUVar3->fields).m_XMin;
  fVar10 = (pUVar3->fields).m_YMin;
  iVar8 = (int)(pUVar3->fields).m_Width;
  iVar6 = 0;
  iVar7 = (int)(pUVar3->fields).m_Height;
  if (0 < iVar8) {
    do {
      iVar5 = 0;
      if (0 < iVar7) {
        do {
          __this = UnityEngine_Sprite__get_texture(spr,(MethodInfo *)0x0);
          if (__this == (UnityEngine_Texture2D_o *)0x0) goto LAB_1804ef07d;
          pUVar4 = UnityEngine_Texture2D__GetPixel
                             ((UnityEngine_Color_o *)aUStack_48,__this,iVar6 + (int)fVar9,
                              iVar5 + (int)fVar10,(MethodInfo *)0x0);
          if (0.0 < (pUVar4->fields).a) {
            fVar9 = (pUVar4->fields).r;
            fVar10 = (pUVar4->fields).g;
            fVar11 = (pUVar4->fields).b;
            fVar12 = (pUVar4->fields).a;
            goto LAB_1804ef04d;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar8);
  }
  fVar9 = 0.0;
  fVar10 = 0.0;
  fVar11 = 0.0;
  fVar12 = 0.0;
LAB_1804ef04d:
  UVar2.g = fVar10;
  UVar2.r = fVar9;
  UVar2.b = fVar11;
  UVar2.a = fVar12;
  __return_storage_ptr__->fields = UVar2;
  return __return_storage_ptr__;
}

/* ==================== VizUtl :: public static float GetPixelPerfectSize(float defaultSize, float tgtPct) { } | RVA 0x4EF110 | VA 0x1804EF110 | Ghidra 函数: VizUtl$$GetPixelPerfectSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VizUtl__GetPixelPerfectSize(float defaultSize,float tgtPct,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_1834424ce == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834424ce = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar3 = defaultSize * tgtPct;
  fVar2 = fVar3;
  if (1 < PlayerPrefsMgr_TypeInfo->static_fields->sUIScale) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar4 = defaultSize / (float)PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
    fVar2 = fVar4;
    if (fVar4 < fVar3) {
      iVar1 = 2;
      do {
        if (fVar3 < (float)iVar1 * fVar4) {
          return fVar2;
        }
        fVar2 = (float)(iVar1 + 1) * fVar4;
        if (fVar3 < fVar2) {
          return (float)iVar1 * fVar4;
        }
        iVar1 = iVar1 + 2;
      } while (iVar1 < 0x10);
    }
  }
  return fVar2;
}

/* ==================== VizUtl :: public static Vector2 GetPixelPerfectSize(Vector2 defaultSize, float tgtPct) { } | RVA 0x4EF0C0 | VA 0x1804EF0C0 | Ghidra 函数: VizUtl$$GetPixelPerfectSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
VizUtl__GetPixelPerfectSize(UnityEngine_Vector2_o defaultSize,float tgtPct,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  float fStackX_20;
  float fStackX_24;
  
  fStackX_20 = defaultSize.fields.x;
  fVar2 = VizUtl__GetPixelPerfectSize(fStackX_20,tgtPct,(MethodInfo *)0x0);
  fStackX_24 = defaultSize.fields.y;
  fVar3 = VizUtl__GetPixelPerfectSize(fStackX_24,tgtPct,(MethodInfo *)0x0);
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  return (UnityEngine_Vector2_o)UVar1;
}

/* ==================== VizUtl :: public static List<Color> GetSpriteColorList(Sprite spr) { } | RVA 0x4EF210 | VA 0x1804EF210 | Ghidra 函数: VizUtl$$GetSpriteColorList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Color__o *
VizUtl__GetSpriteColorList(UnityEngine_Sprite_o *spr,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Rect_array *pUVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  MethodInfo *pMVar11;
  bool bVar12;
  System_Collections_Generic_List_Rect__o *__this;
  UnityEngine_Texture2D_o *__this_00;
  UnityEngine_Rect_o *pUVar13;
  UnityEngine_Color_o *pUVar14;
  System_Comparison_Color__o *comparison;
  System_Collections_Generic_List_Color__o *pSVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  UnityEngine_Rect_o UStack_98;
  UnityEngine_Color_o aUStack_88 [6];
  
  if (DAT_1834424cf == '\0') {
    FUN_1802b54c0(&System_Comparison<Color>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_Sort__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Color>_TypeInfo);
    FUN_1802b54c0(&Method_VizUtl_<>c_<GetSpriteColorList>b__10_0__);
    FUN_1802b54c0(&VizUtl_<>c_TypeInfo);
    DAT_1834424cf = '\x01';
  }
  __this = (System_Collections_Generic_List_Rect__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Color>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Color>__ctor__);
  if (spr != (UnityEngine_Sprite_o *)0x0) {
    __this_00 = UnityEngine_Sprite__get_texture(spr,(MethodInfo *)0x0);
    pUVar13 = UnityEngine_Sprite__get_rect(&UStack_98,spr,(MethodInfo *)0x0);
    fVar5 = (pUVar13->fields).m_XMin;
    fVar6 = (pUVar13->fields).m_YMin;
    iVar19 = (int)(pUVar13->fields).m_Width;
    iVar18 = 0;
    iVar17 = (int)(pUVar13->fields).m_Height;
    if (0 < iVar19) {
      do {
        if (0 < iVar17) {
          iVar16 = 0;
          if (__this_00 == (UnityEngine_Texture2D_o *)0x0) goto LAB_1804ef5d8;
          do {
            pUVar14 = UnityEngine_Texture2D__GetPixel
                                (aUStack_88,__this_00,iVar18 + (int)fVar5,iVar16 + (int)fVar6,
                                 (MethodInfo *)0x0);
            fVar7 = (pUVar14->fields).r;
            fVar8 = (pUVar14->fields).g;
            fVar9 = (pUVar14->fields).b;
            fVar10 = (pUVar14->fields).a;
            if (0.0 < fVar10) {
              if (__this == (System_Collections_Generic_List_Rect__o *)0x0) goto LAB_1804ef5d8;
              UStack_98.fields.m_XMin = fVar7;
              UStack_98.fields.m_YMin = fVar8;
              UStack_98.fields.m_Width = fVar9;
              UStack_98.fields.m_Height = fVar10;
              bVar12 = System_Collections_Generic_List<Color>__Contains
                                 ((System_Collections_Generic_List_Color__o *)__this,
                                  (UnityEngine_Color_o *)&UStack_98,
                                  (MethodInfo_1373FF0 *)
                                  Method_System_Collections_Generic_List<Color>_Contains__);
              pMVar11 = Method_System_Collections_Generic_List<Color>_Add__;
              if (!bVar12) {
                piVar1 = &(__this->fields)._version;
                *piVar1 = *piVar1 + 1;
                pUVar3 = (__this->fields)._items;
                if (pUVar3 == (UnityEngine_Rect_array *)0x0) goto LAB_1804ef5d8;
                uVar2 = (__this->fields)._size;
                if (uVar2 < *(uint *)&pUVar3->max_length) {
                  (__this->fields)._size = uVar2 + 1;
                  if (*(uint *)&pUVar3->max_length <= uVar2) {
                    FUN_1802b5700();
                    pcVar4 = (code *)swi(3);
                    pSVar15 = (System_Collections_Generic_List_Color__o *)(*pcVar4)();
                    return pSVar15;
                  }
                  pUVar13 = pUVar3->m_Items + (int)uVar2;
                  (pUVar13->fields).m_XMin = fVar7;
                  (pUVar13->fields).m_YMin = fVar8;
                  (pUVar13->fields).m_Width = fVar9;
                  (pUVar13->fields).m_Height = fVar10;
                }
                else {
                  UStack_98.fields.m_XMin = fVar7;
                  UStack_98.fields.m_YMin = fVar8;
                  UStack_98.fields.m_Width = fVar9;
                  UStack_98.fields.m_Height = fVar10;
                  System_Collections_Generic_List<Rect>__AddWithResize
                            (__this,&UStack_98,
                             (MethodInfo_13723F0 *)pMVar11->klass->rgctx_data[0xe].method);
                }
              }
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar17);
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar19);
    }
    if (*(int *)&(VizUtl_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    comparison = VizUtl_<>c_TypeInfo->static_fields->__9__10_0;
    if (comparison == (System_Comparison_Color__o *)0x0) {
      if (*(int *)&(VizUtl_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      comparison = (System_Comparison_Color__o *)
                   thunk_FUN_1802f0450(System_Comparison<Color>_TypeInfo);
      System_Comparison<Guid>___ctor();
      VizUtl_<>c_TypeInfo->static_fields->__9__10_0 = comparison;
      thunk_FUN_180331db0(&VizUtl_<>c_TypeInfo->static_fields->__9__10_0,comparison);
    }
    if (__this != (System_Collections_Generic_List_Rect__o *)0x0) {
      System_Collections_Generic_List<Rect>__Sort
                (__this,(System_Comparison_T__o *)comparison,
                 (MethodInfo_137C750 *)Method_System_Collections_Generic_List<Color>_Sort__);
      return (System_Collections_Generic_List_Color__o *)__this;
    }
  }
LAB_1804ef5d8:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar15 = (System_Collections_Generic_List_Color__o *)(*pcVar4)();
  return pSVar15;
}

/* ==================== VizUtl :: public static float GetLuminosity(Color c) { } | RVA 0x4EF090 | VA 0x1804EF090 | Ghidra 函数: VizUtl$$GetLuminosity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VizUtl__GetLuminosity(UnityEngine_Color_o *c,MethodInfo *method)

{
  return (c->fields).g * 0.59 + (c->fields).r * 0.3 + (c->fields).b * 0.11;
}

/* ==================== VizUtl :: public static void CopySpriteToTex(Texture2D tex, Sprite spr, int startX, int startY) { } | RVA 0x4EED30 | VA 0x1804EED30 | Ghidra 函数: VizUtl$$CopySpriteToTex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VizUtl__CopySpriteToTex
               (UnityEngine_Texture2D_o *tex,UnityEngine_Sprite_o *spr,int32_t startX,int32_t startY
               ,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  UnityEngine_Texture2D_o *__this;
  UnityEngine_Rect_o *pUVar5;
  UnityEngine_Color_o *pUVar6;
  int iVar7;
  int y;
  int iVar8;
  int iVar9;
  UnityEngine_Rect_o UStack_58;
  UnityEngine_Color_o aUStack_48 [2];
  
  if (spr == (UnityEngine_Sprite_o *)0x0) {
LAB_1804eeebd:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  __this = UnityEngine_Sprite__get_texture(spr,(MethodInfo *)0x0);
  pUVar5 = UnityEngine_Sprite__get_rect(&UStack_58,spr,(MethodInfo *)0x0);
  fVar2 = (pUVar5->fields).m_YMin;
  iVar7 = (int)(pUVar5->fields).m_Width;
  iVar9 = (int)(pUVar5->fields).m_Height;
  iVar8 = 0;
  if (0 < iVar7) {
    iVar4 = (int)(pUVar5->fields).m_XMin - startX;
    do {
      if (0 < iVar9) {
        y = startY;
        if (__this == (UnityEngine_Texture2D_o *)0x0) goto LAB_1804eeebd;
        do {
          pUVar6 = UnityEngine_Texture2D__GetPixel
                             (aUStack_48,__this,iVar4 + startX,((int)fVar2 - startY) + y,
                              (MethodInfo *)0x0);
          fVar3 = (pUVar6->fields).a;
          if (0.0 < fVar3) {
            if (tex == (UnityEngine_Texture2D_o *)0x0) goto LAB_1804eeebd;
            UStack_58.fields.m_XMin = (pUVar6->fields).r;
            UStack_58.fields.m_YMin = (pUVar6->fields).g;
            UStack_58.fields.m_Width = (pUVar6->fields).b;
            UStack_58.fields.m_Height = fVar3;
            UnityEngine_Texture2D__SetPixel
                      (tex,startX,y,(UnityEngine_Color_o *)&UStack_58,(MethodInfo *)0x0);
          }
          y = y + 1;
        } while (y - startY < iVar9);
      }
      iVar8 = iVar8 + 1;
      startX = startX + 1;
    } while (iVar8 < iVar7);
  }
  return;
}

/* ==================== VizUtl :: public static void DrawBorder(Texture2D tex, Color c, int x, int y, int w, int h) { } | RVA 0x4EEED0 | VA 0x1804EEED0 | Ghidra 函数: VizUtl$$DrawBorder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VizUtl__DrawBorder(UnityEngine_Texture2D_o *tex,UnityEngine_Color_o *c,int32_t x,int32_t y,
                       int32_t w,int32_t h,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  UnityEngine_Color_o UStack_38;
  
  iVar3 = 0;
  if (0 < w) {
    do {
      iVar2 = 0;
      if (0 < h) {
        do {
          if ((((iVar3 == 0) || (iVar3 == w + -1)) || (iVar2 == 0)) || (iVar2 == h + -1)) {
            if (tex == (UnityEngine_Texture2D_o *)0x0) {
              FUN_1802b5710();
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            UStack_38.fields.r = (c->fields).r;
            UStack_38.fields.g = (c->fields).g;
            UStack_38.fields.b = (c->fields).b;
            UStack_38.fields.a = (c->fields).a;
            UnityEngine_Texture2D__SetPixel(tex,iVar3 + x,iVar2 + y,&UStack_38,(MethodInfo *)0x0);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < h);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < w);
  }
  return;
}

/* ==================== VizUtl :: public static int PickTex(int x, int y, int w, int h, ComboAngle angle) { } | RVA 0x4EF5F0 | VA 0x1804EF5F0 | Ghidra 函数: VizUtl$$PickTex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t VizUtl__PickTex(int32_t x,int32_t y,int32_t w,int32_t h,int32_t angle,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = 0;
  if ((angle == 0) || (bVar1 = 3 < angle, angle == 4)) {
    if (y < h / 2) {
LAB_1804ef681:
      iVar2 = 2;
      goto LAB_1804ef63c;
    }
  }
  else if ((angle == 1) || (angle == 5)) {
    if (y - x < 0) {
      iVar2 = 2;
      goto LAB_1804ef63c;
    }
  }
  else if ((angle == 2) || (angle == 6)) {
    if (w / 2 < x) {
      iVar2 = 2;
      goto LAB_1804ef63c;
    }
  }
  else {
    if ((angle != 3) && (angle != 7)) goto LAB_1804ef63c;
    if ((h - x) - y < 0) goto LAB_1804ef681;
  }
  iVar2 = 1;
LAB_1804ef63c:
  if ((bVar1) && (iVar2 != 0)) {
    return 3 - iVar2;
  }
  return iVar2;
}

/* ==================== VizUtl :: public static Sprite CombineCharSprites(Sprite spr1, Color c1, Sprite spr2, Color c2, ComboAngle angle = 2, bool flipX = False) { } | RVA 0x4EE850 | VA 0x1804EE850 | Ghidra 函数: VizUtl$$CombineCharSprites ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
VizUtl__CombineCharSprites
          (UnityEngine_Sprite_o *spr1,UnityEngine_Color_o *c1,UnityEngine_Sprite_o *spr2,
          UnityEngine_Color_o *c2,int32_t angle,bool flipX,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int32_t iVar13;
  UnityEngine_Texture2D_o *__this;
  UnityEngine_Texture2D_o *__this_00;
  UnityEngine_Rect_Fields *pUVar14;
  UnityEngine_Texture_o *__this_01;
  UnityEngine_Color_o *pUVar15;
  UnityEngine_Sprite_o *pUVar16;
  int y;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Rect_Fields UStack_108;
  UnityEngine_Rect_Fields UStack_f8;
  UnityEngine_Color_o UStack_e8;
  UnityEngine_Color_o aUStack_d8 [10];
  
  if (DAT_1834424d0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    DAT_1834424d0 = '\x01';
  }
  if (spr1 != (UnityEngine_Sprite_o *)0x0) {
    __this = UnityEngine_Sprite__get_texture(spr1,(MethodInfo *)0x0);
    if (spr2 != (UnityEngine_Sprite_o *)0x0) {
      __this_00 = UnityEngine_Sprite__get_texture(spr2,(MethodInfo *)0x0);
      pUVar14 = &UnityEngine_Sprite__get_rect
                           ((UnityEngine_Rect_o *)&UStack_f8,spr1,(MethodInfo *)0x0)->fields;
      fVar2 = pUVar14->m_Width;
      fVar3 = pUVar14->m_Height;
      UStack_108 = *pUVar14;
      pUVar14 = &UnityEngine_Sprite__get_rect
                           ((UnityEngine_Rect_o *)&UStack_f8,spr2,(MethodInfo *)0x0)->fields;
      fVar4 = pUVar14->m_Width;
      fVar5 = pUVar14->m_Height;
      UStack_f8 = *pUVar14;
      iVar11 = (int)fVar4;
      iVar18 = (int)fVar2;
      if (iVar18 <= iVar11) {
        iVar18 = iVar11;
      }
      iVar12 = (int)fVar5;
      iVar11 = (int)fVar3;
      if (iVar11 <= iVar12) {
        iVar11 = iVar12;
      }
      __this_01 = (UnityEngine_Texture_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
      UnityEngine_Texture2D___ctor
                ((UnityEngine_Texture2D_o *)__this_01,iVar18,iVar11,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Texture_o *)0x0) {
        UnityEngine_Texture__set_filterMode(__this_01,0,(MethodInfo *)0x0);
        iVar12 = 0;
        if (0 < iVar18) {
          fVar8 = UStack_108.m_YMin;
          fVar7 = UStack_108.m_XMin;
          fVar10 = UStack_f8.m_YMin;
          fVar9 = UStack_f8.m_XMin;
          do {
            if (0 < iVar11) {
              y = 0;
              iVar17 = iVar18 - iVar12;
              if (!flipX) {
                y = 0;
                iVar17 = iVar12;
              }
              do {
                iVar13 = VizUtl__PickTex(iVar12,y,iVar18,iVar11,angle,(MethodInfo *)0x0);
                if (iVar13 == 1) {
                  if (__this == (UnityEngine_Texture2D_o *)0x0) goto LAB_1804eed21;
                  fVar21 = (c1->fields).r;
                  fVar22 = (c1->fields).g;
                  fVar20 = (c1->fields).b;
                  fVar23 = (c1->fields).a;
                  pUVar15 = UnityEngine_Texture2D__GetPixel
                                      (aUStack_d8,__this,
                                       (int)(((float)iVar17 + fVar7) * (fVar2 / (float)iVar18)),
                                       (int)(((float)y + fVar8) * (fVar3 / (float)iVar11)),
                                       (MethodInfo *)0x0);
                  fVar19 = (pUVar15->fields).b;
                  fVar21 = fVar21 * (pUVar15->fields).r;
                  fVar22 = fVar22 * (pUVar15->fields).g;
                  fVar23 = fVar23 * (pUVar15->fields).a;
LAB_1804eebb4:
                  fVar20 = fVar20 * fVar19;
                }
                else {
                  if (iVar13 == 2) {
                    if (__this_00 != (UnityEngine_Texture2D_o *)0x0) {
                      fVar21 = (c2->fields).r;
                      fVar22 = (c2->fields).g;
                      fVar20 = (c2->fields).b;
                      fVar23 = (c2->fields).a;
                      pUVar15 = UnityEngine_Texture2D__GetPixel
                                          (&UStack_e8,__this_00,
                                           (int)(((float)iVar17 + fVar9) * (fVar4 / (float)iVar18)),
                                           (int)(((float)y + fVar10) * (fVar5 / (float)iVar11)),
                                           (MethodInfo *)0x0);
                      fVar19 = (pUVar15->fields).b;
                      fVar22 = fVar22 * (pUVar15->fields).g;
                      fVar21 = fVar21 * (pUVar15->fields).r;
                      fVar23 = fVar23 * (pUVar15->fields).a;
                      goto LAB_1804eebb4;
                    }
                    goto LAB_1804eed21;
                  }
                  fVar21 = 0.0;
                  fVar22 = 0.0;
                  fVar20 = 0.0;
                  fVar23 = 0.0;
                }
                UStack_108.m_YMin = fVar22;
                UStack_108.m_XMin = fVar21;
                UStack_108.m_Width = fVar20;
                UStack_108.m_Height = fVar23;
                UStack_f8.m_YMin = fVar22;
                UStack_f8.m_XMin = fVar21;
                UStack_f8.m_Width = fVar20;
                UStack_f8.m_Height = fVar23;
                UnityEngine_Texture2D__SetPixel
                          ((UnityEngine_Texture2D_o *)__this_01,iVar12,y,
                           (UnityEngine_Color_o *)&UStack_f8,(MethodInfo *)0x0);
                y = y + 1;
              } while (y < iVar11);
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar18);
        }
        UnityEngine_Texture2D__Apply((UnityEngine_Texture2D_o *)__this_01,(MethodInfo *)0x0);
        iVar18 = (*(__this_01->klass->vtable)._4_get_width.methodPtr)
                           (__this_01,(__this_01->klass->vtable)._4_get_width.method);
        auVar6._4_4_ = UStack_108.m_Height;
        auVar6._0_4_ = (float)iVar18;
        auVar6._8_8_ = 0;
        UStack_108 = (UnityEngine_Rect_Fields)(auVar6 << 0x40);
        iVar18 = (*(__this_01->klass->vtable)._6_get_height.methodPtr)
                           (__this_01,(__this_01->klass->vtable)._6_get_height.method);
        UStack_108.m_Height = (float)iVar18;
        pUVar16 = UnityEngine_Sprite__Create
                            ((UnityEngine_Texture2D_o *)__this_01,(UnityEngine_Rect_o *)&UStack_108,
                             (UnityEngine_Vector2_o)0x3f0000003f000000,16.0,(MethodInfo *)0x0);
        return pUVar16;
      }
    }
  }
LAB_1804eed21:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar16 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar16;
}

/* ==================== VizUtl.<>c :: private static void .cctor() { } | RVA 0x4E2370 | VA 0x1804E2370 | Ghidra 函数: VizUtl.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VizUtl_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_1834424d1 == '\0') {
    FUN_1802b54c0(&VizUtl_<>c_TypeInfo);
    DAT_1834424d1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(VizUtl_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  VizUtl_<>c_TypeInfo->static_fields->__9 = (VizUtl___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)VizUtl_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== VizUtl.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== VizUtl.<>c :: internal int <GetSpriteColorList>b__10_0(Color a, Color b) { } | RVA 0x4E22F0 | VA 0x1804E22F0 | Ghidra 函数: VizUtl.<>c$$<GetSpriteColorList>b__10_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t VizUtl_<>c__<GetSpriteColorList>b__10_0
                  (VizUtl___c_o *__this,UnityEngine_Color_o *a,UnityEngine_Color_o *b,
                  MethodInfo *method)

{
  int32_t iVar1;
  float __this_00;
  
  __this_00 = (b->fields).g * 0.59;
  iVar1 = System_Single__CompareTo
                    (__this_00,(b->fields).r * 0.3 + __this_00 + (b->fields).b * 0.11,
                     (MethodInfo *)0x0);
  return iVar1;
}
