/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DialogArgs :: public void .ctor() { } | RVA 0x3AE250 | VA 0x1803AE250 | Ghidra 函数: DialogArgs$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogArgs___ctor(DialogArgs_o *__this,MethodInfo *method)

{
  if (DAT_183441d6d == '\0') {
    FUN_1802b54c0(&StringLiteral_11142);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_18268);
    DAT_183441d6d = '\x01';
  }
  (__this->fields).ImgColor.fields.r = 1.0;
  (__this->fields).ImgColor.fields.g = 1.0;
  (__this->fields).ImgColor.fields.b = 1.0;
  (__this->fields).ImgColor.fields.a = 1.0;
  (__this->fields).Txt = StringLiteral_2694;
  thunk_FUN_180331db0(&(__this->fields).Txt,StringLiteral_2694);
  (__this->fields).ShowOk = true;
  (__this->fields).OkText = StringLiteral_11142;
  thunk_FUN_180331db0(&(__this->fields).OkText,StringLiteral_11142);
  (__this->fields).CancelText = StringLiteral_18268;
  thunk_FUN_180331db0(&(__this->fields).CancelText);
  (__this->fields).DefaultFocusOk = true;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== DialogArgs :: public void AddParam(string paramName, string val) { } | RVA 0x3AE110 | VA 0x1803AE110 | Ghidra 函数: DialogArgs$$AddParam ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogArgs__AddParam
               (DialogArgs_o *__this,System_String_o *paramName,System_String_o *val,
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
  
  if (DAT_183441d6e == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo);
    DAT_183441d6e = '\x01';
  }
  if ((__this->fields).TxtParams ==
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
    (__this->fields).TxtParams = pSVar6;
    thunk_FUN_180331db0(&(__this->fields).TxtParams,pSVar6);
  }
  pSVar6 = (__this->fields).TxtParams;
  pIVar7 = I2_Loc_LocUtl__CreateParam
                     ((I2_Loc_LocalizationParamsManager_ParamValue_o *)&uStack_18,paramName,val,
                      (MethodInfo *)0x0);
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
