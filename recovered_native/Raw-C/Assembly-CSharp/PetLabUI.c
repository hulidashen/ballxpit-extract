/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetLabUI :: public void .ctor() { } | RVA 0x572600 | VA 0x180572600 | Ghidra 函数: PetLabUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetLabUI___ctor(PetLabUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PetInst__o *pSVar1;
  
  if (DAT_18344283c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetInst>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PetInst>_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344283c = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_PetInst__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<PetInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PetInst>__ctor__);
  (__this->fields)._petList = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._petList,pSVar1);
  pSVar1 = (System_Collections_Generic_List_PetInst__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<PetInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PetInst>__ctor__);
  (__this->fields)._selectedPets = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._selectedPets);
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
