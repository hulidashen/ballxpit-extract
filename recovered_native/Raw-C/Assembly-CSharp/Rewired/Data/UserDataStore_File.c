/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Data.UserDataStore_File :: public string get_directory() { } | RVA 0x5CB780 | VA 0x1805CB780 | Ghidra 函数: Rewired.Data.UserDataStore_File$$get_directory ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Data_UserDataStore_File__get_directory
          (Rewired_Data_UserDataStore_File_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  
  if (DAT_183442bb4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    DAT_183442bb4 = '\x01';
  }
  bVar1 = System_String__IsNullOrEmpty((__this->fields).__directory,(MethodInfo *)0x0);
  if (!bVar1) {
    return (__this->fields).__directory;
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
  (__this->fields).__directory = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).__directory,pSVar2);
  return pSVar2;
}

/* ==================== Rewired.Data.UserDataStore_File :: public void set_directory(string value) { } | RVA 0x5CB860 | VA 0x1805CB860 | Ghidra 函数: Rewired.Data.UserDataStore_File$$set_directory ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File__set_directory
               (Rewired_Data_UserDataStore_File_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields).__directory = value;
  thunk_FUN_180331db0(&(__this->fields).__directory);
  if ((__this->fields)._initialized != false) {
    Rewired_Data_UserDataStore_File__OnDataSourceChanged(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Data.UserDataStore_File :: public string get_fileName() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Rewired.Data.UserDataStore_File :: public void set_fileName(string value) { } | RVA 0x5CB8A0 | VA 0x1805CB8A0 | Ghidra 函数: Rewired.Data.UserDataStore_File$$set_fileName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File__set_fileName
               (Rewired_Data_UserDataStore_File_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._fileName = value;
  thunk_FUN_180331db0(&(__this->fields)._fileName);
  if ((__this->fields)._initialized != false) {
    Rewired_Data_UserDataStore_File__OnDataSourceChanged(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Data.UserDataStore_File :: public UserDataStore_File.DataFormat get_dataFormat() { } | RVA 0x3F5F50 | VA 0x1803F5F50 | Ghidra 函数: System.Exception$$get_HResult__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Exception__get_HResult__ICF18(System_Exception_o *__this,MethodInfo *method)

{
  return (__this->fields)._HResult;
}

/* ==================== Rewired.Data.UserDataStore_File :: public void set_dataFormat(UserDataStore_File.DataFormat value) { } | RVA 0x5CB800 | VA 0x1805CB800 | Ghidra 函数: Rewired.Data.UserDataStore_File$$set_dataFormat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File__set_dataFormat
               (Rewired_Data_UserDataStore_File_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._dataFormat = value;
  if ((__this->fields)._initialized != false) {
    Rewired_Data_UserDataStore_File__OnDataSourceChanged(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Data.UserDataStore_File :: protected UserDataStore_File.IDataHandler get_dataHandler() { } | RVA 0x5CB5B0 | VA 0x1805CB5B0 | Ghidra 函数: Rewired.Data.UserDataStore_File$$get_dataHandler ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Data_UserDataStore_File_IDataHandler_o *
Rewired_Data_UserDataStore_File__get_dataHandler
          (Rewired_Data_UserDataStore_File_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppClass *pIVar2;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  Il2CppObject *msg_00;
  undefined8 uVar3;
  System_ArgumentNullException_o *__this_01;
  System_String_o *paramName;
  Rewired_Data_UserDataStore_File_IDataHandler_o *pRVar4;
  
  if (DAT_183442bb5 == '\0') {
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_CLZF2_TypeInfo);
    FUN_1802b54c0(&System_Func<UserDataStore_File_DataFormat>_TypeInfo);
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_LocalFileDataHandler_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_File_<get_dataHandler>b__17_0__);
    DAT_183442bb5 = '\x01';
  }
  if ((__this->fields).__dataHandler != (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
    return (__this->fields).__dataHandler;
  }
  pIVar2 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<UserDataStore_File_DataFormat>_TypeInfo);
  System_Func<int>___ctor__ICF3();
  msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_CLZF2_TypeInfo);
  if (DAT_183442bc1 == '\0') {
    FUN_1802b54c0(&Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
    DAT_183442bc1 = '\x01';
  }
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)thunk_FUN_1802f0450(Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
  Rewired_Utils_Libraries_CLZF2_CLZF2___ctor
            ((Rewired_Utils_Libraries_CLZF2_CLZF2_o *)__this_00,(MethodInfo *)0x0);
  msg[1].klass = __this_00;
  thunk_FUN_180331db0(msg + 1);
  msg_00 = (Il2CppObject *)
           thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_LocalFileDataHandler_TypeInfo);
  if (DAT_183442bbf == '\0') {
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_UTF8Text_TypeInfo);
    DAT_183442bbf = '\x01';
  }
  Mathk__Log__ICF1633(msg_00,(MethodInfo *)0x0);
  if (pIVar2 != (Il2CppClass *)0x0) {
    msg_00[1].klass = pIVar2;
    thunk_FUN_180331db0(msg_00 + 1,pIVar2);
    msg_00[1].monitor = msg;
    thunk_FUN_180331db0(&msg_00[1].monitor,msg);
    (__this->fields).__dataHandler = (Rewired_Data_UserDataStore_File_IDataHandler_o *)msg_00;
    thunk_FUN_180331db0(&(__this->fields).__dataHandler,msg_00);
    return (Rewired_Data_UserDataStore_File_IDataHandler_o *)msg_00;
  }
  uVar3 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
  __this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar3);
  paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5841);
  System_ArgumentNullException___ctor(__this_01,paramName,(MethodInfo *)0x0);
  uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler__ctor__);
  FUN_1802b56d0(__this_01,uVar3);
  pcVar1 = (code *)swi(3);
  pRVar4 = (Rewired_Data_UserDataStore_File_IDataHandler_o *)(*pcVar1)();
  return pRVar4;
}

/* ==================== Rewired.Data.UserDataStore_File :: protected void set_dataHandler(UserDataStore_File.IDataHandler value) { } | RVA 0x5CB820 | VA 0x1805CB820 | Ghidra 函数: Rewired.Data.UserDataStore_File$$set_dataHandler ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File__set_dataHandler
               (Rewired_Data_UserDataStore_File_o *__this,
               Rewired_Data_UserDataStore_File_IDataHandler_o *value,MethodInfo *method)

{
  (__this->fields).__dataHandler = value;
  thunk_FUN_180331db0(&(__this->fields).__dataHandler);
  if ((__this->fields)._initialized != false) {
    Rewired_Data_UserDataStore_File__OnDataSourceChanged(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Data.UserDataStore_File :: protected override UserDataStore_KeyValue.IDataStore get_dataStore() { } | RVA 0x5CB770 | VA 0x1805CB770 | Ghidra 函数: System.Data.DataSet$$get_MainTableName__ICF57 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._mainTableName;
}

/* ==================== Rewired.Data.UserDataStore_File :: protected virtual void SetInitialValues() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.Data.UserDataStore_File :: protected override void OnInitialize() { } | RVA 0x5CB360 | VA 0x1805CB360 | Ghidra 函数: Rewired.Data.UserDataStore_File$$OnInitialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File__OnInitialize
               (Rewired_Data_UserDataStore_File_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  Rewired_ReInput_ControllerHelper_o *__this_00;
  
  (*(__this->klass->vtable)._35_SetInitialValues.methodPtr)();
  (__this->fields)._initialized = true;
  Rewired_Data_UserDataStore_File__OnDataSourceChanged(__this,(MethodInfo *)0x0);
  if (DAT_183442bce == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442bce = '\x01';
  }
  if ((__this->fields).super._loadDataOnStart != false) {
    (*(__this->klass->vtable)._16_Load.methodPtr)(__this);
    if ((((__this->fields).super._loadKeyboardAssignments != false) ||
        ((__this->fields).super._loadMouseAssignments != false)) ||
       ((__this->fields).super._loadJoystickAssignments != false)) {
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
      if (__this_00 == (Rewired_ReInput_ControllerHelper_o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar2 = Rewired_ReInput_ControllerHelper__get_joystickCount(__this_00,(MethodInfo *)0x0);
      if (0 < iVar2) {
        (__this->fields).super._wasJoystickEverDetected = true;
        Rewired_Data_UserDataStore_KeyValue__SaveControllerAssignments
                  ((Rewired_Data_UserDataStore_KeyValue_o *)__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}

/* ==================== Rewired.Data.UserDataStore_File :: private void OnDataSourceChanged() { } | RVA 0x5CAFC0 | VA 0x1805CAFC0 | Ghidra 函数: Rewired.Data.UserDataStore_File$$OnDataSourceChanged ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File__OnDataSourceChanged
               (Rewired_Data_UserDataStore_File_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  System_String_o *path1;
  Il2CppClass *pIVar6;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  Il2CppObject *msg_00;
  Rewired_Data_UserDataStore_File_DataStore_o *__this_01;
  System_String_o *pSVar7;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
  undefined8 uVar8;
  System_ArgumentNullException_o *pSVar9;
  uint uVar10;
  
  if (DAT_183442bb6 == '\0') {
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_DataStore_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8047);
    DAT_183442bb6 = '\x01';
  }
  bVar5 = System_String__IsNullOrEmpty((__this->fields)._fileName,(MethodInfo *)0x0);
  pSVar7 = StringLiteral_8047;
  if (!bVar5) {
    pSVar7 = (__this->fields)._fileName;
  }
  if (DAT_183442bb4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    DAT_183442bb4 = '\x01';
  }
  bVar5 = System_String__IsNullOrEmpty((__this->fields).__directory,(MethodInfo *)0x0);
  if (bVar5) {
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    path1 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
    (__this->fields).__directory = path1;
    thunk_FUN_180331db0(&(__this->fields).__directory);
  }
  else {
    path1 = (__this->fields).__directory;
  }
  if (DAT_183442bb5 == '\0') {
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_CLZF2_TypeInfo);
    FUN_1802b54c0(&System_Func<UserDataStore_File_DataFormat>_TypeInfo);
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_LocalFileDataHandler_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_File_<get_dataHandler>b__17_0__);
    DAT_183442bb5 = '\x01';
  }
  if ((__this->fields).__dataHandler == (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
    pIVar6 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<UserDataStore_File_DataFormat>_TypeInfo)
    ;
    System_Func<int>___ctor__ICF3();
    msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_CLZF2_TypeInfo);
    if (DAT_183442bc1 == '\0') {
      FUN_1802b54c0(&Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
      DAT_183442bc1 = '\x01';
    }
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    __this_00 = (Il2CppClass *)thunk_FUN_1802f0450(Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
    Rewired_Utils_Libraries_CLZF2_CLZF2___ctor
              ((Rewired_Utils_Libraries_CLZF2_CLZF2_o *)__this_00,(MethodInfo *)0x0);
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1);
    msg_00 = (Il2CppObject *)
             thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_LocalFileDataHandler_TypeInfo);
    if (DAT_183442bbf == '\0') {
      FUN_1802b54c0(&Rewired_Data_UserDataStore_File_UTF8Text_TypeInfo);
      DAT_183442bbf = '\x01';
    }
    Mathk__Log__ICF1633(msg_00,(MethodInfo *)0x0);
    if (pIVar6 == (Il2CppClass *)0x0) {
      uVar8 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
      pSVar9 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar8);
      pSVar7 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5841);
      System_ArgumentNullException___ctor(pSVar9,pSVar7,(MethodInfo *)0x0);
      uVar8 = thunk_FUN_1802c04e0(&
                                  Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler__ctor__
                                 );
      FUN_1802b56d0(pSVar9,uVar8);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    msg_00[1].klass = pIVar6;
    thunk_FUN_180331db0(msg_00 + 1,pIVar6);
    msg_00[1].monitor = msg;
    thunk_FUN_180331db0(&msg_00[1].monitor,msg);
    (__this->fields).__dataHandler = (Rewired_Data_UserDataStore_File_IDataHandler_o *)msg_00;
    thunk_FUN_180331db0(&(__this->fields).__dataHandler);
  }
  else {
    msg_00 = (Il2CppObject *)(__this->fields).__dataHandler;
  }
  __this_01 = (Rewired_Data_UserDataStore_File_DataStore_o *)
              thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_DataStore_TypeInfo);
  if (DAT_183442bb9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
    FUN_1802b54c0(&System_IO_Path_TypeInfo);
    DAT_183442bb9 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this_01,(MethodInfo *)0x0);
  if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar7 = System_IO_Path__Combine(path1,pSVar7,(MethodInfo *)0x0);
  (__this_01->fields)._absFilePath = pSVar7;
  thunk_FUN_180331db0(&(__this_01->fields)._absFilePath,pSVar7);
  if (msg_00 == (Il2CppObject *)0x0) {
    uVar8 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    pSVar9 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar8);
    pSVar7 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5848);
    System_ArgumentNullException___ctor(pSVar9,pSVar7,(MethodInfo *)0x0);
    uVar8 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_DataStore__ctor__);
    FUN_1802b56d0(pSVar9,uVar8);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  (__this_01->fields)._dataHandler = (Rewired_Data_UserDataStore_File_IDataHandler_o *)msg_00;
  thunk_FUN_180331db0(&(__this_01->fields)._dataHandler,msg_00);
  __this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_02,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
  (__this_01->fields)._data = (System_Collections_Generic_Dictionary_string__object__o *)__this_02;
  thunk_FUN_180331db0(&__this_01->fields);
  Rewired_Data_UserDataStore_File_DataStore__Load(__this_01,(MethodInfo *)0x0);
  (__this->fields)._dataStore = __this_01;
  if (_DAT_183459b48 != 0) {
    uVar10 = (uint)((ulonglong)&(__this->fields)._dataStore >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar10 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Rewired.Data.UserDataStore_File :: public void .ctor() { } | RVA 0x5CB4E0 | VA 0x1805CB4E0 | Ghidra 函数: Rewired.Data.UserDataStore_File$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File___ctor
               (Rewired_Data_UserDataStore_File_o *__this,MethodInfo *method)

{
  System_Text_StringBuilder_o *__this_00;
  
  if (DAT_183442bb7 == '\0') {
    FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8047);
    DAT_183442bb7 = '\x01';
  }
  (__this->fields)._fileName = StringLiteral_8047;
  thunk_FUN_180331db0(&(__this->fields)._fileName);
  if (*(int *)&(Rewired_Data_UserDataStore_KeyValue_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442c00 == '\0') {
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    DAT_183442c00 = '\x01';
  }
  (__this->fields).super._isEnabled = true;
  (__this->fields).super._loadDataOnStart = true;
  (__this->fields).super._loadJoystickAssignments = true;
  (__this->fields).super._loadKeyboardAssignments = true;
  (__this->fields).super._loadMouseAssignments = true;
  (__this->fields).super._allowImpreciseJoystickAssignmentMatching = true;
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).super._sb = __this_00;
  thunk_FUN_180331db0(&(__this->fields).super._sb);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Data.UserDataStore_File :: private static void .cctor() { } | RVA 0x5CB430 | VA 0x1805CB430 | Ghidra 函数: Rewired.Data.UserDataStore_File$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  Il2CppType *handle;
  System_Type_o *pSVar5;
  System_String_o *pSVar6;
  uint uVar7;
  
  if (DAT_183442bb8 == '\0') {
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_var);
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_TypeInfo);
    DAT_183442bb8 = '\x01';
  }
  handle = Rewired_Data_UserDataStore_File_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar5 == (System_Type_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pSVar6 = (System_String_o *)
           (*(pSVar5->klass->vtable)._8_unknown.methodPtr)
                     (pSVar5,(pSVar5->klass->vtable)._8_unknown.method);
  Rewired_Data_UserDataStore_File_TypeInfo->static_fields->thisScriptName = pSVar6;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)Rewired_Data_UserDataStore_File_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UserDataStore_File.DataStore :: public void .ctor(string fileName, string absDirectory, UserDataStore_File.IDataHandler dataHandler) { } | RVA 0x5BB4E0 | VA 0x1805BB4E0 | Ghidra 函数: Rewired.Data.UserDataStore_File.DataStore$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File_DataStore___ctor
               (Rewired_Data_UserDataStore_File_DataStore_o *__this,System_String_o *fileName,
               System_String_o *absDirectory,
               Rewired_Data_UserDataStore_File_IDataHandler_o *dataHandler,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  undefined8 uVar3;
  System_ArgumentNullException_o *__this_01;
  
  if (DAT_183442bb9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
    FUN_1802b54c0(&System_IO_Path_TypeInfo);
    DAT_183442bb9 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_IO_Path__Combine(absDirectory,fileName,(MethodInfo *)0x0);
  (__this->fields)._absFilePath = pSVar2;
  thunk_FUN_180331db0(&(__this->fields)._absFilePath,pSVar2);
  if (dataHandler != (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
    (__this->fields)._dataHandler = dataHandler;
    thunk_FUN_180331db0(&(__this->fields)._dataHandler,dataHandler);
    __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
    System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
              (__this_00,
               (MethodInfo_1000EB0 *)
               Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
    (__this->fields)._data = (System_Collections_Generic_Dictionary_string__object__o *)__this_00;
    thunk_FUN_180331db0(&__this->fields);
    Rewired_Data_UserDataStore_File_DataStore__Load(__this,(MethodInfo *)0x0);
    return;
  }
  uVar3 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
  __this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar3);
  pSVar2 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5848);
  System_ArgumentNullException___ctor(__this_01,pSVar2,(MethodInfo *)0x0);
  uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_DataStore__ctor__);
  FUN_1802b56d0(__this_01,uVar3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UserDataStore_File.DataStore :: public bool TryGetValue(string key, out object value) { } | RVA 0x5BB440 | VA 0x1805BB440 | Ghidra 函数: Rewired.Data.UserDataStore_File.DataStore$$TryGetValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_File_DataStore__TryGetValue
               (Rewired_Data_UserDataStore_File_DataStore_o *__this,System_String_o *key,
               Il2CppObject **value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442bba == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
    DAT_183442bba = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(key,(MethodInfo *)0x0);
  if (!bVar2) {
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields)._data;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        (__this_00,(Il2CppObject *)key,value,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__)
      ;
      return bVar2;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  *value = (Il2CppObject *)0x0;
  thunk_FUN_180331db0(value,0);
  return false;
}

/* ==================== UserDataStore_File.DataStore :: public bool SetValue(string key, object value) { } | RVA 0x5BB3B0 | VA 0x1805BB3B0 | Ghidra 函数: Rewired.Data.UserDataStore_File.DataStore$$SetValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_File_DataStore__SetValue
               (Rewired_Data_UserDataStore_File_DataStore_o *__this,System_String_o *key,
               Il2CppObject *value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442bbb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_set_Item__);
    DAT_183442bbb = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(key,(MethodInfo *)0x0);
  if (!bVar2) {
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields)._data;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object,_object>__set_Item
                (__this_00,(Il2CppObject *)key,value,
                 (MethodInfo_10124A0 *)
                 Method_System_Collections_Generic_Dictionary<string,_object>_set_Item__);
      return true;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  return false;
}

/* ==================== UserDataStore_File.DataStore :: public bool Save() { } | RVA 0x5BB2A0 | VA 0x1805BB2A0 | Ghidra 函数: Rewired.Data.UserDataStore_File.DataStore$$Save ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_File_DataStore__Save
               (Rewired_Data_UserDataStore_File_DataStore_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Rewired_Data_UserDataStore_File_IDataHandler_o *pRVar2;
  System_String_o *pSVar3;
  Rewired_Data_UserDataStore_File_IDataHandler_c *pRVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  undefined uVar7;
  System_String_o *pSVar8;
  VirtualInvokeData *pVVar9;
  ushort uVar10;
  
  if (DAT_183442bbc == '\0') {
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo);
    DAT_183442bbc = '\x01';
  }
  pRVar2 = (__this->fields)._dataHandler;
  pSVar3 = (__this->fields)._absFilePath;
  pSVar8 = Rewired_Utils_Libraries_TinyJson_JsonWriter__ToJson__ICF2
                     ((Il2CppObject *)(__this->fields)._data,(MethodInfo *)0x0);
  if (pRVar2 == (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    uVar7 = (*pcVar6)();
    return (bool)uVar7;
  }
  pRVar4 = pRVar2->klass;
  uVar10 = 0;
  uVar1._0_1_ = (pRVar4->_2).rank;
  uVar1._1_1_ = (pRVar4->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar5 = (pRVar4->_1).interfaceOffsets;
    do {
      if (pIVar5[uVar10].interfaceType ==
          (Il2CppClass *)Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo) {
        pVVar9 = pRVar4->vtable + (pIVar5[uVar10].offset + 1);
        goto LAB_1805bb338;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar1);
  }
  pVVar9 = (VirtualInvokeData *)
           FUN_1802b2550(pRVar2,Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo,1);
LAB_1805bb338:
  uVar7 = (*pVVar9->methodPtr)(pRVar2,pSVar3,pSVar8,pVVar9->method);
  return (bool)uVar7;
}

/* ==================== UserDataStore_File.DataStore :: public bool Load() { } | RVA 0x5BB0F0 | VA 0x1805BB0F0 | Ghidra 函数: Rewired.Data.UserDataStore_File.DataStore$$Load ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_File_DataStore__Load
               (Rewired_Data_UserDataStore_File_DataStore_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Rewired_Data_UserDataStore_File_IDataHandler_o *pRVar2;
  System_String_o *pSVar3;
  Rewired_Data_UserDataStore_File_IDataHandler_c *pRVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  char cVar7;
  undefined uVar8;
  VirtualInvokeData *pVVar9;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  ushort uVar10;
  System_String_o *pSStackX_8;
  ulonglong uVar11;
  
  if (DAT_183442bbd == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<Dictionary<string,_object>>__
                 );
    FUN_1802b54c0();
    DAT_183442bbd = '\x01';
  }
  uVar11 = 0;
  pSStackX_8 = (System_String_o *)0x0;
  pRVar2 = (__this->fields)._dataHandler;
  pSVar3 = (__this->fields)._absFilePath;
  if (pRVar2 == (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    uVar8 = (*pcVar6)();
    return (bool)uVar8;
  }
  pRVar4 = pRVar2->klass;
  uVar1._0_1_ = (pRVar4->_2).rank;
  uVar1._1_1_ = (pRVar4->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar5 = (pRVar4->_1).interfaceOffsets;
    do {
      if (pIVar5[uVar11].interfaceType ==
          (Il2CppClass *)Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo) {
        pVVar9 = pRVar4->vtable + pIVar5[uVar11].offset;
        goto LAB_1805bb1b9;
      }
      uVar10 = (short)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
    } while (uVar10 < uVar1);
  }
  pVVar9 = (VirtualInvokeData *)
           FUN_1802b2550(pRVar2,Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo,0);
LAB_1805bb1b9:
  cVar7 = (*pVVar9->methodPtr)(pRVar2,pSVar3,&pSStackX_8,pVVar9->method);
  pSVar3 = pSStackX_8;
  if (cVar7 != '\0') {
    if (*(int *)&(Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object>
                          (pSVar3,(MethodInfo_92C790 *)
                                  Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<Dictionary<string,_object>>__
                          );
    if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_object>_TypeInfo
                                     );
      System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                (__this_00,
                 (MethodInfo_1000EB0 *)
                 Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
    }
    (__this->fields)._data = (System_Collections_Generic_Dictionary_string__object__o *)__this_00;
    thunk_FUN_180331db0(&__this->fields,__this_00);
  }
  return (bool)cVar7;
}

/* ==================== UserDataStore_File.DataStore :: public bool Clear() { } | RVA 0x5BAFB0 | VA 0x1805BAFB0 | Ghidra 函数: Rewired.Data.UserDataStore_File.DataStore$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_File_DataStore__Clear
               (Rewired_Data_UserDataStore_File_DataStore_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Rewired_Data_UserDataStore_File_IDataHandler_o *pRVar2;
  System_String_o *pSVar3;
  Rewired_Data_UserDataStore_File_IDataHandler_c *pRVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar6;
  undefined uVar7;
  VirtualInvokeData *pVVar8;
  ushort uVar9;
  
  if (DAT_183442bbe == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_Clear__);
    FUN_1802b54c0();
    DAT_183442bbe = '\x01';
  }
  pRVar2 = (__this->fields)._dataHandler;
  pSVar3 = (__this->fields)._absFilePath;
  if (pRVar2 != (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
    pRVar4 = pRVar2->klass;
    uVar9 = 0;
    uVar1._0_1_ = (pRVar4->_2).rank;
    uVar1._1_1_ = (pRVar4->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar5 = (pRVar4->_1).interfaceOffsets;
      do {
        if (pIVar5[uVar9].interfaceType ==
            (Il2CppClass *)Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo) {
          pVVar8 = pRVar4->vtable + (pIVar5[uVar9].offset + 2);
          goto LAB_1805bb048;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_1802b2550(pRVar2,Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo,2);
LAB_1805bb048:
    uVar7 = (*pVVar8->methodPtr)(pRVar2,pSVar3,pVVar8->method);
    __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields)._data;
    if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                (__this_00,
                 (MethodInfo_F60340 *)
                 Method_System_Collections_Generic_Dictionary<string,_object>_Clear__);
      return (bool)uVar7;
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== UserDataStore_File.LocalFileDataHandler :: public void .ctor(Func<UserDataStore_File.DataFormat> dataFormatDelegate, UserDataStore_File.Codec codec) { } | RVA 0x5C2720 | VA 0x1805C2720 | Ghidra 函数: Rewired.Data.UserDataStore_File.LocalFileDataHandler$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File_LocalFileDataHandler___ctor
               (Rewired_Data_UserDataStore_File_LocalFileDataHandler_o *__this,
               System_Func_UserDataStore_File_DataFormat__o *dataFormatDelegate,
               Rewired_Data_UserDataStore_File_Codec_o *codec,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  uint uVar6;
  
  if (DAT_183442bbf == '\0') {
    FUN_1802b54c0(&Rewired_Data_UserDataStore_File_UTF8Text_TypeInfo);
    DAT_183442bbf = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (dataFormatDelegate == (System_Func_UserDataStore_File_DataFormat__o *)0x0) {
    uVar5 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar5);
    paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5841);
    System_ArgumentNullException___ctor(__this_00,paramName,(MethodInfo *)0x0);
    uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler__ctor__
                               );
    FUN_1802b56d0(__this_00,uVar5);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  (__this->fields)._dataFormatDelegate = dataFormatDelegate;
  thunk_FUN_180331db0(&__this->fields);
  if (codec == (Rewired_Data_UserDataStore_File_Codec_o *)0x0) {
    codec = (Rewired_Data_UserDataStore_File_Codec_o *)
            thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_UTF8Text_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)codec,(MethodInfo *)0x0);
  }
  (__this->fields)._codec = codec;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields)._codec >> 0xc);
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

/* ==================== UserDataStore_File.LocalFileDataHandler :: public bool Load(string absoluteFilePath, out string data) { } | RVA 0x5C2410 | VA 0x1805C2410 | Ghidra 函数: Rewired.Data.UserDataStore_File.LocalFileDataHandler$$Load ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_File_LocalFileDataHandler__Load
               (Rewired_Data_UserDataStore_File_LocalFileDataHandler_o *__this,
               System_String_o *absoluteFilePath,System_String_o **data,MethodInfo *method)

{
  System_Func_UserDataStore_File_DataFormat__o *pSVar1;
  Rewired_Data_UserDataStore_File_Codec_o *pRVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int iVar6;
  System_String_o *pSVar7;
  System_Byte_array *pSVar8;
  undefined8 uVar9;
  System_NotImplementedException_o *__this_00;
  
  *data = (System_String_o *)0x0;
  thunk_FUN_180331db0(data);
  bVar4 = System_String__IsNullOrEmpty(absoluteFilePath,(MethodInfo *)0x0);
  if ((!bVar4) && (bVar4 = System_IO_File__Exists(absoluteFilePath,(MethodInfo *)0x0), bVar4)) {
    pSVar1 = (__this->fields)._dataFormatDelegate;
    if (pSVar1 != (System_Func_UserDataStore_File_DataFormat__o *)0x0) {
      iVar6 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                        ((pSVar1->fields).super.super.method_code);
      if (iVar6 == 0) {
        pSVar7 = System_IO_File__ReadAllText(absoluteFilePath,(MethodInfo *)0x0);
        *data = pSVar7;
        thunk_FUN_180331db0(data);
        bVar4 = System_String__IsNullOrEmpty(*data,(MethodInfo *)0x0);
        return !bVar4;
      }
      if (iVar6 == 1) {
        pSVar8 = System_IO_File__ReadAllBytes(absoluteFilePath,(MethodInfo *)0x0);
        pRVar2 = (__this->fields)._codec;
        if (pRVar2 != (Rewired_Data_UserDataStore_File_Codec_o *)0x0) {
          pSVar7 = (System_String_o *)
                   (*(code *)pRVar2->klass[1]._1.name)(pRVar2,pSVar8,pRVar2->klass[1]._1.namespaze);
          *data = pSVar7;
          thunk_FUN_180331db0(data,pSVar7);
          if (pSVar8 == (System_Byte_array *)0x0) {
            return false;
          }
          return *(int *)&pSVar8->max_length != 0;
        }
      }
      else {
        uVar9 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
        __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar9);
        System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
        uVar9 = thunk_FUN_1802c04e0(&
                                    Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler_Load__
                                   );
        FUN_1802b56d0(__this_00,uVar9);
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar5 = (*pcVar3)();
    return (bool)uVar5;
  }
  return false;
}

/* ==================== UserDataStore_File.LocalFileDataHandler :: public bool Save(string absoluteFilePath, string data) { } | RVA 0x5C2590 | VA 0x1805C2590 | Ghidra 函数: Rewired.Data.UserDataStore_File.LocalFileDataHandler$$Save ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_File_LocalFileDataHandler__Save
               (Rewired_Data_UserDataStore_File_LocalFileDataHandler_o *__this,
               System_String_o *absoluteFilePath,System_String_o *data,MethodInfo *method)

{
  System_Func_UserDataStore_File_DataFormat__o *pSVar1;
  Rewired_Data_UserDataStore_File_Codec_o *pRVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int iVar6;
  System_String_o *value;
  System_Byte_array *bytes;
  undefined8 uVar7;
  System_NotImplementedException_o *__this_00;
  
  if (DAT_183442bc0 == '\0') {
    FUN_1802b54c0(&System_IO_Path_TypeInfo);
    DAT_183442bc0 = '\x01';
  }
  bVar4 = System_String__IsNullOrEmpty(absoluteFilePath,(MethodInfo *)0x0);
  if (!bVar4) {
    if (*(int *)&(System_IO_Path_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    value = System_IO_Path__GetDirectoryName(absoluteFilePath,(MethodInfo *)0x0);
    bVar4 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
    if ((!bVar4) && (bVar4 = System_IO_Directory__Exists(value,(MethodInfo *)0x0), !bVar4)) {
      System_IO_Directory__CreateDirectory(value,(MethodInfo *)0x0);
    }
    pSVar1 = (__this->fields)._dataFormatDelegate;
    if (pSVar1 != (System_Func_UserDataStore_File_DataFormat__o *)0x0) {
      iVar6 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                        ((pSVar1->fields).super.super.method_code);
      if (iVar6 == 0) {
        System_IO_File__WriteAllText(absoluteFilePath,data,(MethodInfo *)0x0);
        return true;
      }
      if (iVar6 == 1) {
        pRVar2 = (__this->fields)._codec;
        if (pRVar2 != (Rewired_Data_UserDataStore_File_Codec_o *)0x0) {
          bytes = (System_Byte_array *)(*(code *)pRVar2->klass[1]._1.image)(pRVar2,data);
          System_IO_File__WriteAllBytes(absoluteFilePath,bytes,(MethodInfo *)0x0);
          return true;
        }
      }
      else {
        uVar7 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
        __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar7);
        System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
        uVar7 = thunk_FUN_1802c04e0(&
                                    Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler_Save__
                                   );
        FUN_1802b56d0(__this_00,uVar7);
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar5 = (*pcVar3)();
    return (bool)uVar5;
  }
  return false;
}

/* ==================== UserDataStore_File.LocalFileDataHandler :: public bool Clear(string absoluteFilePath) { } | RVA 0x5C23A0 | VA 0x1805C23A0 | Ghidra 函数: Rewired.Data.UserDataStore_File.LocalFileDataHandler$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Data_UserDataStore_File_LocalFileDataHandler__Clear
               (Rewired_Data_UserDataStore_File_LocalFileDataHandler_o *__this,
               System_String_o *absoluteFilePath,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty(absoluteFilePath,(MethodInfo *)0x0);
  if ((!bVar1) && (bVar1 = System_IO_File__Exists(absoluteFilePath,(MethodInfo *)0x0), bVar1)) {
    System_IO_File__Delete(absoluteFilePath,(MethodInfo *)0x0);
    return true;
  }
  return false;
}

/* ==================== UserDataStore_File.Codec :: protected void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UserDataStore_File.UTF8Text :: public override byte[] Encode(string string) { } | RVA 0x5CAEA0 | VA 0x1805CAEA0 | Ghidra 函数: Rewired.Data.UserDataStore_File.UTF8Text$$Encode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array *
Rewired_Data_UserDataStore_File_UTF8Text__Encode
          (Rewired_Data_UserDataStore_File_UTF8Text_o *__this,System_String_o *string,
          MethodInfo *method)

{
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar1;
  System_Text_Encoding_o *pSVar2;
  System_Byte_array *pSVar3;
  
  pSVar2 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar2 != (System_Text_Encoding_o *)0x0) {
    UNRECOVERED_JUMPTABLE = (pSVar2->klass->vtable)._18_GetBytes.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x0001805caed1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar3 = (System_Byte_array *)
             (*UNRECOVERED_JUMPTABLE)
                       (pSVar2,string,(pSVar2->klass->vtable)._18_GetBytes.method,
                        UNRECOVERED_JUMPTABLE);
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Byte_array *)(*pcVar1)();
  return pSVar3;
}

/* ==================== UserDataStore_File.UTF8Text :: public override string Decode(byte[] data) { } | RVA 0x5CAE60 | VA 0x1805CAE60 | Ghidra 函数: Rewired.Data.UserDataStore_File.UTF8Text$$Decode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Data_UserDataStore_File_UTF8Text__Decode
          (Rewired_Data_UserDataStore_File_UTF8Text_o *__this,System_Byte_array *data,
          MethodInfo *method)

{
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar1;
  System_Text_Encoding_o *pSVar2;
  System_String_o *pSVar3;
  
  pSVar2 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar2 != (System_Text_Encoding_o *)0x0) {
    UNRECOVERED_JUMPTABLE = (pSVar2->klass->vtable)._34_GetString.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x0001805cae91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar3 = (System_String_o *)
             (*UNRECOVERED_JUMPTABLE)
                       (pSVar2,data,(pSVar2->klass->vtable)._34_GetString.method,
                        UNRECOVERED_JUMPTABLE);
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== UserDataStore_File.CLZF2 :: public void .ctor() { } | RVA 0x5BA3E0 | VA 0x1805BA3E0 | Ghidra 函数: Rewired.Data.UserDataStore_File.CLZF2$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Data_UserDataStore_File_CLZF2___ctor
               (Rewired_Data_UserDataStore_File_CLZF2_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Rewired_Utils_Libraries_CLZF2_CLZF2_o *__this_00;
  uint uVar4;
  
  if (DAT_183442bc1 == '\0') {
    FUN_1802b54c0(&Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
    DAT_183442bc1 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = (Rewired_Utils_Libraries_CLZF2_CLZF2_o *)
              thunk_FUN_1802f0450(Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
  Rewired_Utils_Libraries_CLZF2_CLZF2___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields)._cLZF2 = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== UserDataStore_File.CLZF2 :: public override byte[] Encode(string string) { } | RVA 0x5BA380 | VA 0x1805BA380 | Ghidra 函数: Rewired.Data.UserDataStore_File.CLZF2$$Encode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array *
Rewired_Data_UserDataStore_File_CLZF2__Encode
          (Rewired_Data_UserDataStore_File_CLZF2_o *__this,System_String_o *string,
          MethodInfo *method)

{
  Rewired_Utils_Libraries_CLZF2_CLZF2_o *__this_00;
  code *pcVar1;
  System_Text_Encoding_o *pSVar2;
  System_Byte_array *pSVar3;
  
  __this_00 = (__this->fields)._cLZF2;
  pSVar2 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  if (pSVar2 != (System_Text_Encoding_o *)0x0) {
    pSVar3 = (System_Byte_array *)(*(pSVar2->klass->vtable)._18_GetBytes.methodPtr)(pSVar2,string);
    if (__this_00 != (Rewired_Utils_Libraries_CLZF2_CLZF2_o *)0x0) {
      pSVar3 = Rewired_Utils_Libraries_CLZF2_CLZF2__Compress(__this_00,pSVar3,(MethodInfo *)0x0);
      return pSVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Byte_array *)(*pcVar1)();
  return pSVar3;
}

/* ==================== UserDataStore_File.CLZF2 :: public override string Decode(byte[] data) { } | RVA 0x5BA310 | VA 0x1805BA310 | Ghidra 函数: Rewired.Data.UserDataStore_File.CLZF2$$Decode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Data_UserDataStore_File_CLZF2__Decode
          (Rewired_Data_UserDataStore_File_CLZF2_o *__this,System_Byte_array *data,
          MethodInfo *method)

{
  Rewired_Utils_Libraries_CLZF2_CLZF2_o *__this_00;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar1;
  System_Text_Encoding_o *pSVar2;
  System_Byte_array *pSVar3;
  System_String_o *pSVar4;
  
  pSVar2 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
  __this_00 = (__this->fields)._cLZF2;
  if (__this_00 != (Rewired_Utils_Libraries_CLZF2_CLZF2_o *)0x0) {
    pSVar3 = Rewired_Utils_Libraries_CLZF2_CLZF2__Decompress(__this_00,data,(MethodInfo *)0x0);
    if (pSVar2 != (System_Text_Encoding_o *)0x0) {
      UNRECOVERED_JUMPTABLE = (pSVar2->klass->vtable)._34_GetString.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x0001805ba36e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar4 = (System_String_o *)
               (*UNRECOVERED_JUMPTABLE)
                         (pSVar2,pSVar3,(pSVar2->klass->vtable)._34_GetString.method,
                          UNRECOVERED_JUMPTABLE);
      return pSVar4;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}
