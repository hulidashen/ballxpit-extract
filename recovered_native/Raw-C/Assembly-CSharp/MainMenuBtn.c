/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MainMenuBtn :: private void Awake() { } | RVA 0x55F830 | VA 0x18055F830 | Ghidra 函数: MainMenuBtn$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuBtn__Awake(MainMenuBtn_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_1834427ea == '\0') {
    FUN_1802b54c0(&Method_MainMenuBtn_OnClicked__);
    FUN_1802b54c0(&Method_MainMenuBtn_OnHoverExit__);
    FUN_1802b54c0(&Method_MainMenuBtn_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834427ea = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_MainMenuBtn_OnClicked__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar7;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pCVar4->fields).OnClicked = pDVar9;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
    pCVar4 = (__this->fields).Btn;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnHover;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_MainMenuBtn_OnHover__,
                 (MethodInfo *)0x0);
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      pDVar8 = pDVar10;
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar9 = pDVar10;
        if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar9 = pDVar7;
        }
        if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar7);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        (pCVar4->fields).OnHover = pDVar9;
        if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar7;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar4->fields).OnHover,pDVar8);
      pCVar4 = (__this->fields).Btn;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pDVar8 = (pCVar4->fields).OnHoverExit;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_MainMenuBtn_OnHoverExit__,
                   (MethodInfo *)0x0);
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar4->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar7 = pDVar10;
          if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar7 = pDVar8;
          }
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar8);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          (pCVar4->fields).OnHoverExit = pDVar7;
          if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar10 = pDVar8;
          }
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar8);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        if (_DAT_183459b48 != 0) {
          uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnHoverExit >> 0xc);
          puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar3 = *puVar1;
            LOCK();
            uVar2 = *puVar1;
            if (uVar3 == uVar2) {
              *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
            }
            UNLOCK();
          } while (uVar3 != uVar2);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== MainMenuBtn :: private void OnClicked() { } | RVA 0x55FAC0 | VA 0x18055FAC0 | Ghidra 函数: MainMenuBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuBtn__OnClicked(MainMenuBtn_o *__this,MethodInfo *method)

{
  MainMenuUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834427eb == '\0') {
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    DAT_1834427eb = '\x01';
  }
  __this_00 = MainMenuUI_TypeInfo->static_fields->I;
  if (__this_00 != (MainMenuUI_o *)0x0) {
    MainMenuUI__SelectBtn(__this_00,(__this->fields).Option,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuBtn :: private void OnEnable() { } | RVA 0x55FB20 | VA 0x18055FB20 | Ghidra 函数: MainMenuBtn$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuBtn__OnEnable(MainMenuBtn_o *__this,MethodInfo *method)

{
  MainMenuBtn__SetMatProgress(__this,0.0,(MethodInfo *)0x0);
  return;
}

/* ==================== MainMenuBtn :: private void OnHover() { } | RVA 0x55FBA0 | VA 0x18055FBA0 | Ghidra 函数: MainMenuBtn$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuBtn__OnHover(MainMenuBtn_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834427ec == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834427ec = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  coroutine = MainMenuBtn___LerpToMatProgress(__this,1.0,(MethodInfo *)0x0);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== MainMenuBtn :: public void OnHoverExit() { } | RVA 0x55FB30 | VA 0x18055FB30 | Ghidra 函数: MainMenuBtn$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuBtn__OnHoverExit(MainMenuBtn_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834427ed == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834427ed = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  coroutine = MainMenuBtn___LerpToMatProgress(__this,0.0,(MethodInfo *)0x0);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== MainMenuBtn :: public void SetMat(Material mat) { } | RVA 0x55FCB0 | VA 0x18055FCB0 | Ghidra 函数: MainMenuBtn$$SetMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuBtn__SetMat(MainMenuBtn_o *__this,UnityEngine_Material_o *mat,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  code *pcVar3;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_1834427ee == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    DAT_1834427ee = '\x01';
  }
  pCVar1 = (__this->fields).Btn;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pUVar2 = (pCVar1->fields).ImgBackground;
    __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_00,mat,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_UI_Graphic_o *)0x0) {
      (*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,__this_00);
      MainMenuBtn__SetMatProgress(__this,0.0,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MainMenuBtn :: private IEnumerator<float> _LerpToMatProgress(float tgtProgress) { } | RVA 0x55FD60 | VA 0x18055FD60 | Ghidra 函数: MainMenuBtn$$_LerpToMatProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MainMenuBtn___LerpToMatProgress(MainMenuBtn_o *__this,float tgtProgress,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834427ef == '\0') {
    FUN_1802b54c0(&MainMenuBtn_<_LerpToMatProgress>d__12_TypeInfo);
    DAT_1834427ef = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuBtn_<_LerpToMatProgress>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = tgtProgress;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MainMenuBtn :: private void SetMatProgress(float prog) { } | RVA 0x55FC20 | VA 0x18055FC20 | Ghidra 函数: MainMenuBtn$$SetMatProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuBtn__SetMatProgress(MainMenuBtn_o *__this,float prog,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  code *pcVar3;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_1834427f0 == '\0') {
    FUN_1802b54c0(&StringLiteral_15684);
    DAT_1834427f0 = '\x01';
  }
  pCVar1 = (__this->fields).Btn;
  (__this->fields)._curMatProgress = prog;
  if ((pCVar1 != (CoolButton_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
    __this_00 = (UnityEngine_Material_o *)
                (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                          (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
    if (__this_00 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(__this_00,StringLiteral_15684,prog,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MainMenuBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MainMenuBtn.<_LerpToMatProgress>d__12 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== MainMenuBtn.<_LerpToMatProgress>d__12 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MainMenuBtn.<_LerpToMatProgress>d__12 :: private bool MoveNext() { } | RVA 0x568CB0 | VA 0x180568CB0 | Ghidra 函数: MainMenuBtn.<_LerpToMatProgress>d__12$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuBtn_<_LerpToMatProgress>d__12__MoveNext
               (MainMenuBtn___LerpToMatProgress_d__12_o *__this,MethodInfo *method)

{
  int iVar1;
  MainMenuBtn_o *__this_00;
  AnimCurveMgr_o *pAVar2;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_1834427f1 == '\0') {
    FUN_1802b54c0();
    DAT_1834427f1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar5;
    if (__this_00 == (MainMenuBtn_o *)0x0) goto LAB_180568e1f;
    (__this->fields)._startProgress_5__3 = (__this_00->fields)._curMatProgress;
    (__this->fields)._len_5__4 =
         (float)((uint)((__this->fields).tgtProgress - (__this_00->fields)._curMatProgress) &
                0x7fffffff) * 0.1;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields)._len_5__4 <= fVar5 - (__this->fields)._startTime_5__2) {
    if (__this_00 != (MainMenuBtn_o *)0x0) {
      MainMenuBtn__SetMatProgress(__this_00,(__this->fields).tgtProgress,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar2 != (AnimCurveMgr_o *)0x0) {
      __this_01 = (pAVar2->fields).CrvEaseIn;
      fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar6 = UnityEngine_AnimationCurve__Evaluate
                          (__this_01,
                           (fVar5 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__4,
                           (MethodInfo *)0x0);
        fVar5 = (__this->fields)._startProgress_5__3;
        if (fVar6 < 0.0) {
          fVar6 = 0.0;
        }
        else if (1.0 < fVar6) {
          fVar6 = 1.0;
        }
        if (__this_00 != (MainMenuBtn_o *)0x0) {
          MainMenuBtn__SetMatProgress
                    (__this_00,((__this->fields).tgtProgress - fVar5) * fVar6 + fVar5,
                     (MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_180568e1f:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== MainMenuBtn.<_LerpToMatProgress>d__12 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== MainMenuBtn.<_LerpToMatProgress>d__12 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x568E30 | VA 0x180568E30 | Ghidra 函数: MainMenuBtn.<_LerpToMatProgress>d__12$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuBtn_<_LerpToMatProgress>d__12__System_Collections_IEnumerator_Reset
               (MainMenuBtn___LerpToMatProgress_d__12_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MainMenuBtn_<_LerpToMatProgress>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuBtn.<_LerpToMatProgress>d__12 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
