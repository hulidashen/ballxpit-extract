/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColor.VolumeEffectField :: public void .ctor(string fieldName, string fieldType) { } | RVA 0x5A3560 | VA 0x1805A3560 | Ghidra 函数: Pair2D$$.ctor__ICF81 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pair2D___ctor__ICF81(Pair2D_o *__this,Vector2D_o *pointA,Vector2D_o *pointB,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).A = pointA;
  thunk_FUN_180331db0(&__this->fields,pointA);
  (__this->fields).B = pointB;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).B >> 0xc);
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

/* ==================== AmplifyColor.VolumeEffectField :: public void .ctor(FieldInfo pi, Component c) { } | RVA 0x6F9110 | VA 0x1806F9110 | Ghidra 函数: AmplifyColor.VolumeEffectField$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectField___ctor
               (AmplifyColor_VolumeEffectField_o *__this,System_Reflection_FieldInfo_o *pi,
               UnityEngine_Component_o *c,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  longlong *plVar3;
  System_String_o *pSVar4;
  Il2CppObject *val;
  
  if (pi != (System_Reflection_FieldInfo_o *)0x0) {
    pSVar2 = (System_String_o *)
             (*(pi->klass->vtable)._8_unknown.methodPtr)(pi,(pi->klass->vtable)._8_unknown.method);
    plVar3 = (longlong *)
             (*(pi->klass->vtable)._17_unknown.methodPtr)(pi,(pi->klass->vtable)._17_unknown.method)
    ;
    if (plVar3 != (longlong *)0x0) {
      pSVar4 = (System_String_o *)(**(code **)(*plVar3 + 0x2d8))(plVar3);
      Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
      (__this->fields).fieldName = pSVar2;
      thunk_FUN_180331db0(&__this->fields,pSVar2);
      (__this->fields).fieldType = pSVar4;
      thunk_FUN_180331db0(&(__this->fields).fieldType,pSVar4);
      val = (Il2CppObject *)(*(pi->klass->vtable)._25_unknown.methodPtr)(pi,c);
      AmplifyColor_VolumeEffectField__UpdateValue(__this,val,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AmplifyColor.VolumeEffectField :: public static bool IsValidType(string type) { } | RVA 0x6F8D30 | VA 0x1806F8D30 | Ghidra 函数: AmplifyColor.VolumeEffectField$$IsValidType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColor_VolumeEffectField__IsValidType(System_String_o *type,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183443429 == '\0') {
    FUN_1802b54c0(&StringLiteral_6350);
    FUN_1802b54c0(&StringLiteral_6357);
    FUN_1802b54c0(&StringLiteral_14092);
    FUN_1802b54c0(&StringLiteral_6343);
    FUN_1802b54c0(&StringLiteral_6266);
    FUN_1802b54c0(&StringLiteral_13497);
    DAT_183443429 = '\x01';
  }
  bVar1 = System_String__Equals__ICF2(type,StringLiteral_14092,(MethodInfo *)0x0);
  if (!bVar1) {
    bVar1 = System_String__Equals__ICF2(type,StringLiteral_13497,(MethodInfo *)0x0);
    if (!bVar1) {
      bVar1 = System_String__Equals__ICF2(type,StringLiteral_6266,(MethodInfo *)0x0);
      if (!bVar1) {
        bVar1 = System_String__Equals__ICF2(type,StringLiteral_6343,(MethodInfo *)0x0);
        if (!bVar1) {
          bVar1 = System_String__Equals__ICF2(type,StringLiteral_6350,(MethodInfo *)0x0);
          if (!bVar1) {
            bVar1 = System_String__Equals__ICF2(type,StringLiteral_6357,(MethodInfo *)0x0);
            return bVar1;
          }
        }
      }
    }
  }
  return true;
}

/* ==================== AmplifyColor.VolumeEffectField :: public void UpdateValue(object val) { } | RVA 0x6F8E30 | VA 0x1806F8E30 | Ghidra 函数: AmplifyColor.VolumeEffectField$$UpdateValue ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectField__UpdateValue
               (AmplifyColor_VolumeEffectField_o *__this,Il2CppObject *val,MethodInfo *method)

{
  System_String_o *a;
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  bool bVar6;
  float *pfVar7;
  undefined *puVar8;
  UnityEngine_Vector2_Fields *pUVar9;
  undefined8 *puVar10;
  
  if (DAT_18344342a == '\0') {
    FUN_1802b54c0(&UnityEngine_Color_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector4_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6350);
    FUN_1802b54c0(&StringLiteral_6357);
    FUN_1802b54c0(&StringLiteral_14092);
    FUN_1802b54c0(&StringLiteral_6343);
    FUN_1802b54c0(&StringLiteral_6266);
    FUN_1802b54c0(&StringLiteral_13497);
    DAT_18344342a = '\x01';
  }
  a = (__this->fields).fieldType;
  bVar6 = System_String__Equals__ICF2(a,StringLiteral_14092,(MethodInfo *)0x0);
  if (bVar6) {
    if (val != (Il2CppObject *)0x0) {
      if ((val->klass->_1).element_class == *(Il2CppClass **)(_DAT_1834580f8 + 0x40)) {
        pfVar7 = (float *)il2cpp_object_unbox();
        (__this->fields).valueSingle = *pfVar7;
        return;
      }
      FUN_1802b4830(val);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else {
    bVar6 = System_String__Equals__ICF2(a,StringLiteral_13497,(MethodInfo *)0x0);
    if (bVar6) {
      if (val != (Il2CppObject *)0x0) {
        if ((val->klass->_1).element_class != *(Il2CppClass **)(_DAT_1834580a8 + 0x40)) {
          FUN_1802b4830(val);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        puVar8 = (undefined *)il2cpp_object_unbox();
        (__this->fields).valueBoolean = (bool)*puVar8;
        return;
      }
    }
    else {
      bVar6 = System_String__Equals__ICF2(a,StringLiteral_6266,(MethodInfo *)0x0);
      if (bVar6) {
        if (val != (Il2CppObject *)0x0) {
          if ((val->klass->_1).element_class != (UnityEngine_Color_TypeInfo->_1).element_class) {
            FUN_1802b4830(val);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          pfVar7 = (float *)il2cpp_object_unbox();
          fVar2 = pfVar7[1];
          fVar3 = pfVar7[2];
          fVar4 = pfVar7[3];
          (__this->fields).valueColor.fields.r = *pfVar7;
          (__this->fields).valueColor.fields.g = fVar2;
          (__this->fields).valueColor.fields.b = fVar3;
          (__this->fields).valueColor.fields.a = fVar4;
          return;
        }
      }
      else {
        bVar6 = System_String__Equals__ICF2(a,StringLiteral_6343,(MethodInfo *)0x0);
        if (bVar6) {
          if (val != (Il2CppObject *)0x0) {
            if ((val->klass->_1).element_class != (UnityEngine_Vector2_TypeInfo->_1).element_class)
            {
              FUN_1802b4830(val);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            pUVar9 = (UnityEngine_Vector2_Fields *)il2cpp_object_unbox();
            (__this->fields).valueVector2.fields = *pUVar9;
            return;
          }
        }
        else {
          bVar6 = System_String__Equals__ICF2(a,StringLiteral_6350,(MethodInfo *)0x0);
          if (bVar6) {
            if (val != (Il2CppObject *)0x0) {
              if ((val->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class
                 ) {
                FUN_1802b4830(val);
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              puVar10 = (undefined8 *)il2cpp_object_unbox();
              uVar5 = *(undefined4 *)((longlong)puVar10 + 4);
              (__this->fields).valueVector3.fields.x = (float)*(undefined4 *)puVar10;
              (__this->fields).valueVector3.fields.y = (float)uVar5;
              (__this->fields).valueVector3.fields.z = *(float *)(puVar10 + 1);
              return;
            }
          }
          else {
            bVar6 = System_String__Equals__ICF2(a,StringLiteral_6357,(MethodInfo *)0x0);
            if (!bVar6) {
              return;
            }
            if (val != (Il2CppObject *)0x0) {
              if ((val->klass->_1).element_class != (UnityEngine_Vector4_TypeInfo->_1).element_class
                 ) {
                FUN_1802b4830(val);
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              pfVar7 = (float *)il2cpp_object_unbox();
              fVar2 = pfVar7[1];
              fVar3 = pfVar7[2];
              fVar4 = pfVar7[3];
              (__this->fields).valueVector4.fields.x = *pfVar7;
              (__this->fields).valueVector4.fields.y = fVar2;
              (__this->fields).valueVector4.fields.z = fVar3;
              (__this->fields).valueVector4.fields.w = fVar4;
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
