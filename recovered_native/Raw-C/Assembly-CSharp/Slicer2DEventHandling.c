/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2DEventHandling :: public void add_sliceEvent(Slicer2DEventHandling.Slice2DEvent value) { } | RVA 0x5B15E0 | VA 0x1805B15E0 | Ghidra 函数: Slicer2DEventHandling$$add_sliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__add_sliceEvent
               (Slicer2DEventHandling_o *__this,Slicer2DEventHandling_Slice2DEvent_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DEvent_o *a;
  bool bVar5;
  
  if (DAT_183442981 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    DAT_183442981 = '\x01';
  }
  a = (__this->fields).sliceEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(&__this->fields);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public void remove_sliceEvent(Slicer2DEventHandling.Slice2DEvent value) { } | RVA 0x5B1B60 | VA 0x1805B1B60 | Ghidra 函数: Slicer2DEventHandling$$remove_sliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__remove_sliceEvent
               (Slicer2DEventHandling_o *__this,Slicer2DEventHandling_Slice2DEvent_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DEvent_o *source;
  bool bVar5;
  
  if (DAT_183442982 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    DAT_183442982 = '\x01';
  }
  source = (__this->fields).sliceEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(&__this->fields);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public void add_sliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value) { } | RVA 0x5B1680 | VA 0x1805B1680 | Ghidra 函数: Slicer2DEventHandling$$add_sliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__add_sliceResultEvent
               (Slicer2DEventHandling_o *__this,Slicer2DEventHandling_Slice2DResultEvent_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DResultEvent_o *a;
  bool bVar5;
  
  if (DAT_183442983 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    DAT_183442983 = '\x01';
  }
  a = (__this->fields).sliceResultEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)
             FUN_1802ba6a0(&(__this->fields).sliceResultEvent);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public void remove_sliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value) { } | RVA 0x5B1C00 | VA 0x1805B1C00 | Ghidra 函数: Slicer2DEventHandling$$remove_sliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__remove_sliceResultEvent
               (Slicer2DEventHandling_o *__this,Slicer2DEventHandling_Slice2DResultEvent_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DResultEvent_o *source;
  bool bVar5;
  
  if (DAT_183442984 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    DAT_183442984 = '\x01';
  }
  source = (__this->fields).sliceResultEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)
             FUN_1802ba6a0(&(__this->fields).sliceResultEvent);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public void add_anchorSliceEvent(Slicer2DEventHandling.Slice2DEvent value) { } | RVA 0x5B1320 | VA 0x1805B1320 | Ghidra 函数: Slicer2DEventHandling$$add_anchorSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__add_anchorSliceEvent
               (Slicer2DEventHandling_o *__this,Slicer2DEventHandling_Slice2DEvent_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DEvent_o *a;
  bool bVar5;
  
  if (DAT_183442985 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    DAT_183442985 = '\x01';
  }
  a = (__this->fields).anchorSliceEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)
             FUN_1802ba6a0(&(__this->fields).anchorSliceEvent);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public void remove_anchorSliceEvent(Slicer2DEventHandling.Slice2DEvent value) { } | RVA 0x5B18A0 | VA 0x1805B18A0 | Ghidra 函数: Slicer2DEventHandling$$remove_anchorSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__remove_anchorSliceEvent
               (Slicer2DEventHandling_o *__this,Slicer2DEventHandling_Slice2DEvent_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DEvent_o *source;
  bool bVar5;
  
  if (DAT_183442986 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    DAT_183442986 = '\x01';
  }
  source = (__this->fields).anchorSliceEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)
             FUN_1802ba6a0(&(__this->fields).anchorSliceEvent);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public void add_anchorSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value) { } | RVA 0x5B13C0 | VA 0x1805B13C0 | Ghidra 函数: Slicer2DEventHandling$$add_anchorSliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__add_anchorSliceResultEvent
               (Slicer2DEventHandling_o *__this,Slicer2DEventHandling_Slice2DResultEvent_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DResultEvent_o *a;
  bool bVar5;
  
  if (DAT_183442987 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    DAT_183442987 = '\x01';
  }
  a = (__this->fields).anchorSliceResultEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)
             FUN_1802ba6a0(&(__this->fields).anchorSliceResultEvent);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public void remove_anchorSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value) { } | RVA 0x5B1940 | VA 0x1805B1940 | Ghidra 函数: Slicer2DEventHandling$$remove_anchorSliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__remove_anchorSliceResultEvent
               (Slicer2DEventHandling_o *__this,Slicer2DEventHandling_Slice2DResultEvent_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DResultEvent_o *source;
  bool bVar5;
  
  if (DAT_183442988 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    DAT_183442988 = '\x01';
  }
  source = (__this->fields).anchorSliceResultEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)
             FUN_1802ba6a0(&(__this->fields).anchorSliceResultEvent);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public static void add_globalSliceEvent(Slicer2DEventHandling.Slice2DEvent value) { } | RVA 0x5B1460 | VA 0x1805B1460 | Ghidra 函数: Slicer2DEventHandling$$add_globalSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__add_globalSliceEvent
               (Slicer2DEventHandling_Slice2DEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DEvent_o *a;
  bool bVar5;
  
  if (DAT_183442989 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_183442989 = '\x01';
  }
  a = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)
             FUN_1802ba6a0(Slicer2DEventHandling_TypeInfo->static_fields);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public static void remove_globalSliceEvent(Slicer2DEventHandling.Slice2DEvent value) { } | RVA 0x5B19E0 | VA 0x1805B19E0 | Ghidra 函数: Slicer2DEventHandling$$remove_globalSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__remove_globalSliceEvent
               (Slicer2DEventHandling_Slice2DEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DEvent_o *source;
  bool bVar5;
  
  if (DAT_18344298a == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_18344298a = '\x01';
  }
  source = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)
             FUN_1802ba6a0(Slicer2DEventHandling_TypeInfo->static_fields);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public static void add_globalSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value) { } | RVA 0x5B1520 | VA 0x1805B1520 | Ghidra 函数: Slicer2DEventHandling$$add_globalSliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__add_globalSliceResultEvent
               (Slicer2DEventHandling_Slice2DResultEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DResultEvent_o *a;
  bool bVar5;
  
  if (DAT_18344298b == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_18344298b = '\x01';
  }
  a = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)
             FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public static void remove_globalSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value) { } | RVA 0x5B1AA0 | VA 0x1805B1AA0 | Ghidra 函数: Slicer2DEventHandling$$remove_globalSliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__remove_globalSliceResultEvent
               (Slicer2DEventHandling_Slice2DResultEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DResultEvent_o *source;
  bool bVar5;
  
  if (DAT_18344298c == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_18344298c = '\x01';
  }
  source = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)
             FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public static void add_anchorGlobalSliceEvent(Slicer2DEventHandling.Slice2DEvent value) { } | RVA 0x5B11A0 | VA 0x1805B11A0 | Ghidra 函数: Slicer2DEventHandling$$add_anchorGlobalSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__add_anchorGlobalSliceEvent
               (Slicer2DEventHandling_Slice2DEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DEvent_o *a;
  bool bVar5;
  
  if (DAT_18344298d == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_18344298d = '\x01';
  }
  a = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)
             FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceEvent);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public static void remove_anchorGlobalSliceEvent(Slicer2DEventHandling.Slice2DEvent value) { } | RVA 0x5B1720 | VA 0x1805B1720 | Ghidra 函数: Slicer2DEventHandling$$remove_anchorGlobalSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__remove_anchorGlobalSliceEvent
               (Slicer2DEventHandling_Slice2DEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DEvent_o *source;
  bool bVar5;
  
  if (DAT_18344298e == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_18344298e = '\x01';
  }
  source = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)
             FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceEvent);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public static void add_anchorGlobalSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value) { } | RVA 0x5B1260 | VA 0x1805B1260 | Ghidra 函数: Slicer2DEventHandling$$add_anchorGlobalSliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__add_anchorGlobalSliceResultEvent
               (Slicer2DEventHandling_Slice2DResultEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DResultEvent_o *a;
  bool bVar5;
  
  if (DAT_18344298f == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_18344298f = '\x01';
  }
  a = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)
             FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->
                            anchorGlobalSliceResultEvent);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public static void remove_anchorGlobalSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value) { } | RVA 0x5B17E0 | VA 0x1805B17E0 | Ghidra 函数: Slicer2DEventHandling$$remove_anchorGlobalSliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__remove_anchorGlobalSliceResultEvent
               (Slicer2DEventHandling_Slice2DResultEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DEventHandling_Slice2DResultEvent_o *source;
  bool bVar5;
  
  if (DAT_183442990 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_183442990 = '\x01';
  }
  source = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass ==
          Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)
             FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->
                            anchorGlobalSliceResultEvent);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DEventHandling :: public void ClearEvents() { } | RVA 0x5B0FE0 | VA 0x1805B0FE0 | Ghidra 函数: Slicer2DEventHandling$$ClearEvents ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__ClearEvents(Slicer2DEventHandling_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).sliceEvent = (Slicer2DEventHandling_Slice2DEvent_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  (__this->fields).sliceResultEvent = (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).sliceResultEvent,0);
  (__this->fields).anchorSliceEvent = (Slicer2DEventHandling_Slice2DEvent_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).anchorSliceEvent,0);
  (__this->fields).anchorSliceResultEvent = (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).anchorSliceResultEvent >> 0xc);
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

/* ==================== Slicer2DEventHandling :: public bool SliceEvent(Slice2D slice) { } | RVA 0x5B1170 | VA 0x1805B1170 | Ghidra 函数: Slicer2DEventHandling$$SliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DEventHandling__SliceEvent
               (Slicer2DEventHandling_o *__this,Slice2D_o *slice,MethodInfo *method)

{
  Slicer2DEventHandling_Slice2DEvent_o *pSVar1;
  char cVar2;
  
  if ((__this->fields).sliceEvent != (Slicer2DEventHandling_Slice2DEvent_o *)0x0) {
    pSVar1 = (__this->fields).sliceEvent;
    cVar2 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                      ((pSVar1->fields).super.super.method_code,slice,
                       (pSVar1->fields).super.super.method);
    return cVar2 != '\0';
  }
  return true;
}

/* ==================== Slicer2DEventHandling :: public bool AnchorSliceEvent(Slice2D slice) { } | RVA 0x5B0FB0 | VA 0x1805B0FB0 | Ghidra 函数: Slicer2DEventHandling$$AnchorSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DEventHandling__AnchorSliceEvent
               (Slicer2DEventHandling_o *__this,Slice2D_o *slice,MethodInfo *method)

{
  Slicer2DEventHandling_Slice2DEvent_o *pSVar1;
  char cVar2;
  
  if ((__this->fields).anchorSliceEvent != (Slicer2DEventHandling_Slice2DEvent_o *)0x0) {
    pSVar1 = (__this->fields).anchorSliceEvent;
    cVar2 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                      ((pSVar1->fields).super.super.method_code,slice,
                       (pSVar1->fields).super.super.method);
    return cVar2 != '\0';
  }
  return true;
}

/* ==================== Slicer2DEventHandling :: public static bool GlobalSliceEvent(Slice2D slice) { } | RVA 0x5B1040 | VA 0x1805B1040 | Ghidra 函数: Slicer2DEventHandling$$GlobalSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DEventHandling__GlobalSliceEvent(Slice2D_o *slice,MethodInfo *method)

{
  Slicer2DEventHandling_Slice2DEvent_o *pSVar1;
  char cVar2;
  
  if (DAT_183442991 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_183442991 = '\x01';
  }
  if (Slicer2DEventHandling_TypeInfo->static_fields->globalSliceEvent !=
      (Slicer2DEventHandling_Slice2DEvent_o *)0x0) {
    pSVar1 = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceEvent;
    cVar2 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                      ((pSVar1->fields).super.super.method_code,slice,
                       (pSVar1->fields).super.super.method);
    return cVar2 != '\0';
  }
  return true;
}

/* ==================== Slicer2DEventHandling :: public static bool AnchorGlobalSliceEvent(Slice2D slice) { } | RVA 0x5B0EF0 | VA 0x1805B0EF0 | Ghidra 函数: Slicer2DEventHandling$$AnchorGlobalSliceEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2DEventHandling__AnchorGlobalSliceEvent(Slice2D_o *slice,MethodInfo *method)

{
  if (DAT_183442992 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_183442992 = '\x01';
  }
  return Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent ==
         (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0;
}

/* ==================== Slicer2DEventHandling :: public void Result(Slice2D slice) { } | RVA 0x5B10A0 | VA 0x1805B10A0 | Ghidra 函数: Slicer2DEventHandling$$Result ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__Result
               (Slicer2DEventHandling_o *__this,Slice2D_o *slice,MethodInfo *method)

{
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar1;
  
  if (DAT_183442993 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_183442993 = '\x01';
  }
  if ((__this->fields).sliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
    pSVar1 = (__this->fields).sliceResultEvent;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,slice,(pSVar1->fields).super.super.method);
  }
  if (Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent !=
      (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
    pSVar1 = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,slice,(pSVar1->fields).super.super.method);
  }
  if ((__this->fields).anchorSliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0)
  {
    pSVar1 = (__this->fields).anchorSliceResultEvent;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,slice,(pSVar1->fields).super.super.method);
  }
  if (Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent !=
      (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
    pSVar1 = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,slice,(pSVar1->fields).super.super.method);
  }
  return;
}

/* ==================== Slicer2DEventHandling :: public void AnchorResult(Slice2D slice) { } | RVA 0x5B0F30 | VA 0x1805B0F30 | Ghidra 函数: Slicer2DEventHandling$$AnchorResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DEventHandling__AnchorResult
               (Slicer2DEventHandling_o *__this,Slice2D_o *slice,MethodInfo *method)

{
  Slicer2DEventHandling_Slice2DResultEvent_o *pSVar1;
  
  if (DAT_183442994 == '\0') {
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    DAT_183442994 = '\x01';
  }
  if ((__this->fields).anchorSliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0)
  {
    pSVar1 = (__this->fields).anchorSliceResultEvent;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,slice,(pSVar1->fields).super.super.method);
  }
  if (Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent !=
      (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
    pSVar1 = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,slice,(pSVar1->fields).super.super.method);
  }
  return;
}

/* ==================== Slicer2DEventHandling :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2DEventHandling.Slice2DEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x5ADFF0 | VA 0x1805ADFF0 | Ghidra 函数: System.Predicate<object>$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Predicate<object>___ctor__ICF2(void)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  longlong in_RCX;
  undefined *puVar5;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar3 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar2 = FUN_1802b4820();
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        puVar5 = &DAT_180002d00;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60();
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680();
          puVar5 = &DAT_180002de0;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180004e30;
          }
        }
        else {
          cVar3 = FUN_1802b5680();
          puVar5 = &DAT_180002c00;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002cb0;
          }
        }
      }
      *(undefined **)(in_RCX + 0x18) = puVar5;
    }
    else {
      if (in_RDX == 0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
      *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
    }
  }
  else if (cVar3 == '\x01') {
    *(undefined **)(in_RCX + 0x18) = &DAT_180002dd0;
  }
  else {
    *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
    *(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
  }
  *(undefined **)(in_RCX + 0x38) = &DAT_180002b90;
  return;
}

/* ==================== Slicer2DEventHandling.Slice2DEvent :: public virtual bool Invoke(Slice2D slice) { } | RVA 0x3A8430 | VA 0x1803A8430 | Ghidra 函数: System.Action<int>$$Invoke__ICF171 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int>__Invoke__ICF171
               (System_Action_int__o *__this,int32_t obj,MethodInfo_3A8430 *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a843c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,obj,(__this->fields).super.super.method);
  return;
}

/* ==================== Slicer2DEventHandling.Slice2DEvent :: public virtual IAsyncResult BeginInvoke(Slice2D slice, AsyncCallback callback, object object) { } | RVA 0x3A8400 | VA 0x1803A8400 | Ghidra 函数: System.AsyncCallback$$BeginInvoke__ICF32 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
System_AsyncCallback__BeginInvoke__ICF32
          (System_AsyncCallback_o *__this,System_IAsyncResult_o *ar,System_AsyncCallback_o *callback
          ,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  System_IAsyncResult_o *pSStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  pSStack_18 = ar;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pSStack_18);
  return pSVar1;
}

/* ==================== Slicer2DEventHandling.Slice2DEvent :: public virtual bool EndInvoke(IAsyncResult result) { } | RVA 0x3A8200 | VA 0x1803A8200 | Ghidra 函数: DelegateUtl.BoolReturnEvent$$EndInvoke__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DelegateUtl_BoolReturnEvent__EndInvoke__ICF12
               (DelegateUtl_BoolReturnEvent_o *__this,System_IAsyncResult_o *result,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  longlong lVar3;
  undefined *puVar4;
  
  lVar3 = thunk_FUN_1802b6260(result,0);
  if (lVar3 != 0) {
    puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
    return (bool)*puVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== Slicer2DEventHandling.Slice2DResultEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x5ACA60 | VA 0x1805ACA60 | Ghidra 函数: FastPool.ObjPoolEvent<object>$$.ctor__ICF22 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FastPool_ObjPoolEvent<object>___ctor__ICF22(void)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  longlong in_RCX;
  undefined *puVar5;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar3 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar2 = FUN_1802b4820();
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        puVar5 = &DAT_180002d00;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60();
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680();
          puVar5 = &DAT_180002de0;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180004e30;
          }
        }
        else {
          cVar3 = FUN_1802b5680();
          puVar5 = &DAT_180004e10;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002cb0;
          }
        }
      }
      *(undefined **)(in_RCX + 0x18) = puVar5;
    }
    else {
      if (in_RDX == 0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
      *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
    }
  }
  else if (cVar3 == '\x01') {
    *(undefined **)(in_RCX + 0x18) = &DAT_180002dd0;
  }
  else {
    *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
    *(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
  }
  *(undefined **)(in_RCX + 0x38) = &DAT_180003190;
  return;
}

/* ==================== Slicer2DEventHandling.Slice2DResultEvent :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__EndInvoke__ICF235
               (System_Action_o *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  longlong lStackX_18;
  undefined auStackX_20 [8];
  
  func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
  if (lStackX_18 != 0) {
    func_0x00018030ea50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}
