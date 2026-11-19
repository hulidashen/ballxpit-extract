/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ObstacleObjColorized :: public override void Init(BallObj b) { } | RVA 0x7428E0 | VA 0x1807428E0 | Ghidra 函数: ObstacleObj$$Init__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj__Init__ICF2(ObstacleObj_o *__this,BallObj_o *b,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (b != (BallObj_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0)
    ;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(aUStack_28,__this_00,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        UStack_38.fields.x = (pUVar4->fields).x;
        UStack_38.fields.y = (pUVar4->fields).y;
        UStack_38.fields.z = (pUVar4->fields).z;
        UnityEngine_Transform__set_position(pUVar3,&UStack_38,(MethodInfo *)0x0);
        (__this->fields).BallSrc = (b->fields).Inst;
        thunk_FUN_180331db0(&(__this->fields).BallSrc);
        bVar2 = BallUtl__IsBallObstacle((__this->fields).Type,(MethodInfo *)0x0);
        if (bVar2) {
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          fVar5 = UnityEngine_Random__get_value((MethodInfo *)0x0);
          if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1807429e3;
          UStack_38.fields.x = 0.0;
          UStack_38.fields.y = 0.0;
          UStack_38.fields.z = fVar5 * 360.0;
          UnityEngine_Transform__set_localEulerAngles(pUVar3,&UStack_38,(MethodInfo *)0x0);
        }
        ObstacleObj__InitInternal(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1807429e3:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ObstacleObjColorized :: public void .ctor() { } | RVA 0x7429F0 | VA 0x1807429F0 | Ghidra 函数: ObstacleObj$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObstacleObj___ctor__ICF2(ObstacleObj_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  
  if (DAT_1834435ea == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
    DAT_1834435ea = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).TouchingBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).TouchingBalls,pSVar1);
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).TouchedBallsThisFrame = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).TouchedBallsThisFrame);
  (__this->fields)._size = 1.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
