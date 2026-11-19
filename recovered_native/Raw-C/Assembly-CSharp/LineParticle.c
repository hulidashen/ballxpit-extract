/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LineParticle :: public void .ctor(Pair2D pair) { } | RVA 0x5A1210 | VA 0x1805A1210 | Ghidra 函数: LineParticle$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineParticle___ctor(LineParticle_o *__this,Pair2D_o *pair,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  Vector2D_o *__this_00;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  double dVar5;
  float fStackX_10;
  float fStackX_14;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (pair != (Pair2D_o *)0x0) {
    dVar5 = Vector2D__Distance((pair->fields).A,(pair->fields).B,(MethodInfo *)0x0);
    (__this->fields).length = (float)dVar5 * 0.5;
    dVar5 = Vector2D__Atan2((pair->fields).A,(pair->fields).B,(MethodInfo *)0x0);
    (__this->fields).direction = (float)dVar5;
    __this_00 = Vector2D__op_Addition((pair->fields).A,(pair->fields).B,(MethodInfo *)0x0);
    if (__this_00 != (Vector2D_o *)0x0) {
      UVar3 = Vector2D__ToVector2(__this_00,(MethodInfo *)0x0);
      fStackX_14 = UVar3.fields.y;
      fStackX_10 = UVar3.fields.x;
      (__this->fields).position.fields.y = fStackX_14 * 0.5;
      (__this->fields).position.fields.x = fStackX_10 * 0.5;
      fVar4 = UnityEngine_Random__Range(-0.1,0.1,(MethodInfo *)0x0);
      (__this->fields).velocity.fields.x = fVar4;
      (__this->fields).velocity.fields.y = 0.1;
      iVar2 = UnityEngine_Random__Range__ICF2(-1,1,(MethodInfo *)0x0);
      (__this->fields).angularVelocity = (float)iVar2;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LineParticle :: public Pair2D GetPair() { } | RVA 0x5A1000 | VA 0x1805A1000 | Ghidra 函数: LineParticle$$GetPair ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Pair2D_o * LineParticle__GetPair(LineParticle_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  Vector2D_o *__this_00;
  Vector2D_o *__this_01;
  Pair2D_o *msg;
  float fVar4;
  float fVar5;
  
  if (DAT_1834429e4 == '\0') {
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834429e4 = '\x01';
  }
  fVar1 = (__this->fields).position.fields.x;
  fVar4 = (float)FUN_18034bd60((__this->fields).direction);
  fVar2 = (__this->fields).length;
  fVar3 = (__this->fields).position.fields.y;
  fVar5 = (float)FUN_18034ca70((__this->fields).direction);
  __this_00 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor__ICF2
            (__this_00,(double)(fVar4 * fVar2 + fVar1),(double)(fVar2 * fVar5 + fVar3),
             (MethodInfo *)0x0);
  fVar1 = (__this->fields).position.fields.x;
  fVar4 = (float)FUN_18034bd60((__this->fields).direction);
  fVar2 = (__this->fields).length;
  fVar3 = (__this->fields).position.fields.y;
  fVar5 = (float)FUN_18034ca70((__this->fields).direction);
  __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor__ICF2
            (__this_01,(double)((float)((uint)fVar2 ^ 0x80000000) * fVar4 + fVar1),
             (double)((float)((uint)fVar2 ^ 0x80000000) * fVar5 + fVar3),(MethodInfo *)0x0);
  msg = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).A = __this_00;
  thunk_FUN_180331db0(&msg->fields,__this_00);
  (msg->fields).B = __this_01;
  thunk_FUN_180331db0(&(msg->fields).B,__this_01);
  return msg;
}

/* ==================== LineParticle :: public void Update() { } | RVA 0x5A11B0 | VA 0x1805A11B0 | Ghidra 函数: LineParticle$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineParticle__Update(LineParticle_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields).velocity.fields.x;
  fVar2 = (__this->fields).position.fields.x;
  (__this->fields).position.fields.y =
       (__this->fields).velocity.fields.y * 0.2 + (__this->fields).position.fields.y;
  fVar3 = (__this->fields).angularVelocity;
  (__this->fields).position.fields.x = fVar1 * 0.2 + fVar2;
  fVar1 = (__this->fields).velocity.fields.y;
  (__this->fields).direction = fVar3 / 57.29578 + (__this->fields).direction;
  (__this->fields).velocity.fields.y = fVar1 - 0.02;
  return;
}
