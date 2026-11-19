/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PolyLineFX :: public override void Run(DamageType dt, Vector3 startPos, Vector3 endPos, bool isBaby, float thickness) { } | RVA 0x3C07B0 | VA 0x1803C07B0 | Ghidra 函数: PolyLineFX$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PolyLineFX__Run(PolyLineFX_o *__this,int32_t dt,UnityEngine_Vector3_o *startPos,
                    UnityEngine_Vector3_o *endPos,bool isBaby,float thickness,MethodInfo *method)

{
  Shapes_Polyline_o *pSVar1;
  ColorMgr_o *__this_00;
  code *pcVar2;
  UnityEngine_Color_o *pUVar3;
  Il2CppObject *msg;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183441dab == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441dab = '\x01';
  }
  pSVar1 = (__this->fields).TgtLine;
  __this_00 = ColorMgr_TypeInfo->static_fields->I;
  if (__this_00 != (ColorMgr_o *)0x0) {
    pUVar3 = ColorMgr__GetColor(&UStack_18,__this_00,dt,(MethodInfo *)0x0);
    if (pSVar1 != (Shapes_Polyline_o *)0x0) {
      UStack_18.fields.r = (pUVar3->fields).r;
      UStack_18.fields.g = (pUVar3->fields).g;
      UStack_18.fields.b = (pUVar3->fields).b;
      UStack_18.fields.a = (pUVar3->fields).a;
      (*(pSVar1->klass->vtable)._5_set_Color.methodPtr)
                (pSVar1,&UStack_18,(pSVar1->klass->vtable)._5_set_Color.method);
      pSVar1 = (__this->fields).TgtLine;
      if (pSVar1 != (Shapes_Polyline_o *)0x0) {
        UStack_18.fields.r = (startPos->fields).x;
        UStack_18.fields.g = (startPos->fields).y;
        UStack_18.fields.b = (startPos->fields).z;
        Shapes_Polyline__SetPointPosition
                  (pSVar1,0,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).TgtLine;
        if (pSVar1 != (Shapes_Polyline_o *)0x0) {
          UStack_18.fields.r = (endPos->fields).x;
          UStack_18.fields.g = (endPos->fields).y;
          UStack_18.fields.b = (endPos->fields).z;
          Shapes_Polyline__SetPointPosition
                    (pSVar1,1,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0);
          if (DAT_183441dad == '\0') {
            FUN_1802b54c0(&PolyLineFX_<_Run>d__3_TypeInfo);
            DAT_183441dad = '\x01';
          }
          msg = (Il2CppObject *)thunk_FUN_1802f0450(PolyLineFX_<_Run>d__3_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this;
          thunk_FUN_180331db0(&msg[1].monitor);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PolyLineFX :: public override void Run(DamageType dt, Vector3 pos, float range) { } | RVA 0x3C0490 | VA 0x1803C0490 | Ghidra 函数: PolyLineFX$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PolyLineFX__Run(PolyLineFX_o *__this,int32_t dt,UnityEngine_Vector3_o *pos,float range,
                    MethodInfo *method)

{
  Shapes_Polyline_o *pSVar1;
  ColorMgr_o *__this_00;
  code *pcVar2;
  UnityEngine_Color_o *pUVar3;
  Il2CppObject *msg;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Color_o aUStack_78 [7];
  
  if (DAT_183441dac == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441dac = '\x01';
  }
  pSVar1 = (__this->fields).TgtLine;
  __this_00 = ColorMgr_TypeInfo->static_fields->I;
  if (__this_00 != (ColorMgr_o *)0x0) {
    pUVar3 = ColorMgr__GetColor(aUStack_78,__this_00,dt,(MethodInfo *)0x0);
    if (pSVar1 != (Shapes_Polyline_o *)0x0) {
      aUStack_78[0].fields.r = (pUVar3->fields).r;
      aUStack_78[0].fields.g = (pUVar3->fields).g;
      aUStack_78[0].fields.b = (pUVar3->fields).b;
      aUStack_78[0].fields.a = (pUVar3->fields).a;
      (*(pSVar1->klass->vtable)._5_set_Color.methodPtr)
                (pSVar1,aUStack_78,(pSVar1->klass->vtable)._5_set_Color.method);
      if ((__this->fields).super.Type != 0) {
LAB_1803c06fd:
        if (DAT_183441dad == '\0') {
          FUN_1802b54c0(&PolyLineFX_<_Run>d__3_TypeInfo);
          DAT_183441dad = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(PolyLineFX_<_Run>d__3_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
        return;
      }
      fVar7 = range * 0.0 * 0.5;
      fVar6 = range * -1.0 * 0.5;
      fVar5 = range * 0.0 * 0.5;
      pSVar1 = (__this->fields).TgtLine;
      aUStack_78[0].fields.r = (pos->fields).x;
      aUStack_78[0].fields.g = (pos->fields).y;
      fVar4 = (float)aUStack_78[0].fields._0_8_;
      if (pSVar1 != (Shapes_Polyline_o *)0x0) {
        aUStack_78[0].fields.g = SUB84(aUStack_78[0].fields._0_8_,4) + range * 0.5;
        aUStack_78[0].fields.r = fVar4 + range * 0.5;
        aUStack_78[0].fields.b = (pos->fields).z + fVar7;
        Shapes_Polyline__SetPointPosition
                  (pSVar1,0,(UnityEngine_Vector3_o *)aUStack_78,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).TgtLine;
        aUStack_78[0].fields.r = (pos->fields).x;
        aUStack_78[0].fields.g = (pos->fields).y;
        fVar4 = (float)aUStack_78[0].fields._0_8_;
        if (pSVar1 != (Shapes_Polyline_o *)0x0) {
          aUStack_78[0].fields.g = fVar6 + SUB84(aUStack_78[0].fields._0_8_,4);
          aUStack_78[0].fields.r = range * 0.5 + fVar4;
          aUStack_78[0].fields.b = fVar5 + (pos->fields).z;
          Shapes_Polyline__SetPointPosition
                    (pSVar1,1,(UnityEngine_Vector3_o *)aUStack_78,(MethodInfo *)0x0);
          pSVar1 = (__this->fields).TgtLine;
          aUStack_78[0].fields.r = (pos->fields).x;
          aUStack_78[0].fields.g = (pos->fields).y;
          fVar4 = (float)aUStack_78[0].fields._0_8_;
          if (pSVar1 != (Shapes_Polyline_o *)0x0) {
            aUStack_78[0].fields.g = SUB84(aUStack_78[0].fields._0_8_,4) - range * 0.5;
            aUStack_78[0].fields.r = fVar4 - range * 0.5;
            aUStack_78[0].fields.b = (pos->fields).z - fVar7;
            Shapes_Polyline__SetPointPosition
                      (pSVar1,2,(UnityEngine_Vector3_o *)aUStack_78,(MethodInfo *)0x0);
            pSVar1 = (__this->fields).TgtLine;
            aUStack_78[0].fields.r = (pos->fields).x;
            aUStack_78[0].fields.g = (pos->fields).y;
            fVar4 = (float)aUStack_78[0].fields._0_8_;
            if (pSVar1 != (Shapes_Polyline_o *)0x0) {
              aUStack_78[0].fields.g = SUB84(aUStack_78[0].fields._0_8_,4) - fVar6;
              aUStack_78[0].fields.r = fVar4 - range * 0.5;
              aUStack_78[0].fields.b = (pos->fields).z - fVar5;
              Shapes_Polyline__SetPointPosition
                        (pSVar1,3,(UnityEngine_Vector3_o *)aUStack_78,(MethodInfo *)0x0);
              goto LAB_1803c06fd;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PolyLineFX :: private IEnumerator<float> _Run() { } | RVA 0x3C0950 | VA 0x1803C0950 | Ghidra 函数: PolyLineFX$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PolyLineFX___Run(PolyLineFX_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441dad == '\0') {
    FUN_1802b54c0(&PolyLineFX_<_Run>d__3_TypeInfo);
    DAT_183441dad = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PolyLineFX_<_Run>d__3_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PolyLineFX :: public override float GetThickness() { } | RVA 0x3C0470 | VA 0x1803C0470 | Ghidra 函数: PolyLineFX$$GetThickness ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PolyLineFX__GetThickness(PolyLineFX_o *__this,MethodInfo *method)

{
  Shapes_Polyline_o *pSVar1;
  code *pcVar2;
  float fVar3;
  
  pSVar1 = (__this->fields).TgtLine;
  if (pSVar1 != (Shapes_Polyline_o *)0x0) {
    return (pSVar1->fields).thickness;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== PolyLineFX :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PolyLineFX.<_Run>d__3 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PolyLineFX.<_Run>d__3 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PolyLineFX.<_Run>d__3 :: private bool MoveNext() { } | RVA 0x3D38B0 | VA 0x1803D38B0 | Ghidra 函数: PolyLineFX.<_Run>d__3$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PolyLineFX_<_Run>d__3__MoveNext(PolyLineFX___Run_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  TimeMgr_o *__this_00;
  FXMgr_o *__this_01;
  code *pcVar2;
  undefined uVar3;
  float fVar4;
  
  if (DAT_183441dae == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441dae = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    __this_00 = TimeMgr_TypeInfo->static_fields->I;
    if (__this_00 != (TimeMgr_o *)0x0) {
      fVar4 = TimeMgr__WaitForGameSeconds(__this_00,0.18,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_1803d395f:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803d395f;
    FXMgr__RemoveLineFX(__this_01,(LineFX_o *)(__this->fields).__4__this,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== PolyLineFX.<_Run>d__3 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PolyLineFX.<_Run>d__3 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D3970 | VA 0x1803D3970 | Ghidra 函数: PolyLineFX.<_Run>d__3$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PolyLineFX_<_Run>d__3__System_Collections_IEnumerator_Reset
               (PolyLineFX___Run_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_PolyLineFX_<_Run>d__3_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PolyLineFX.<_Run>d__3 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}
