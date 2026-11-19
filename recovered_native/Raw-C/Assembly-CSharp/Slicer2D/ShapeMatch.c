/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.ShapeMatch :: public static ShapeMatchResult GetMatch(ShapeObject shapeA, ShapeObject shapeB, ShapeMatchType type = 0) { } | RVA 0x678300 | VA 0x180678300 | Ghidra 函数: Slicer2D.ShapeMatch$$GetMatch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ShapeMatchResult_o *
Slicer2D_ShapeMatch__GetMatch
          (ShapeObject_o *shapeA,ShapeObject_o *shapeB,int32_t type,MethodInfo *method)

{
  ShapeMatchResult_o *__this;
  
  if (DAT_183443138 == '\0') {
    FUN_1802b54c0(&ShapeMatchResult_TypeInfo);
    DAT_183443138 = '\x01';
  }
  __this = (ShapeMatchResult_o *)thunk_FUN_1802f0450(ShapeMatchResult_TypeInfo);
  ShapeMatchResult___ctor(__this,shapeA,shapeB,type,(MethodInfo *)0x0);
  return __this;
}

/* ==================== Slicer2D.ShapeMatch :: public void Update() { } | RVA 0x678710 | VA 0x180678710 | Ghidra 函数: Slicer2D.ShapeMatch$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ShapeMatch__Update(Slicer2D_ShapeMatch_o *__this,MethodInfo *method)

{
  if (((__this->fields).type == 0) && ((__this->fields).visualisation != false)) {
    Slicer2D_ShapeDraw__DrawMatch((__this->fields).shapeA,(__this->fields).shapeB,(MethodInfo *)0x0)
    ;
    return;
  }
  return;
}

/* ==================== Slicer2D.ShapeMatch :: public void OnGUI() { } | RVA 0x678380 | VA 0x180678380 | Ghidra 函数: Slicer2D.ShapeMatch$$OnGUI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ShapeMatch__OnGUI(Slicer2D_ShapeMatch_o *__this,MethodInfo *method)

{
  int32_t type;
  ShapeObject_o *pSVar1;
  ShapeObject_o *shapeB;
  System_Collections_Generic_List_Vector2D__o *pSVar2;
  code *pcVar3;
  ShapeMatchResult_o *__this_00;
  System_String_array *pSVar4;
  System_String_o *pSVar5;
  int aiStackX_8 [2];
  UnityEngine_Rect_o UStack_28;
  
  if (DAT_183443139 == '\0') {
    FUN_1802b54c0(&UnityEngine_GUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_3995);
    FUN_1802b54c0(&StringLiteral_3798);
    FUN_1802b54c0(&StringLiteral_4008);
    FUN_1802b54c0(&StringLiteral_4009);
    FUN_1802b54c0(&StringLiteral_7507);
    FUN_1802b54c0(&StringLiteral_3686);
    DAT_183443139 = '\x01';
  }
  if ((__this->fields).guiInfo == false) {
    return;
  }
  pSVar1 = (__this->fields).shapeA;
  shapeB = (__this->fields).shapeB;
  type = (__this->fields).type;
  if (DAT_183443138 == '\0') {
    FUN_1802b54c0(&ShapeMatchResult_TypeInfo);
    DAT_183443138 = '\x01';
  }
  __this_00 = (ShapeMatchResult_o *)thunk_FUN_1802f0450(ShapeMatchResult_TypeInfo);
  ShapeMatchResult___ctor(__this_00,pSVar1,shapeB,type,(MethodInfo *)0x0);
  pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
  if (pSVar4 == (System_String_array *)0x0) {
LAB_1806786f6:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (*(int *)&pSVar4->max_length != 0) {
    pSVar4->m_Items[0] = StringLiteral_3995;
    thunk_FUN_180331db0(pSVar4->m_Items);
    pSVar1 = (__this->fields).shapeA;
    if ((pSVar1 == (ShapeObject_o *)0x0) ||
       (pSVar2 = (pSVar1->fields).pointsIn,
       pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_1806786f6;
    aiStackX_8[0] = (pSVar2->fields)._size;
    pSVar5 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    if (1 < *(uint *)&pSVar4->max_length) {
      pSVar4->m_Items[1] = pSVar5;
      thunk_FUN_180331db0(pSVar4->m_Items + 1,pSVar5);
      if (2 < *(uint *)&pSVar4->max_length) {
        pSVar4->m_Items[2] = StringLiteral_3798;
        thunk_FUN_180331db0(pSVar4->m_Items + 2);
        pSVar1 = (__this->fields).shapeB;
        if ((pSVar1 == (ShapeObject_o *)0x0) ||
           (pSVar2 = (pSVar1->fields).pointsIn,
           pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_1806786f6;
        aiStackX_8[0] = (pSVar2->fields)._size;
        pSVar5 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
        if (3 < *(uint *)&pSVar4->max_length) {
          pSVar4->m_Items[3] = pSVar5;
          thunk_FUN_180331db0(pSVar4->m_Items + 3,pSVar5);
          if (4 < *(uint *)&pSVar4->max_length) {
            pSVar4->m_Items[4] = StringLiteral_4008;
            thunk_FUN_180331db0(pSVar4->m_Items + 4);
            if (__this_00 == (ShapeMatchResult_o *)0x0) goto LAB_1806786f6;
            pSVar5 = System_Int32__ToString((int)__this_00 + 0x10,(MethodInfo *)0x0);
            if (5 < *(uint *)&pSVar4->max_length) {
              pSVar4->m_Items[5] = pSVar5;
              thunk_FUN_180331db0(pSVar4->m_Items + 5);
              pSVar5 = System_String__Concat(pSVar4,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_GUI_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UStack_28.fields.m_XMin = 0.0;
              UStack_28.fields.m_YMin = 0.0;
              UStack_28.fields.m_Width = 500.0;
              UStack_28.fields.m_Height = 500.0;
              UnityEngine_GUI__Label(&UStack_28,pSVar5,(MethodInfo *)0x0);
              pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
              if (pSVar4 == (System_String_array *)0x0) goto LAB_1806786f6;
              if (*(int *)&pSVar4->max_length != 0) {
                pSVar4->m_Items[0] = StringLiteral_4009;
                thunk_FUN_180331db0(pSVar4->m_Items);
                pSVar5 = System_Int32__ToString((int)__this_00 + 0x14,(MethodInfo *)0x0);
                if (1 < *(uint *)&pSVar4->max_length) {
                  pSVar4->m_Items[1] = pSVar5;
                  thunk_FUN_180331db0(pSVar4->m_Items + 1,pSVar5);
                  if (2 < *(uint *)&pSVar4->max_length) {
                    pSVar4->m_Items[2] = StringLiteral_3686;
                    thunk_FUN_180331db0(pSVar4->m_Items + 2);
                    aiStackX_8[0] = (int)((__this_00->fields).percentage * 100.0);
                    pSVar5 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
                    if (3 < *(uint *)&pSVar4->max_length) {
                      pSVar4->m_Items[3] = pSVar5;
                      thunk_FUN_180331db0(pSVar4->m_Items + 3,pSVar5);
                      if (4 < *(uint *)&pSVar4->max_length) {
                        pSVar4->m_Items[4] = StringLiteral_7507;
                        thunk_FUN_180331db0(pSVar4->m_Items + 4);
                        pSVar5 = System_String__Concat(pSVar4,(MethodInfo *)0x0);
                        UStack_28.fields.m_XMin = 0.0;
                        UStack_28.fields.m_YMin = 20.0;
                        UStack_28.fields.m_Width = 500.0;
                        UStack_28.fields.m_Height = 500.0;
                        UnityEngine_GUI__Label(&UStack_28,pSVar5,(MethodInfo *)0x0);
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
    }
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.ShapeMatch :: public void .ctor() { } | RVA 0x678730 | VA 0x180678730 | Ghidra 函数: Slicer2D.ShapeMatch$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ShapeMatch___ctor(Slicer2D_ShapeMatch_o *__this,MethodInfo *method)

{
  (__this->fields).visualisation = true;
  (__this->fields).guiInfo = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
