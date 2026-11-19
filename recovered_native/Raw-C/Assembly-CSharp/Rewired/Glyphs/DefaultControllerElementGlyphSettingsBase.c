/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: public ControllerElementGlyphSelectorOptions get_options() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: public void set_options(ControllerElementGlyphSelectorOptions value) { } | RVA 0x5DD620 | VA 0x1805DD620 | Ghidra 函数: Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase$$set_options ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase__set_options
               (Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase_o *__this,
               Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *value,MethodInfo *method)

{
  (__this->fields)._options = value;
  thunk_FUN_180331db0(&(__this->fields)._options);
                    /* WARNING: Could not recover jumptable at 0x0001805dd64f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._6_SetDefaults.methodPtr)
            (__this,(__this->klass->vtable)._6_SetDefaults.method);
  return;
}

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: public GameObject get_glyphOrTextPrefab() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: public void set_glyphOrTextPrefab(GameObject value) { } | RVA 0x5DD5E0 | VA 0x1805DD5E0 | Ghidra 函数: Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase$$set_glyphOrTextPrefab ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase__set_glyphOrTextPrefab
               (Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase_o *__this,
               UnityEngine_GameObject_o *value,MethodInfo *method)

{
  (__this->fields)._glyphOrTextPrefab = value;
  thunk_FUN_180331db0(&(__this->fields)._glyphOrTextPrefab);
                    /* WARNING: Could not recover jumptable at 0x0001805dd60f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._6_SetDefaults.methodPtr)
            (__this,(__this->klass->vtable)._6_SetDefaults.method);
  return;
}

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: protected virtual void OnEnable() { } | RVA 0x5DD520 | VA 0x1805DD520 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF12
          (System_Data_ConstNode_o *__this,System_Data_DataRow_o *row,int32_t version,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001805dd531. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar1 = (Il2CppObject *)
           (*(__this->klass->vtable)._6_Eval.methodPtr)
                     (__this,(__this->klass->vtable)._6_Eval.method);
  return pIVar1;
}

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: protected virtual void OnDisable() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: protected virtual void SetDefaults() { } | RVA 0x5DD5A0 | VA 0x1805DD5A0 | Ghidra 函数: Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase$$SetDefaults ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase__SetDefaults
               (Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase_o *__this,
               MethodInfo *method)

{
  (*(__this->klass->vtable)._7_SetDefaultOptions.methodPtr)
            (__this,(__this->klass->vtable)._7_SetDefaultOptions.method);
                    /* WARNING: Could not recover jumptable at 0x0001805dd5d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  return;
}

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: protected virtual void SetDefaultOptions() { } | RVA 0x5DD540 | VA 0x1805DD540 | Ghidra 函数: Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase$$SetDefaultOptions ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase__SetDefaultOptions
               (Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *pRVar4;
  uint uVar5;
  
  pRVar4 = (__this->fields)._options;
  if (DAT_183442ceb == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo);
    DAT_183442ceb = '\x01';
  }
  Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions =
       pRVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)
                   Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields >>
                  0xc);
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

/* ==================== Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase :: protected void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
