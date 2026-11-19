/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slice2DLayer :: public static Slice2DLayer Create() { } | RVA 0x678740 | VA 0x180678740 | Ghidra 函数: Slicer2D.Slice2DLayer$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_Slice2DLayer_o * Slicer2D_Slice2DLayer__Create(MethodInfo *method)

{
  Slicer2D_Slice2DLayer_o *msg;
  System_Boolean_array *pSVar1;
  
  if (DAT_18344313d == '\0') {
    FUN_1802b54c0(&Slicer2D_Slice2DLayer_TypeInfo);
    DAT_18344313d = '\x01';
  }
  msg = (Slicer2D_Slice2DLayer_o *)thunk_FUN_1802f0450(Slicer2D_Slice2DLayer_TypeInfo);
  if (DAT_18344313f == '\0') {
    FUN_1802b54c0(&bool___TypeInfo);
    DAT_18344313f = '\x01';
  }
  pSVar1 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
  (msg->fields).layers = pSVar1;
  thunk_FUN_180331db0(&(msg->fields).layers);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  return msg;
}

/* ==================== Slicer2D.Slice2DLayer :: public void SetLayerType(Slice2DLayerType type) { } | RVA 0x5D47F0 | VA 0x1805D47F0 | Ghidra 函数: System.Guid.GuidResult$$Init__ICF101 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Guid_GuidResult__Init__ICF101
               (System_Guid_GuidResult_o *__this,int32_t canThrow,MethodInfo *method)

{
  (__this->fields)._throwStyle = canThrow;
  return;
}

/* ==================== Slicer2D.Slice2DLayer :: public void SetLayer(int id, bool value) { } | RVA 0x678850 | VA 0x180678850 | Ghidra 函数: Slicer2D.Slice2DLayer$$SetLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slice2DLayer__SetLayer
               (Slicer2D_Slice2DLayer_o *__this,int32_t id,bool value,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).layers;
  if (pSVar1 == (System_Boolean_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((uint)id < *(uint *)&pSVar1->max_length) {
    pSVar1->m_Items[id] = value;
    return;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Slice2DLayer :: public void DisableLayers() { } | RVA 0x6787D0 | VA 0x1806787D0 | Ghidra 函数: Slicer2D.Slice2DLayer$$DisableLayers ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slice2DLayer__DisableLayers(Slicer2D_Slice2DLayer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Boolean_array *pSVar4;
  uint uVar5;
  
  if (DAT_18344313e == '\0') {
    FUN_1802b54c0(&bool___TypeInfo);
    DAT_18344313e = '\x01';
  }
  pSVar4 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,10);
  (__this->fields).layers = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).layers >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Slicer2D.Slice2DLayer :: public Slice2DLayerType GetLayerType() { } | RVA 0x3A79D0 | VA 0x1803A79D0 | Ghidra 函数: System.String$$get_Length__ICF193 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_String__get_Length__ICF193(System_String_o *__this,MethodInfo *method)

{
  return (__this->fields)._stringLength;
}

/* ==================== Slicer2D.Slice2DLayer :: public bool GetLayerState(int id) { } | RVA 0x678820 | VA 0x180678820 | Ghidra 函数: Slicer2D.Slice2DLayer$$GetLayerState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Slice2DLayer__GetLayerState
               (Slicer2D_Slice2DLayer_o *__this,int32_t id,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).layers;
  if (pSVar1 == (System_Boolean_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)id < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[id] != false;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Slicer2D.Slice2DLayer :: public void .ctor() { } | RVA 0x678880 | VA 0x180678880 | Ghidra 函数: Slicer2D.Slice2DLayer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slice2DLayer___ctor(Slicer2D_Slice2DLayer_o *__this,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  
  if (DAT_18344313f == '\0') {
    FUN_1802b54c0(&bool___TypeInfo);
    DAT_18344313f = '\x01';
  }
  pSVar1 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
  (__this->fields).layers = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).layers);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
