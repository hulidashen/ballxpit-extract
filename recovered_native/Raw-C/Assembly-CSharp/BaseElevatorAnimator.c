/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseElevatorAnimator :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseElevatorAnimator :: private void Update() { } | RVA 0x3A2650 | VA 0x1803A2650 | Ghidra 函数: BaseElevatorAnimator$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorAnimator__Update(BaseElevatorAnimator_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Renderer_o *__this_00;
  ElevatorGear_array *pEVar3;
  code *pcVar4;
  UnityEngine_MaterialPropertyBlock_o *pUVar5;
  UnityEngine_MeshRenderer_array *pUVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  
  if (DAT_183441c78 == '\0') {
    FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
    FUN_1802b54c0();
    DAT_183441c78 = '\x01';
  }
  fVar1 = (__this->fields).time;
  fVar2 = (__this->fields).speed;
  fVar10 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  (__this->fields).time = fVar10 * fVar2 + fVar1;
  if ((__this->fields).ropesPropertyBlock == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    pUVar5 = (UnityEngine_MaterialPropertyBlock_o *)
             thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
    UnityEngine_MaterialPropertyBlock___ctor(pUVar5,(MethodInfo *)0x0);
    (__this->fields).ropesPropertyBlock = pUVar5;
    thunk_FUN_180331db0(&(__this->fields).ropesPropertyBlock,pUVar5);
  }
  pUVar6 = (__this->fields).ropes;
  uVar7 = 0;
  uVar8 = 0;
  if (pUVar6 != (UnityEngine_MeshRenderer_array *)0x0) {
    lVar9 = 0x20;
    do {
      if (*(int *)&pUVar6->max_length <= (int)uVar8) {
        pEVar3 = (__this->fields).gears;
        goto joined_r0x0001803a277d;
      }
      pUVar5 = (__this->fields).ropesPropertyBlock;
      if (pUVar5 == (UnityEngine_MaterialPropertyBlock_o *)0x0) break;
      UnityEngine_MaterialPropertyBlock__SetFloat
                (pUVar5,StringLiteral_15614,(__this->fields).time,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).ropes;
      if (pUVar6 == (UnityEngine_MeshRenderer_array *)0x0) break;
      if (*(uint *)&pUVar6->max_length <= uVar8) goto LAB_1803a27d8;
      __this_00 = *(UnityEngine_Renderer_o **)((longlong)pUVar6->m_Items + lVar9 + -0x20);
      if (__this_00 == (UnityEngine_Renderer_o *)0x0) break;
      UnityEngine_Renderer__SetPropertyBlock__ICF2
                (__this_00,(__this->fields).ropesPropertyBlock,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).ropes;
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 8;
    } while (pUVar6 != (UnityEngine_MeshRenderer_array *)0x0);
  }
LAB_1803a27d2:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
joined_r0x0001803a277d:
  if (pEVar3 == (ElevatorGear_array *)0x0) goto LAB_1803a27d2;
  if (*(int *)&pEVar3->max_length <= (int)uVar7) {
    return;
  }
  pEVar3 = (__this->fields).gears;
  if (pEVar3 == (ElevatorGear_array *)0x0) goto LAB_1803a27d2;
  if (*(uint *)&pEVar3->max_length <= uVar7) {
LAB_1803a27d8:
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  ElevatorGear__SetRotation(pEVar3->m_Items + (int)uVar7,(__this->fields).time,(MethodInfo *)0x0);
  pEVar3 = (__this->fields).gears;
  uVar7 = uVar7 + 1;
  goto joined_r0x0001803a277d;
}

/* ==================== BaseElevatorAnimator :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
