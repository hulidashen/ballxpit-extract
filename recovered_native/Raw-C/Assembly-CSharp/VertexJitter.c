/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VertexJitter :: private void Awake() { } | RVA 0x4AB0C0 | VA 0x1804AB0C0 | Ghidra 函数: VertexJitter$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VertexJitter__Awake(VertexJitter_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_Text_o *pTVar4;
  uint uVar5;
  
  if (DAT_18344230c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TMP_Text>__);
    DAT_18344230c = '\x01';
  }
  pTVar4 = (TMPro_TMP_Text_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TMP_Text>__);
  (__this->fields).m_TextComponent = pTVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).m_TextComponent >> 0xc);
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

/* ==================== VertexJitter :: private void OnEnable() { } | RVA 0x4AB250 | VA 0x1804AB250 | Ghidra 函数: VertexJitter$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VertexJitter__OnEnable(VertexJitter_o *__this,MethodInfo *method)

{
  TMPro_FastAction_A__o *__this_00;
  code *pcVar1;
  System_AsyncCallback_o *__this_01;
  
  if (DAT_18344230d == '\0') {
    FUN_1802b54c0(&System_Action<Object>_TypeInfo);
    FUN_1802b54c0(&Method_TMPro_FastAction<Object>_Add__);
    FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
    FUN_1802b54c0(&Method_VertexJitter_ON_TEXT_CHANGED__);
    DAT_18344230d = '\x01';
  }
  if (*(int *)&(TMPro_TMPro_EventManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TMPro_TMPro_EventManager_TypeInfo);
  }
  __this_00 = (TMPro_FastAction_A__o *)
              TMPro_TMPro_EventManager_TypeInfo->static_fields->TEXT_CHANGED_EVENT;
  __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<Object>_TypeInfo);
  System_AsyncCallback___ctor__ICF10
            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_VertexJitter_ON_TEXT_CHANGED__,
             (MethodInfo *)0x0);
  if (__this_00 != (TMPro_FastAction_A__o *)0x0) {
    TMPro_FastAction<object>__Add
              (__this_00,(System_Action_A__o *)__this_01,
               (MethodInfo_1221F40 *)Method_TMPro_FastAction<Object>_Add__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== VertexJitter :: private void OnDisable() { } | RVA 0x4AB180 | VA 0x1804AB180 | Ghidra 函数: VertexJitter$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VertexJitter__OnDisable(VertexJitter_o *__this,MethodInfo *method)

{
  TMPro_FastAction_A__o *__this_00;
  code *pcVar1;
  System_AsyncCallback_o *__this_01;
  
  if (DAT_18344230e == '\0') {
    FUN_1802b54c0(&System_Action<Object>_TypeInfo);
    FUN_1802b54c0(&Method_TMPro_FastAction<Object>_Remove__);
    FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
    FUN_1802b54c0(&Method_VertexJitter_ON_TEXT_CHANGED__);
    DAT_18344230e = '\x01';
  }
  if (*(int *)&(TMPro_TMPro_EventManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TMPro_TMPro_EventManager_TypeInfo);
  }
  __this_00 = (TMPro_FastAction_A__o *)
              TMPro_TMPro_EventManager_TypeInfo->static_fields->TEXT_CHANGED_EVENT;
  __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<Object>_TypeInfo);
  System_AsyncCallback___ctor__ICF10
            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_VertexJitter_ON_TEXT_CHANGED__,
             (MethodInfo *)0x0);
  if (__this_00 != (TMPro_FastAction_A__o *)0x0) {
    TMPro_FastAction<object>__Remove
              (__this_00,(System_Action_A__o *)__this_01,
               (MethodInfo_1222420 *)Method_TMPro_FastAction<Object>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== VertexJitter :: private void Start() { } | RVA 0x4AB320 | VA 0x1804AB320 | Ghidra 函数: VertexJitter$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VertexJitter__Start(VertexJitter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344230f == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344230f = '\x01';
  }
  if (DAT_183442311 == '\0') {
    FUN_1802b54c0(&VertexJitter_<_AnimateVertexColors>d__11_TypeInfo);
    DAT_183442311 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(VertexJitter_<_AnimateVertexColors>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== VertexJitter :: private void ON_TEXT_CHANGED(Object obj) { } | RVA 0x4AB110 | VA 0x1804AB110 | Ghidra 函数: VertexJitter$$ON_TEXT_CHANGED ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VertexJitter__ON_TEXT_CHANGED
               (VertexJitter_o *__this,UnityEngine_Object_o *obj,MethodInfo *method)

{
  TMPro_TMP_Text_o *y;
  bool bVar1;
  
  if (DAT_183442310 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442310 = '\x01';
  }
  y = (__this->fields).m_TextComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality(obj,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
  if (bVar1) {
    (__this->fields).hasTextChanged = true;
  }
  return;
}

/* ==================== VertexJitter :: private IEnumerator<float> _AnimateVertexColors() { } | RVA 0x4AB3C0 | VA 0x1804AB3C0 | Ghidra 函数: VertexJitter$$_AnimateVertexColors ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
VertexJitter___AnimateVertexColors(VertexJitter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442311 == '\0') {
    FUN_1802b54c0(&VertexJitter_<_AnimateVertexColors>d__11_TypeInfo);
    DAT_183442311 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(VertexJitter_<_AnimateVertexColors>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== VertexJitter :: public void .ctor() { } | RVA 0x4AB430 | VA 0x1804AB430 | Ghidra 函数: VertexJitter$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VertexJitter___ctor(VertexJitter_o *__this,MethodInfo *method)

{
  (__this->fields).AngleMultiplier = 1.0;
  (__this->fields).SpeedMultiplier = 1.0;
  (__this->fields).CurveScale = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== VertexJitter.<_AnimateVertexColors>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== VertexJitter.<_AnimateVertexColors>d__11 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== VertexJitter.<_AnimateVertexColors>d__11 :: private bool MoveNext() { } | RVA 0x4A1D60 | VA 0x1804A1D60 | Ghidra 函数: VertexJitter.<_AnimateVertexColors>d__11$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VertexJitter_<_AnimateVertexColors>d__11__MoveNext
               (VertexJitter___AnimateVertexColors_d__11_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  VertexJitter_o *pVVar5;
  TMPro_TMP_CharacterInfo_array *pTVar6;
  UnityEngine_Vector3_array *pUVar7;
  UnityEngine_Vector3_array *pUVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  UnityEngine_Mesh_o *__this_00;
  TMPro_TMP_Text_o *pTVar10;
  code *pcVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined uVar15;
  TMPro_TMP_TextInfo_o *pTVar16;
  VertexJitter_VertexAnim_array *pVVar17;
  TMPro_TMP_MeshInfo_array *pTVar18;
  UnityEngine_Quaternion_o *pUVar19;
  UnityEngine_Matrix4x4_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  longlong lStackX_20;
  UnityEngine_Quaternion_o UStack_3c8;
  longlong lStack_3b8;
  UnityEngine_Vector3_o UStack_3a8;
  UnityEngine_Vector3_o UStack_398;
  UnityEngine_Vector3_o UStack_388;
  UnityEngine_Vector3_o UStack_378;
  UnityEngine_Vector3_o UStack_368;
  UnityEngine_Vector3_o UStack_358;
  UnityEngine_Vector3_o UStack_348;
  undefined auStack_338 [16];
  undefined auStack_328 [16];
  undefined auStack_318 [16];
  undefined auStack_308 [16];
  undefined8 uStack_2f8;
  UnityEngine_Vector3_o UStack_2e8;
  UnityEngine_Vector3_o UStack_2d8;
  UnityEngine_Vector3_o UStack_2c8;
  UnityEngine_Vector3_o UStack_2b8;
  UnityEngine_Quaternion_o UStack_2a8;
  UnityEngine_Matrix4x4_o UStack_298;
  undefined auStack_258 [368];
  char cStack_e8;
  
  if (DAT_183442312 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&VertexJitter_VertexAnim___TypeInfo);
    DAT_183442312 = '\x01';
  }
  pVVar5 = (__this->fields).__4__this;
  auStack_338 = ZEXT816(0);
  iVar2 = (__this->fields).__1__state;
  uVar23 = 0;
  auStack_328 = auStack_338;
  auStack_318 = auStack_338;
  auStack_308 = auStack_338;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((pVVar5 == (VertexJitter_o *)0x0) ||
       (pTVar10 = (pVVar5->fields).m_TextComponent, pTVar10 == (TMPro_TMP_Text_o *)0x0))
    goto LAB_1804a29c3;
    (*(pTVar10->klass->vtable)._106_ForceMeshUpdate.methodPtr)
              (pTVar10,0,0,(pTVar10->klass->vtable)._106_ForceMeshUpdate.method);
    pTVar10 = (pVVar5->fields).m_TextComponent;
    if (pTVar10 == (TMPro_TMP_Text_o *)0x0) goto LAB_1804a29c3;
    pTVar16 = TMPro_TMP_Text__get_textInfo(pTVar10,(MethodInfo *)0x0);
    (__this->fields)._textInfo_5__2 = pTVar16;
    thunk_FUN_180331db0(&(__this->fields)._textInfo_5__2,pTVar16);
    (__this->fields)._loopCount_5__3 = 0;
    (pVVar5->fields).hasTextChanged = true;
    pVVar17 = (VertexJitter_VertexAnim_array *)
              FUN_1802b4870(VertexJitter_VertexAnim___TypeInfo,0x400);
    (__this->fields)._vertexAnim_5__4 = pVVar17;
    thunk_FUN_180331db0(&(__this->fields)._vertexAnim_5__4);
    uVar24 = uVar23;
    uVar25 = uVar23;
    do {
      pVVar17 = (__this->fields)._vertexAnim_5__4;
      if (pVVar17 == (VertexJitter_VertexAnim_array *)0x0) goto LAB_1804a29c3;
      fVar31 = UnityEngine_Random__Range(10.0,25.0,(MethodInfo *)0x0);
      uVar22 = (uint)uVar25;
      if (*(uint *)&pVVar17->max_length <= uVar22) goto LAB_1804a29bd;
      *(float *)((longlong)&pVVar17->m_Items[0].fields.angleRange + uVar24) = fVar31;
      pVVar17 = (__this->fields)._vertexAnim_5__4;
      if (pVVar17 == (VertexJitter_VertexAnim_array *)0x0) goto LAB_1804a29c3;
      fVar31 = UnityEngine_Random__Range(1.0,3.0,(MethodInfo *)0x0);
      if (*(uint *)&pVVar17->max_length <= uVar22) goto LAB_1804a29bd;
      *(float *)((longlong)&pVVar17->m_Items[0].fields.speed + uVar24) = fVar31;
      uVar25 = (ulonglong)(uVar22 + 1);
      uVar24 = uVar24 + 0xc;
    } while ((longlong)uVar24 < 0x3000);
    pTVar16 = (__this->fields)._textInfo_5__2;
    if (pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) goto LAB_1804a29c3;
    pTVar18 = TMPro_TMP_TextInfo__CopyMeshInfoVertexData(pTVar16,(MethodInfo *)0x0);
    (__this->fields)._cachedMeshInfo_5__5 = pTVar18;
    thunk_FUN_180331db0(&(__this->fields)._cachedMeshInfo_5__5);
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        (__this->fields).__2__current = -INFINITY;
        (__this->fields).__1__state = 3;
        return (bool)1;
      }
      if (iVar2 != 3) {
        return false;
      }
    }
    (__this->fields).__1__state = -1;
    if (pVVar5 == (VertexJitter_o *)0x0) goto LAB_1804a29c3;
  }
  if ((pVVar5->fields).hasTextChanged != false) {
    pTVar16 = (__this->fields)._textInfo_5__2;
    if (pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) goto LAB_1804a29c3;
    pTVar18 = TMPro_TMP_TextInfo__CopyMeshInfoVertexData(pTVar16,(MethodInfo *)0x0);
    (__this->fields)._cachedMeshInfo_5__5 = pTVar18;
    thunk_FUN_180331db0(&(__this->fields)._cachedMeshInfo_5__5);
    (pVVar5->fields).hasTextChanged = false;
  }
  pTVar16 = (__this->fields)._textInfo_5__2;
  if (pTVar16 != (TMPro_TMP_TextInfo_o *)0x0) {
    iVar2 = (pTVar16->fields).characterCount;
    if (iVar2 == 0) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar31 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar31;
      (__this->fields).__1__state = 1;
      return true;
    }
    if (0 < iVar2) {
      lStackX_20 = 0;
      uVar24 = uVar23;
      uVar25 = uVar23;
      uVar26 = uVar23;
      lStack_3b8 = (longlong)iVar2;
      do {
        pTVar16 = (__this->fields)._textInfo_5__2;
        if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) ||
           (pTVar6 = (pTVar16->fields).characterInfo, pTVar6 == (TMPro_TMP_CharacterInfo_array *)0x0
           )) goto LAB_1804a29c3;
        uVar22 = (uint)uVar26;
        FUN_180003f00(pTVar6,auStack_258);
        if (cStack_e8 != '\0') {
          pVVar17 = (__this->fields)._vertexAnim_5__4;
          if (pVVar17 == (VertexJitter_VertexAnim_array *)0x0) goto LAB_1804a29c3;
          if (*(uint *)&pVVar17->max_length <= uVar22) goto LAB_1804a29bd;
          pTVar16 = (__this->fields)._textInfo_5__2;
          uStack_2f8 = *(undefined8 *)((longlong)&pVVar17->m_Items[0].fields.angleRange + uVar24);
          fVar31 = *(float *)((longlong)&pVVar17->m_Items[0].fields.speed + uVar24);
          if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) ||
             (pTVar6 = (pTVar16->fields).characterInfo,
             pTVar6 == (TMPro_TMP_CharacterInfo_array *)0x0)) goto LAB_1804a29c3;
          if (*(uint *)&pTVar6->max_length <= uVar22) goto LAB_1804a29bd;
          pTVar18 = (__this->fields)._cachedMeshInfo_5__5;
          if (pTVar18 == (TMPro_TMP_MeshInfo_array *)0x0) goto LAB_1804a29c3;
          uVar3 = *(uint *)((longlong)&pTVar6->m_Items[0].fields.materialReferenceIndex + uVar25);
          if (*(uint *)&pTVar18->max_length <= uVar3) goto LAB_1804a29bd;
          pUVar7 = pTVar18->m_Items[(int)uVar3].fields.vertices;
          if (pUVar7 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a29c3;
          uVar4 = *(uint *)((longlong)
                            &((((__this->fields)._textInfo_5__2)->fields).characterInfo)->m_Items[0]
                             .fields.vertexIndex + uVar25);
          if ((*(uint *)&pUVar7->max_length <= uVar4) || (*(uint *)&pUVar7->max_length <= uVar4 + 2)
             ) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar7->m_Items[(int)uVar4].fields.x;
          UStack_3c8.fields.y = pUVar7->m_Items[(int)uVar4].fields.y;
          uVar32._0_4_ = pUVar7->m_Items[(longlong)(int)uVar4 + 2].fields.x;
          uVar32._4_4_ = pUVar7->m_Items[(longlong)(int)uVar4 + 2].fields.y;
          UStack_3c8.fields.z = pUVar7->m_Items[(int)uVar4].fields.z;
          fVar37 = ((float)uVar32 + (float)UStack_3c8.fields._0_8_) * 0.5;
          fVar36 = ((float)((ulonglong)uVar32 >> 0x20) + SUB84(UStack_3c8.fields._0_8_,4)) * 0.5;
          pTVar16 = (__this->fields)._textInfo_5__2;
          if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) ||
             (pTVar18 = (pTVar16->fields).meshInfo, pTVar18 == (TMPro_TMP_MeshInfo_array *)0x0))
          goto LAB_1804a29c3;
          if ((*(uint *)&pTVar18->max_length <= uVar3) ||
             (pUVar8 = pTVar18->m_Items[(int)uVar3].fields.vertices,
             *(uint *)&pUVar7->max_length <= uVar4)) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar7->m_Items[(int)uVar4].fields.x;
          UStack_3c8.fields.y = pUVar7->m_Items[(int)uVar4].fields.y;
          fVar27 = pUVar7->m_Items[(int)uVar4].fields.z;
          if (pUVar8 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a29c3;
          if (*(uint *)&pUVar8->max_length <= uVar4) goto LAB_1804a29bd;
          uVar32 = CONCAT44(SUB84(UStack_3c8.fields._0_8_,4) - fVar36,
                            (float)UStack_3c8.fields._0_8_ - fVar37);
          pUVar8->m_Items[(int)uVar4].fields.x = (float)(int)uVar32;
          pUVar8->m_Items[(int)uVar4].fields.y = (float)(int)((ulonglong)uVar32 >> 0x20);
          pUVar8->m_Items[(int)uVar4].fields.z = fVar27 - 0.0;
          if (*(uint *)&pUVar7->max_length <= uVar4 + 1) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar7->m_Items[(longlong)(int)uVar4 + 1].fields.x;
          UStack_3c8.fields.y = pUVar7->m_Items[(longlong)(int)uVar4 + 1].fields.y;
          fVar27 = pUVar7->m_Items[(longlong)(int)uVar4 + 1].fields.z;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 1) goto LAB_1804a29bd;
          uVar32 = CONCAT44(SUB84(UStack_3c8.fields._0_8_,4) - fVar36,
                            (float)UStack_3c8.fields._0_8_ - fVar37);
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.x = (float)(int)uVar32;
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.y =
               (float)(int)((ulonglong)uVar32 >> 0x20);
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.z = fVar27 - 0.0;
          if (*(uint *)&pUVar7->max_length <= uVar4 + 2) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar7->m_Items[(longlong)(int)uVar4 + 2].fields.x;
          UStack_3c8.fields.y = pUVar7->m_Items[(longlong)(int)uVar4 + 2].fields.y;
          fVar27 = pUVar7->m_Items[(longlong)(int)uVar4 + 2].fields.z;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 2) goto LAB_1804a29bd;
          uVar32 = CONCAT44(SUB84(UStack_3c8.fields._0_8_,4) - fVar36,
                            (float)UStack_3c8.fields._0_8_ - fVar37);
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.x = (float)(int)uVar32;
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.y =
               (float)(int)((ulonglong)uVar32 >> 0x20);
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.z = fVar27 - 0.0;
          if (*(uint *)&pUVar7->max_length <= uVar4 + 3) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar7->m_Items[(longlong)(int)uVar4 + 3].fields.x;
          UStack_3c8.fields.y = pUVar7->m_Items[(longlong)(int)uVar4 + 3].fields.y;
          fVar27 = pUVar7->m_Items[(longlong)(int)uVar4 + 3].fields.z;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 3) goto LAB_1804a29bd;
          uVar32 = CONCAT44(SUB84(UStack_3c8.fields._0_8_,4) - fVar36,
                            (float)UStack_3c8.fields._0_8_ - fVar37);
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.x = (float)(int)uVar32;
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.y =
               (float)(int)((ulonglong)uVar32 >> 0x20);
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.z = fVar27 - 0.0;
          fVar35 = ((float)(__this->fields)._loopCount_5__3 / 25.0) * fVar31;
          fVar27 = (float)FUN_18034bf80(fVar35 * 0.5);
          fVar35 = fVar35 - (fVar27 + fVar27);
          if (fVar35 < 0.0) {
            fVar35 = 0.0;
          }
          else if (2.0 < fVar35) {
            fVar35 = 2.0;
          }
          fVar27 = 1.0 - (float)((uint)(fVar35 - 1.0) & 0x7fffffff);
          if (fVar27 < 0.0) {
            fVar27 = 0.0;
          }
          else if (1.0 < fVar27) {
            fVar27 = 1.0;
          }
          fVar33 = fVar27 * -2.0 * fVar27 * fVar27 + fVar27 * 3.0 * fVar27;
          fVar14 = (float)uStack_2f8;
          fVar28 = (float)((uint)(float)uStack_2f8 ^ 0x80000000);
          fVar34 = fVar33 * (float)uStack_2f8;
          fVar29 = UnityEngine_Random__Range(-0.25,0.25,(MethodInfo *)0x0);
          fVar30 = UnityEngine_Random__Range(-0.25,0.25,(MethodInfo *)0x0);
          fVar27 = (pVVar5->fields).CurveScale;
          fVar35 = UnityEngine_Random__Range(-5.0,5.0,(MethodInfo *)0x0);
          UStack_3a8.fields.z = fVar35 * (pVVar5->fields).AngleMultiplier * 0.01745329;
          UStack_3a8.fields.x = 0.0;
          UStack_3a8.fields.y = 0.0;
          pUVar19 = UnityEngine_Quaternion__Internal_FromEulerRad
                              (&UStack_2a8,&UStack_3a8,(MethodInfo *)0x0);
          uVar13._0_4_ = (pUVar19->fields).x;
          uVar13._4_4_ = (pUVar19->fields).y;
          fVar35 = (pUVar19->fields).z;
          fVar12 = (pUVar19->fields).w;
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_398.fields.x = (pUVar9->oneVector).fields.x;
          UStack_398.fields.y = (pUVar9->oneVector).fields.y;
          UStack_398.fields.z = (pUVar9->oneVector).fields.z;
          UStack_388.fields.y = fVar30 * fVar27;
          UStack_388.fields.x = fVar29 * fVar27;
          UStack_3c8.fields._0_8_ = uVar13;
          UStack_3c8.fields.z = fVar35;
          UStack_3c8.fields.w = fVar12;
          UStack_388.fields.z = fVar27 * 0.0;
          pUVar20 = UnityEngine_Matrix4x4__TRS
                              (&UStack_298,&UStack_388,&UStack_3c8,&UStack_398,(MethodInfo *)0x0);
          auStack_338._0_4_ = (pUVar20->fields).m00;
          auStack_338._4_4_ = (pUVar20->fields).m10;
          auStack_338._8_4_ = (pUVar20->fields).m20;
          auStack_338._12_4_ = (pUVar20->fields).m30;
          auStack_328._0_4_ = (pUVar20->fields).m01;
          auStack_328._4_4_ = (pUVar20->fields).m11;
          auStack_328._8_4_ = (pUVar20->fields).m21;
          auStack_328._12_4_ = (pUVar20->fields).m31;
          auStack_318._0_4_ = (pUVar20->fields).m02;
          auStack_318._4_4_ = (pUVar20->fields).m12;
          auStack_318._8_4_ = (pUVar20->fields).m22;
          auStack_318._12_4_ = (pUVar20->fields).m32;
          auStack_308._0_4_ = (pUVar20->fields).m03;
          auStack_308._4_4_ = (pUVar20->fields).m13;
          auStack_308._8_4_ = (pUVar20->fields).m23;
          auStack_308._12_4_ = (pUVar20->fields).m33;
          if (*(uint *)&pUVar8->max_length <= uVar4) goto LAB_1804a29bd;
          UStack_378.fields.x = pUVar8->m_Items[(int)uVar4].fields.x;
          UStack_378.fields.y = pUVar8->m_Items[(int)uVar4].fields.y;
          UStack_378.fields.z = pUVar8->m_Items[(int)uVar4].fields.z;
          pUVar21 = UnityEngine_Matrix4x4__MultiplyPoint3x4
                              (&UStack_2e8,(UnityEngine_Matrix4x4_o *)auStack_338,&UStack_378,
                               (MethodInfo *)0x0);
          if (*(uint *)&pUVar8->max_length <= uVar4) goto LAB_1804a29bd;
          fVar27 = (pUVar21->fields).y;
          pUVar8->m_Items[(int)uVar4].fields.x = (pUVar21->fields).x;
          pUVar8->m_Items[(int)uVar4].fields.y = fVar27;
          pUVar8->m_Items[(int)uVar4].fields.z = (pUVar21->fields).z;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 1) goto LAB_1804a29bd;
          UStack_368.fields.x = pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.x;
          UStack_368.fields.y = pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.y;
          UStack_368.fields.z = pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.z;
          pUVar21 = UnityEngine_Matrix4x4__MultiplyPoint3x4
                              (&UStack_2d8,(UnityEngine_Matrix4x4_o *)auStack_338,&UStack_368,
                               (MethodInfo *)0x0);
          if (*(uint *)&pUVar8->max_length <= uVar4 + 1) goto LAB_1804a29bd;
          fVar27 = (pUVar21->fields).y;
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.x = (pUVar21->fields).x;
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.y = fVar27;
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.z = (pUVar21->fields).z;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 2) goto LAB_1804a29bd;
          UStack_358.fields.x = pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.x;
          UStack_358.fields.y = pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.y;
          UStack_358.fields.z = pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.z;
          pUVar21 = UnityEngine_Matrix4x4__MultiplyPoint3x4
                              (&UStack_2c8,(UnityEngine_Matrix4x4_o *)auStack_338,&UStack_358,
                               (MethodInfo *)0x0);
          if (*(uint *)&pUVar8->max_length <= uVar4 + 2) goto LAB_1804a29bd;
          fVar27 = (pUVar21->fields).y;
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.x = (pUVar21->fields).x;
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.y = fVar27;
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.z = (pUVar21->fields).z;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 3) goto LAB_1804a29bd;
          UStack_348.fields.x = pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.x;
          UStack_348.fields.y = pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.y;
          UStack_348.fields.z = pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.z;
          pUVar21 = UnityEngine_Matrix4x4__MultiplyPoint3x4
                              (&UStack_2b8,(UnityEngine_Matrix4x4_o *)auStack_338,&UStack_348,
                               (MethodInfo *)0x0);
          if (*(uint *)&pUVar8->max_length <= uVar4 + 3) goto LAB_1804a29bd;
          fVar27 = (pUVar21->fields).y;
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.x = (pUVar21->fields).x;
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.y = fVar27;
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.z = (pUVar21->fields).z;
          if (*(uint *)&pUVar8->max_length <= uVar4) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar8->m_Items[(int)uVar4].fields.x;
          UStack_3c8.fields.y = pUVar8->m_Items[(int)uVar4].fields.y;
          fVar27 = pUVar8->m_Items[(int)uVar4].fields.z;
          uVar32 = CONCAT44(fVar36 + SUB84(UStack_3c8.fields._0_8_,4),
                            fVar37 + (float)UStack_3c8.fields._0_8_);
          pUVar8->m_Items[(int)uVar4].fields.x = (float)(int)uVar32;
          pUVar8->m_Items[(int)uVar4].fields.y = (float)(int)((ulonglong)uVar32 >> 0x20);
          pUVar8->m_Items[(int)uVar4].fields.z = fVar27 + 0.0;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 1) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.x;
          UStack_3c8.fields.y = pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.y;
          fVar27 = pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.z;
          uVar32 = CONCAT44(fVar36 + SUB84(UStack_3c8.fields._0_8_,4),
                            fVar37 + (float)UStack_3c8.fields._0_8_);
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.x = (float)(int)uVar32;
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.y =
               (float)(int)((ulonglong)uVar32 >> 0x20);
          pUVar8->m_Items[(longlong)(int)uVar4 + 1].fields.z = fVar27 + 0.0;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 2) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.x;
          UStack_3c8.fields.y = pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.y;
          fVar27 = pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.z;
          uVar32 = CONCAT44(fVar36 + SUB84(UStack_3c8.fields._0_8_,4),
                            fVar37 + (float)UStack_3c8.fields._0_8_);
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.x = (float)(int)uVar32;
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.y =
               (float)(int)((ulonglong)uVar32 >> 0x20);
          pUVar8->m_Items[(longlong)(int)uVar4 + 2].fields.z = fVar27 + 0.0;
          if (*(uint *)&pUVar8->max_length <= uVar4 + 3) goto LAB_1804a29bd;
          UStack_3c8.fields.x = pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.x;
          UStack_3c8.fields.y = pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.y;
          fVar27 = pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.z;
          uVar32 = CONCAT44(fVar36 + SUB84(UStack_3c8.fields._0_8_,4),
                            fVar37 + (float)UStack_3c8.fields._0_8_);
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.x = (float)(int)uVar32;
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.y =
               (float)(int)((ulonglong)uVar32 >> 0x20);
          pUVar8->m_Items[(longlong)(int)uVar4 + 3].fields.z = fVar27 + 0.0;
          pVVar17 = (__this->fields)._vertexAnim_5__4;
          if (pVVar17 == (VertexJitter_VertexAnim_array *)0x0) goto LAB_1804a29c3;
          if (*(uint *)&pVVar17->max_length <= uVar22) goto LAB_1804a29bd;
          *(ulonglong *)((longlong)&pVVar17->m_Items[0].fields.angleRange + uVar24) =
               CONCAT44((1.0 - fVar33) * fVar28 + fVar34,fVar14);
          *(float *)((longlong)&pVVar17->m_Items[0].fields.speed + uVar24) = fVar31;
        }
        uVar26 = (ulonglong)(uVar22 + 1);
        lStackX_20 = lStackX_20 + 1;
        uVar25 = uVar25 + 0x178;
        uVar24 = uVar24 + 0xc;
      } while (lStackX_20 < lStack_3b8);
    }
    pTVar16 = (__this->fields)._textInfo_5__2;
    uVar24 = uVar23;
    if (pTVar16 != (TMPro_TMP_TextInfo_o *)0x0) {
      while (pTVar18 = (pTVar16->fields).meshInfo, pTVar18 != (TMPro_TMP_MeshInfo_array *)0x0) {
        uVar22 = (uint)uVar24;
        if (*(int *)&pTVar18->max_length <= (int)uVar22) {
          piVar1 = &(__this->fields)._loopCount_5__3;
          *piVar1 = *piVar1 + 1;
          (__this->fields).__2__current = -INFINITY;
          (__this->fields).__1__state = 2;
          return (bool)1;
        }
        pTVar16 = (__this->fields)._textInfo_5__2;
        if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) ||
           (pTVar18 = (pTVar16->fields).meshInfo, pTVar18 == (TMPro_TMP_MeshInfo_array *)0x0))
        break;
        if (*(uint *)&pTVar18->max_length <= uVar22) {
LAB_1804a29bd:
          FUN_1802b5700();
          pcVar11 = (code *)swi(3);
          uVar15 = (*pcVar11)();
          return (bool)uVar15;
        }
        __this_00 = *(UnityEngine_Mesh_o **)((longlong)&pTVar18->m_Items[0].fields.mesh + uVar23);
        if (__this_00 == (UnityEngine_Mesh_o *)0x0) break;
        UnityEngine_Mesh__set_vertices
                  (__this_00,
                   *(UnityEngine_Vector3_array **)
                    ((longlong)
                     &((((__this->fields)._textInfo_5__2)->fields).meshInfo)->m_Items[0].fields.
                      vertices + uVar23),(MethodInfo *)0x0);
        pTVar16 = (__this->fields)._textInfo_5__2;
        if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) ||
           (pTVar18 = (pTVar16->fields).meshInfo, pTVar18 == (TMPro_TMP_MeshInfo_array *)0x0))
        break;
        if (*(uint *)&pTVar18->max_length <= uVar22) goto LAB_1804a29bd;
        pTVar10 = (pVVar5->fields).m_TextComponent;
        if (pTVar10 == (TMPro_TMP_Text_o *)0x0) break;
        (*(pTVar10->klass->vtable)._107_UpdateGeometry.methodPtr)
                  (pTVar10,*(undefined8 *)((longlong)&pTVar18->m_Items[0].fields.mesh + uVar23),
                   uVar24,(pTVar10->klass->vtable)._107_UpdateGeometry.method);
        pTVar16 = (__this->fields)._textInfo_5__2;
        uVar23 = uVar23 + 0x50;
        uVar24 = (ulonglong)(uVar22 + 1);
        if (pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) break;
      }
    }
  }
LAB_1804a29c3:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar15 = (*pcVar11)();
  return (bool)uVar15;
}

/* ==================== VertexJitter.<_AnimateVertexColors>d__11 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== VertexJitter.<_AnimateVertexColors>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A29D0 | VA 0x1804A29D0 | Ghidra 函数: VertexJitter.<_AnimateVertexColors>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VertexJitter_<_AnimateVertexColors>d__11__System_Collections_IEnumerator_Reset
               (VertexJitter___AnimateVertexColors_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_VertexJitter_<_AnimateVertexColors>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== VertexJitter.<_AnimateVertexColors>d__11 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
