/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.TriangulationContext :: public TriangulationDebugContext get_DebugContext() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: protected void set_DebugContext(TriangulationDebugContext value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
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

/* ==================== Polygon2DTriangulation.TriangulationContext :: public TriangulationMode get_TriangulationMode() { } | RVA 0x5D42F0 | VA 0x1805D42F0 | Ghidra 函数: Rewired.InputLayout$$get_id__ICF91 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *__this,MethodInfo *method)

{
  return (__this->fields)._id;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: protected void set_TriangulationMode(TriangulationMode value) { } | RVA 0x5D4780 | VA 0x1805D4780 | Ghidra 函数: TMPro.ColorTween$$set_tweenMode__ICF56 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_ColorTween__set_tweenMode__ICF56
               (TMPro_ColorTween_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_TweenMode = value;
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: public ITriangulatable get_Triangulatable() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: private void set_Triangulatable(ITriangulatable value) { } | RVA 0x5E0930 | VA 0x1805E0930 | Ghidra 函数: CielaSpike.Task$$set_Exception__ICF77 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__set_Exception__ICF77
               (CielaSpike_Task_o *__this,System_Exception_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._Exception_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._Exception_k__BackingField >> 0xc);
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

/* ==================== Polygon2DTriangulation.TriangulationContext :: public int get_StepCount() { } | RVA 0x623D70 | VA 0x180623D70 | Ghidra 函数: System.Data.SimpleType$$get_MaxLength__ICF56 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Data_SimpleType__get_MaxLength__ICF56
                  (System_Data_SimpleType_o *__this,MethodInfo *method)

{
  return (__this->fields)._maxLength;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: private void set_StepCount(int value) { } | RVA 0x64ECE0 | VA 0x18064ECE0 | Ghidra 函数: System.Data.SimpleType$$set_MaxLength__ICF33 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Data_SimpleType__set_MaxLength__ICF33
               (System_Data_SimpleType_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._maxLength = value;
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: public void Done() { } | RVA 0x64EA80 | VA 0x18064EA80 | Ghidra 函数: Polygon2DTriangulation.TriangulationContext$$Done__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationContext__Done__ICF2
               (Polygon2DTriangulation_TriangulationContext_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields)._StepCount_k__BackingField;
  *piVar1 = *piVar1 + 1;
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: public virtual void PrepareTriangulation(ITriangulatable t) { } | RVA 0x64EA90 | VA 0x18064EA90 | Ghidra 函数: Polygon2DTriangulation.TriangulationContext$$PrepareTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationContext__PrepareTriangulation
               (Polygon2DTriangulation_TriangulationContext_o *__this,
               Polygon2DTriangulation_ITriangulatable_o *t,MethodInfo *method)

{
  ushort uVar1;
  Polygon2DTriangulation_ITriangulatable_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  
  if (DAT_183442f86 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
    DAT_183442f86 = '\x01';
  }
  (__this->fields)._Triangulatable_k__BackingField = t;
  thunk_FUN_180331db0(&(__this->fields)._Triangulatable_k__BackingField,t);
  if (t == (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar6 = FUN_180001de0(1,Polygon2DTriangulation_ITriangulatable_TypeInfo,t);
  (__this->fields)._TriangulationMode_k__BackingField = iVar6;
  uVar5 = 0;
  pPVar2 = t->klass;
  uVar1._0_1_ = (pPVar2->_2).rank;
  uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pPVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar5].interfaceType ==
          (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
        pVVar7 = pPVar2->vtable + (pIVar3[uVar5].offset + 0x11);
        goto LAB_18064eb33;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)
           FUN_1802b2550(t,Polygon2DTriangulation_ITriangulatable_TypeInfo,0x11);
LAB_18064eb33:
                    /* WARNING: Could not recover jumptable at 0x00018064eb4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pVVar7->methodPtr)(t,__this,pVVar7->method,pVVar7->methodPtr);
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: public void Update(string message) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: public virtual void Clear() { } | RVA 0x64EA00 | VA 0x18064EA00 | Ghidra 函数: Polygon2DTriangulation.TriangulationContext$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationContext__Clear
               (Polygon2DTriangulation_TriangulationContext_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_TriangulationPoint__o *pSVar2;
  Polygon2DTriangulation_TriangulationDebugContext_o *pPVar3;
  Polygon2DTriangulation_TriangulationDebugContext_c *pPVar4;
  code *pcVar5;
  
  if (DAT_183442f87 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Clear__);
    DAT_183442f87 = '\x01';
  }
  pSVar2 = (__this->fields).Points;
  if (pSVar2 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
    if ((__this->fields)._DebugContext_k__BackingField !=
        (Polygon2DTriangulation_TriangulationDebugContext_o *)0x0) {
      pPVar3 = (__this->fields)._DebugContext_k__BackingField;
      pPVar4 = pPVar3->klass;
      (*(code *)pPVar4[1]._1.image)(pPVar3,pPVar4[1]._1.gc_desc);
    }
    (__this->fields)._StepCount_k__BackingField = 0;
    return;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: public virtual bool get_IsDebugEnabled() { } | RVA 0x63C220 | VA 0x18063C220 | Ghidra 函数: TMPro.KerningPair$$get_ignoreSpacingAdjustments__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TMPro_KerningPair__get_ignoreSpacingAdjustments__ICF6
               (TMPro_KerningPair_o *__this,MethodInfo *method)

{
  return (__this->fields).m_IgnoreSpacingAdjustments;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: protected virtual void set_IsDebugEnabled(bool value) { } | RVA 0x64ECD0 | VA 0x18064ECD0 | Ghidra 函数: UnityEngine.UIElements.UIR.TempAllocator<Vertex>$$set_disposed__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UIElements_UIR_TempAllocator<Vertex>__set_disposed__ICF4
               (UnityEngine_UIElements_UIR_TempAllocator_Vertex__o *__this,bool value,
               MethodInfo_64ECD0 *method)

{
  (__this->fields)._disposed_k__BackingField = value;
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: public DTSweepDebugContext get_DTDebugContext() { } | RVA 0x64EC50 | VA 0x18064EC50 | Ghidra 函数: Polygon2DTriangulation.TriangulationContext$$get_DTDebugContext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_DTSweepDebugContext_o *
Polygon2DTriangulation_TriangulationContext__get_DTDebugContext
          (Polygon2DTriangulation_TriangulationContext_o *__this,MethodInfo *method)

{
  byte bVar1;
  Polygon2DTriangulation_DTSweepDebugContext_o *pPVar2;
  bool bVar3;
  Polygon2DTriangulation_DTSweepDebugContext_o *pPVar4;
  
  if (DAT_183442f88 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_DTSweepDebugContext_TypeInfo);
    DAT_183442f88 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_DTSweepDebugContext_o *)
           (__this->fields)._DebugContext_k__BackingField;
  pPVar4 = (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0;
  if (pPVar2 != (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) {
    bVar1 = (Polygon2DTriangulation_DTSweepDebugContext_TypeInfo->_2).naturalAligment;
    if (((pPVar2->klass->_2).naturalAligment < bVar1) ||
       (bVar3 = true,
       (pPVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)Polygon2DTriangulation_DTSweepDebugContext_TypeInfo)) {
      bVar3 = false;
    }
    if (bVar3) {
      pPVar4 = pPVar2;
    }
  }
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.TriangulationContext :: protected void .ctor() { } | RVA 0x64EB80 | VA 0x18064EB80 | Ghidra 函数: Polygon2DTriangulation.TriangulationContext$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationContext___ctor
               (Polygon2DTriangulation_TriangulationContext_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
  System_Collections_Generic_List_TriangulationPoint__o *__this_01;
  
  if (DAT_183442f89 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
    DAT_183442f89 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_DelaunayTriangle__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__)
  ;
  (__this->fields).Triangles = __this_00;
  thunk_FUN_180331db0(&(__this->fields).Triangles,__this_00);
  __this_01 = (System_Collections_Generic_List_TriangulationPoint__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this_01,200,
             (MethodInfo_13511F0 *)
             Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
  (__this->fields).Points = __this_01;
  thunk_FUN_180331db0(&(__this->fields).Points);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
