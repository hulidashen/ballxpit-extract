/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PartSysCompEnemyMaterial :: public override void Init(PartSys partSys) { } | RVA 0x7458A0 | VA 0x1807458A0 | Ghidra 函数: PartSysCompEnemyMaterial$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysCompEnemyMaterial__Init
               (PartSysCompEnemyMaterial_o *__this,PartSys_o *partSys,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Renderer_o *__this_00;
  MatMgr_o *pMVar2;
  LevelMgr_o *pLVar3;
  UnityEngine_Material_array *pUVar4;
  code *pcVar5;
  
  if (DAT_183443600 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    DAT_183443600 = '\x01';
  }
  if (partSys != (PartSys_o *)0x0) {
    __this_00 = (UnityEngine_Renderer_o *)(partSys->fields).Rend;
    pMVar2 = MatMgr_TypeInfo->static_fields->I;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 != (LevelMgr_o *)0x0) {
      uVar1 = (pLVar3->fields).CurLevel;
      if (pMVar2 != (MatMgr_o *)0x0) {
        if (DAT_1834435c4 == '\0') {
          FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
          FUN_1802b54c0(&StringLiteral_15425);
          DAT_1834435c4 = '\x01';
        }
        pUVar4 = (pMVar2->fields).MatPieceMesh;
        if (pUVar4 != (UnityEngine_Material_array *)0x0) {
          if (*(uint *)&pUVar4->max_length <= uVar1) {
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
            UnityEngine_Renderer__SetMaterial__ICF3
                      (__this_00,pUVar4->m_Items[(int)uVar1],(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== PartSysCompEnemyMaterial :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
