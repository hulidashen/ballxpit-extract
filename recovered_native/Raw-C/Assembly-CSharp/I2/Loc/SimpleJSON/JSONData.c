/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.SimpleJSON.JSONData :: public override string get_Value() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== I2.Loc.SimpleJSON.JSONData :: public override void set_Value(string value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Data_ConstNode__Bind__ICF276
               (System_Data_ConstNode_o *__this,System_Data_DataTable_o *table,
               System_Collections_Generic_List_DataColumn__o *list,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).super._table = table;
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

/* ==================== I2.Loc.SimpleJSON.JSONData :: public void .ctor(string aData) { } | RVA 0x5DDED0 | VA 0x1805DDED0 | Ghidra 函数: Mono.Btls.MonoBtlsBio$$.ctor__ICF176 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mono_Btls_MonoBtlsBio___ctor__ICF176
               (Mono_Btls_MonoBtlsBio_o *__this,Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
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

/* ==================== I2.Loc.SimpleJSON.JSONData :: public void .ctor(float aData) { } | RVA 0x6D7C70 | VA 0x1806D7C70 | Ghidra 函数: I2.Loc.SimpleJSON.JSONData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONData___ctor
               (I2_Loc_SimpleJSON_JSONData_o *__this,float aData,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001806d7ca9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._21_set_AsFloat.methodPtr)
            (__this,aData,(__this->klass->vtable)._21_set_AsFloat.method);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONData :: public void .ctor(double aData) { } | RVA 0x6D7CB0 | VA 0x1806D7CB0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONData___ctor
               (I2_Loc_SimpleJSON_JSONData_o *__this,double aData,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001806d7ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._23_set_AsDouble.methodPtr)
            (__this,SUB84(aData,0),(__this->klass->vtable)._23_set_AsDouble.method);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONData :: public void .ctor(bool aData) { } | RVA 0x6D7C30 | VA 0x1806D7C30 | Ghidra 函数: I2.Loc.SimpleJSON.JSONData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONData___ctor
               (I2_Loc_SimpleJSON_JSONData_o *__this,bool aData,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001806d7c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._25_set_AsBool.methodPtr)
            (__this,(ulonglong)aData,(__this->klass->vtable)._25_set_AsBool.method);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONData :: public void .ctor(int aData) { } | RVA 0x6D7CF0 | VA 0x1806D7CF0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONData___ctor
               (I2_Loc_SimpleJSON_JSONData_o *__this,int32_t aData,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001806d7d26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._19_set_AsInt.methodPtr)
            (__this,(ulonglong)(uint)aData,(__this->klass->vtable)._19_set_AsInt.method);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONData :: public override string ToString() { } | RVA 0x6D7B90 | VA 0x1806D7B90 | Ghidra 函数: I2.Loc.SimpleJSON.JSONData$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONData__ToString(I2_Loc_SimpleJSON_JSONData_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183443398 == '\0') {
    FUN_1802b54c0(&StringLiteral_6423);
    DAT_183443398 = '\x01';
  }
  pSVar1 = I2_Loc_SimpleJSON_JSONNode__Escape((__this->fields).m_Data,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat(StringLiteral_6423,pSVar1,StringLiteral_6423,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.SimpleJSON.JSONData :: public override string ToString(string aPrefix) { } | RVA 0x6D7BE0 | VA 0x1806D7BE0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONData$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONData__ToString
          (I2_Loc_SimpleJSON_JSONData_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183443399 == '\0') {
    FUN_1802b54c0(&StringLiteral_6423);
    DAT_183443399 = '\x01';
  }
  pSVar1 = I2_Loc_SimpleJSON_JSONNode__Escape((__this->fields).m_Data,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat(StringLiteral_6423,pSVar1,StringLiteral_6423,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.SimpleJSON.JSONData :: public override void Serialize(BinaryWriter aWriter) { } | RVA 0x6D7870 | VA 0x1806D7870 | Ghidra 函数: I2.Loc.SimpleJSON.JSONData$$Serialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONData__Serialize
               (I2_Loc_SimpleJSON_JSONData_o *__this,System_IO_BinaryWriter_o *aWriter,
               MethodInfo *method)

{
  Il2CppMethodPointer pIVar1;
  code *pcVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  Il2CppObject *msg;
  System_String_o *pSVar6;
  undefined7 uVar7;
  undefined4 uVar8;
  
  if (DAT_18344339a == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344339a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  pSVar6 = StringLiteral_2694;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  msg[1].klass = (Il2CppClass *)pSVar6;
  thunk_FUN_180331db0(msg + 1,pSVar6);
  uVar5 = (*(__this->klass->vtable)._18_get_AsInt.methodPtr)
                    (__this,(__this->klass->vtable)._18_get_AsInt.method);
  if (msg != (Il2CppObject *)0x0) {
    (*msg->klass->vtable[0x13].methodPtr)(msg,(ulonglong)uVar5);
    pSVar6 = (__this->fields).m_Data;
    bVar3 = System_String__Equals__ICF2((System_String_o *)msg[1].klass,pSVar6,(MethodInfo *)0x0);
    if (bVar3) {
      if (aWriter == (System_IO_BinaryWriter_o *)0x0) goto LAB_1806d7b88;
      (*(aWriter->klass->vtable)._8_Write.methodPtr)
                (aWriter,CONCAT71((int7)((ulonglong)pSVar6 >> 8),4),
                 (aWriter->klass->vtable)._8_Write.method);
      uVar5 = (*(__this->klass->vtable)._18_get_AsInt.methodPtr)
                        (__this,(__this->klass->vtable)._18_get_AsInt.method);
      (*(aWriter->klass->vtable)._16_Write.methodPtr)
                (aWriter,(ulonglong)uVar5,(aWriter->klass->vtable)._16_Write.method);
    }
    else {
      uVar8 = (*(__this->klass->vtable)._20_get_AsFloat.methodPtr)
                        (__this,(__this->klass->vtable)._20_get_AsFloat.method);
      (*msg->klass->vtable[0x15].methodPtr)(msg,uVar8);
      pSVar6 = (__this->fields).m_Data;
      bVar3 = System_String__Equals__ICF2((System_String_o *)msg[1].klass,pSVar6,(MethodInfo *)0x0);
      if (bVar3) {
        if (aWriter == (System_IO_BinaryWriter_o *)0x0) goto LAB_1806d7b88;
        (*(aWriter->klass->vtable)._8_Write.methodPtr)
                  (aWriter,CONCAT71((int7)((ulonglong)pSVar6 >> 8),7),
                   (aWriter->klass->vtable)._8_Write.method);
        uVar8 = (*(__this->klass->vtable)._20_get_AsFloat.methodPtr)
                          (__this,(__this->klass->vtable)._20_get_AsFloat.method);
        (*(aWriter->klass->vtable)._20_Write.methodPtr)
                  (aWriter,uVar8,(aWriter->klass->vtable)._20_Write.method);
      }
      else {
        uVar8 = (*(__this->klass->vtable)._22_get_AsDouble.methodPtr)
                          (__this,(__this->klass->vtable)._22_get_AsDouble.method);
        (*msg->klass->vtable[0x17].methodPtr)(msg,uVar8);
        pSVar6 = (__this->fields).m_Data;
        bVar3 = System_String__Equals__ICF2
                          ((System_String_o *)msg[1].klass,pSVar6,(MethodInfo *)0x0);
        if (bVar3) {
          if (aWriter == (System_IO_BinaryWriter_o *)0x0) goto LAB_1806d7b88;
          (*(aWriter->klass->vtable)._8_Write.methodPtr)
                    (aWriter,CONCAT71((int7)((ulonglong)pSVar6 >> 8),5),
                     (aWriter->klass->vtable)._8_Write.method);
          uVar8 = (*(__this->klass->vtable)._22_get_AsDouble.methodPtr)
                            (__this,(__this->klass->vtable)._22_get_AsDouble.method);
          (*(aWriter->klass->vtable)._13_Write.methodPtr)
                    (aWriter,uVar8,(aWriter->klass->vtable)._13_Write.method);
        }
        else {
          bVar4 = (*(__this->klass->vtable)._24_get_AsBool.methodPtr)
                            (__this,(__this->klass->vtable)._24_get_AsBool.method);
          (*msg->klass->vtable[0x19].methodPtr)(msg,(ulonglong)bVar4);
          pSVar6 = (__this->fields).m_Data;
          bVar3 = System_String__Equals__ICF2
                            ((System_String_o *)msg[1].klass,pSVar6,(MethodInfo *)0x0);
          if (aWriter == (System_IO_BinaryWriter_o *)0x0) goto LAB_1806d7b88;
          pIVar1 = (aWriter->klass->vtable)._8_Write.methodPtr;
          uVar7 = (undefined7)((ulonglong)pSVar6 >> 8);
          if (bVar3) {
            (*pIVar1)(aWriter,CONCAT71(uVar7,6),(aWriter->klass->vtable)._8_Write.method);
            bVar4 = (*(__this->klass->vtable)._24_get_AsBool.methodPtr)
                              (__this,(__this->klass->vtable)._24_get_AsBool.method);
            (*(aWriter->klass->vtable)._7_Write.methodPtr)
                      (aWriter,(ulonglong)bVar4,(aWriter->klass->vtable)._7_Write.method);
          }
          else {
            (*pIVar1)(aWriter,CONCAT71(uVar7,3));
            (*(aWriter->klass->vtable)._21_Write.methodPtr)
                      (aWriter,(__this->fields).m_Data,(aWriter->klass->vtable)._21_Write.method);
          }
        }
      }
    }
    return;
  }
LAB_1806d7b88:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}
