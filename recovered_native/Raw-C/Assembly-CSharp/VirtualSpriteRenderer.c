/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VirtualSpriteRenderer :: public void .ctor(SpriteRenderer spriteRenderer) { } | RVA 0x5DA440 | VA 0x1805DA440 | Ghidra 函数: VirtualSpriteRenderer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VirtualSpriteRenderer___ctor
               (VirtualSpriteRenderer_o *__this,UnityEngine_SpriteRenderer_o *spriteRenderer,
               MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Sprite_o *pUVar7;
  System_String_o *pSVar8;
  UnityEngine_Material_o *pUVar9;
  UnityEngine_Material_o *__this_00;
  UnityEngine_Color_o *pUVar10;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442a75 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14130);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442a75 = '\x01';
  }
  (__this->fields).sortingLayerName = StringLiteral_2694;
  thunk_FUN_180331db0(&(__this->fields).sortingLayerName);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)spriteRenderer,(UnityEngine_Object_o *)0x0,
                     (MethodInfo *)0x0);
  if (spriteRenderer != (UnityEngine_SpriteRenderer_o *)0x0) {
    if (bVar5) {
      pUVar7 = UnityEngine_SpriteRenderer__get_sprite(spriteRenderer,(MethodInfo *)0x0);
      (__this->fields).sprite = pUVar7;
      thunk_FUN_180331db0(&__this->fields);
    }
    iVar6 = UnityEngine_Renderer__get_sortingLayerID
                      ((UnityEngine_Renderer_o *)spriteRenderer,(MethodInfo *)0x0);
    (__this->fields).sortingLayerID = iVar6;
    pSVar8 = UnityEngine_Renderer__get_sortingLayerName
                       ((UnityEngine_Renderer_o *)spriteRenderer,(MethodInfo *)0x0);
    (__this->fields).sortingLayerName = pSVar8;
    thunk_FUN_180331db0(&(__this->fields).sortingLayerName);
    iVar6 = UnityEngine_Renderer__get_sortingOrder
                      ((UnityEngine_Renderer_o *)spriteRenderer,(MethodInfo *)0x0);
    (__this->fields).sortingOrder = iVar6;
    bVar5 = UnityEngine_SpriteRenderer__get_flipX(spriteRenderer,(MethodInfo *)0x0);
    (__this->fields).flipX = bVar5;
    bVar5 = UnityEngine_SpriteRenderer__get_flipY(spriteRenderer,(MethodInfo *)0x0);
    (__this->fields).flipY = bVar5;
    pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                       ((UnityEngine_Renderer_o *)spriteRenderer,(MethodInfo *)0x0);
    __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_00,pUVar9,(MethodInfo *)0x0);
    (__this->fields).material = __this_00;
    thunk_FUN_180331db0(&(__this->fields).material,__this_00);
    pUVar9 = (__this->fields).material;
    if (pUVar9 != (UnityEngine_Material_o *)0x0) {
      bVar5 = UnityEngine_Material__HasProperty(pUVar9,StringLiteral_14130,(MethodInfo *)0x0);
      if (!bVar5) {
        pUVar10 = UnityEngine_SpriteRenderer__get_color(&UStack_18,spriteRenderer,(MethodInfo *)0x0)
        ;
        fVar2 = (pUVar10->fields).g;
        fVar3 = (pUVar10->fields).b;
        fVar4 = (pUVar10->fields).a;
        (__this->fields).color.fields.r = (pUVar10->fields).r;
        (__this->fields).color.fields.g = fVar2;
        (__this->fields).color.fields.b = fVar3;
        (__this->fields).color.fields.a = fVar4;
        return;
      }
      pUVar9 = (__this->fields).material;
      if (pUVar9 != (UnityEngine_Material_o *)0x0) {
        pUVar10 = UnityEngine_Material__GetColor
                            (&UStack_18,pUVar9,StringLiteral_14130,(MethodInfo *)0x0);
        fVar2 = (pUVar10->fields).g;
        fVar3 = (pUVar10->fields).b;
        fVar4 = (pUVar10->fields).a;
        (__this->fields).color.fields.r = (pUVar10->fields).r;
        (__this->fields).color.fields.g = fVar2;
        (__this->fields).color.fields.b = fVar3;
        (__this->fields).color.fields.a = fVar4;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
