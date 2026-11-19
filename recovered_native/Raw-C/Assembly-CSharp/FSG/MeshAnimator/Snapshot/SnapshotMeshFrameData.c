/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshFrameData :: public Vector3[] get_verts() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshFrameData :: public void SetVerts(Vector3[] v) { } | RVA 0x622640 | VA 0x180622640 | Ghidra 函数: System.Xml.XmlEntity$$SetBaseURI__ICF68 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlEntity__SetBaseURI__ICF68
               (System_Xml_XmlEntity_o *__this,System_String_o *inBaseURI,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).baseURI = inBaseURI;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).baseURI >> 0xc);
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

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshFrameData :: public override bool Equals(object obj) { } | RVA 0x6F5C40 | VA 0x1806F5C40 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshFrameData$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData__Equals
               (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *__this,Il2CppObject *obj,
               MethodInfo *method)

{
  undefined8 uVar1;
  byte bVar2;
  Il2CppClass *pIVar3;
  UnityEngine_Vector3_array *pUVar4;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (DAT_1834433f5 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo);
    DAT_1834433f5 = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    pIVar3 = obj->klass;
    bVar2 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo->_2).naturalAligment;
    if ((bVar2 <= (pIVar3->_2).naturalAligment) &&
       ((pIVar3->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo)) {
      bVar2 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo->_2).naturalAligment;
      if (((pIVar3->_2).naturalAligment < bVar2) ||
         ((pIVar3->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo)) {
        FUN_1802b4830(obj);
        pcVar5 = (code *)swi(3);
        uVar7 = (*pcVar5)();
        return (bool)uVar7;
      }
      pIVar3 = obj[4].klass;
      if ((pIVar3 != (Il2CppClass *)0x0) &&
         (pUVar4 = (__this->fields).decompressed, pUVar4 != (UnityEngine_Vector3_array *)0x0)) {
        if (*(int *)&(pIVar3->_1).namespaze == *(int *)&pUVar4->max_length) {
          pUVar4 = (__this->fields).decompressed;
          lVar9 = 0;
          uVar8 = 0;
          while( true ) {
            if (*(int *)&(pIVar3->_1).namespaze <= (int)uVar8) {
              return true;
            }
            if ((*(uint *)&pUVar4->max_length <= uVar8) ||
               (*(uint *)&(pIVar3->_1).namespaze <= uVar8)) {
              FUN_1802b5700();
              pcVar5 = (code *)swi(3);
              uVar7 = (*pcVar5)();
              return (bool)uVar7;
            }
            uVar1 = *(undefined8 *)((longlong)&(pIVar3->_1).byval_arg.data + lVar9);
            fVar11 = (float)*(undefined8 *)((longlong)&pUVar4->m_Items[0].fields.x + lVar9) -
                     (float)uVar1;
            fVar10 = *(float *)((longlong)&pUVar4->m_Items[0].fields.z + lVar9) -
                     *(float *)((longlong)&(pIVar3->_1).byval_arg.bits + lVar9);
            fVar12 = *(float *)((longlong)&pUVar4->m_Items[0].fields.y + lVar9) -
                     (float)((ulonglong)uVar1 >> 0x20);
            if (9.999999e-11 <= fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10) break;
            uVar8 = uVar8 + 1;
            lVar9 = lVar9 + 0xc;
          }
        }
        return false;
      }
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      uVar7 = (*pcVar5)();
      return (bool)uVar7;
    }
  }
  bVar6 = System_Object__Equals__ICF25((Il2CppObject *)__this,obj,(MethodInfo *)0x0);
  return bVar6;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshFrameData :: public override int GetHashCode() { } | RVA 0x64D970 | VA 0x18064D970 | Ghidra 函数: System.Reflection.Module$$GetHashCode__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Reflection_Module__GetHashCode__ICF21
                  (System_Reflection_Module_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)__this,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshFrameData :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
