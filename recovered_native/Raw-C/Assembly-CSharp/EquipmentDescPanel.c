/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EquipmentDescPanel :: private void Reset() { } | RVA 0x5173F0 | VA 0x1805173F0 | Ghidra 函数: EquipmentDescPanel$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentDescPanel__Reset(EquipmentDescPanel_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_Localize_o *pIVar4;
  I2_Loc_LocalizationParamsManager_o *pIVar5;
  TMPro_TextMeshProUGUI_o *pTVar6;
  uint uVar7;
  
  if (DAT_183442626 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    DAT_183442626 = '\x01';
  }
  pIVar4 = (I2_Loc_Localize_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
  (__this->fields).LocDesc = pIVar4;
  thunk_FUN_180331db0(&(__this->fields).LocDesc,pIVar4);
  pIVar5 = (I2_Loc_LocalizationParamsManager_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
  (__this->fields).ParamsDesc = pIVar5;
  thunk_FUN_180331db0(&(__this->fields).ParamsDesc,pIVar5);
  pTVar6 = (TMPro_TextMeshProUGUI_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
  (__this->fields).TxtDesc = pTVar6;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).TxtDesc >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== EquipmentDescPanel :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
