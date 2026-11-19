/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ConeTimeLoop :: private void Start() { } | RVA 0x5BAEB0 | VA 0x1805BAEB0 | Ghidra 函数: ConeTimeLoop$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConeTimeLoop__Start(ConeTimeLoop_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_Image_o *pUVar4;
  uint uVar5;
  
  if (DAT_183442a8c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    DAT_183442a8c = '\x01';
  }
  pUVar4 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).coneImage = pUVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).coneImage >> 0xc);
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

/* ==================== ConeTimeLoop :: private void Update() { } | RVA 0x5BAF00 | VA 0x1805BAF00 | Ghidra 函数: ConeTimeLoop$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConeTimeLoop__Update(ConeTimeLoop_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *__this_00;
  float fVar3;
  
  if (DAT_183442a8d == '\0') {
    FUN_1802b54c0(&StringLiteral_14018);
    DAT_183442a8d = '\x01';
  }
  pUVar1 = (__this->fields).coneImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    __this_00 = (UnityEngine_Material_o *)
                (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                          (pUVar1,(pUVar1->klass->vtable)._32_get_material.method);
    fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Material_o *)0x0) {
      fVar3 = (float)FUN_18034ca70(fVar3 * (__this->fields).speed);
      UnityEngine_Material__SetFloat
                (__this_00,StringLiteral_14018,fVar3 * -1.5 + 0.5,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ConeTimeLoop :: public void .ctor() { } | RVA 0x5BAFA0 | VA 0x1805BAFA0 | Ghidra 函数: ConeTimeLoop$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConeTimeLoop___ctor(ConeTimeLoop_o *__this,MethodInfo *method)

{
  (__this->fields).speed = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
