/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Extensions.Vector2Extension :: public static Vector2D ToVector2D(Vector2 v) { } | RVA 0x6510D0 | VA 0x1806510D0 | Ghidra 函数: Extensions.Vector2Extension$$ToVector2D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Extensions_Vector2Extension__ToVector2D(UnityEngine_Vector2_o v,MethodInfo *method)

{
  Vector2D_o *__this;
  
  if (DAT_183442ef3 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442ef3 = '\x01';
  }
  __this = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor(__this,v,(MethodInfo *)0x0);
  return __this;
}

/* ==================== Extensions.Vector2Extension :: public static Vector3 ToVector3(Vector2 v, float z) { } | RVA 0x651130 | VA 0x180651130 | Ghidra 函数: Extensions.Vector2Extension$$ToVector3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Extensions_Vector2Extension__ToVector3
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector2_o v,float z,
          MethodInfo *method)

{
  float fStackX_8;
  float fStackX_c;
  
  fStackX_8 = v.fields.x;
  fStackX_c = v.fields.y;
  (__return_storage_ptr__->fields).x = fStackX_8;
  (__return_storage_ptr__->fields).y = fStackX_c;
  (__return_storage_ptr__->fields).z = z;
  return __return_storage_ptr__;
}

/* ==================== Extensions.Vector2Extension :: public static Vector2 Push(Vector2 v, float rot, float distance) { } | RVA 0x651060 | VA 0x180651060 | Ghidra 函数: Extensions.Vector2Extension$$Push ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Extensions_Vector2Extension__Push
          (UnityEngine_Vector2_o v,float rot,float distance,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  float fStack_48;
  float fStack_44;
  
  fVar2 = (float)FUN_18034bd60(rot);
  fStack_48 = v.fields.x;
  fVar3 = (float)FUN_18034ca70(rot);
  fStack_44 = v.fields.y;
  UVar1.y = fVar3 * distance + fStack_44;
  UVar1.x = fVar2 * distance + fStack_48;
  return (UnityEngine_Vector2_o)UVar1;
}

/* ==================== Extensions.Vector2Extension :: public static float Atan2(Vector2 a, Vector2 b) { } | RVA 0x650FB0 | VA 0x180650FB0 | Ghidra 函数: Extensions.Vector2Extension$$Atan2 ==================== */
/* WARNING: Removing unreachable block (ram,0x000180363231) */
/* WARNING: Removing unreachable block (ram,0x0001803632cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Extensions_Vector2Extension__Atan2
                (UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,MethodInfo *method)

{
  undefined auVar1 [16];
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  float fVar9;
  undefined auVar10 [16];
  undefined auVar11 [32];
  undefined auVar12 [32];
  undefined in_YMM0 [32];
  undefined auVar13 [32];
  undefined auVar14 [32];
  double dVar15;
  undefined in_YMM1 [32];
  undefined auVar16 [32];
  undefined auVar17 [32];
  undefined auVar18 [16];
  undefined auVar19 [16];
  undefined in_YMM2 [32];
  double dVar20;
  double dVar21;
  undefined auVar22 [16];
  undefined auVar23 [16];
  undefined auVar24 [16];
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined auVar29 [16];
  undefined extraout_var [24];
  
  fVar9 = a.fields.y;
  auVar11._16_16_ = in_YMM0._16_16_;
  auVar13._0_16_ = ZEXT416((uint)fVar9);
  auVar13._16_16_ = auVar11._16_16_;
  auVar16._16_16_ = in_YMM1._16_16_;
  auVar16._0_16_ = ZEXT416((uint)a.fields.x);
  auVar14._4_28_ = auVar13._4_28_;
  auVar14._0_4_ = fVar9 - b.fields.y;
  auVar17._4_28_ = auVar16._4_28_;
  auVar17._0_4_ = a.fields.x - b.fields.x;
  auVar24 = auVar17._0_16_;
  if (((byte)_DAT_18345aff8 & 3) != 3) {
    dVar28 = (double)auVar17._0_4_;
    dVar25 = (double)auVar14._0_4_;
    iVar5 = ((uint)((ulonglong)dVar25 >> 0x34) & 0x7ff) -
            ((uint)((ulonglong)dVar28 >> 0x34) & 0x7ff);
    uVar7 = (ulonglong)dVar28 & 0x7fffffffffffffff;
    if (0x7ff0000000000000 < uVar7) {
      auVar11._0_16_ = ZEXT416((uint)auVar17._0_4_);
      auVar14 = auVar11;
LAB_18034b6a9:
      fVar9 = (float)func_0x000180362950(auVar14._0_4_);
      return fVar9;
    }
    if (0x7ff0000000000000 < ((ulonglong)dVar25 & 0x7fffffffffffffff)) goto LAB_18034b6a9;
    if (((ulonglong)dVar25 & 0x7fffffffffffffff) == 0) {
      if ((longlong)dVar28 < 0) {
joined_r0x00018034b6d4:
        if (-1 < (longlong)dVar25) {
          func_0x000180362ca0(0x20);
          return 3.141593;
        }
        func_0x000180362ca0(0x20);
        return -3.141593;
      }
LAB_18034b832:
      return (float)dVar25;
    }
    dVar15 = dVar28;
    dVar26 = dVar25;
    if (((ulonglong)dVar28 & 0x7fffffffffffffff) == 0) {
      if ((longlong)dVar25 < 0) goto LAB_18034b70e;
      func_0x000180362ca0((int)uVar7 + 0x20);
    }
    if (0x1a < iVar5) {
      if (-1 < (longlong)dVar25) {
        func_0x000180362ca0(0x20);
        return 1.570796;
      }
LAB_18034b70e:
      func_0x000180362ca0(0x20);
      return -1.570796;
    }
    if ((iVar5 < -0xd) && (-1 < (longlong)dVar28)) {
      if (iVar5 < -0x96) {
        func_0x000180362ca0(0x30);
        if ((longlong)dVar25 < 0) {
          return -0.0;
        }
        return 0.0;
      }
      if (-0x7f < iVar5) {
        return (float)(dVar26 / dVar15);
      }
      dVar15 = (dVar26 * 1.267650600228229e+30) / dVar15;
      uVar7 = ((ulonglong)dVar15 & 0x7fffffffffffffff) >> 0x34;
      uVar2 = (uint)(((ulonglong)dVar15 & 0x7fffffffffffffff) >> 0x34);
      if (uVar2 < 0x65) {
        if ((int)(0x65 - uVar2) < 0x37) {
          uVar7 = ((ulonglong)dVar15 & 0x1fffffffffffff | 0x10000000000000) >>
                  (100U - (char)uVar7 & 0x3f);
          uVar7 = (uVar7 >> 1) + (ulonglong)((uint)uVar7 & 1);
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = uVar7 - 100 << 0x34 | (ulonglong)dVar15 & 0xfffffffffffff;
      }
      dVar25 = (double)((ulonglong)dVar15 & 0x8000000000000000 | uVar7);
      if ((uVar7 & 0x7ff0000000000000) == 0) {
        func_0x000180362ca0(0x30);
      }
      goto LAB_18034b832;
    }
    if ((iVar5 < -0x1a) && ((longlong)dVar28 < 0)) goto joined_r0x00018034b6d4;
    if ((((ulonglong)dVar25 & 0x7fffffffffffffff) == 0x7ff0000000000000) &&
       (uVar7 == 0x7ff0000000000000)) {
      func_0x000180362ca0(0x20);
      if (-1 < (longlong)dVar28) {
        if ((longlong)dVar25 < 0) {
          return -0.7853982;
        }
        return 0.7853982;
      }
      if ((longlong)dVar25 < 0) {
        return -2.356194;
      }
      return 2.356194;
    }
    if ((longlong)dVar28 < 0) {
      dVar15 = (double)((ulonglong)dVar15 ^ 0x8000000000000000);
    }
    if ((longlong)dVar25 < 0) {
      dVar26 = (double)((ulonglong)dVar26 ^ 0x8000000000000000);
    }
    dVar20 = dVar15;
    dVar27 = dVar26;
    if (dVar15 < dVar26) {
      dVar20 = dVar26;
      dVar27 = dVar15;
    }
    dVar21 = dVar27 / dVar20;
    if (dVar21 <= 0.0625) {
      if (dVar21 < 0.0001) goto LAB_18034b9bb;
      dVar20 = dVar21 * dVar21;
      dVar20 = (0.3333333333333317 - (0.1999999999939322 - dVar20 * 0.1428571356180717) * dVar20) *
               dVar20 * dVar21;
    }
    else {
      uVar2 = (uint)(dVar21 * 256.0 + 0.5);
      dVar21 = (double)(ulonglong)uVar2;
      dVar20 = (dVar27 * 256.0 - dVar21 * dVar20) / (dVar21 * dVar27 + dVar20 * 256.0);
      dVar21 = dVar20 + *(double *)(&UNK_182fbdaf0 + (ulonglong)(uVar2 - 0x10) * 8);
      dVar20 = dVar20 * dVar20 * dVar20 * 0.333333333332241;
    }
    dVar21 = dVar21 - dVar20;
LAB_18034b9bb:
    if (dVar15 < dVar26) {
      dVar21 = 1.570796326794897 - dVar21;
    }
    if ((longlong)dVar28 < 0) {
      dVar21 = 3.141592653589793 - dVar21;
    }
    if ((longlong)dVar25 < 0) {
      dVar21 = (double)((ulonglong)dVar21 ^ 0x8000000000000000);
    }
    return (float)dVar21;
  }
  auVar1 = vxorpd_avx(in_YMM2._0_16_,in_YMM2._0_16_);
  auVar29 = vcvtss2sd_avx(auVar24,auVar24);
  auVar22._8_8_ = auVar1._8_8_;
  auVar22._0_8_ = auVar29._0_8_;
  uVar6 = vmovq_avx(auVar22);
  auVar10 = auVar14._0_16_;
  auVar22 = vcvtss2sd_avx(auVar10,auVar10);
  auVar23._8_8_ = auVar1._8_8_;
  auVar23._0_8_ = auVar22._0_8_;
  uVar7 = vmovq_avx(auVar23);
  iVar5 = ((uint)(uVar7 >> 0x34) & 0x7ff) - ((uint)(uVar6 >> 0x34) & 0x7ff);
  uVar8 = uVar6 & 0x7fffffffffffffff;
  uVar4 = uVar7 & 0x7fffffffffffffff;
  if ((0x7ff0000000000000 < uVar8) || (auVar24 = auVar10, 0x7ff0000000000000 < uVar4)) {
    auVar29 = vxorps_avx(auVar10,auVar10);
    auVar24 = vmovss_avx(auVar29,auVar24);
    uVar3 = vmovd_avx(auVar24);
    fVar9 = (float)func_0x000180373870(CONCAT44(fVar9,uVar3),auVar24._0_8_,auVar1._0_8_);
    return fVar9;
  }
  if (uVar4 == 0) {
    if (-1 < (longlong)uVar6) {
      auVar24 = vcvtsd2ss_avx(auVar22,auVar22);
      return auVar24._0_4_;
    }
LAB_180362fe9:
    func_0x000180362ca0(0x20);
    if ((longlong)uVar7 < 0) {
      auVar24 = vmovss_avx(0xc0490fdb);
      fVar9 = auVar24._0_4_;
    }
    else {
      auVar24 = vmovss_avx(0x40490fdb);
      fVar9 = auVar24._0_4_;
    }
  }
  else {
    if ((uVar8 != 0) || (func_0x000180362ca0(), -1 < (longlong)uVar7)) {
      if (iVar5 < 0x1b) {
        if ((iVar5 < -0xd) && (-1 < (longlong)uVar6)) {
          if (-0x97 < iVar5) {
            if (iVar5 < -0x7e) {
              auVar24 = vmovq_avx(0x4630000000000000);
              auVar24 = vmulsd_avx(auVar24,auVar22);
              auVar24 = vdivsd_avx(auVar24,auVar29);
              uVar4 = vmovq_avx(auVar24);
              uVar7 = (uVar4 & 0x7fffffffffffffff) >> 0x34;
              uVar2 = (uint)((uVar4 & 0x7fffffffffffffff) >> 0x34);
              if (uVar2 < 0x65) {
                if ((int)(0x65 - uVar2) < 0x37) {
                  uVar7 = (uVar4 & 0x1fffffffffffff | 0x10000000000000) >> (100 - uVar7 & 0x3f);
                  uVar7 = (uVar7 >> 1) + (ulonglong)((uint)uVar7 & 1);
                }
                else {
                  uVar7 = 0;
                }
              }
              else {
                uVar7 = uVar7 - 100 << 0x34 | uVar4 & 0xfffffffffffff;
              }
              auVar24 = vmovq_avx(uVar4 & 0x8000000000000000 | uVar7);
              if ((uVar7 & 0x7ff0000000000000) == 0) {
                func_0x000180362ca0(0x30);
              }
              auVar24 = vcvtsd2ss_avx(auVar24,auVar24);
              return auVar24._0_4_;
            }
            auVar24 = vdivsd_avx(auVar22,auVar29);
            auVar24 = vcvtsd2ss_avx(auVar24,auVar24);
            return auVar24._0_4_;
          }
          auVar12._0_8_ = func_0x000180362ca0(0x30);
          auVar12._8_24_ = extraout_var;
          if ((longlong)uVar7 < 0) {
            auVar24 = vmovss_avx(0x80000000);
            return auVar24._0_4_;
          }
          auVar24 = vxorps_avx(auVar12._0_16_,auVar12._0_16_);
          return auVar24._0_4_;
        }
        if ((-0x1b < iVar5) || (-1 < (longlong)uVar6)) {
          if ((uVar4 != 0x7ff0000000000000) || (uVar8 != 0x7ff0000000000000)) {
            auVar24 = ZEXT816(0x8000000000000000);
            if ((longlong)uVar6 < 0) {
              auVar29 = vxorpd_avx(auVar29,auVar24);
            }
            if ((longlong)uVar7 < 0) {
              vxorpd_avx(auVar22,auVar24);
            }
            auVar1 = vcomisd_avx(auVar29);
            auVar22 = vmovd_avx(0);
            auVar10 = vmovd_avx(0);
            auVar18._0_8_ = -(ulonglong)(auVar10._0_8_ == auVar22._0_8_);
            auVar18._8_8_ = -(ulonglong)(auVar10._8_8_ == auVar22._8_8_);
            auVar22 = vblendvpd_avx(auVar29,auVar1,auVar18);
            auVar10 = vmovd_avx(0);
            auVar23 = vmovd_avx(0);
            auVar19._0_8_ = -(ulonglong)(auVar23._0_8_ == auVar10._0_8_);
            auVar19._8_8_ = -(ulonglong)(auVar23._8_8_ == auVar10._8_8_);
            auVar29 = vblendvpd_avx(auVar1,auVar29,auVar19);
            vdivsd_avx(auVar22,auVar29);
            auVar29 = vcomisd_avx(ZEXT816(0x3fb0000000000000));
            vcomisd_avx(auVar29);
            auVar22 = vmulsd_avx(auVar29,auVar29);
            auVar1 = vfnmadd213sd_fma(ZEXT816(0x3fc2492482bd6be1),auVar22,
                                      ZEXT816(0x3fc99999999643a3));
            auVar1 = vfnmadd213sd_fma(auVar1,auVar22,ZEXT816(0x3fd5555555555538));
            auVar22 = vmulsd_avx(auVar22,auVar29);
            auVar29 = vfnmadd231sd_fma(auVar29,auVar22,auVar1);
            if ((longlong)uVar6 < 0) {
              auVar29 = vsubsd_avx(ZEXT816(0x400921fb54442d18),auVar29);
            }
            if ((longlong)uVar7 < 0) {
              auVar29 = vxorpd_avx(auVar29,auVar24);
            }
            auVar24 = vcvtsd2ss_avx(auVar29,auVar29);
            return auVar24._0_4_;
          }
          func_0x000180362ca0(0x20);
          if (-1 < (longlong)uVar6) {
            if ((longlong)uVar7 < 0) {
              auVar24 = vmovss_avx(0xbf490fdb);
              return auVar24._0_4_;
            }
            auVar24 = vmovss_avx(0x3f490fdb);
            return auVar24._0_4_;
          }
          if ((longlong)uVar7 < 0) {
            auVar24 = vmovss_avx(0xc016cbe4);
            return auVar24._0_4_;
          }
          auVar24 = vmovss_avx(0x4016cbe4);
          return auVar24._0_4_;
        }
        goto LAB_180362fe9;
      }
      func_0x000180362ca0(0x20);
      if (-1 < (longlong)uVar7) {
        auVar24 = vmovss_avx(0x3fc90fdb);
        return auVar24._0_4_;
      }
    }
    auVar24 = vmovss_avx(0xbfc90fdb);
    fVar9 = auVar24._0_4_;
  }
  return fVar9;
}

/* ==================== Extensions.Vector2Extension :: public static Vector2 Push(Vector2 v, float rot, float distance, Vector2 scale) { } | RVA 0x650FE0 | VA 0x180650FE0 | Ghidra 函数: Extensions.Vector2Extension$$Push ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Extensions_Vector2Extension__Push
          (UnityEngine_Vector2_o v,float rot,float distance,UnityEngine_Vector2_o scale,
          MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar2 = (float)FUN_18034bd60(rot);
  fStack_48 = scale.fields.x;
  fStack_40 = v.fields.x;
  fVar3 = (float)FUN_18034ca70(rot);
  fStack_44 = scale.fields.y;
  fStack_3c = v.fields.y;
  UVar1.y = fVar3 * distance * fStack_44 + fStack_3c;
  UVar1.x = fVar2 * distance * fStack_48 + fStack_40;
  return (UnityEngine_Vector2_o)UVar1;
}
