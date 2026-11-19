/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PlayerCharControllerFalconer :: public override void Init() { } | RVA 0x3BF140 | VA 0x1803BF140 | Ghidra 函数: PlayerCharControllerFalconer$$Init ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharControllerFalconer__Init(PlayerCharControllerFalconer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Animator_o *pUVar4;
  code *pcVar5;
  uint uVar6;
  
  if (DAT_183441d9c == '\0') {
    FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
    DAT_183441d9c = '\x01';
  }
  if (DAT_183441d97 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441d97 = '\x01';
  }
  __this_00 = (UnityEngine_Renderer_o *)(__this->fields).super.MeshColliderViz;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled
              (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).AnimFalconLeft;
    if (*(int *)&(PlayerCharControllerFalconer_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerCharControllerFalconer_TypeInfo);
    }
    if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool__ICF2
                (pUVar4,PlayerCharControllerFalconer_TypeInfo->static_fields->kIsFlyingProp,false,
                 (MethodInfo *)0x0);
      pUVar4 = (__this->fields).AnimFalconRight;
      if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetBool__ICF2
                  (pUVar4,PlayerCharControllerFalconer_TypeInfo->static_fields->kIsFlyingProp,false,
                   (MethodInfo *)0x0);
        PlayerCharControllerFalconer_TypeInfo->static_fields->I = __this;
        if (_DAT_183459b48 != 0) {
          uVar6 = (uint)((ulonglong)PlayerCharControllerFalconer_TypeInfo->static_fields >> 0xc);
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
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== PlayerCharControllerFalconer :: public override void InitEnding(Material mat) { } | RVA 0x3BEFA0 | VA 0x1803BEFA0 | Ghidra 函数: PlayerCharControllerFalconer$$InitEnding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharControllerFalconer__InitEnding
               (PlayerCharControllerFalconer_o *__this,UnityEngine_Material_o *mat,
               MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_Component_o *pUVar3;
  code *pcVar4;
  System_String_o *name;
  UnityEngine_GameObject_o *pUVar5;
  
  if (DAT_183441d98 == '\0') {
    FUN_1802b54c0(&StringLiteral_10311);
    DAT_183441d98 = '\x01';
  }
  pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).super.MeshColliderViz;
  if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled(pUVar1,false,(MethodInfo *)0x0);
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    PlayerCharController__SetMoveDir
              ((PlayerCharController_o *)__this,
               (UnityEngine_Vector2_o)
               (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,(MethodInfo *)0x0);
    if (DAT_183441c9c == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441c9c = '\x01';
    }
    (*(__this->klass->vtable)._6_SetAimDir.methodPtr)
              (__this,(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields);
    pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).super.SkinnedMesh;
    if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,mat,(MethodInfo *)0x0);
      name = StringLiteral_10311;
      pUVar2 = (__this->fields).super.AnimController;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetLayerWeight(pUVar2,1,0.0,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).super.AnimController;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetLayerWeight(pUVar2,2,0.0,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).super.AnimController;
          if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetTrigger(pUVar2,name,(MethodInfo *)0x0);
            pUVar3 = (UnityEngine_Component_o *)(__this->fields).AnimFalconLeft;
            if (pUVar3 != (UnityEngine_Component_o *)0x0) {
              pUVar5 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
                pUVar3 = (UnityEngine_Component_o *)(__this->fields).AnimFalconRight;
                if (pUVar3 != (UnityEngine_Component_o *)0x0) {
                  pUVar5 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
                  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PlayerCharControllerFalconer :: public override void SetAnimSpeed(float speed) { } | RVA 0x3BF700 | VA 0x1803BF700 | Ghidra 函数: PlayerCharControllerFalconer$$SetAnimSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharControllerFalconer__SetAnimSpeed
               (PlayerCharControllerFalconer_o *__this,float speed,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = (__this->fields).super.AnimController;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__set_speed(pUVar1,speed,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).AnimFalconLeft;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__set_speed(pUVar1,speed,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).AnimFalconRight;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__set_speed(pUVar1,speed,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PlayerCharControllerFalconer :: public void RunFalconPulse() { } | RVA 0x3BF270 | VA 0x1803BF270 | Ghidra 函数: PlayerCharControllerFalconer$$RunFalconPulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharControllerFalconer__RunFalconPulse
               (PlayerCharControllerFalconer_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183441d9d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441d9d = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._pulseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183441d9e == '\0') {
    FUN_1802b54c0(&PlayerCharControllerFalconer_<_RunFalconPulse>d__9_TypeInfo);
    DAT_183441d9e = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(PlayerCharControllerFalconer_<_RunFalconPulse>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2);
  *(undefined4 *)&msg[1].monitor = 0x3e800000;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._pulseAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== PlayerCharControllerFalconer :: private IEnumerator<float> _RunFalconPulse(float len) { } | RVA 0x3BF760 | VA 0x1803BF760 | Ghidra 函数: PlayerCharControllerFalconer$$_RunFalconPulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PlayerCharControllerFalconer___RunFalconPulse
          (PlayerCharControllerFalconer_o *__this,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441d9e == '\0') {
    FUN_1802b54c0(&PlayerCharControllerFalconer_<_RunFalconPulse>d__9_TypeInfo);
    DAT_183441d9e = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(PlayerCharControllerFalconer_<_RunFalconPulse>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[1].monitor = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PlayerCharControllerFalconer :: public override void SetAimDir(Vector2 dir) { } | RVA 0x3BF330 | VA 0x1803BF330 | Ghidra 函数: PlayerCharControllerFalconer$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharControllerFalconer__SetAimDir
               (PlayerCharControllerFalconer_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  BallMgr_o *pBVar1;
  Player_o *pPVar2;
  UnityEngine_Component_o *pUVar3;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Animator_o *__this_01;
  float fVar9;
  float fStackX_20;
  float fStackX_24;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441d9f == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183441d9f = '\x01';
  }
  if (DAT_183441d99 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&StringLiteral_187);
    DAT_183441d99 = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_1803bf6ed;
  iVar5 = CharBattleInst__GetAimMode(__this_00,(MethodInfo *)0x0);
  fStackX_24 = dir.fields.y;
  fStackX_20 = dir.fields.x;
  if (iVar5 == 3) {
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (DAT_183441d86 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d86 = '\x01';
    }
    fVar9 = UnityEngine_Vector2__SignedAngle
                      ((UnityEngine_Vector2_o)
                       (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,dir,
                       (MethodInfo *)0x0);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1803bf6ed;
    UStack_48.fields._0_8_ = CONCAT44(0xc2b40000,fVar9);
    UStack_48.fields.z = 90.0;
    UnityEngine_Transform__set_localEulerAngles(pUVar8,&UStack_48,(MethodInfo *)0x0);
    __this_01 = (__this->fields).super.AnimController;
    if (__this_01 == (UnityEngine_Animator_o *)0x0) goto LAB_1803bf6ed;
    fVar9 = 1.0;
  }
  else {
    __this_01 = (__this->fields).super.AnimController;
    if (__this_01 == (UnityEngine_Animator_o *)0x0) goto LAB_1803bf6ed;
    fVar9 = fStackX_20 + 1.0;
  }
  UnityEngine_Animator__SetFloat(__this_01,StringLiteral_187,fVar9,(MethodInfo *)0x0);
  (__this->fields).super.AnimAimDir.fields.x = fStackX_20;
  (__this->fields).super.AnimAimDir.fields.y = fStackX_24;
  pBVar1 = BallMgr_TypeInfo->static_fields->I;
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar2 = Player_TypeInfo->static_fields->I;
  if (pPVar2 != (Player_o *)0x0) {
    pUVar6 = Player__GetMouseWorldPos(aUStack_38,pPVar2,(MethodInfo *)0x0);
    if (pBVar1 != (BallMgr_o *)0x0) {
      UStack_48.fields.x = (pUVar6->fields).x;
      UStack_48.fields.y = (pUVar6->fields).y;
      UStack_48.fields.z = (pUVar6->fields).z;
      UVar7 = BallMgr__MousePosToAimDir(pBVar1,&UStack_48,0,(MethodInfo *)0x0);
      pUVar3 = (UnityEngine_Component_o *)(__this->fields).AnimFalconLeft;
      if (pUVar3 != (UnityEngine_Component_o *)0x0) {
        pUVar8 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0);
        if (DAT_183441c9c == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441c9c = '\x01';
        }
        fVar9 = UnityEngine_Vector2__SignedAngle
                          ((UnityEngine_Vector2_o)
                           (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,UVar7,
                           (MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          UStack_48.fields.z = 0.0;
          UStack_48.fields._0_8_ = (ulonglong)((uint)fVar9 ^ 0x80000000) << 0x20;
          UnityEngine_Transform__set_localEulerAngles(pUVar8,&UStack_48,(MethodInfo *)0x0);
          pBVar1 = BallMgr_TypeInfo->static_fields->I;
          pPVar2 = Player_TypeInfo->static_fields->I;
          if (pPVar2 != (Player_o *)0x0) {
            pUVar6 = Player__GetMouseWorldPos(aUStack_38,pPVar2,(MethodInfo *)0x0);
            if (pBVar1 != (BallMgr_o *)0x0) {
              UStack_48.fields.x = (pUVar6->fields).x;
              UStack_48.fields.y = (pUVar6->fields).y;
              UStack_48.fields.z = (pUVar6->fields).z;
              UVar7 = BallMgr__MousePosToAimDir(pBVar1,&UStack_48,1,(MethodInfo *)0x0);
              pUVar3 = (UnityEngine_Component_o *)(__this->fields).AnimFalconRight;
              if (pUVar3 != (UnityEngine_Component_o *)0x0) {
                pUVar8 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0);
                if (DAT_183441c9c == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                  DAT_183441c9c = '\x01';
                }
                fVar9 = UnityEngine_Vector2__SignedAngle
                                  ((UnityEngine_Vector2_o)
                                   (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,
                                   UVar7,(MethodInfo *)0x0);
                if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                  UStack_48.fields.z = 0.0;
                  UStack_48.fields._0_8_ = (ulonglong)((uint)fVar9 ^ 0x80000000) << 0x20;
                  UnityEngine_Transform__set_localEulerAngles(pUVar8,&UStack_48,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1803bf6ed:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PlayerCharControllerFalconer :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerCharControllerFalconer :: private static void .cctor() { } | RVA 0x3BF7E0 | VA 0x1803BF7E0 | Ghidra 函数: PlayerCharControllerFalconer$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharControllerFalconer___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_183441da0 == '\0') {
    FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10339);
    DAT_183441da0 = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(StringLiteral_10339,(MethodInfo *)0x0);
  PlayerCharControllerFalconer_TypeInfo->static_fields->kIsFlyingProp = iVar1;
  return;
}

/* ==================== PlayerCharControllerFalconer.<_RunFalconPulse>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PlayerCharControllerFalconer.<_RunFalconPulse>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PlayerCharControllerFalconer.<_RunFalconPulse>d__9 :: private bool MoveNext() { } | RVA 0x3CFBD0 | VA 0x1803CFBD0 | Ghidra 函数: PlayerCharControllerFalconer.<_RunFalconPulse>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerCharControllerFalconer_<_RunFalconPulse>d__9__MoveNext
               (PlayerCharControllerFalconer___RunFalconPulse_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  PlayerCharControllerFalconer_o *pPVar2;
  TimeMgr_o *pTVar3;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Component_o *pUVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441da1 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441da1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pPVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cfee5;
    (__this->fields)._startTime_5__2 = (pTVar3->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar12 = (__this->fields).len;
    if ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar12) {
      pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar4 != (AnimCurveMgr_o *)0x0) {
        __this_00 = (pAVar4->fields).CrvPulse;
        fVar12 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__2
                                 ,fVar12,(MethodInfo *)0x0);
        if (((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) &&
            (fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar12,(MethodInfo *)0x0),
            pPVar2 != (PlayerCharControllerFalconer_o *)0x0)) &&
           (pUVar5 = (UnityEngine_Component_o *)(pPVar2->fields).AnimFalconLeft,
           pUVar5 != (UnityEngine_Component_o *)0x0)) {
          pUVar9 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0);
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar13 = fVar12 * 0.3 + 1.0;
          UStack_38.fields.x = (pUVar6->oneVector).fields.x;
          UStack_38.fields.y = (pUVar6->oneVector).fields.y;
          fVar12 = (float)UStack_38.fields._0_8_;
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            UStack_38.fields.y = fVar13 * SUB84(UStack_38.fields._0_8_,4);
            UStack_38.fields.x = fVar13 * fVar12;
            UStack_38.fields.z = fVar13 * (pUVar6->oneVector).fields.z;
            UnityEngine_Transform__set_localScale(pUVar9,&UStack_38,(MethodInfo *)0x0);
            pUVar5 = (UnityEngine_Component_o *)(pPVar2->fields).AnimFalconRight;
            if (pUVar5 != (UnityEngine_Component_o *)0x0) {
              pUVar9 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0);
              pUVar5 = (UnityEngine_Component_o *)(pPVar2->fields).AnimFalconLeft;
              if (((pUVar5 != (UnityEngine_Component_o *)0x0) &&
                  (pUVar10 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0),
                  pUVar10 != (UnityEngine_Transform_o *)0x0)) &&
                 (pUVar11 = UnityEngine_Transform__get_localScale
                                      (aUStack_28,pUVar10,(MethodInfo *)0x0),
                 pUVar9 != (UnityEngine_Transform_o *)0x0)) {
                UStack_38.fields.x = (pUVar11->fields).x;
                UStack_38.fields.y = (pUVar11->fields).y;
                UStack_38.fields.z = (pUVar11->fields).z;
                UnityEngine_Transform__set_localScale(pUVar9,&UStack_38,(MethodInfo *)0x0);
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
      }
    }
    else if ((pPVar2 != (PlayerCharControllerFalconer_o *)0x0) &&
            (pUVar5 = (UnityEngine_Component_o *)(pPVar2->fields).AnimFalconLeft,
            pUVar5 != (UnityEngine_Component_o *)0x0)) {
      pUVar9 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        UStack_38.fields.x = (pUVar6->oneVector).fields.x;
        UStack_38.fields.y = (pUVar6->oneVector).fields.y;
        UStack_38.fields.z = (pUVar6->oneVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar9,&UStack_38,(MethodInfo *)0x0);
        pUVar5 = (UnityEngine_Component_o *)(pPVar2->fields).AnimFalconRight;
        if (pUVar5 != (UnityEngine_Component_o *)0x0) {
          pUVar9 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0);
          pUVar5 = (UnityEngine_Component_o *)(pPVar2->fields).AnimFalconLeft;
          if (((pUVar5 != (UnityEngine_Component_o *)0x0) &&
              (pUVar10 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0),
              pUVar10 != (UnityEngine_Transform_o *)0x0)) &&
             (pUVar11 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar10,(MethodInfo *)0x0),
             pUVar9 != (UnityEngine_Transform_o *)0x0)) {
            UStack_38.fields.x = (pUVar11->fields).x;
            UStack_38.fields.y = (pUVar11->fields).y;
            UStack_38.fields.z = (pUVar11->fields).z;
            UnityEngine_Transform__set_localScale(pUVar9,&UStack_38,(MethodInfo *)0x0);
            return false;
          }
        }
      }
    }
  }
LAB_1803cfee5:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== PlayerCharControllerFalconer.<_RunFalconPulse>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PlayerCharControllerFalconer.<_RunFalconPulse>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CFEF0 | VA 0x1803CFEF0 | Ghidra 函数: PlayerCharControllerFalconer.<_RunFalconPulse>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharControllerFalconer_<_RunFalconPulse>d__9__System_Collections_IEnumerator_Reset
               (PlayerCharControllerFalconer___RunFalconPulse_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PlayerCharControllerFalconer_<_RunFalconPulse>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerCharControllerFalconer.<_RunFalconPulse>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
