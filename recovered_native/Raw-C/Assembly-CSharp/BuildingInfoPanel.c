/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingInfoPanel :: public void SetBuilding(BuildingInfo inf) { } | RVA 0x508980 | VA 0x180508980 | Ghidra 函数: BuildingInfoPanel$$SetBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingInfoPanel__SetBuilding
               (BuildingInfoPanel_o *__this,BuildingInfo_o *inf,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar1;
  Cost_o *__this_02;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_18344259c == '\0') {
    FUN_1802b54c0(&StringLiteral_3525);
    DAT_18344259c = '\x01';
  }
  (__this->fields)._tgtBuilding = inf;
  thunk_FUN_180331db0(&(__this->fields)._tgtBuilding);
  __this_00 = (__this->fields).LocName;
  if (inf != (BuildingInfo_o *)0x0) {
    pSVar3 = BuildingInfo__GetNameSlug(inf,(MethodInfo *)0x0);
    if (__this_00 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar3,(MethodInfo *)0x0);
      __this_01 = (__this->fields).ImgIcon;
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(__this_01,(inf->fields).Icon,(MethodInfo *)0x0);
        BuildingInfo__ApplyDesc
                  (inf,(__this->fields).LocDesc,(__this->fields).ParamsDesc,0,
                   (__this->fields).IsBuild,(MethodInfo *)0x0);
        pTVar1 = (__this->fields).TxtCost;
        __this_02 = (inf->fields).BuildCost;
        if ((__this->fields).ColorizeCost == false) {
          if (__this_02 == (Cost_o *)0x0) goto LAB_180508a99;
          pSVar3 = (System_String_o *)
                   (*(__this_02->klass->vtable)._3_ToString.methodPtr)
                             (__this_02,(__this_02->klass->vtable)._3_ToString.method);
        }
        else {
          if (__this_02 == (Cost_o *)0x0) goto LAB_180508a99;
          pSVar3 = Cost__GetColorizedStr(__this_02,StringLiteral_3525,(MethodInfo *)0x0);
        }
        if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
          UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180508a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)
                    (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE
                    );
          return;
        }
      }
    }
  }
LAB_180508a99:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingInfoPanel :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
