/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PartSysCompDustColor :: public override void Init(PartSys partSys) { } | RVA 0x7457C0 | VA 0x1807457C0 | Ghidra 函数: PartSysCompDustColor$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PartSysCompDustColor__Init
               (PartSysCompDustColor_o *__this,PartSys_o *partSys,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  LevelInfo_o *pLVar2;
  code *pcVar3;
  UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar4;
  UnityEngine_ParticleSystem_o *pUStackX_10;
  UnityEngine_Color_o UStack_98;
  undefined auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 uStack_58;
  UnityEngine_ParticleSystem_MinMaxGradient_o UStack_48;
  
  if (DAT_1834435ff == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_1834435ff = '\x01';
  }
  if (partSys != (PartSys_o *)0x0) {
    pUStackX_10 = (partSys->fields)._main.fields.m_ParticleSystem;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar1 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar1 != (LevelMgr_o *)0x0) &&
       (pLVar2 = (pLVar1->fields).CurLevelInfo, pLVar2 != (LevelInfo_o *)0x0)) {
      UStack_98.fields.r = (pLVar2->fields).DustColor.fields.r;
      UStack_98.fields.g = (pLVar2->fields).DustColor.fields.g;
      UStack_98.fields.b = (pLVar2->fields).DustColor.fields.b;
      UStack_98.fields.a = (pLVar2->fields).DustColor.fields.a;
      pUVar4 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit
                         (&UStack_48,&UStack_98,(MethodInfo *)0x0);
      auStack_88._0_4_ = (pUVar4->fields).m_Mode;
      auStack_88._4_4_ = *(undefined4 *)&(pUVar4->fields).field_0x4;
      uStack_80 = *(undefined4 *)&(pUVar4->fields).m_GradientMin;
      uStack_7c = *(undefined4 *)((longlong)&(pUVar4->fields).m_GradientMin + 4);
      uStack_78 = *(undefined4 *)&(pUVar4->fields).m_GradientMax;
      uStack_74 = *(undefined4 *)((longlong)&(pUVar4->fields).m_GradientMax + 4);
      fStack_70 = (pUVar4->fields).m_ColorMin.fields.r;
      fStack_6c = (pUVar4->fields).m_ColorMin.fields.g;
      fStack_68 = (pUVar4->fields).m_ColorMin.fields.b;
      fStack_64 = (pUVar4->fields).m_ColorMin.fields.a;
      fStack_60 = (pUVar4->fields).m_ColorMax.fields.r;
      fStack_5c = (pUVar4->fields).m_ColorMax.fields.g;
      uStack_58._0_4_ = (pUVar4->fields).m_ColorMax.fields.b;
      uStack_58._4_4_ = (pUVar4->fields).m_ColorMax.fields.a;
      UnityEngine_ParticleSystem_MainModule__set_startColor
                ((UnityEngine_ParticleSystem_MainModule_o)&pUStackX_10,
                 (UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_88,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PartSysCompDustColor :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
