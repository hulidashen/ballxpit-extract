/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseWallPiece :: private void InitInternal() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseWallPiece :: public void InitVert(float size, CardinalDir side, CardinalDir topAccess, CardinalDir botAccess) { } | RVA 0x3D4C50 | VA 0x1803D4C50 | Ghidra 函数: BaseWallPiece$$InitVert ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseWallPiece__InitVert
               (BaseWallPiece_o *__this,float size,int32_t side,int32_t topAccess,int32_t botAccess,
               MethodInfo *method)

{
  BaseBoardObj_o *pBVar1;
  ColMgr_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  UnityEngine_BoxCollider2D_o *__this_02;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  int32_t value_01;
  UnityEngine_Sprite_o *value_02;
  UnityEngine_SpriteRenderer_o *pUVar3;
  
  if (DAT_183441e5c == '\0') {
    FUN_1802b54c0(&BaseBoardObj_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_183441e5c = '\x01';
  }
  (__this->fields).TgtSide = side;
  (__this->fields).BotRightAccess = botAccess;
  (__this->fields).TopLeftAccess = topAccess;
  if (side == 3) {
    if (topAccess == 3) {
      if (botAccess == 3) {
        pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
        if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
           (pUVar3 = (__this->fields).Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4fe7;
        value_02 = (pBVar1->fields).SprWallLeft_LeftLeft;
      }
      else {
        pUVar3 = (__this->fields).Rend;
        pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
        if (botAccess == 1) {
          if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
          goto LAB_1803d4fe7;
          value_02 = (pBVar1->fields).SprWallLeft_LeftRight;
        }
        else {
          if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
          goto LAB_1803d4fe7;
          value_02 = (pBVar1->fields).SprWallLeft_LeftFront;
        }
      }
    }
    else if (botAccess == 3) {
      pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
      if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
         (pUVar3 = (__this->fields).Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
      goto LAB_1803d4fe7;
      value_02 = (pBVar1->fields).SprWallLeft_RightLeft;
    }
    else {
      pUVar3 = (__this->fields).Rend;
      pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
      if (botAccess == 1) {
        if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4fe7;
        value_02 = (pBVar1->fields).SprWallLeft_RightRight;
      }
      else {
        if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4fe7;
        value_02 = (pBVar1->fields).SprWallLeft_RightFront;
      }
    }
  }
  else if (topAccess == 3) {
    if (botAccess == 3) {
      pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
      if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
         (pUVar3 = (__this->fields).Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
      goto LAB_1803d4fe7;
      value_02 = (pBVar1->fields).SprWallRight_LeftLeft;
    }
    else {
      pUVar3 = (__this->fields).Rend;
      pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
      if (botAccess == 1) {
        if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4fe7;
        value_02 = (pBVar1->fields).SprWallRight_LeftRight;
      }
      else {
        if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4fe7;
        value_02 = (pBVar1->fields).SprWallRight_LeftFront;
      }
    }
  }
  else if (botAccess == 3) {
    pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
    if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
       (pUVar3 = (__this->fields).Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_1803d4fe7;
    value_02 = (pBVar1->fields).SprWallRight_RightLeft;
  }
  else {
    pUVar3 = (__this->fields).Rend;
    pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
    if (botAccess == 1) {
      if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
      goto LAB_1803d4fe7;
      value_02 = (pBVar1->fields).SprWallRight_RightRight;
    }
    else {
      if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
      goto LAB_1803d4fe7;
      value_02 = (pBVar1->fields).SprWallRight_RightFront;
    }
  }
  UnityEngine_SpriteRenderer__set_sprite(pUVar3,value_02,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).Rend;
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  __this_00 = ColMgr_TypeInfo->static_fields->I;
  if (__this_00 != (ColMgr_o *)0x0) {
    value_01 = ColMgr__GetSortLayer(__this_00,8,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
      UnityEngine_Renderer__set_sortingLayerID
                ((UnityEngine_Renderer_o *)pUVar3,value_01,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).Rend;
      if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
        value.fields.y = size + 1.125;
        value.fields.x = 1.125;
        UnityEngine_SpriteRenderer__set_size(pUVar3,value,(MethodInfo *)0x0);
        __this_01 = (UnityEngine_Collider2D_o *)(__this->fields).Col;
        if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
          UnityEngine_Collider2D__set_offset(__this_01,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0)
          ;
          __this_02 = (__this->fields).Col;
          if (__this_02 != (UnityEngine_BoxCollider2D_o *)0x0) {
            value_00.fields.y = size + 1.125;
            value_00.fields.x = 1.125;
            UnityEngine_BoxCollider2D__set_size(__this_02,value_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1803d4fe7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseWallPiece :: public void InitHorz(float size, CardinalDir side, CardinalDir leftAccess, CardinalDir rightAccess) { } | RVA 0x3D48F0 | VA 0x1803D48F0 | Ghidra 函数: BaseWallPiece$$InitHorz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseWallPiece__InitHorz
               (BaseWallPiece_o *__this,float size,int32_t side,int32_t leftAccess,
               int32_t rightAccess,MethodInfo *method)

{
  BaseBoardObj_o *pBVar1;
  UnityEngine_Collider2D_o *__this_00;
  UnityEngine_BoxCollider2D_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  int32_t iVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  ColMgr_o *__this_02;
  UnityEngine_Sprite_o *value_01;
  uint uVar5;
  
  if (DAT_183441e5d == '\0') {
    FUN_1802b54c0(&BaseBoardObj_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_183441e5d = '\x01';
  }
  (__this->fields).TgtSide = side;
  (__this->fields).BotRightAccess = rightAccess;
  (__this->fields).TopLeftAccess = leftAccess;
  if (side == 0) {
    uVar5 = 0xbf100000;
    if (leftAccess == 0) {
      if (rightAccess == 0) {
        pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
        if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
           (pUVar4 = (__this->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4c42;
        value_01 = (pBVar1->fields).SprWallTop_TopTop;
      }
      else {
        if (rightAccess != 2) goto LAB_1803d4b34;
        pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
        if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
           (pUVar4 = (__this->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4c42;
        value_01 = (pBVar1->fields).SprWallTop_TopBot;
      }
    }
    else if (rightAccess == 0) {
      pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
      if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
         (pUVar4 = (__this->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
      goto LAB_1803d4c42;
      value_01 = (pBVar1->fields).SprWallTop_BotTop;
    }
    else {
      if (rightAccess != 2) goto LAB_1803d4b34;
      pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
      if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
         (pUVar4 = (__this->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
      goto LAB_1803d4c42;
      value_01 = (pBVar1->fields).SprWallTop_BotBot;
    }
LAB_1803d4b2c:
    UnityEngine_SpriteRenderer__set_sprite(pUVar4,value_01,(MethodInfo *)0x0);
  }
  else {
    uVar5 = 0x3f100000;
    if (leftAccess == 0) {
      if (rightAccess == 0) {
        pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
        if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
           (pUVar4 = (__this->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4c42;
        value_01 = (pBVar1->fields).SprWallBot_TopTop;
      }
      else {
        if (rightAccess != 2) goto LAB_1803d4b34;
        pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
        if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
           (pUVar4 = (__this->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_1803d4c42;
        value_01 = (pBVar1->fields).SprWallBot_TopBot;
      }
      goto LAB_1803d4b2c;
    }
    if (rightAccess == 0) {
      pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
      if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
         (pUVar4 = (__this->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
      goto LAB_1803d4c42;
      value_01 = (pBVar1->fields).SprWallBot_BotTop;
      goto LAB_1803d4b2c;
    }
    if (rightAccess == 2) {
      pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
      if ((pBVar1 == (BaseBoardObj_o *)0x0) ||
         (pUVar4 = (__this->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
      goto LAB_1803d4c42;
      value_01 = (pBVar1->fields).SprWallBot_BotBot;
      goto LAB_1803d4b2c;
    }
  }
LAB_1803d4b34:
  pUVar4 = (__this->fields).Rend;
  if ((__this->fields).TgtSide == 0) {
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    __this_02 = ColMgr_TypeInfo->static_fields->I;
    if (__this_02 == (ColMgr_o *)0x0) goto LAB_1803d4c42;
    iVar3 = 8;
  }
  else {
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    __this_02 = ColMgr_TypeInfo->static_fields->I;
    if (__this_02 == (ColMgr_o *)0x0) goto LAB_1803d4c42;
    iVar3 = 5;
  }
  iVar3 = ColMgr__GetSortLayer(__this_02,iVar3,(MethodInfo *)0x0);
  if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_Renderer__set_sortingLayerID
              ((UnityEngine_Renderer_o *)pUVar4,iVar3,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).Rend;
    if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
      value.fields.y = 2.25;
      value.fields.x = size;
      UnityEngine_SpriteRenderer__set_size(pUVar4,value,(MethodInfo *)0x0);
      __this_00 = (UnityEngine_Collider2D_o *)(__this->fields).Col;
      if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
        UnityEngine_Collider2D__set_offset
                  (__this_00,(UnityEngine_Vector2_o)((ulonglong)uVar5 << 0x20),(MethodInfo *)0x0);
        __this_01 = (__this->fields).Col;
        if (__this_01 != (UnityEngine_BoxCollider2D_o *)0x0) {
          value_00.fields.y = 1.125;
          value_00.fields.x = (size - 1.125) + 1.125;
          UnityEngine_BoxCollider2D__set_size(__this_01,value_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1803d4c42:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseWallPiece :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
