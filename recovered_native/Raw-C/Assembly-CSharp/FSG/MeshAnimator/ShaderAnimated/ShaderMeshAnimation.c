/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation :: public override MeshFrameDataBase[] get_Frames() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation :: public override int get_TotalFrames() { } | RVA 0x6EE800 | VA 0x1806EE800 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation$$get_TotalFrames ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation__get_TotalFrames
                  (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshFrameDataBase_array *pFVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pFVar1 = (__this->fields).frameData;
  if (pFVar1 != (FSG_MeshAnimator_MeshFrameDataBase_array *)0x0) {
    return *(int32_t *)&pFVar1->max_length;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation :: public override MeshFrameDataBase GetNearestFrame(int frame) { } | RVA 0x6EE6E0 | VA 0x1806EE6E0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation$$GetNearestFrame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_MeshFrameDataBase_o *
FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation__GetNearestFrame
          (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *__this,int32_t frame,
          MethodInfo *method)

{
  FSG_MeshAnimator_MeshFrameDataBase_array *pFVar1;
  code *pcVar2;
  FSG_MeshAnimator_MeshFrameDataBase_o *pFVar3;
  
  pFVar1 = (__this->fields).frameData;
  if (pFVar1 == (FSG_MeshAnimator_MeshFrameDataBase_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pFVar3 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*pcVar2)();
    return pFVar3;
  }
  if (frame < *(int *)&pFVar1->max_length) {
    if (frame < 0) {
      frame = 0;
    }
  }
  else {
    frame = *(int *)&pFVar1->max_length - 1;
  }
  if ((uint)frame < *(uint *)&pFVar1->max_length) {
    return pFVar1->m_Items[frame];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pFVar3 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*pcVar2)();
  return pFVar3;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation :: public override void DisplayFrame(IMeshAnimator meshAnimator, int frame, int previousFrame) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation :: public override void SetFrameData(int frame, MeshFrameDataBase frameData) { } | RVA 0x6EE720 | VA 0x1806EE720 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation$$SetFrameData ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation__SetFrameData
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *__this,int32_t frame,
               FSG_MeshAnimator_MeshFrameDataBase_o *frameData,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  FSG_MeshAnimator_MeshFrameDataBase_array *pFVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  
  pFVar4 = (__this->fields).frameData;
  if (pFVar4 == (FSG_MeshAnimator_MeshFrameDataBase_array *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if ((frameData != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) &&
     (lVar6 = thunk_FUN_1802ef2d0(frameData,(((pFVar4->obj).klass)->_1).element_class), lVar6 == 0))
  {
    uVar7 = thunk_FUN_1802c9ca0();
    FUN_1802b56d0(uVar7,0);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if (*(uint *)&pFVar4->max_length <= (uint)frame) {
    FUN_1802b5700();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pFVar4->m_Items[frame] = frameData;
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)(pFVar4->m_Items + frame) >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation :: public override void SetFrameData(MeshFrameDataBase[] frameData) { } | RVA 0x635E10 | VA 0x180635E10 | Ghidra 函数: Newtonsoft.Json.JsonWriter$$set_Culture__ICF45 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Newtonsoft_Json_JsonWriter__set_Culture__ICF45
               (Newtonsoft_Json_JsonWriter_o *__this,System_Globalization_CultureInfo_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._culture = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._culture >> 0xc);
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

/* ==================== FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation :: public void .ctor() { } | RVA 0x6EE7A0 | VA 0x1806EE7A0 | Ghidra 函数: FSG.MeshAnimator.ShaderAnimated.ShaderMeshAnimation$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation___ctor
               (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimation_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  (__this->fields).animScalar.fields.x = (pUVar2->oneVector).fields.x;
  (__this->fields).animScalar.fields.y = fVar3;
  (__this->fields).animScalar.fields.z = fVar1;
  FSG_MeshAnimator_MeshAnimationBase___ctor
            ((FSG_MeshAnimator_MeshAnimationBase_o *)__this,(MethodInfo *)0x0);
  return;
}
