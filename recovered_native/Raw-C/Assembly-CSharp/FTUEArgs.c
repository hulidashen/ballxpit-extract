/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FTUEArgs :: public void .ctor() { } | RVA 0x55ED30 | VA 0x18055ED30 | Ghidra 函数: FTUEArgs$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FTUEArgs___ctor(FTUEArgs_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  (__this->fields).VizPctSize.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  (__this->fields).VizPctSize.fields.y = fVar1;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this->fields).VizOffset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this->fields).VizOffset.fields.y = fVar1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FTUEArgs :: public void .ctor(RectTransform tgtXfm, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal) { } | RVA 0x55EF10 | VA 0x18055EF10 | Ghidra 函数: FTUEArgs$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FTUEArgs___ctor(FTUEArgs_o *__this,UnityEngine_RectTransform_o *tgtXfm,
                    UnityEngine_Vector2_o descOffset,float descWidth,System_String_o *desc,
                    bool showBtn,System_String_o *paramName,System_String_o *paramVal,
                    MethodInfo *method)

{
  float fVar1;
  
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  (__this->fields).VizPctSize.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  (__this->fields).VizPctSize.fields.y = fVar1;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this->fields).VizOffset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this->fields).VizOffset.fields.y = fVar1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).TgtXfm = tgtXfm;
  thunk_FUN_180331db0(&__this->fields,tgtXfm);
  (__this->fields).Desc = desc;
  (__this->fields).DescWidth = descWidth;
  (__this->fields).DescOffset.fields = descOffset.fields;
  thunk_FUN_180331db0(&(__this->fields).Desc);
  (__this->fields).IsShowingBtn = showBtn;
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  (__this->fields).VizPctSize.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  (__this->fields).VizPctSize.fields.y = fVar1;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this->fields).VizOffset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this->fields).VizOffset.fields.y = fVar1;
  if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
    FTUEArgs__AddDescParam(__this,paramName,paramVal,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== FTUEArgs :: public void .ctor(RectTransform tgtXfm, Vector2 vizOffset, Vector2 vizPctSize, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal) { } | RVA 0x55EDD0 | VA 0x18055EDD0 | Ghidra 函数: FTUEArgs$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FTUEArgs___ctor(FTUEArgs_o *__this,UnityEngine_RectTransform_o *tgtXfm,
                    UnityEngine_Vector2_o vizOffset,UnityEngine_Vector2_o vizPctSize,
                    UnityEngine_Vector2_o descOffset,float descWidth,System_String_o *desc,
                    bool showBtn,System_String_o *paramName,System_String_o *paramVal,
                    MethodInfo *method)

{
  float fVar1;
  
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  (__this->fields).VizPctSize.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  (__this->fields).VizPctSize.fields.y = fVar1;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this->fields).VizOffset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this->fields).VizOffset.fields.y = fVar1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).TgtXfm = tgtXfm;
  thunk_FUN_180331db0(&__this->fields,tgtXfm);
  (__this->fields).DescWidth = descWidth;
  (__this->fields).DescOffset.fields = descOffset.fields;
  (__this->fields).Desc = desc;
  thunk_FUN_180331db0(&(__this->fields).Desc);
  (__this->fields).IsShowingBtn = showBtn;
  (__this->fields).VizPctSize.fields = vizPctSize.fields;
  (__this->fields).VizOffset.fields = vizOffset.fields;
  if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
    FTUEArgs__AddDescParam(__this,paramName,paramVal,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== FTUEArgs :: public void AddDescParam(string paramName, string paramVal) { } | RVA 0x55EBF0 | VA 0x18055EBF0 | Ghidra 函数: FTUEArgs$$AddDescParam ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FTUEArgs__AddDescParam
               (FTUEArgs_o *__this,System_String_o *paramName,System_String_o *paramVal,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  I2_Loc_LocalizationParamsManager_ParamValue_array *pIVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *pSVar6;
  I2_Loc_LocalizationParamsManager_ParamValue_o *pIVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int32_t iStack_10;
  int32_t iStack_c;
  
  if (DAT_183442805 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo);
    DAT_183442805 = '\x01';
  }
  if ((__this->fields).DescParams ==
      (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
    pSVar6 = (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)
             thunk_FUN_1802f0450(
                                System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo
                                );
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar6,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__)
    ;
    (__this->fields).DescParams = pSVar6;
    thunk_FUN_180331db0(&(__this->fields).DescParams,pSVar6);
  }
  pSVar6 = (__this->fields).DescParams;
  pIVar7 = I2_Loc_LocUtl__CreateParam
                     ((I2_Loc_LocalizationParamsManager_ParamValue_o *)&uStack_18,paramName,paramVal
                      ,(MethodInfo *)0x0);
  pMVar5 = Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_Add__;
  if (pSVar6 != (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
    uStack_18 = *(undefined4 *)&(pIVar7->fields).Name;
    uStack_14 = *(undefined4 *)((longlong)&(pIVar7->fields).Name + 4);
    iStack_10 = *(int32_t *)&(pIVar7->fields).Value;
    iStack_c = *(int32_t *)((longlong)&(pIVar7->fields).Value + 4);
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar3 = (pSVar6->fields)._items;
    if (pIVar3 != (I2_Loc_LocalizationParamsManager_ParamValue_array *)0x0) {
      uVar2 = (pSVar6->fields)._size;
      if (uVar2 < *(uint *)&pIVar3->max_length) {
        (pSVar6->fields)._size = uVar2 + 1;
        if (*(uint *)&pIVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pIVar7 = pIVar3->m_Items + (int)uVar2;
        *(undefined4 *)&(pIVar7->fields).Name = uStack_18;
        *(undefined4 *)((longlong)&(pIVar7->fields).Name + 4) = uStack_14;
        *(int32_t *)&(pIVar7->fields).Value = iStack_10;
        *(int32_t *)((longlong)&(pIVar7->fields).Value + 4) = iStack_c;
        thunk_FUN_180331db0(pIVar3->m_Items + (int)uVar2,0);
      }
      else {
        System_Collections_Generic_List<Substring>__AddWithResize
                  ((System_Collections_Generic_List_T__o *)pSVar6,
                   (UnityEngine_InputSystem_Utilities_Substring_o *)&uStack_18,
                   (MethodInfo_1353590 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
