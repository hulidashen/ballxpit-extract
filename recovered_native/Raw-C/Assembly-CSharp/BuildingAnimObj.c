/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingAnimObj :: public virtual void Init() { } | RVA 0x3A83D0 | VA 0x1803A83D0 | Ghidra 函数: BuildingAnimObj$$Init__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingAnimObj__Init__ICF3(BuildingAnimObj_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a83e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._5_SetActive.methodPtr)
            (__this,1,(__this->klass->vtable)._5_SetActive.method);
  return;
}

/* ==================== BuildingAnimObj :: public virtual void SetActive(bool isActive) { } | RVA 0x3A83F0 | VA 0x1803A83F0 | Ghidra 函数: BuildingAnimObj$$SetActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingAnimObj__SetActive(BuildingAnimObj_o *__this,bool isActive,MethodInfo *method)

{
  if ((__this->fields)._isActive != isActive) {
    (__this->fields)._isActive = isActive;
  }
  return;
}

/* ==================== BuildingAnimObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
