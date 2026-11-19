/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LinearCut :: public static LinearCut Create(Pair2 pair, float size) { } | RVA 0x5A1320 | VA 0x1805A1320 | Ghidra 函数: LinearCut$$Create ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LinearCut_o * LinearCut__Create(Pair2_o *pair,float size,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  LinearCut_o *msg;
  
  if (DAT_1834429e0 == '\0') {
    FUN_1802b54c0(&LinearCut_TypeInfo);
    DAT_1834429e0 = '\x01';
  }
  msg = (LinearCut_o *)thunk_FUN_1802f0450(LinearCut_TypeInfo);
  (msg->fields).size = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  fVar1 = (pair->fields).a.fields.x;
  fVar2 = (pair->fields).a.fields.y;
  fVar3 = (pair->fields).b.fields.x;
  fVar4 = (pair->fields).b.fields.y;
  (msg->fields).size = size;
  (msg->fields).pairCut.fields.a.fields.x = fVar1;
  (msg->fields).pairCut.fields.a.fields.y = fVar2;
  (msg->fields).pairCut.fields.b.fields.x = fVar3;
  (msg->fields).pairCut.fields.b.fields.y = fVar4;
  return msg;
}

/* ==================== LinearCut :: public Vector2List GetPointsList(float multiplier = 1) { } | RVA 0x5A1390 | VA 0x1805A1390 | Ghidra 函数: LinearCut$$GetPointsList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2List_o LinearCut__GetPointsList(LinearCut_o *__this,float multiplier,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  UnityEngine_Vector2_Fields v;
  UnityEngine_Vector2_Fields v_00;
  UnityEngine_Vector2_Fields v_01;
  UnityEngine_Vector2_o v_02;
  UnityEngine_Vector2_o v_03;
  UnityEngine_Vector2_o v_04;
  UnityEngine_Vector2_o v_05;
  float fVar2;
  Vector2List_Fields VStackX_8;
  float fStackX_10;
  
  VStackX_8.points = (System_Collections_Generic_List_Vector2__o *)0x0;
  fStackX_10 = multiplier;
  fVar2 = Extensions_Vector2Extension__Atan2
                    ((UnityEngine_Vector2_o)(__this->fields).pairCut.fields.a.fields,
                     (UnityEngine_Vector2_o)(__this->fields).pairCut.fields.b.fields,
                     (MethodInfo *)0x0);
  v_01 = (__this->fields).pairCut.fields.a.fields;
  pUVar1 = &(__this->fields).pairCut.fields.b;
  v_00 = pUVar1->fields;
  v = pUVar1->fields;
  v_02 = Extensions_Vector2Extension__Push
                   ((__this->fields).pairCut.fields.a.fields,fVar2 + 0.7853982,
                    multiplier * (__this->fields).size,(MethodInfo *)0x0);
  v_03 = Extensions_Vector2Extension__Push
                   (v_01,fVar2 - 0.7853982,multiplier * (__this->fields).size,(MethodInfo *)0x0);
  v_04 = Extensions_Vector2Extension__Push
                   (v,fVar2 + 0.7853982 + 3.141593,fStackX_10 * (__this->fields).size,
                    (MethodInfo *)0x0);
  v_05 = Extensions_Vector2Extension__Push
                   (v_00,(fVar2 - 0.7853982) + 3.141593,fStackX_10 * (__this->fields).size,
                    (MethodInfo *)0x0);
  Vector2List___ctor((Vector2List_o)&VStackX_8,true,(MethodInfo *)0x0);
  Vector2List__Add((Vector2List_o)&VStackX_8,v_02,(MethodInfo *)0x0);
  Vector2List__Add((Vector2List_o)&VStackX_8,v_03,(MethodInfo *)0x0);
  Vector2List__Add((Vector2List_o)&VStackX_8,v_04,(MethodInfo *)0x0);
  Vector2List__Add((Vector2List_o)&VStackX_8,v_05,(MethodInfo *)0x0);
  return (Vector2List_o)(Vector2List_Fields)VStackX_8.points;
}

/* ==================== LinearCut :: public void .ctor() { } | RVA 0x5A15B0 | VA 0x1805A15B0 | Ghidra 函数: LinearCut$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LinearCut___ctor(LinearCut_o *__this,MethodInfo *method)

{
  (__this->fields).size = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
