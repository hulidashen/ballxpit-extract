// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Mathk
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Extension]
public static class Mathk // TypeDefIndex: 71
{
	// Fields
	public const int kMaxInt = 2147483647;
	public const long kMaxIntLong = 2147483647;
	public const int kIndexNone = -2147483648;
	public const long kMaxLong = 9223372036854775807;
	public const string kHexChars = "0123456789ABCDEF";
	public static Random RndGen; // 0x0
	public const int kYearBasis = 2040;
	public const int kSecsInMin = 60;
	public const int kSecsInHour = 3600;
	public const int kSecsInDay = 86400;
	public const int kSecsInYear = 31536000;
	public const long kKLimit = 1000;
	public const long kMLimit = 1000000;
	public const long kBLimit = 1000000000;
	public const long kTLimit = 1000000000000;
	public const long kKDivisor = 1000;
	public const long kMDivisor = 1000000;
	public const long kBDivisor = 1000000000;
	public const long kTDivisor = 1000000000000;
	public const float kSqrt2 = 1.4142135;
	private const byte k_MaxByteForOverexposedColor = 191;

	// Methods

	// RVA: 0x3B4940 Offset: 0x3B3D40 VA: 0x1803B4940
	public static float GetUnseededRandomNumber()
	{
		// Ghidra: float Mathk__GetUnseededRandomNumber(MethodInfo *method)
		System_Random_o *pSVar1;
		code *pcVar2;
		double dVar3;
		float fVar4;

		if (DAT_183441cbb == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbb = '\x01';
		}
		pSVar1 = Mathk_TypeInfo->static_fields->RndGen;
		if (pSVar1 != (System_Random_o *)0x0) {
			dVar3 = (double)pSVar1->NextDouble() /*virtual slot 8*/;
			return (float)dVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar4 = (float)(*pcVar2)();
		return fVar4;
	}

	// RVA: 0x3B57F0 Offset: 0x3B4BF0 VA: 0x1803B57F0
	public static bool Passed(int prevVal, int newVal, int tgtVal)
	{
		// Ghidra: bool Mathk__Passed(int32_t prevVal, int32_t newVal, int32_t tgtVal, MethodInfo *method)
		if (tgtVal <= prevVal) {
			return false;
		}
		return tgtVal <= newVal;
	}

	// RVA: 0x3B57D0 Offset: 0x3B4BD0 VA: 0x1803B57D0
	public static int ModX(int toMod, int theMod)
	{
		// Ghidra: int32_t Mathk__ModX(int32_t toMod, int32_t theMod, MethodInfo *method)
		return (theMod + toMod % theMod) % theMod;
	}

	// RVA: 0x3B57A0 Offset: 0x3B4BA0 VA: 0x1803B57A0
	public static float ModX(float toMod, float theMod)
	{
		// Ghidra: float Mathk__ModX(float toMod, float theMod, MethodInfo *method)
		int iVar1;
		uint uVar2;
		float fVar3;
		ulonglong uVar4;
		uint uVar5;
		int iVar6;
		double dVar7;
		double dVar8;
		float fVar9;
		undefined in_register_00001204 [12];
		undefined auVar10 [16];
		double dVar11;
		double dVar12;
		undefined4 uVar13;

		auVar10._4_12_ = in_register_00001204;
		auVar10._0_4_ = toMod;
		uVar13 = 1;
		fVar9 = (float)FUN_18034c010(auVar10._0_8_);
		fVar9 = fVar9 + theMod;
		dVar11 = (double)fVar9;
		dVar12 = (double)theMod;
		dVar7 = (double)((ulonglong)dVar11 & 0x7fffffffffffffff);
		uVar2 = (uint)((ulonglong)dVar11 >> 0x34) & 0x7ff;
		dVar8 = (double)((ulonglong)dVar12 & 0x7fffffffffffffff);
		uVar5 = (uint)((ulonglong)dVar12 >> 0x34) & 0x7ff;
		if (uVar2 == 0) {
	LAB_18034c2c3:
			if (uVar2 < 0x7ff) {
				if (0x7fe < uVar5) {
					fVar3 = theMod;
					if (((ulonglong)dVar12 & 0xfffffffffffff) == 0) {
						return fVar9;
					}
					goto SUB_180362950;
				}
				if ((uVar2 == 0) && (uVar5 != 0)) {
					return fVar9;
				}
				goto LAB_18034c323;
			}
		}
		else if (uVar2 < 0x7ff) {
			if (uVar5 - 1 < 0x7fe) {
				if (dVar7 == dVar8) {
					return (float)(double)((ulonglong)dVar11 & 0x8000000000000000);
				}
				if ((ulonglong)dVar7 < (ulonglong)dVar8) {
					if (fVar9 < 0.0) {
						dVar7 = (double)((ulonglong)dVar7 ^ 0x8000000000000000);
					}
					return (float)dVar7;
				}
				if (uVar5 < uVar2) {
					iVar6 = 0;
					iVar1 = (int)(uVar2 - uVar5) / 0x18;
					dVar8 = dVar8 * (double)((longlong)(iVar1 * 0x18 + 0x3ff) << 0x34);
					if (7 < iVar1) {
						uVar2 = (iVar1 - 8U >> 3) + 1;
						uVar4 = (ulonglong)uVar2;
						iVar6 = uVar2 * 8;
						do {
							dVar11 = dVar8 * 5.960464477539063e-08;
							dVar7 = dVar7 - (double)(int)(dVar7 / dVar8) * dVar8;
							dVar8 = dVar11 * 5.960464477539063e-08;
							dVar7 = dVar7 - (double)(int)(dVar7 / dVar11) * dVar11;
							dVar11 = dVar8 * 5.960464477539063e-08;
							dVar7 = dVar7 - (double)(int)(dVar7 / dVar8) * dVar8;
							dVar8 = dVar11 * 5.960464477539063e-08;
							dVar7 = dVar7 - (double)(int)(dVar7 / dVar11) * dVar11;
							dVar11 = dVar8 * 5.960464477539063e-08;
							dVar7 = dVar7 - (double)(int)(dVar7 / dVar8) * dVar8;
							dVar8 = dVar11 * 5.960464477539063e-08;
							dVar7 = dVar7 - (double)(int)(dVar7 / dVar11) * dVar11;
							dVar11 = dVar8 * 5.960464477539063e-08;
							dVar7 = dVar7 - (double)(int)(dVar7 / dVar8) * dVar8;
							dVar8 = dVar11 * 5.960464477539063e-08;
							dVar7 = dVar7 - (double)(int)(dVar7 / dVar11) * dVar11;
							uVar4 = uVar4 - 1;
						} while (uVar4 != 0);
					}
					if (iVar6 < iVar1) {
						uVar4 = (ulonglong)(uint)(iVar1 - iVar6);
						do {
							dVar11 = (double)(int)(dVar7 / dVar8) * dVar8;
							dVar8 = dVar8 * 5.960464477539063e-08;
							dVar7 = dVar7 - dVar11;
							uVar4 = uVar4 - 1;
						} while (uVar4 != 0);
					}
				}
				dVar7 = dVar7 - (double)(int)(dVar7 / dVar8) * dVar8;
				if (fVar9 < 0.0) {
					dVar7 = (double)((ulonglong)dVar7 ^ 0x8000000000000000);
				}
				return (float)dVar7;
			}
			goto LAB_18034c2c3;
		}
		fVar3 = fVar9;
		if (((ulonglong)dVar11 & 0xfffffffffffff) != 0) {
	SUB_180362950:
			return (float)((uint)fVar3 | 0x400000);
		}
	LAB_18034c323:
		fVar9 = (float)func_0x0001803627f0(&UNK_182fbe3dc,0x16,0xffc00000,1,8,CONCAT44(uVar13,0x21),fVar9,theMod,2);
		return fVar9;
	}

	// RVA: 0x3B5730 Offset: 0x3B4B30 VA: 0x1803B5730
	public static float ModTheta(float theta)
	{
		// Ghidra: float Mathk__ModTheta(float theta, MethodInfo *method)
		/* WARNING: Removing unreachable block (ram,0x00018034c2f6) */
		int iVar1;
		uint uVar2;
		ulonglong uVar3;
		int iVar4;
		double dVar5;
		double dVar6;
		float fVar7;
		double dVar8;
		undefined4 uVar9;

		if (DAT_183441cbc == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbc = '\x01';
		}
		uVar9 = 1;
		fVar7 = (float)FUN_18034c010();
		fVar7 = fVar7 + 6.283185;
		dVar8 = (double)fVar7;
		dVar5 = (double)((ulonglong)dVar8 & 0x7fffffffffffffff);
		uVar2 = (uint)((ulonglong)dVar8 >> 0x34) & 0x7ff;
		dVar6 = 6.283185482025146;
		if (uVar2 != 0) {
			if (uVar2 < 0x7ff) {
				if (dVar5 == 6.283185482025146) {
					return (float)(double)((ulonglong)dVar8 & 0x8000000000000000);
				}
				if (0x401921fb5fffffff < (ulonglong)dVar5) {
					if (0x401 < uVar2) {
						iVar4 = 0;
						iVar1 = (int)(uVar2 - 0x401) / 0x18;
						dVar6 = (double)((longlong)(iVar1 * 0x18 + 0x3ff) << 0x34) * 6.283185482025146;
						if (7 < iVar1) {
							uVar2 = (iVar1 - 8U >> 3) + 1;
							uVar3 = (ulonglong)uVar2;
							iVar4 = uVar2 * 8;
							do {
								dVar8 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar8 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
								dVar8 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar8 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
								dVar8 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar8 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
								dVar8 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar8 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
								uVar3 = uVar3 - 1;
							} while (uVar3 != 0);
						}
						if (iVar4 < iVar1) {
							uVar3 = (ulonglong)(uint)(iVar1 - iVar4);
							do {
								dVar8 = (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - dVar8;
								uVar3 = uVar3 - 1;
							} while (uVar3 != 0);
						}
					}
					dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
					if (fVar7 < 0.0) {
						dVar5 = (double)((ulonglong)dVar5 ^ 0x8000000000000000);
					}
					return (float)dVar5;
				}
				if (fVar7 < 0.0) {
					dVar5 = (double)((ulonglong)dVar5 ^ 0x8000000000000000);
				}
				return (float)dVar5;
			}
			if (((ulonglong)dVar8 & 0xfffffffffffff) != 0) {
				return (float)((uint)fVar7 | 0x400000);
			}
			fVar7 = (float)func_0x0001803627f0(&UNK_182fbe3dc,0x16,0xffc00000,1,8,CONCAT44(uVar9,0x21),fVar7,0x40c90fdb,2);
		}
		return fVar7;
	}

	// RVA: 0x3B2A90 Offset: 0x3B1E90 VA: 0x1803B2A90
	public static float DeltaTheta(float theta1, float theta2)
	{
		// Ghidra: float Mathk__DeltaTheta(float theta1, float theta2, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar2 = theta2 * 57.29578 - theta1 * 57.29578;
		fVar1 = (float)FUN_18034bf80(fVar2 / 360.0);
		fVar2 = fVar2 - fVar1 * 360.0;
		if (fVar2 < 0.0) {
			fVar2 = 0.0;
		}
		else if (360.0 < fVar2) {
			fVar2 = 360.0;
		}
		if (180.0 < fVar2) {
			fVar2 = fVar2 - 360.0;
		}
		return fVar2 * 0.01745329;
	}

	// RVA: 0x3B4F80 Offset: 0x3B4380 VA: 0x1803B4F80
	public static Vector3 Lerp2(Vector3 from, Vector3 to, float speed, float thresh)
	{
		// Ghidra: UnityEngine_Vector3_o * Mathk__Lerp2(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_Vector3_o *from, UnityEngine_Vector3_o *to, float speed, float thresh, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		double dVar3;
		undefined auVar4 [16];
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;

		uVar2._0_4_ = from->x;
		uVar2._4_4_ = from->y;
		uVar1._0_4_ = to->x;
		uVar1._4_4_ = to->y;
		fVar8 = (float)uVar2;
		fVar5 = (float)((ulonglong)uVar2 >> 0x20);
		fVar7 = ((float)uVar1 - fVar8) / speed + fVar8;
		fVar9 = (to->z - from->z) / speed + from->z;
		fVar6 = (to->y - fVar5) / speed + fVar5;
		fVar8 = fVar7 - fVar8;
		uVar2 = CONCAT44(fVar6,fVar7);
		__return_storage_ptr__->x = (float)(int)uVar2;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar2 >> 0x20);
		__return_storage_ptr__->z = fVar9;
		fVar6 = fVar6 - fVar5;
		fVar9 = fVar9 - from->z;
		if (DAT_183441b80 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441b80 = '\x01';
		}
		dVar3 = (double)(fVar6 * fVar6 + fVar8 * fVar8 + fVar9 * fVar9);
		if (dVar3 < 0.0) {
			dVar3 = (double)FUN_18034a160();
		}
		else {
			auVar4._8_8_ = 0;
			auVar4._0_8_ = dVar3;
			auVar4 = sqrtpd(ZEXT816(0),auVar4);
			dVar3 = auVar4._0_8_;
		}
		if ((float)dVar3 < thresh) {
			fVar5 = to->y;
			fVar8 = to->z;
			__return_storage_ptr__->x = to->x;
			__return_storage_ptr__->y = fVar5;
			__return_storage_ptr__->z = fVar8;
		}
		return __return_storage_ptr__;
	}

	// RVA: 0x3B4F00 Offset: 0x3B4300 VA: 0x1803B4F00
	public static bool IsBetween(int n, int check1, int check2)
	{
		// Ghidra: bool Mathk__IsBetween(int32_t n, int32_t check1, int32_t check2, MethodInfo *method)
		if (check1 < check2) {
			if (check1 <= n) {
				return n <= check2;
			}
		}
		else {
			if (check1 <= check2) {
				return n == check1;
			}
			if (check2 <= n) {
				return n <= check1;
			}
		}
		return false;
	}

	// RVA: 0x3B64F0 Offset: 0x3B58F0 VA: 0x1803B64F0
	public static int Sign(float n)
	{
		// Ghidra: int32_t Mathk__Sign(float n, MethodInfo *method)
		int32_t iVar1;

		iVar1 = -1;
		if (0.0 <= n) {
			iVar1 = 1;
		}
		return iVar1;
	}

	// RVA: 0x3B6010 Offset: 0x3B5410 VA: 0x1803B6010
	public static int RandomSignUnseeded()
	{
		// Ghidra: int32_t Mathk__RandomSignUnseeded(MethodInfo *method)
		int32_t iVar1;
		float fVar2;

		if (DAT_183441cbd == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbd = '\x01';
		}
		fVar2 = Mathk__GetUnseededRandomNumber();
		iVar1 = -1;
		if (fVar2 < 0.5) {
			iVar1 = 1;
		}
		return iVar1;
	}

	// RVA: 0x3B6160 Offset: 0x3B5560 VA: 0x1803B6160
	public static int RandomSign()
	{
		// Ghidra: int32_t Mathk__RandomSign(MethodInfo *method)
		int32_t iVar1;
		float fVar2;

		fVar2 = UnityEngine_Random__get_value();
		iVar1 = -1;
		if (fVar2 < 0.5) {
			iVar1 = 1;
		}
		return iVar1;
	}

	[Extension]
	// RVA: 0x3B6190 Offset: 0x3B5590 VA: 0x1803B6190
	public static float RandomValue(Random r)
	{
		// Ghidra: float Mathk__RandomValue(System_Random_o *r, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		float fVar3;

		if (DAT_183441cbe == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbe = '\x01';
		}
		if (r == (System_Random_o *)0x0) {
			r = Mathk_TypeInfo->static_fields->RndGen;
			if (r == (System_Random_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				fVar3 = (float)(*pcVar1)();
				return fVar3;
			}
		}
		dVar2 = (double)r->NextDouble() /*virtual slot 8*/;
		fVar3 = (float)dVar2;
		if (fVar3 < 0.0) {
			fVar3 = 0.0;
		}
		else if (0.9999999 < fVar3) {
			return 0.9999999;
		}
		return fVar3;
	}

	[Extension]
	// RVA: 0x3B5F10 Offset: 0x3B5310 VA: 0x1803B5F10
	public static float RandomRange(Random r, float min, float max)
	{
		// Ghidra: float Mathk__RandomRange(System_Random_o *r, float min, float max, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		float fVar3;

		if (DAT_183441cbf == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbf = '\x01';
		}
		if (DAT_183441cbe == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbe = '\x01';
		}
		if (r == (System_Random_o *)0x0) {
			r = Mathk_TypeInfo->static_fields->RndGen;
			if (r == (System_Random_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				fVar3 = (float)(*pcVar1)();
				return fVar3;
			}
		}
		dVar2 = (double)r->NextDouble() /*virtual slot 8*/;
		fVar3 = (float)dVar2;
		if (fVar3 < 0.0) {
			fVar3 = 0.0;
		}
		else if (0.9999999 < fVar3) {
			fVar3 = 0.9999999;
		}
		return (max - min) * fVar3 + min;
	}

	[Extension]
	// RVA: 0x3B5E10 Offset: 0x3B5210 VA: 0x1803B5E10
	public static int RandomRange(Random r, int min, int max)
	{
		// Ghidra: int32_t Mathk__RandomRange(System_Random_o *r, int32_t min, int32_t max, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		double dVar3;
		float fVar4;

		if (DAT_183441cc0 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cc0 = '\x01';
		}
		if (DAT_183441cbe == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbe = '\x01';
		}
		if (r == (System_Random_o *)0x0) {
			r = Mathk_TypeInfo->static_fields->RndGen;
			if (r == (System_Random_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				iVar2 = (*pcVar1)();
				return iVar2;
			}
		}
		dVar3 = (double)r->NextDouble() /*virtual slot 8*/;
		fVar4 = (float)dVar3;
		if (fVar4 < 0.0) {
			fVar4 = 0.0;
		}
		else if (0.9999999 < fVar4) {
			fVar4 = 0.9999999;
		}
		return (int)((float)(max - min) * fVar4) + min;
	}

	[Extension]
	// RVA: 0x3B6070 Offset: 0x3B5470 VA: 0x1803B6070
	public static int RandomSign(Random r)
	{
		// Ghidra: int32_t Mathk__RandomSign(System_Random_o *r, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		int32_t iVar3;
		float fVar4;

		if (DAT_183441cc1 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cc1 = '\x01';
		}
		if (DAT_183441cbe == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbe = '\x01';
		}
		if (r == (System_Random_o *)0x0) {
			r = Mathk_TypeInfo->static_fields->RndGen;
			if (r == (System_Random_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				iVar3 = (*pcVar1)();
				return iVar3;
			}
		}
		dVar2 = (double)r->NextDouble() /*virtual slot 8*/;
		fVar4 = (float)dVar2;
		if (fVar4 < 0.0) {
			iVar3 = 1;
		}
		else {
			iVar3 = -1;
			if (fVar4 <= 0.9999999) {
				iVar3 = -1;
				if (fVar4 < 0.5) {
					iVar3 = 1;
				}
				return iVar3;
			}
		}
		return iVar3;
	}

	// RVA: -1 Offset: -1
	public static int RandomIdx<T>(T[] arr, Random r) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x94E450 Offset: 0x94D850 VA: 0x18094E450
	|-Mathk.RandomIdx<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Mathk.RandomIdx<__Il2CppFullySharedGenericType>   (RVA: 0x94E450  VA: 0x18094E450)
	public static int RandomIdx<T>(T[] arr, Random r)
	{
		// Ghidra: int32_t Mathk__RandomIdx<__Il2CppFullySharedGenericType>(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *arr, System_Random_o *r, MethodInfo_94E450 *method)
		code *pcVar1;
		int32_t iVar2;

		if (DAT_183444de5 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183444de5 = '\x01';
		}
		if (arr != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
			iVar2 = Mathk__RandomRange(r,0,*(int32_t *)&arr->max_length);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: -1 Offset: -1
	public static int RandomIdx<T>(List<T> arr, Random r) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x949580 Offset: 0x948980 VA: 0x180949580
	|-Mathk.RandomIdx<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Mathk.RandomIdx<__Il2CppFullySharedGenericType>   (RVA: 0x949580  VA: 0x180949580)
	public static int RandomIdx<T>(List<T> arr, Random r)
	{
		// Ghidra: int32_t Mathk__RandomIdx<__Il2CppFullySharedGenericType>__ICF2(System_Collections_Generic_List_T__o *arr, System_Random_o *r, MethodInfo_949580 *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		int32_t iVar2;

		if (method->rgctx_data == (MethodInfo_949580_RGCTXs *)0x0) {
			FUN_1802b54c0(&Mathk_TypeInfo);
			if (method->rgctx_data == (MethodInfo_949580_RGCTXs *)0x0) {
				FUN_1802b2cd0(method);
			}
		}
		if (arr != (System_Collections_Generic_List_T__o *)0x0) {
			iVar2 = (*method->rgctx_data->_1_System_Collections_Generic_List_T__get_Count->methodPointer)(arr);
			iVar2 = Mathk__RandomRange(r,0,iVar2);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x3B69A0 Offset: 0x3B5DA0 VA: 0x1803B69A0
	public static Vector2 UnseededRandomOnUnitCircle()
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__UnseededRandomOnUnitCircle(MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;
		float fVar2;
		float fVar3;

		if (DAT_183441cc2 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cc2 = '\x01';
		}
		fVar2 = Mathk__GetUnseededRandomNumber();
		fVar3 = fVar2 * 3.141593 + fVar2 * 3.141593;
		fVar2 = (float)FUN_18034bd60(fVar3);
		fVar3 = (float)FUN_18034ca70(fVar3);
		UVar1.y = fVar3;
		UVar1.x = fVar2;
		return (UnityEngine_Vector2_o)UVar1;
	}

	// RVA: 0x3B6910 Offset: 0x3B5D10 VA: 0x1803B6910
	public static Vector3 UnseededRandomOnUnitCircle3()
	{
		// Ghidra: UnityEngine_Vector3_o * Mathk__UnseededRandomOnUnitCircle3(UnityEngine_Vector3_o *__return_storage_ptr__, MethodInfo *method)
		float fVar1;
		float fVar2;

		if (DAT_183441cc3 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cc3 = '\x01';
		}
		fVar1 = Mathk__GetUnseededRandomNumber();
		fVar2 = fVar1 * 3.141593 + fVar1 * 3.141593;
		fVar1 = (float)FUN_18034bd60(fVar2);
		__return_storage_ptr__->x = fVar1;
		fVar1 = (float)FUN_18034ca70(fVar2);
		__return_storage_ptr__->y = fVar1;
		__return_storage_ptr__->z = 0.0;
		return __return_storage_ptr__;
	}

	// RVA: 0x3B3BD0 Offset: 0x3B2FD0 VA: 0x1803B3BD0
	public static float GetAngle(Vector2 v1, Vector2 v2)
	{
		// Ghidra: float Mathk__GetAngle(UnityEngine_Vector2_o v1, UnityEngine_Vector2_o v2, MethodInfo *method)
		/* WARNING: Removing unreachable block (ram,0x00018034c2f6) */
		int iVar1;
		uint uVar2;
		ulonglong uVar3;
		int iVar4;
		double dVar5;
		double dVar6;
		float fVar7;
		double dVar8;
		float fStackX_20;
		float fStackX_24;
		float fVar9;

		if (DAT_183441cc4 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cc4 = '\x01';
		}
		fStackX_24 = v2.y;
		fStackX_20 = v2.x;
		FUN_18034b600(fStackX_24 - v1.y,fStackX_20 - v1.x);
		fVar9 = v1.y;
		fVar7 = (float)FUN_18034c010();
		fVar7 = fVar7 + 6.283185;
		dVar8 = (double)fVar7;
		dVar5 = (double)((ulonglong)dVar8 & 0x7fffffffffffffff);
		uVar2 = (uint)((ulonglong)dVar8 >> 0x34) & 0x7ff;
		dVar6 = 6.283185482025146;
		if (uVar2 != 0) {
			if (uVar2 < 0x7ff) {
				if (dVar5 == 6.283185482025146) {
					return (float)(double)((ulonglong)dVar8 & 0x8000000000000000);
				}
				if (0x401921fb5fffffff < (ulonglong)dVar5) {
					if (0x401 < uVar2) {
						iVar4 = 0;
						iVar1 = (int)(uVar2 - 0x401) / 0x18;
						dVar6 = (double)((longlong)(iVar1 * 0x18 + 0x3ff) << 0x34) * 6.283185482025146;
						if (7 < iVar1) {
							uVar2 = (iVar1 - 8U >> 3) + 1;
							uVar3 = (ulonglong)uVar2;
							iVar4 = uVar2 * 8;
							do {
								dVar8 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar8 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
								dVar8 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar8 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
								dVar8 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar8 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
								dVar8 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar8 * 5.960464477539063e-08;
								dVar5 = dVar5 - (double)(int)(dVar5 / dVar8) * dVar8;
								uVar3 = uVar3 - 1;
							} while (uVar3 != 0);
						}
						if (iVar4 < iVar1) {
							uVar3 = (ulonglong)(uint)(iVar1 - iVar4);
							do {
								dVar8 = (double)(int)(dVar5 / dVar6) * dVar6;
								dVar6 = dVar6 * 5.960464477539063e-08;
								dVar5 = dVar5 - dVar8;
								uVar3 = uVar3 - 1;
							} while (uVar3 != 0);
						}
					}
					dVar5 = dVar5 - (double)(int)(dVar5 / dVar6) * dVar6;
					if (fVar7 < 0.0) {
						dVar5 = (double)((ulonglong)dVar5 ^ 0x8000000000000000);
					}
					return (float)dVar5;
				}
				if (fVar7 < 0.0) {
					dVar5 = (double)((ulonglong)dVar5 ^ 0x8000000000000000);
				}
				return (float)dVar5;
			}
			if (((ulonglong)dVar8 & 0xfffffffffffff) != 0) {
				return (float)((uint)fVar7 | 0x400000);
			}
			fVar7 = (float)func_0x0001803627f0(&UNK_182fbe3dc,0x16,0xffc00000,1,8,0x21,fVar7,0x40c90fdb,CONCAT44(fVar9,2));
		}
		return fVar7;
	}

	[Extension]
	// RVA: 0x3B62B0 Offset: 0x3B56B0 VA: 0x1803B62B0
	public static Vector2 Rotate(Vector2 v, float degrees)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__Rotate(UnityEngine_Vector2_o v, float degrees, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;
		float fVar2;
		float fVar3;
		float fStackX_20;
		float fStackX_24;

		fVar2 = (float)FUN_18034ca70(degrees * 0.01745329);
		fVar3 = (float)FUN_18034bd60(degrees * 0.01745329);
		fStackX_20 = v.x;
		fStackX_24 = v.y;
		UVar1.y = fVar3 * fStackX_24 + fVar2 * fStackX_20;
		UVar1.x = fVar3 * fStackX_20 - fVar2 * fStackX_24;
		return (UnityEngine_Vector2_o)UVar1;
	}

	[Extension]
	// RVA: 0x3B6230 Offset: 0x3B5630 VA: 0x1803B6230
	public static Vector2 RotateCardinal(Vector2 v, int amt)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__RotateCardinal(UnityEngine_Vector2_o v, int32_t amt, MethodInfo *method)
		float fStackX_20;
		float fStackX_24;

		fStackX_20 = v.x;
		fStackX_24 = v.y;
		if (amt == 1) {
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_Fields)(CONCAT44(fStackX_20,fStackX_24) ^ 0x8000000000000000);
		}
		if (amt != 2) {
			if (amt == 3) {
				return (UnityEngine_Vector2_o)(UnityEngine_Vector2_Fields)(CONCAT44(fStackX_20,fStackX_24) ^ 0x80000000);
			}
			return (UnityEngine_Vector2_o)v.fields;
		}
		return (UnityEngine_Vector2_o)(v.fields ^ 0x8000000080000000);
	}

	// RVA: 0x3B4B90 Offset: 0x3B3F90 VA: 0x1803B4B90
	public static bool IsAngleInBounds(float theta, float b1, float b2)
	{
		// Ghidra: bool Mathk__IsAngleInBounds(float theta, float b1, float b2, MethodInfo *method)
		char cVar1;
		float fVar2;
		float fVar3;
		float fVar4;

		if (DAT_183441cc5 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cc5 = '\x01';
		}
		if (DAT_183441cbc == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbc = '\x01';
		}
		cVar1 = DAT_183441cbc;
		fVar2 = (float)FUN_18034c010(theta,0x40c90fdb);
		fVar2 = (float)FUN_18034c010(fVar2 + 6.283185,0x40c90fdb);
		if (cVar1 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			cVar1 = '\x01';
			DAT_183441cbc = '\x01';
		}
		if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
			il2cpp_runtime_class_init();
			cVar1 = DAT_183441cbc;
		}
		fVar3 = (float)FUN_18034c010(b1,0x40c90fdb);
		fVar3 = (float)FUN_18034c010(fVar3 + 6.283185,0x40c90fdb);
		if (cVar1 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbc = '\x01';
		}
		fVar4 = (float)FUN_18034c010(b2,0x40c90fdb);
		fVar4 = (float)FUN_18034c010(fVar4 + 6.283185,0x40c90fdb);
		if (fVar3 <= fVar4) {
			if (fVar2 <= fVar3) {
				return false;
			}
		}
		else if (fVar3 < fVar2) {
			return true;
		}
		return fVar2 < fVar4;
	}

	// RVA: 0x3B4D20 Offset: 0x3B4120 VA: 0x1803B4D20
	public static bool IsAngleInRadius(float theta, float center, float radius)
	{
		// Ghidra: bool Mathk__IsAngleInRadius(float theta, float center, float radius, MethodInfo *method)
		char cVar1;
		float fVar2;
		float fVar3;
		float fVar4;

		if (DAT_183441cc6 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cc6 = '\x01';
		}
		if (DAT_183441cc5 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cc5 = '\x01';
		}
		if (DAT_183441cbc == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbc = '\x01';
		}
		cVar1 = DAT_183441cbc;
		fVar2 = (float)FUN_18034c010(theta,0x40c90fdb);
		fVar2 = (float)FUN_18034c010(fVar2 + 6.283185,0x40c90fdb);
		if (cVar1 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			cVar1 = '\x01';
			DAT_183441cbc = '\x01';
		}
		if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
			il2cpp_runtime_class_init();
			cVar1 = DAT_183441cbc;
		}
		fVar3 = (float)FUN_18034c010(center - radius,0x40c90fdb);
		fVar3 = (float)FUN_18034c010(fVar3 + 6.283185,0x40c90fdb);
		if (cVar1 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cbc = '\x01';
		}
		fVar4 = (float)FUN_18034c010(center + radius,0x40c90fdb);
		fVar4 = (float)FUN_18034c010(fVar4 + 6.283185,0x40c90fdb);
		if (fVar3 <= fVar4) {
			if (fVar2 <= fVar3) {
				return false;
			}
		}
		else if (fVar3 < fVar2) {
			return true;
		}
		return fVar2 < fVar4;
	}

	// RVA: 0x3B5800 Offset: 0x3B4C00 VA: 0x1803B5800
	public static Vector2 Polar(float r, float theta)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__Polar(float r, float theta, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;
		float fVar2;
		float fVar3;

		fVar2 = (float)FUN_18034bd60(theta);
		fVar3 = (float)FUN_18034ca70(theta);
		UVar1.y = fVar3 * r;
		UVar1.x = fVar2 * r;
		return (UnityEngine_Vector2_o)UVar1;
	}

	// RVA: 0x3B6510 Offset: 0x3B5910 VA: 0x1803B6510
	public static string ToRoman(int number)
	{
		// Ghidra: System_String_o * Mathk__ToRoman(int32_t number, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183441cc7 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4893/*"CD"*/);
			FUN_1802b54c0(&StringLiteral_10212/*"XL"*/);
			FUN_1802b54c0(&StringLiteral_5966/*"IX"*/);
			FUN_1802b54c0(&StringLiteral_7602/*"V"*/);
			FUN_1802b54c0(&StringLiteral_5175/*"I"*/);
			FUN_1802b54c0(&StringLiteral_5005/*"CM"*/);
			FUN_1802b54c0(&StringLiteral_12381/*"L"*/);
			FUN_1802b54c0(&StringLiteral_15851/*"ERROR"*/);
			FUN_1802b54c0(&StringLiteral_12596/*"D"*/);
			FUN_1802b54c0(&StringLiteral_5931/*"IV"*/);
			FUN_1802b54c0(&StringLiteral_10072/*"XC"*/);
			FUN_1802b54c0(&StringLiteral_4760/*"C"*/);
			FUN_1802b54c0(&StringLiteral_9869/*"X"*/);
			FUN_1802b54c0(&StringLiteral_14229/*"M"*/);
			DAT_183441cc7 = '\x01';
		}
		if (number < 1) {
			return **(System_String_o ***)(_DAT_183458110 + 0xb8);
		}
		if (999 < number) {
			pSVar1 = Mathk__ToRoman(number + -1000);
			pSVar1 = System_String__Concat("M",pSVar1);
			return pSVar1;
		}
		if (899 < number) {
			pSVar1 = Mathk__ToRoman(number + -900);
			pSVar1 = System_String__Concat("CM",pSVar1);
			return pSVar1;
		}
		if (499 < number) {
			pSVar1 = Mathk__ToRoman(number + -500);
			pSVar1 = System_String__Concat("D",pSVar1);
			return pSVar1;
		}
		if (399 < number) {
			pSVar1 = Mathk__ToRoman(number + -400);
			pSVar1 = System_String__Concat("CD",pSVar1);
			return pSVar1;
		}
		if (99 < number) {
			pSVar1 = Mathk__ToRoman(number + -100);
			pSVar1 = System_String__Concat("C",pSVar1);
			return pSVar1;
		}
		if (number < 0x5a) {
			if (0x31 < number) {
				pSVar1 = Mathk__ToRoman(number + -0x32);
				pSVar1 = System_String__Concat("L",pSVar1);
				return pSVar1;
			}
			if (0x27 < number) {
				pSVar1 = Mathk__ToRoman(number + -0x28);
				pSVar1 = System_String__Concat("XL",pSVar1);
				return pSVar1;
			}
			if (9 < number) {
				pSVar1 = Mathk__ToRoman(number + -10);
				pSVar1 = System_String__Concat("X",pSVar1);
				return pSVar1;
			}
			if (number < 9) {
				if (4 < number) {
					pSVar1 = Mathk__ToRoman(number + -5);
					pSVar1 = System_String__Concat("V",pSVar1);
					return pSVar1;
				}
				if (number < 4) {
					pSVar1 = Mathk__ToRoman(number + -1);
					pSVar1 = System_String__Concat("I",pSVar1);
					return pSVar1;
				}
				pSVar1 = Mathk__ToRoman(number + -4);
				pSVar1 = System_String__Concat("IV",pSVar1);
				return pSVar1;
			}
			pSVar1 = Mathk__ToRoman(number + -9);
			pSVar1 = System_String__Concat("IX",pSVar1);
			return pSVar1;
		}
		pSVar1 = Mathk__ToRoman(number + -0x5a);
		pSVar1 = System_String__Concat("XC",pSVar1);
		return pSVar1;
	}

	// RVA: 0x3B2820 Offset: 0x3B1C20 VA: 0x1803B2820
	public static float ClampAngle(float deg)
	{
		// Ghidra: float Mathk__ClampAngle(float deg, MethodInfo *method)
		if (180.0 < deg) {
			deg = deg + -360.0;
		}
		return deg;
	}

	// RVA: 0x3B4190 Offset: 0x3B3590 VA: 0x1803B4190
	public static char GetHex(int i)
	{
		// Ghidra: uint16_t Mathk__GetHex(int32_t i, MethodInfo *method)
		code *pcVar1;
		uint16_t uVar2;

		if (DAT_183441cc8 == '\0') {
			FUN_1802b54c0(&StringLiteral_13090/*"0123456789ABCDEF"*/);
			DAT_183441cc8 = '\x01';
		}
		if ("0123456789ABCDEF" != (System_String_o *)0x0) {
			if (("0123456789ABCDEF"->fields)._stringLength <= i) {
				i = ("0123456789ABCDEF"->fields)._stringLength + -1;
			}
			uVar2 = System_String__get_Chars("0123456789ABCDEF",i);
			return uVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return uVar2;
	}

	// RVA: 0x3B59C0 Offset: 0x3B4DC0 VA: 0x1803B59C0
	public static string RGBToHex(Color color)
	{
		// Ghidra: System_String_o * Mathk__RGBToHex(UnityEngine_Color_o *color, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		System_String_o *pSVar2;
		int32_t iVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		uint16_t auStackX_8 [8];
		uint16_t auStackX_18 [4];
		uint16_t auStackX_20 [4];
		uint16_t auStack_58 [2];
		uint16_t auStack_54 [2];
		uint16_t auStack_50 [36];

		if (DAT_183441cc9 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			DAT_183441cc9 = '\x01';
		}
		fVar5 = color->r;
		if (fVar5 < 0.0) {
			fVar5 = 0.0;
		}
		else if (1.0 < fVar5) {
			fVar5 = 1.0;
		}
		fVar6 = color->g;
		if (fVar6 < 0.0) {
			fVar6 = 0.0;
		}
		else if (1.0 < fVar6) {
			fVar6 = 1.0;
		}
		fVar7 = color->b;
		if (fVar7 < 0.0) {
			fVar7 = 0.0;
		}
		else if (1.0 < fVar7) {
			fVar7 = 1.0;
		}
		fVar4 = (float)FUN_18034bf80(fVar5 * 255.0 * 0.0625);
		iVar3 = (int32_t)fVar4;
		if (DAT_183441cc8 == '\0') {
			FUN_1802b54c0(&StringLiteral_13090/*"0123456789ABCDEF"*/);
			DAT_183441cc8 = '\x01';
		}
		if ("0123456789ABCDEF" != (System_String_o *)0x0) {
			if (("0123456789ABCDEF"->fields)._stringLength <= (int)fVar4) {
				iVar3 = ("0123456789ABCDEF"->fields)._stringLength + -1;
			}
			auStackX_8[0] = System_String__get_Chars("0123456789ABCDEF",iVar3);
			FUN_18034c010(fVar5 * 255.0,0x41800000);
			fVar5 = (float)FUN_180003610();
			iVar3 = (int32_t)fVar5;
			if (DAT_183441cc8 == '\0') {
				FUN_1802b54c0(&StringLiteral_13090/*"0123456789ABCDEF"*/);
				DAT_183441cc8 = '\x01';
			}
			if ("0123456789ABCDEF" != (System_String_o *)0x0) {
				if (("0123456789ABCDEF"->fields)._stringLength <= iVar3) {
					iVar3 = ("0123456789ABCDEF"->fields)._stringLength + -1;
				}
				auStackX_18[0] = System_String__get_Chars("0123456789ABCDEF",iVar3);
				fVar5 = (float)FUN_18034bf80(fVar6 * 255.0 * 0.0625);
				iVar3 = (int32_t)fVar5;
				if (DAT_183441cc8 == '\0') {
					FUN_1802b54c0(&StringLiteral_13090/*"0123456789ABCDEF"*/);
					DAT_183441cc8 = '\x01';
				}
				if ("0123456789ABCDEF" != (System_String_o *)0x0) {
					if (("0123456789ABCDEF"->fields)._stringLength <= iVar3) {
						iVar3 = ("0123456789ABCDEF"->fields)._stringLength + -1;
					}
					auStackX_20[0] = System_String__get_Chars("0123456789ABCDEF",iVar3);
					FUN_18034c010(fVar6 * 255.0,0x41800000);
					fVar5 = (float)FUN_180003610();
					iVar3 = (int32_t)fVar5;
					if (DAT_183441cc8 == '\0') {
						FUN_1802b54c0(&StringLiteral_13090/*"0123456789ABCDEF"*/);
						DAT_183441cc8 = '\x01';
					}
					if ("0123456789ABCDEF" != (System_String_o *)0x0) {
						if (("0123456789ABCDEF"->fields)._stringLength <= iVar3) {
							iVar3 = ("0123456789ABCDEF"->fields)._stringLength + -1;
						}
						auStack_58[0] = System_String__get_Chars("0123456789ABCDEF",iVar3);
						fVar5 = (float)FUN_18034bf80(fVar7 * 255.0 * 0.0625);
						iVar3 = (int32_t)fVar5;
						if (DAT_183441cc8 == '\0') {
							FUN_1802b54c0(&StringLiteral_13090/*"0123456789ABCDEF"*/);
							DAT_183441cc8 = '\x01';
						}
						if ("0123456789ABCDEF" != (System_String_o *)0x0) {
							if (("0123456789ABCDEF"->fields)._stringLength <= iVar3) {
								iVar3 = ("0123456789ABCDEF"->fields)._stringLength + -1;
							}
							auStack_54[0] = System_String__get_Chars("0123456789ABCDEF",iVar3);
							FUN_18034c010(fVar7 * 255.0,0x41800000);
							fVar5 = (float)FUN_180003610();
							iVar3 = (int32_t)fVar5;
							if (DAT_183441cc8 == '\0') {
								FUN_1802b54c0(&StringLiteral_13090/*"0123456789ABCDEF"*/);
								DAT_183441cc8 = '\x01';
							}
							if ("0123456789ABCDEF" != (System_String_o *)0x0) {
								if (("0123456789ABCDEF"->fields)._stringLength <= iVar3) {
									iVar3 = ("0123456789ABCDEF"->fields)._stringLength + -1;
								}
								auStack_50[0] = System_String__get_Chars("0123456789ABCDEF",iVar3);
								values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
								if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
									il2cpp_runtime_class_init();
								}
								pSVar2 = System_Char__ToString((uint16_t)auStackX_8);
								if (values != (System_String_array *)0x0) {
									if (*(int *)&values->max_length != 0) {
										values->m_Items[0] = pSVar2;
										thunk_FUN_180331db0(values->m_Items);
										pSVar2 = System_Char__ToString((uint16_t)auStackX_18);
										if (1 < *(uint *)&values->max_length) {
											values->m_Items[1] = pSVar2;
											thunk_FUN_180331db0(values->m_Items + 1);
											pSVar2 = System_Char__ToString((uint16_t)auStackX_20);
											if (2 < *(uint *)&values->max_length) {
												values->m_Items[2] = pSVar2;
												thunk_FUN_180331db0(values->m_Items + 2);
												pSVar2 = System_Char__ToString((uint16_t)auStack_58);
												if (3 < *(uint *)&values->max_length) {
													values->m_Items[3] = pSVar2;
													thunk_FUN_180331db0(values->m_Items + 3);
													pSVar2 = System_Char__ToString((uint16_t)auStack_54);
													if (4 < *(uint *)&values->max_length) {
														values->m_Items[4] = pSVar2;
														thunk_FUN_180331db0(values->m_Items + 4);
														pSVar2 = System_Char__ToString((uint16_t)auStack_50);
														if (5 < *(uint *)&values->max_length) {
															values->m_Items[5] = pSVar2;
															thunk_FUN_180331db0(values->m_Items + 5);
															pSVar2 = System_String__Concat(values);
															return pSVar2;
														}
													}
												}
											}
										}
									}
									FUN_1802b5700();
									pcVar1 = (code *)swi(3);
									pSVar2 = (System_String_o *)(*pcVar1)();
									return pSVar2;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3B26A0 Offset: 0x3B1AA0 VA: 0x1803B26A0
	public static string ApplyColorTag(string txt, Color color)
	{
		// Ghidra: System_String_o * Mathk__ApplyColorTag(System_String_o *txt, UnityEngine_Color_o *color, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		System_String_o *pSVar2;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441cca == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_16058/*"<color=#"*/);
			FUN_1802b54c0(&StringLiteral_15372/*"</color>"*/);
			FUN_1802b54c0(&StringLiteral_17248/*">"*/);
			DAT_183441cca = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = "<color=#";
				thunk_FUN_180331db0(values->m_Items);
				UStack_18.r = color->r;
				UStack_18.g = color->g;
				UStack_18.b = color->b;
				UStack_18.a = color->a;
				pSVar2 = Mathk__RGBToHex(&UStack_18);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = pSVar2;
					thunk_FUN_180331db0(values->m_Items + 1,pSVar2);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = ">";
						thunk_FUN_180331db0(values->m_Items + 2);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = txt;
							thunk_FUN_180331db0(values->m_Items + 3,txt);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = "</color>";
								thunk_FUN_180331db0(values->m_Items + 4);
								pSVar2 = System_String__Concat(values);
								return pSVar2;
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3B2590 Offset: 0x3B1990 VA: 0x1803B2590
	public static Color AddHue(Color c, float h)
	{
		// Ghidra: UnityEngine_Color_o * Mathk__AddHue(UnityEngine_Color_o *__return_storage_ptr__, UnityEngine_Color_o *c, float h, MethodInfo *method)
		float fVar1;
		float fVar2;
		UnityEngine_Color_o *pUVar3;
		float fVar4;
		float afStackX_8 [2];
		float afStackX_10 [2];
		float afStackX_18 [2];
		UnityEngine_Color_o aUStack_38 [3];

		if (DAT_183441ccb == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441ccb = '\x01';
		}
		aUStack_38[0].r = c->r;
		aUStack_38[0].g = c->g;
		aUStack_38[0].b = c->b;
		aUStack_38[0].a = c->a;
		afStackX_18[0] = 0.0;
		afStackX_10[0] = 0.0;
		afStackX_8[0] = 0.0;
		UnityEngine_Color__RGBToHSV(aUStack_38,afStackX_18,afStackX_10,afStackX_8);
		fVar4 = afStackX_18[0];
		fVar4 = (float)FUN_18034c010(fVar4 + h,0x3f800000);
		afStackX_18[0] = (float)FUN_18034c010(fVar4 + 1.0,0x3f800000);
		pUVar3 = UnityEngine_Color__HSVToRGB(aUStack_38,afStackX_18[0],afStackX_10[0],afStackX_8[0],true);
		fVar4 = pUVar3->g;
		fVar1 = pUVar3->b;
		fVar2 = pUVar3->a;
		__return_storage_ptr__->r = pUVar3->r;
		__return_storage_ptr__->g = fVar4;
		__return_storage_ptr__->b = fVar1;
		__return_storage_ptr__->a = fVar2;
		return __return_storage_ptr__;
	}

	// RVA: 0x3B2400 Offset: 0x3B1800 VA: 0x1803B2400
	public static Color AddHSV(Color c, float h, float s, float v)
	{
		// Ghidra: UnityEngine_Color_o * Mathk__AddHSV(UnityEngine_Color_o *__return_storage_ptr__, UnityEngine_Color_o *c, float h, float s, float v, MethodInfo *method)
		float fVar1;
		float fVar2;
		UnityEngine_Color_o *pUVar3;
		float fVar4;
		float afStackX_8 [2];
		float afStackX_18 [2];
		float afStackX_20 [2];
		UnityEngine_Color_o aUStack_58 [5];

		if (DAT_183441ccc == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441ccc = '\x01';
		}
		aUStack_58[0].r = c->r;
		aUStack_58[0].g = c->g;
		aUStack_58[0].b = c->b;
		aUStack_58[0].a = c->a;
		afStackX_18[0] = 0.0;
		afStackX_20[0] = 0.0;
		afStackX_8[0] = 0.0;
		UnityEngine_Color__RGBToHSV(aUStack_58,afStackX_18,afStackX_20,afStackX_8);
		fVar4 = afStackX_18[0];
		fVar4 = (float)FUN_18034c010(fVar4 + h,0x3f800000);
		afStackX_18[0] = (float)FUN_18034c010(fVar4 + 1.0,0x3f800000);
		afStackX_20[0] = afStackX_20[0] + s;
		if (afStackX_20[0] < 0.0) {
			afStackX_20[0] = 0.0;
		}
		else if (1.0 < afStackX_20[0]) {
			afStackX_20[0] = 1.0;
		}
		afStackX_8[0] = afStackX_8[0] + v;
		if (afStackX_8[0] < 0.0) {
			afStackX_8[0] = 0.0;
		}
		else if (1.0 < afStackX_8[0]) {
			afStackX_8[0] = 1.0;
		}
		pUVar3 = UnityEngine_Color__HSVToRGB(aUStack_58,afStackX_18[0],afStackX_20[0],afStackX_8[0],true);
		fVar4 = pUVar3->g;
		fVar1 = pUVar3->b;
		fVar2 = pUVar3->a;
		__return_storage_ptr__->r = pUVar3->r;
		__return_storage_ptr__->g = fVar4;
		__return_storage_ptr__->b = fVar1;
		__return_storage_ptr__->a = fVar2;
		return __return_storage_ptr__;
	}

	// RVA: 0x3B43A0 Offset: 0x3B37A0 VA: 0x1803B43A0
	public static int GetSecondOfDay(DateTime dt)
	{
		// Ghidra: int32_t Mathk__GetSecondOfDay(System_DateTime_o dt, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		System_DateTime_Fields SStackX_8;

		SStackX_8 = dt._dateData;
		if (DAT_183441ccd == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			DAT_183441ccd = '\x01';
		}
		iVar1 = System_DateTime__get_Second((System_DateTime_o)&SStackX_8);
		iVar2 = System_DateTime__get_Minute((System_DateTime_o)&SStackX_8);
		iVar3 = System_DateTime__get_Hour((System_DateTime_o)&SStackX_8);
		return (iVar3 * 0x3c + iVar2) * 0x3c + iVar1;
	}

	// RVA: 0x3B4420 Offset: 0x3B3820 VA: 0x1803B4420
	public static int GetSecondOfYear(DateTime dt)
	{
		// Ghidra: int32_t Mathk__GetSecondOfYear(System_DateTime_o dt, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		int32_t iVar4;
		System_DateTime_Fields SStackX_8;

		SStackX_8 = dt._dateData;
		if (DAT_183441cce == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			DAT_183441cce = '\x01';
		}
		iVar1 = System_DateTime__get_Second((System_DateTime_o)&SStackX_8);
		iVar2 = System_DateTime__get_Minute((System_DateTime_o)&SStackX_8);
		iVar3 = System_DateTime__get_Hour((System_DateTime_o)&SStackX_8);
		iVar4 = System_DateTime__get_DayOfYear((System_DateTime_o)&SStackX_8);
		return ((iVar3 + iVar4 * 0x18) * 0x3c + iVar2) * 0x3c + iVar1;
	}

	// RVA: 0x3B4540 Offset: 0x3B3940 VA: 0x1803B4540
	public static int GetSecondsSince2040(DateTime dt)
	{
		// Ghidra: int32_t Mathk__GetSecondsSince2040(System_DateTime_o dt, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		int32_t iVar4;
		int32_t iVar5;
		System_DateTime_Fields SStackX_8;

		SStackX_8 = dt._dateData;
		if (DAT_183441ccf == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			DAT_183441ccf = '\x01';
		}
		iVar1 = System_DateTime__get_Second((System_DateTime_o)&SStackX_8);
		iVar2 = System_DateTime__get_Minute((System_DateTime_o)&SStackX_8);
		iVar3 = System_DateTime__get_Hour((System_DateTime_o)&SStackX_8);
		iVar4 = System_DateTime__get_DayOfYear((System_DateTime_o)&SStackX_8);
		iVar5 = System_DateTime__get_Year((System_DateTime_o)&SStackX_8);
		return (iVar2 + 0x172900 + (iVar3 + (iVar5 * 0x16d + iVar4) * 0x18) * 0x3c) * 0x3c + iVar1;
	}

	// RVA: 0x3B44C0 Offset: 0x3B38C0 VA: 0x1803B44C0
	public static int GetSecondsSince2040()
	{
		// Ghidra: int32_t Mathk__GetSecondsSince2040(MethodInfo *method)
		int32_t iVar1;
		System_DateTime_o dt;

		if (DAT_183441cd0 == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cd0 = '\x01';
		}
		dt = System_DateTime__get_Now();
		iVar1 = Mathk__GetSecondsSince2040(dt);
		return iVar1;
	}

	// RVA: 0x3B3CC0 Offset: 0x3B30C0 VA: 0x1803B3CC0
	public static float GetDeltaTime(TimeSpan ts)
	{
		// Ghidra: float Mathk__GetDeltaTime(System_TimeSpan_o ts, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		int32_t iVar4;
		int32_t iVar5;
		System_TimeSpan_Fields SStackX_8;

		SStackX_8 = ts._ticks;
		if (DAT_183441cd1 == '\0') {
			FUN_1802b54c0(&System_TimeSpan_TypeInfo);
			DAT_183441cd1 = '\x01';
		}
		iVar1 = System_TimeSpan__get_Milliseconds((System_TimeSpan_o)&SStackX_8);
		iVar2 = System_TimeSpan__get_Seconds((System_TimeSpan_o)&SStackX_8);
		iVar3 = System_TimeSpan__get_Minutes((System_TimeSpan_o)&SStackX_8);
		iVar4 = System_TimeSpan__get_Hours((System_TimeSpan_o)&SStackX_8);
		iVar5 = System_TimeSpan__get_Days((System_TimeSpan_o)&SStackX_8);
		return (float)(iVar5 * 0x15180) + (float)iVar1 * 0.001 + (float)iVar2 + (float)(iVar3 * 0x3c) + (float)(iVar4 * 0xe10);
	}

	// RVA: 0x3B3740 Offset: 0x3B2B40 VA: 0x1803B3740
	public static string FormatSeconds(float sec)
	{
		// Ghidra: System_String_o * Mathk__FormatSeconds(float sec, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		int32_t iVar3;
		Il2CppObject *pIVar4;
		Il2CppObject *pIVar5;
		System_String_o *pSVar6;
		Il2CppObject *arg2;
		float fVar7;
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];
		undefined8 uStack_38;

		if (DAT_183441cd2 == '\0') {
			FUN_1802b54c0(&System_TimeSpan_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17131/*"{0:D2}:{1:D2}:{2:D2}"*/);
			FUN_1802b54c0(&StringLiteral_17110/*"{0:D2}:{1:D2}"*/);
			FUN_1802b54c0(&StringLiteral_18111/*"{0}:{1:D2}:{2:D2}"*/);
			DAT_183441cd2 = '\x01';
		}
		uStack_38 = 0;
		fVar7 = (float)FUN_18034c010(sec,0x3f800000);
		System_TimeSpan___ctor((System_TimeSpan_o)&uStack_38,0,0,0,(int)sec,(int)(fVar7 * 1000.0));
		iVar2 = System_TimeSpan__get_Hours((System_TimeSpan_o)&uStack_38);
		iVar3 = System_TimeSpan__get_Days((System_TimeSpan_o)&uStack_38);
		iVar1 = iVar2 + iVar3 * 0x18;
		if (iVar1 < 100) {
			if (iVar1 < 1) {
				System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_38);
				pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
				aiStackX_18[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_38);
				pIVar5 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
				pSVar6 = System_String__Format("{0:D2}:{1:D2}",pIVar4,pIVar5);
				return pSVar6;
			}
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_18[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_38);
			pIVar5 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_20[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_38);
			arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
			pSVar6 = "{0:D2}:{1:D2}:{2:D2}";
		}
		else {
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_18[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_38);
			pIVar5 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_20[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_38);
			arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
			pSVar6 = "{0}:{1:D2}:{2:D2}";
		}
		pSVar6 = System_String__Format(pSVar6,pIVar4,pIVar5,arg2);
		return pSVar6;
	}

	// RVA: 0x3B2C80 Offset: 0x3B2080 VA: 0x1803B2C80
	public static string FormatMilliseconds(int ms)
	{
		// Ghidra: System_String_o * Mathk__FormatMilliseconds(int32_t ms, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		int32_t iVar3;
		Il2CppObject *pIVar4;
		Il2CppObject *arg1;
		Il2CppObject *arg2;
		System_String_o *pSVar5;
		System_Object_array *args;
		longlong lVar6;
		undefined8 uVar7;
		int aiStackX_8 [2];
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];
		int32_t aiStack_28 [2];
		undefined8 uStack_20;

		if (DAT_183441cd3 == '\0') {
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&System_TimeSpan_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18125/*"{0}:{1:D2}:{2:D2}.{3:D3}"*/);
			FUN_1802b54c0(&StringLiteral_17145/*"{0:D2}:{1:D2}:{2:D2}.{3:D3}"*/);
			FUN_1802b54c0(&StringLiteral_17124/*"{0:D2}:{1:D2}.{2:D3}"*/);
			DAT_183441cd3 = '\x01';
		}
		uStack_20 = 0;
		System_TimeSpan___ctor((System_TimeSpan_o)&uStack_20,0,0,0,0,ms);
		iVar2 = System_TimeSpan__get_Hours((System_TimeSpan_o)&uStack_20);
		iVar3 = System_TimeSpan__get_Days((System_TimeSpan_o)&uStack_20);
		aiStackX_8[0] = iVar2 + iVar3 * 0x18;
		if (99 < aiStackX_8[0]) {
			args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,4);
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
			if (args == (System_Object_array *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar5 = (System_String_o *)(*pcVar1)();
				return pSVar5;
			}
			if (pIVar4 != (Il2CppObject *)0x0) {
				lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class);
				if (lVar6 == 0) {
					uVar7 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar7,0);
					pcVar1 = (code *)swi(3);
					pSVar5 = (System_String_o *)(*pcVar1)();
					return pSVar5;
				}
			}
			if (*(int *)&args->max_length != 0) {
				args->m_Items[0] = pIVar4;
				thunk_FUN_180331db0(args->m_Items);
				aiStackX_18[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_20);
				pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
				if (pIVar4 != (Il2CppObject *)0x0) {
					lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class);
					if (lVar6 == 0) {
						uVar7 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar7,0);
						pcVar1 = (code *)swi(3);
						pSVar5 = (System_String_o *)(*pcVar1)();
						return pSVar5;
					}
				}
				if (1 < *(uint *)&args->max_length) {
					args->m_Items[1] = pIVar4;
					thunk_FUN_180331db0(args->m_Items + 1);
					aiStackX_20[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_20);
					pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
					if (pIVar4 != (Il2CppObject *)0x0) {
						lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class);
						if (lVar6 == 0) {
							uVar7 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar7,0);
							pcVar1 = (code *)swi(3);
							pSVar5 = (System_String_o *)(*pcVar1)();
							return pSVar5;
						}
					}
					if (2 < *(uint *)&args->max_length) {
						args->m_Items[2] = pIVar4;
						thunk_FUN_180331db0(args->m_Items + 2);
						aiStack_28[0] = System_TimeSpan__get_Milliseconds((System_TimeSpan_o)&uStack_20);
						pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStack_28);
						if (pIVar4 != (Il2CppObject *)0x0) {
							lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class);
							if (lVar6 == 0) {
								uVar7 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar7,0);
								pcVar1 = (code *)swi(3);
								pSVar5 = (System_String_o *)(*pcVar1)();
								return pSVar5;
							}
						}
						if (3 < *(uint *)&args->max_length) {
							args->m_Items[3] = pIVar4;
							thunk_FUN_180331db0(args->m_Items + 3,pIVar4);
							pSVar5 = "{0}:{1:D2}:{2:D2}.{3:D3}";
							goto LAB_1803b2f71;
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			pSVar5 = (System_String_o *)(*pcVar1)();
			return pSVar5;
		}
		if (aiStackX_8[0] < 1) {
			aiStackX_8[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_20);
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_18[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_20);
			arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_20[0] = System_TimeSpan__get_Milliseconds((System_TimeSpan_o)&uStack_20);
			arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
			pSVar5 = System_String__Format("{0:D2}:{1:D2}.{2:D3}",pIVar4,arg1,arg2);
			return pSVar5;
		}
		args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,4);
		pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
		if (args == (System_Object_array *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar5 = (System_String_o *)(*pcVar1)();
			return pSVar5;
		}
		if (pIVar4 != (Il2CppObject *)0x0) {
			lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class);
			if (lVar6 == 0) {
				uVar7 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar7,0);
				pcVar1 = (code *)swi(3);
				pSVar5 = (System_String_o *)(*pcVar1)();
				return pSVar5;
			}
		}
		if (*(int *)&args->max_length != 0) {
			args->m_Items[0] = pIVar4;
			thunk_FUN_180331db0(args->m_Items);
			aiStackX_18[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_20);
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
			if (pIVar4 != (Il2CppObject *)0x0) {
				lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class);
				if (lVar6 == 0) {
					uVar7 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar7,0);
					pcVar1 = (code *)swi(3);
					pSVar5 = (System_String_o *)(*pcVar1)();
					return pSVar5;
				}
			}
			if (1 < *(uint *)&args->max_length) {
				args->m_Items[1] = pIVar4;
				thunk_FUN_180331db0(args->m_Items + 1);
				aiStackX_20[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_20);
				pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
				if (pIVar4 != (Il2CppObject *)0x0) {
					lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class);
					if (lVar6 == 0) {
						uVar7 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar7,0);
						pcVar1 = (code *)swi(3);
						pSVar5 = (System_String_o *)(*pcVar1)();
						return pSVar5;
					}
				}
				if (2 < *(uint *)&args->max_length) {
					args->m_Items[2] = pIVar4;
					thunk_FUN_180331db0(args->m_Items + 2);
					aiStack_28[0] = System_TimeSpan__get_Milliseconds((System_TimeSpan_o)&uStack_20);
					pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStack_28);
					if (pIVar4 != (Il2CppObject *)0x0) {
						lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class);
						if (lVar6 == 0) {
							uVar7 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar7,0);
							pcVar1 = (code *)swi(3);
							pSVar5 = (System_String_o *)(*pcVar1)();
							return pSVar5;
						}
					}
					if (3 < *(uint *)&args->max_length) {
						args->m_Items[3] = pIVar4;
						thunk_FUN_180331db0(args->m_Items + 3,pIVar4);
						pSVar5 = "{0:D2}:{1:D2}:{2:D2}.{3:D3}";
	LAB_1803b2f71:
						pSVar5 = System_String__Format(pSVar5,args);
						return pSVar5;
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar1)();
		return pSVar5;
	}

	// RVA: 0x3B39A0 Offset: 0x3B2DA0 VA: 0x1803B39A0
	public static string FormatSeconds(int sec)
	{
		// Ghidra: System_String_o * Mathk__FormatSeconds(int32_t sec, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		int32_t iVar3;
		Il2CppObject *pIVar4;
		Il2CppObject *pIVar5;
		System_String_o *pSVar6;
		Il2CppObject *arg2;
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];
		undefined8 uStack_28;

		if (DAT_183441cd4 == '\0') {
			FUN_1802b54c0(&System_TimeSpan_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17131/*"{0:D2}:{1:D2}:{2:D2}"*/);
			FUN_1802b54c0(&StringLiteral_17110/*"{0:D2}:{1:D2}"*/);
			FUN_1802b54c0(&StringLiteral_18111/*"{0}:{1:D2}:{2:D2}"*/);
			DAT_183441cd4 = '\x01';
		}
		uStack_28 = 0;
		System_TimeSpan___ctor((System_TimeSpan_o)&uStack_28,0,0,0,sec,0);
		iVar2 = System_TimeSpan__get_Hours((System_TimeSpan_o)&uStack_28);
		iVar3 = System_TimeSpan__get_Days((System_TimeSpan_o)&uStack_28);
		iVar1 = iVar2 + iVar3 * 0x18;
		if (iVar1 < 100) {
			if (iVar1 < 1) {
				System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_28);
				pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
				aiStackX_18[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_28);
				pIVar5 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
				pSVar6 = System_String__Format("{0:D2}:{1:D2}",pIVar4,pIVar5);
				return pSVar6;
			}
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_18[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_28);
			pIVar5 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_20[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_28);
			arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
			pSVar6 = "{0:D2}:{1:D2}:{2:D2}";
		}
		else {
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_18[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_28);
			pIVar5 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_20[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_28);
			arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
			pSVar6 = "{0}:{1:D2}:{2:D2}";
		}
		pSVar6 = System_String__Format(pSVar6,pIVar4,pIVar5,arg2);
		return pSVar6;
	}

	// RVA: 0x3B31C0 Offset: 0x3B25C0 VA: 0x1803B31C0
	public static string FormatSecondsWithFraction(float sec)
	{
		// Ghidra: System_String_o * Mathk__FormatSecondsWithFraction(float sec, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		int32_t iVar3;
		Il2CppObject *pIVar4;
		Il2CppObject *arg1;
		Il2CppObject *arg2;
		System_String_o *pSVar5;
		System_Object_array *args;
		longlong lVar6;
		undefined8 uVar7;
		int aiStackX_8 [2];
		int32_t aiStackX_18 [2];
		int aiStackX_20 [2];
		int aiStack_38 [2];
		undefined8 uStack_30;

		if (DAT_183441cd5 == '\0') {
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&System_TimeSpan_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17138/*"{0:D2}:{1:D2}:{2:D2}.{3:D2}"*/);
			FUN_1802b54c0(&StringLiteral_18118/*"{0}:{1:D2}:{2:D2}.{3:D2}"*/);
			FUN_1802b54c0(&StringLiteral_17117/*"{0:D2}:{1:D2}.{2:D2}"*/);
			DAT_183441cd5 = '\x01';
		}
		uStack_30 = 0;
		System_TimeSpan___ctor((System_TimeSpan_o)&uStack_30,0,0,0,0,(int)(sec * 1000.0));
		iVar2 = System_TimeSpan__get_Hours((System_TimeSpan_o)&uStack_30);
		iVar3 = System_TimeSpan__get_Days((System_TimeSpan_o)&uStack_30);
		aiStackX_8[0] = iVar2 + iVar3 * 0x18;
		if (99 < aiStackX_8[0]) {
			args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,4);
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
			if (args == (System_Object_array *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar5 = (System_String_o *)(*pcVar1)();
				return pSVar5;
			}
			if ((pIVar4 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
				uVar7 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar7,0);
				pcVar1 = (code *)swi(3);
				pSVar5 = (System_String_o *)(*pcVar1)();
				return pSVar5;
			}
			if (*(int *)&args->max_length != 0) {
				args->m_Items[0] = pIVar4;
				thunk_FUN_180331db0(args->m_Items);
				aiStackX_18[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_30);
				pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
				if ((pIVar4 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
					uVar7 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar7,0);
					pcVar1 = (code *)swi(3);
					pSVar5 = (System_String_o *)(*pcVar1)();
					return pSVar5;
				}
				if (1 < *(uint *)&args->max_length) {
					args->m_Items[1] = pIVar4;
					thunk_FUN_180331db0(args->m_Items + 1);
					aiStackX_20[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_30);
					pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
					if ((pIVar4 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
						uVar7 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar7,0);
						pcVar1 = (code *)swi(3);
						pSVar5 = (System_String_o *)(*pcVar1)();
						return pSVar5;
					}
					if (2 < *(uint *)&args->max_length) {
						args->m_Items[2] = pIVar4;
						thunk_FUN_180331db0(args->m_Items + 2);
						iVar2 = System_TimeSpan__get_Milliseconds((System_TimeSpan_o)&uStack_30);
						aiStack_38[0] = iVar2 / 10;
						pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStack_38);
						if ((pIVar4 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class),lVar6 == 0)) {
							uVar7 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar7,0);
							pcVar1 = (code *)swi(3);
							pSVar5 = (System_String_o *)(*pcVar1)();
							return pSVar5;
						}
						if (3 < *(uint *)&args->max_length) {
							args->m_Items[3] = pIVar4;
							thunk_FUN_180331db0(args->m_Items + 3,pIVar4);
							pSVar5 = "{0}:{1:D2}:{2:D2}.{3:D2}";
							goto LAB_1803b34e1;
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			pSVar5 = (System_String_o *)(*pcVar1)();
			return pSVar5;
		}
		if (aiStackX_8[0] < 1) {
			aiStackX_8[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_30);
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			aiStackX_18[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_30);
			arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
			iVar2 = System_TimeSpan__get_Milliseconds((System_TimeSpan_o)&uStack_30);
			aiStackX_20[0] = iVar2 / 10;
			arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
			pSVar5 = System_String__Format("{0:D2}:{1:D2}.{2:D2}",pIVar4,arg1,arg2);
			return pSVar5;
		}
		args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,4);
		pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
		if (args == (System_Object_array *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar5 = (System_String_o *)(*pcVar1)();
			return pSVar5;
		}
		if ((pIVar4 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
			uVar7 = thunk_FUN_1802c9ca0();
			FUN_1802b56d0(uVar7,0);
			pcVar1 = (code *)swi(3);
			pSVar5 = (System_String_o *)(*pcVar1)();
			return pSVar5;
		}
		if (*(int *)&args->max_length != 0) {
			args->m_Items[0] = pIVar4;
			thunk_FUN_180331db0(args->m_Items);
			aiStackX_18[0] = System_TimeSpan__get_Minutes((System_TimeSpan_o)&uStack_30);
			pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
			if ((pIVar4 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
				uVar7 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar7,0);
				pcVar1 = (code *)swi(3);
				pSVar5 = (System_String_o *)(*pcVar1)();
				return pSVar5;
			}
			if (1 < *(uint *)&args->max_length) {
				args->m_Items[1] = pIVar4;
				thunk_FUN_180331db0(args->m_Items + 1);
				aiStackX_20[0] = System_TimeSpan__get_Seconds((System_TimeSpan_o)&uStack_30);
				pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
				if ((pIVar4 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
					uVar7 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar7,0);
					pcVar1 = (code *)swi(3);
					pSVar5 = (System_String_o *)(*pcVar1)();
					return pSVar5;
				}
				if (2 < *(uint *)&args->max_length) {
					args->m_Items[2] = pIVar4;
					thunk_FUN_180331db0(args->m_Items + 2);
					iVar2 = System_TimeSpan__get_Milliseconds((System_TimeSpan_o)&uStack_30);
					aiStack_38[0] = iVar2 / 10;
					pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStack_38);
					if ((pIVar4 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
						uVar7 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar7,0);
						pcVar1 = (code *)swi(3);
						pSVar5 = (System_String_o *)(*pcVar1)();
						return pSVar5;
					}
					if (3 < *(uint *)&args->max_length) {
						args->m_Items[3] = pIVar4;
						thunk_FUN_180331db0(args->m_Items + 3,pIVar4);
						pSVar5 = "{0:D2}:{1:D2}:{2:D2}.{3:D2}";
	LAB_1803b34e1:
						pSVar5 = System_String__Format(pSVar5,args);
						return pSVar5;
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar1)();
		return pSVar5;
	}

	// RVA: 0x3B2C20 Offset: 0x3B2020 VA: 0x1803B2C20
	public static string FormatDate(DateTime dt)
	{
		// Ghidra: System_String_o * Mathk__FormatDate(System_DateTime_o dt, MethodInfo *method)
		System_String_o *pSVar1;
		System_DateTime_Fields SStackX_8;

		SStackX_8 = dt._dateData;
		if (DAT_183441cd6 == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6037/*"dd MMM yyyy, hh:mm tt"*/);
			DAT_183441cd6 = '\x01';
		}
		pSVar1 = System_DateTime__ToString((System_DateTime_o)&SStackX_8,"dd MMM yyyy, hh:mm tt");
		return pSVar1;
	}

	// RVA: 0x3B2B10 Offset: 0x3B1F10 VA: 0x1803B2B10
	public static string FormatDate(int secsSince2040)
	{
		// Ghidra: System_String_o * Mathk__FormatDate(int32_t secsSince2040, MethodInfo *method)
		int32_t iVar1;
		System_DateTime_o dt;
		System_String_o *pSVar2;
		System_DateTime_Fields SStackX_18;
		System_DateTime_Fields SStackX_20;

		if (DAT_183441cd7 == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6037/*"dd MMM yyyy, hh:mm tt"*/);
			DAT_183441cd7 = '\x01';
		}
		if (DAT_183441cd8 == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cd8 = '\x01';
		}
		dt = System_DateTime__get_Now();
		SStackX_18 = dt._dateData;
		iVar1 = Mathk__GetSecondsSince2040(dt);
		SStackX_20._dateData = (uint64_t) System_DateTime__AddSeconds((System_DateTime_o)&SStackX_18,(double)(secsSince2040 - iVar1));
		pSVar2 = System_DateTime__ToString((System_DateTime_o)&SStackX_20,"dd MMM yyyy, hh:mm tt");
		return pSVar2;
	}

	// RVA: 0x3B6450 Offset: 0x3B5850 VA: 0x1803B6450
	public static DateTime SecsToDateTime(int secsSince2040)
	{
		// Ghidra: System_DateTime_o Mathk__SecsToDateTime(int32_t secsSince2040, MethodInfo *method)
		int32_t iVar1;
		System_DateTime_o SVar2;
		System_DateTime_Fields SStackX_18;

		if (DAT_183441cd8 == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cd8 = '\x01';
		}
		SVar2 = System_DateTime__get_Now();
		SStackX_18 = SVar2._dateData;
		iVar1 = Mathk__GetSecondsSince2040(SVar2);
		SVar2 = System_DateTime__AddSeconds((System_DateTime_o)&SStackX_18,(double)(secsSince2040 - iVar1));
		return (System_DateTime_o)SVar2._dateData;
	}

	// RVA: 0x3B6A20 Offset: 0x3B5E20 VA: 0x1803B6A20
	private static int _Log2Int(long num, int exp)
	{
		// Ghidra: int32_t Mathk___Log2Int(int64_t num, int32_t exp, MethodInfo *method)
		undefined4 in_register_00000014;
		ulonglong uVar1;
		undefined8 unaff_RDI;
		undefined8 in_R9;

		uVar1 = CONCAT44(in_register_00000014,exp);
		while( true ) {
			if (DAT_183441cd9 == '\0') {
				FUN_1802b54c0(&Mathk_TypeInfo,uVar1,method,in_R9,unaff_RDI);
				DAT_183441cd9 = '\x01';
			}
			if (num < 2) break;
			num = (ulonglong)num >> 1;
			uVar1 = (ulonglong)((int)uVar1 + 1);
			method = (MethodInfo *)0x0;
		}
		return (int)uVar1;
	}

	// RVA: 0x3B52A0 Offset: 0x3B46A0 VA: 0x1803B52A0
	public static int Log2(long num)
	{
		// Ghidra: int32_t Mathk__Log2(int64_t num, MethodInfo *method)
		int32_t iVar1;

		if (DAT_183441cda == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cda = '\x01';
		}
		if (DAT_183441cd9 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cd9 = '\x01';
		}
		if (1 < num) {
			iVar1 = Mathk___Log2Int((ulonglong)num >> 1,1);
			return iVar1;
		}
		return 0;
	}

	// RVA: 0x3B5350 Offset: 0x3B4750 VA: 0x1803B5350
	public static long Min(long l1, long l2)
	{
		// Ghidra: int64_t Mathk__Min__ICF2(int64_t l1, int64_t l2, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (l1 < l2) {
			l2 = l1;
		}
		return l2;
	}

	// RVA: 0x3B5340 Offset: 0x3B4740 VA: 0x1803B5340
	public static long Max(long l1, long l2)
	{
		// Ghidra: int64_t Mathk__Max(int64_t l1, int64_t l2, MethodInfo *method)
		if (l2 < l1) {
			l2 = l1;
		}
		return l2;
	}

	// RVA: 0x3B59A0 Offset: 0x3B4DA0 VA: 0x1803B59A0
	public static long Pow(long num, int exp)
	{
		// Ghidra: int64_t Mathk__Pow(int64_t num, int32_t exp, MethodInfo *method)
		longlong lVar1;
		ulonglong uVar2;

		lVar1 = 1;
		if (0 < exp) {
			uVar2 = (ulonglong)(uint)exp;
			do {
				lVar1 = lVar1 * num;
				uVar2 = uVar2 - 1;
			} while (uVar2 != 0);
		}
		return lVar1;
	}

	// RVA: 0x3B5860 Offset: 0x3B4C60 VA: 0x1803B5860
	public static long Pow2Long(int exp)
	{
		// Ghidra: int64_t Mathk__Pow2Long(int32_t exp, MethodInfo *method)
		return 1L << ((byte)exp & 0x3f);
	}

	// RVA: 0x3B5870 Offset: 0x3B4C70 VA: 0x1803B5870
	public static int Pow2(int exp)
	{
		// Ghidra: int32_t Mathk__Pow2(int32_t exp, MethodInfo *method)
		return 1 << ((byte)exp & 0x1f);
	}

	[Extension]
	// RVA: 0x3B48E0 Offset: 0x3B3CE0 VA: 0x1803B48E0
	public static string GetTruncatedString(int num, int margin = 1)
	{
		// Ghidra: System_String_o * Mathk__GetTruncatedString(int32_t num, int32_t margin, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183441cdb == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cdb = '\x01';
		}
		pSVar1 = Mathk__GetTruncatedString((longlong)num,margin);
		return pSVar1;
	}

	[Extension]
	// RVA: 0x3B4610 Offset: 0x3B3A10 VA: 0x1803B4610
	public static string GetTruncatedString(long num, int margin = 1)
	{
		// Ghidra: System_String_o * Mathk__GetTruncatedString(int64_t num, int32_t margin, MethodInfo *method)
		bool bVar1;
		longlong lVar2;
		System_String_o *pSVar3;
		System_String_o *pSVar4;
		longlong lVar5;
		float this;
		int64_t iStackX_8;
		float fStackX_10;

		iStackX_8 = num;
		if (DAT_183441cdc == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3543/*"Turkish"*/);
			FUN_1802b54c0(&StringLiteral_18783/*"млн."*/);
			FUN_1802b54c0(&StringLiteral_11646/*"K"*/);
			FUN_1802b54c0(&StringLiteral_18790/*"тис."*/);
			FUN_1802b54c0(&StringLiteral_14162/*"T"*/);
			FUN_1802b54c0(&StringLiteral_4016/*"Polish"*/);
			FUN_1802b54c0(&StringLiteral_12784/*"tys."*/);
			FUN_1802b54c0(&StringLiteral_17386/*"N0"*/);
			FUN_1802b54c0(&StringLiteral_2977/*"B"*/);
			FUN_1802b54c0(&StringLiteral_4873/*"Ukrainian"*/);
			FUN_1802b54c0(&StringLiteral_470/*"F1"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_14229/*"M"*/);
			DAT_183441cdc = '\x01';
		}
		lVar2 = iStackX_8 / (longlong)margin;
		if (lVar2 < 1000) {
			pSVar4 = System_Int64__ToString((int64_t)&iStackX_8,"N0");
			return pSVar4;
		}
		lVar5 = 1000000;
		if (lVar2 < 1000000) {
			lVar5 = 1000;
			pSVar4 = I2_Loc_LocalizationManager__get_CurrentLanguage();
			bVar1 = System_String__Equals__ICF2(pSVar4,"Turkish");
			pSVar4 = "B";
			if (!bVar1) {
				pSVar4 = I2_Loc_LocalizationManager__get_CurrentLanguage();
				bVar1 = System_String__Equals__ICF2(pSVar4,"Ukrainian");
				pSVar4 = "тис.";
				if (!bVar1) {
					pSVar4 = I2_Loc_LocalizationManager__get_CurrentLanguage();
					bVar1 = System_String__Equals__ICF2(pSVar4,"Polish");
					pSVar4 = "tys.";
					if (!bVar1) {
						pSVar4 = "K";
					}
				}
			}
		}
		else if (lVar2 < 1000000000) {
			pSVar4 = I2_Loc_LocalizationManager__get_CurrentLanguage();
			bVar1 = System_String__Equals__ICF2(pSVar4,"Ukrainian");
			pSVar4 = "млн.";
			if (!bVar1) {
				pSVar4 = "M";
			}
		}
		else {
			lVar5 = 1000000000000;
			pSVar4 = "T";
			if (lVar2 < 1000000000000) {
				lVar5 = 1000000000;
				pSVar4 = "B";
			}
		}
		fStackX_10 = (float)iStackX_8 / (float)lVar5;
		this = (float)FUN_18034c010();
		if (this == 0.0) {
			pSVar3 = System_Single__ToString(this);
			pSVar4 = System_String__Concat(pSVar3,pSVar4);
			return pSVar4;
		}
		pSVar3 = System_Single__ToString(this,"F1");
		pSVar4 = System_String__Concat(pSVar3,pSVar4);
		return pSVar4;
	}

	// RVA: 0x3B4F40 Offset: 0x3B4340 VA: 0x1803B4F40
	public static bool IsOverrideSatisfied(BoolOverride bOverride, bool checkBool)
	{
		// Ghidra: bool Mathk__IsOverrideSatisfied(int32_t bOverride, bool checkBool, MethodInfo *method)
		char cVar1;

		if (bOverride != 0) {
			cVar1 = '\0';
			if (bOverride == 1) {
				cVar1 = checkBool;
			}
			if (cVar1 == '\0') {
				return bOverride == 2 && !checkBool;
			}
		}
		return true;
	}

	// RVA: 0x3B6390 Offset: 0x3B5790 VA: 0x1803B6390
	public static float Round(float num, int numDigits)
	{
		// Ghidra: float Mathk__Round(float num, int32_t numDigits, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar1 = (float)FUN_18034a740(0x3dcccccd,(float)numDigits);
		fVar2 = (float)FUN_180003610(num / fVar1);
		return fVar2 * fVar1;
	}

	// RVA: 0x3B6360 Offset: 0x3B5760 VA: 0x1803B6360
	public static float Round(float num, float roundingFactor)
	{
		// Ghidra: float Mathk__Round(float num, float roundingFactor, MethodInfo *method)
		float fVar1;

		fVar1 = (float)FUN_180003610(num / roundingFactor);
		return fVar1 * roundingFactor;
	}

	// RVA: 0x3B6330 Offset: 0x3B5730 VA: 0x1803B6330
	public static int RoundToInt(float num, float roundingFactor)
	{
		// Ghidra: int32_t Mathk__RoundToInt(float num, float roundingFactor, MethodInfo *method)
		float fVar1;

		fVar1 = (float)FUN_180003610(num / roundingFactor);
		return (int)(fVar1 * roundingFactor);
	}

	// RVA: 0x3B27F0 Offset: 0x3B1BF0 VA: 0x1803B27F0
	public static float Ceil(float num, float roundingFactor)
	{
		// Ghidra: float Mathk__Ceil(float num, float roundingFactor, MethodInfo *method)
		float fVar1;

		fVar1 = (float)FUN_18034ba20(num / roundingFactor);
		return fVar1 * roundingFactor;
	}

	[Extension]
	// RVA: 0x3B4330 Offset: 0x3B3730 VA: 0x1803B4330
	public static CardinalDir GetOpposite(CardinalDir dir)
	{
		// Ghidra: int32_t Mathk__GetOpposite(int32_t dir, MethodInfo *method)
		uint uVar1;

		if (DAT_183441cdd == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cdd = '\x01';
		}
		uVar1 = dir + 2U & 0x80000003;
		if ((int)uVar1 < 0) {
			uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
		}
		uVar1 = uVar1 + 4 & 0x80000003;
		if ((int)uVar1 < 0) {
			uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
		}
		return uVar1;
	}

	[Extension]
	// RVA: 0x3B3ED0 Offset: 0x3B32D0 VA: 0x1803B3ED0
	public static Vector2 GetDirOffset(CardinalDir dir)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__GetDirOffset(int32_t dir, MethodInfo *method)
		if (dir == 0) {
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields;
		}
		if (dir == 1) {
			if (DAT_183441d84 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d84 = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields;
		}
		if (dir == 2) {
			if (DAT_183441d85 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d85 = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
		}
		if (dir != 3) {
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
		}
		if (DAT_183441d86 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d86 = '\x01';
		}
		return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields;
	}

	[Extension]
	// RVA: 0x3B4040 Offset: 0x3B3440 VA: 0x1803B4040
	public static Vector2 GetDirOffset(PrincipleDir dir)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__GetDirOffset(int32_t dir, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;
		UnityEngine_Vector2_Fields UVar2;
		UnityEngine_Vector2_Fields UVar3;
		UnityEngine_Vector2_Fields UVar4;

		switch(dir) {
		case 0:
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			break;
		case 1:
			UVar1.x = 0.7071068;
			UVar1.y = 0.7071068;
			return (UnityEngine_Vector2_o)UVar1;
		case 2:
			if (DAT_183441d84 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d84 = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields;
		case 3:
			UVar2.x = 0.7071068;
			UVar2.y = -0.7071068;
			return (UnityEngine_Vector2_o)UVar2;
		case 4:
			if (DAT_183441d85 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d85 = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
		case 5:
			UVar3.x = -0.7071068;
			UVar3.y = -0.7071068;
			return (UnityEngine_Vector2_o)UVar3;
		case 6:
			if (DAT_183441d86 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d86 = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields;
		case 7:
			UVar4.x = -0.7071068;
			UVar4.y = 0.7071068;
			return (UnityEngine_Vector2_o)UVar4;
		default:
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
		}
		return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields;
	}

	[Extension]
	// RVA: 0x3B3DB0 Offset: 0x3B31B0 VA: 0x1803B3DB0
	public static Vector2Int GetDirOffsetInt(CardinalDir dir)
	{
		// Ghidra: UnityEngine_Vector2Int_o Mathk__GetDirOffsetInt(int32_t dir, MethodInfo *method)
		if (dir == 0) {
			if (DAT_183441d88 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2Int_TypeInfo);
				DAT_183441d88 = '\x01';
			}
			return (UnityEngine_Vector2Int_o)(UnityEngine_Vector2Int_TypeInfo->static_fields->s_Up).fields;
		}
		if (dir == 1) {
			if (DAT_183441d89 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2Int_TypeInfo);
				DAT_183441d89 = '\x01';
			}
			return (UnityEngine_Vector2Int_o)(UnityEngine_Vector2Int_TypeInfo->static_fields->s_Right).fields;
		}
		if (dir == 2) {
			if (DAT_183441d8a == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2Int_TypeInfo);
				DAT_183441d8a = '\x01';
			}
			return (UnityEngine_Vector2Int_o)(UnityEngine_Vector2Int_TypeInfo->static_fields->s_Down).fields;
		}
		if (dir != 3) {
			if (DAT_183441d8c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2Int_TypeInfo);
				DAT_183441d8c = '\x01';
			}
			return (UnityEngine_Vector2Int_o)(UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
		}
		if (DAT_183441d8b == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2Int_TypeInfo);
			DAT_183441d8b = '\x01';
		}
		return (UnityEngine_Vector2Int_o)(UnityEngine_Vector2Int_TypeInfo->static_fields->s_Left).fields;
	}

	// RVA: 0x3B3C70 Offset: 0x3B3070 VA: 0x1803B3C70
	public static CardinalDir GetClosestCardinalDir(Vector2 dir)
	{
		// Ghidra: int32_t Mathk__GetClosestCardinalDir(UnityEngine_Vector2_o dir, MethodInfo *method)
		int32_t iVar1;
		float fStackX_18;
		float fStackX_1c;

		fStackX_1c = dir.y;
		fStackX_18 = dir.x;
		if ((float)((uint)fStackX_1c & 0x7fffffff) <= (float)((uint)fStackX_18 & 0x7fffffff)) {
			iVar1 = 1;
			if (fStackX_18 < 0.0) {
				iVar1 = 3;
			}
			return iVar1;
		}
		iVar1 = 0;
		if (fStackX_1c < 0.0) {
			iVar1 = 2;
		}
		return iVar1;
	}

	[Extension]
	// RVA: 0x3B4F70 Offset: 0x3B4370 VA: 0x1803B4F70
	public static bool IsVertical(CardinalDir dir)
	{
		// Ghidra: bool Mathk__IsVertical__ICF2(int32_t dir, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (dir == 0) {
			return true;
		}
		return dir == 2;
	}

	[Extension]
	// RVA: 0x3B4F30 Offset: 0x3B4330 VA: 0x1803B4F30
	public static bool IsHorizontal(CardinalDir dir)
	{
		// Ghidra: bool Mathk__IsHorizontal(int32_t dir, MethodInfo *method)
		if (dir == 3) {
			return true;
		}
		return dir == 1;
	}

	[Extension]
	// RVA: 0x3B5360 Offset: 0x3B4760 VA: 0x1803B5360
	public static PrincipleDir MirrorX(PrincipleDir dir)
	{
		// Ghidra: int32_t Mathk__MirrorX(int32_t dir, MethodInfo *method)
		switch(dir) {
		case 0:
			return 0;
		case 1:
			return 7;
		case 2:
			return 6;
		case 3:
			return 5;
		case 4:
			return 4;
		case 5:
			return 3;
		case 6:
			return 2;
		case 7:
			return 1;
		default:
			return 8;
		}
	}

	[Extension]
	// RVA: 0x3B42C0 Offset: 0x3B36C0 VA: 0x1803B42C0
	public static PrincipleDir GetOpposite(PrincipleDir dir)
	{
		// Ghidra: int32_t Mathk__GetOpposite(int32_t dir, MethodInfo *method)
		switch(dir) {
		case 0:
			return 4;
		case 1:
			return 5;
		case 2:
			return 6;
		case 3:
			return 7;
		case 4:
			return 0;
		case 5:
			return 1;
		case 6:
			return 2;
		case 7:
			return 3;
		default:
			return 8;
		}
	}

	// RVA: 0x3B5880 Offset: 0x3B4C80 VA: 0x1803B5880
	public static float PowLerp(float start, float tgt, float power, float pct)
	{
		// Ghidra: float Mathk__PowLerp(float start, float tgt, float power, float pct, MethodInfo *method)
		uint uVar1;
		undefined4 uVar2;
		uint uVar3;
		uint uVar4;
		float fVar5;
		uint uVar6;
		int iVar7;
		ulonglong uVar8;
		longlong lVar9;
		float fVar10;
		bool bVar11;
		float fVar12;
		double dVar13;
		double dVar14;
		double dVar15;
		float fVar33;
		undefined8 uVar16;
		undefined auVar17 [32];
		undefined in_register_00001224 [28];
		undefined auVar20 [32];
		float fVar22;
		double dVar23;
		undefined auVar24 [16];
		undefined auVar25 [16];
		undefined auVar26 [16];
		undefined in_register_00001244 [28];
		undefined auVar27 [16];
		undefined auVar28 [16];
		undefined in_register_00001264 [28];
		undefined auVar29 [16];
		undefined in_YMM5 [32];
		double dVar30;
		undefined in_YMM6 [32];
		undefined auVar31 [32];
		undefined in_YMM7 [32];
		undefined auVar32 [32];
		undefined auVar18 [32];
		undefined auVar19 [32];
		undefined auVar21 [32];

		auVar25 = in_register_00001224._12_16_;
		auVar29 = in_YMM5._0_16_;
		auVar31._4_4_ = in_register_00001264._0_4_;
		auVar31._0_4_ = pct;
		auVar31._8_4_ = in_register_00001264._4_4_;
		auVar31._16_16_ = in_YMM6._16_16_;
		auVar31._12_4_ = in_register_00001264._8_4_;
		auVar32._4_4_ = in_register_00001244._0_4_;
		auVar32._0_4_ = power;
		auVar32._8_4_ = in_register_00001244._4_4_;
		auVar32._16_16_ = in_YMM7._16_16_;
		auVar32._12_4_ = in_register_00001244._8_4_;
		if (DAT_183441c99 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c99 = '\x01';
		}
		dVar13 = System_Math__Log((double)start,(double)auVar32._0_4_);
		if (DAT_183441c99 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c99 = '\x01';
		}
		dVar14 = System_Math__Log((double)tgt,(double)auVar32._0_4_);
		auVar26 = ZEXT816(0);
		auVar20._0_16_ = ZEXT816(0);
		auVar20._16_16_ = auVar25;
		auVar21._4_28_ = auVar20._4_28_;
		if (auVar31._0_4_ < 0.0) {
			auVar31._0_16_ = ZEXT816(0);
		}
		else if (1.0 < auVar31._0_4_) {
			auVar31._0_12_ = ZEXT812(0x3f800000);
			auVar31._12_4_ = 0;
		}
		fVar12 = auVar32._0_4_;
		auVar27 = auVar32._0_16_;
		fVar33 = ((float)dVar14 - (float)dVar13) * auVar31._0_4_ + (float)dVar13;
		if (_DAT_18345aff8 != 0) {
			auVar28 = vpunpckldq_avx(auVar21._0_16_,auVar27);
			auVar25 = vpxor_avx(auVar29,auVar29);
			uVar4 = vmovd_avx(auVar28);
			uVar6 = vmovd_avx(auVar27);
			uVar1 = uVar4 & 0x7fffffff;
			uVar3 = uVar6 & 0x7fffffff;
			uVar16 = auVar28._0_8_;
			if (uVar1 < 0x7f800000) {
				if (uVar1 < 0x3f800001) {
					if (uVar1 == 0) {
						if ((0x7f800000 < uVar3) && (uVar3 < 0x7fc00000)) {
							auVar25 = vmovd_avx(uVar3 | 0x400000);
							fVar12 = (float)func_0x000180362dd0(uVar3,uVar3 | 0x400000,auVar25._0_8_,3);
							return fVar12;
						}
						goto LAB_18034b410;
					}
					iVar7 = vmovd_avx(auVar28);
					if (iVar7 == 0x3f800000) {
						if (uVar3 < 0x7f800001) {
							return fVar12;
						}
						uVar4 = vmovd_avx(auVar27);
						auVar25 = vmovd_avx(uVar4 | 0x400000);
						fVar12 = (float)func_0x000180362dd0(uVar3,uVar4 | 0x400000,auVar25._0_8_,3);
						return fVar12;
					}
				}
				if (uVar3 < 0x7f800000) {
					auVar29 = vcvtps2pd_avx(auVar28);
					dVar13 = auVar29._0_8_;
					if ((int)uVar6 < 0x3f880000) {
						if ((int)uVar6 < 1) {
							if (uVar3 == 0) {
								uVar3 = vmovd_avx(auVar28);
								uVar1 = uVar3;
								if ((int)uVar3 < 0) {
									uVar1 = 0x7f800000;
								}
								iVar7 = 0;
								if ((int)uVar3 < 0) {
									iVar7 = 0x7f800000;
								}
								if (0 < (int)uVar3) {
									uVar1 = 0;
								}
								uVar4 = uVar4 & 0x7f800000;
								if (uVar4 < 0x4b000001) {
									auVar25 = vroundss_avx(auVar26,auVar28,8);
									vucomiss_avx(auVar25,auVar28);
									if (uVar4 == 0x4b000000) {
										uVar3 = vcvtss2si_avx(auVar28);
										uVar4 = uVar3 >> 1 | (uint)(uVar4 < 0x4b000000) << 0x1f;
										if ((uVar3 & 1) == 0) {
											uVar6 = 0;
										}
										else {
											uVar6 = uVar6 & 0x80000000;
										}
									}
									else {
										uVar6 = 0;
									}
								}
								else {
									uVar6 = 0;
								}
								auVar25 = vmovd_avx(uVar6 | uVar1);
								if (iVar7 == 0) {
									return auVar25._0_4_;
								}
								fVar12 = (float)func_0x000180362dd0(uVar6 | uVar1,uVar16,uVar4,2);
								return fVar12;
							}
							if ((uVar4 & 0x7f800000) < 0x4b000001) {
								auVar26 = vroundss_avx(auVar26,auVar28,8);
								vucomiss_avx(auVar26,auVar28);
								if ((uVar4 & 0x7f800000) != 0x4b000000) {
									auVar25 = vmovd_avx(0xffc00000);
									fVar12 = (float)func_0x000180362dd0(uVar3,0xffc00000,auVar25._0_8_,6);
									return fVar12;
								}
								uVar4 = vcvtss2si_avx(auVar28);
								if ((uVar4 & 1) != 0) {
									auVar25 = vmovss_avx(0x80000000);
								}
							}
						}
						auVar26 = vpshufd_avx(auVar29,0xee);
						auVar26 = vsubsd_avx(auVar26,ZEXT816(0x3ff0000000000000));
						uVar8 = vmovq_avx(auVar26);
						if ((uVar8 & 0x7fffffffffffffff) < 0x3fb0000000000000) {
							auVar25 = vpshufd_avx(auVar25,0x44);
							auVar29._8_8_ = auVar25._8_8_;
							auVar29._0_8_ = auVar26._0_8_;
							auVar25 = vaddsd_avx(auVar26,ZEXT816(0x4000000000000000));
							auVar25 = vdivsd_avx(auVar29,auVar25);
							auVar27 = vmulsd_avx(auVar25,auVar26);
							auVar25 = vaddsd_avx(auVar25,auVar25);
							auVar28 = vmulsd_avx(auVar25,auVar25);
							auVar29 = vpshufd_avx(auVar28,0x44);
							auVar29 = vmulpd_avx(auVar29,_DAT_182fbd270);
							auVar24 = vmulsd_avx(auVar25,auVar28);
							auVar25 = vaddpd_avx(auVar29,_DAT_182fbd280);
							auVar29 = vmulsd_avx(auVar28,auVar28);
							auVar29 = vmulsd_avx(auVar29,auVar24);
							auVar29 = vunpcklpd_avx(auVar24,auVar29);
							auVar25 = vmulpd_avx(auVar29,auVar25);
							auVar29 = vpshufd_avx(auVar25,0xee);
							auVar25 = vaddsd_avx(auVar29,auVar25);
							auVar29 = vsubsd_avx(auVar25,auVar27);
							auVar25 = vpshufd_avx(auVar27,0xee);
							uVar4 = auVar25._0_4_;
							auVar25 = vaddsd_avx(auVar26,auVar29);
							dVar14 = auVar25._0_8_;
							goto LAB_18034a83e;
						}
					}
					auVar26 = vpshufd_avx(auVar29,0xee);
					auVar27 = vpand_avx(auVar26,_DAT_182fbd2d0);
					uVar8 = vmovq_avx(auVar27);
					uVar4 = (uint)(uVar8 >> 0x2c) + (uint)((uVar8 >> 0x2b & 1) != 0);
					lVar9 = (ulonglong)(uVar4 | 0x3fe00) << 0x2c;
					bVar11 = -1 < (longlong)((ulonglong)(uVar4 | 0x3fe00) << 0x2b);
					auVar26 = vmovq_avx(lVar9);
					auVar28 = vpor_avx(auVar27,_DAT_182fbd2b0);
					auVar27 = vpshufd_avx(auVar28,0xee);
					auVar27 = vpsrlq_avx(auVar27,0x34);
					auVar27 = vpsubq_avx(auVar27,_DAT_182fbd2c0);
					auVar27 = vcvtdq2pd_avx(auVar27);
					auVar28 = vsubsd_avx(auVar26,auVar28);
					auVar26._8_8_ = 0;
					auVar26._0_8_ = *(ulonglong *)(&UNK_182fc2070 + (ulonglong)uVar4 * 8);
					auVar28 = vmulsd_avx(auVar28,auVar26);
					auVar26 = vfmadd213sd_fma(ZEXT816(0x3fd5555555555555),auVar28,ZEXT816(0x3fe0000000000000));
					auVar26 = vfmadd213sd_fma(auVar26,auVar28,ZEXT816(0x3ff0000000000000));
					auVar24 = vmulsd_avx(auVar28,auVar26);
					auVar26 = vmulsd_avx(auVar27,ZEXT816(0x3fe62e42fefa39ef));
					auVar27._8_8_ = 0;
					auVar27._0_8_ = *(ulonglong *)(&UNK_182fbd2e0 + (ulonglong)uVar4 * 8);
					auVar26 = vaddsd_avx(auVar26,auVar27);
					auVar26 = vsubsd_avx(auVar26,auVar24);
					auVar29 = vmulsd_avx(auVar29,auVar26);
					vucomisd_avx(auVar29,ZEXT816(0x40562e4300000000));
					if (bVar11 && lVar9 != 0) {
						auVar29 = vmovd_avx(0x7f800000);
						auVar25 = vorps_avx(auVar29,auVar25);
						fVar12 = (float)func_0x000180362dd0(&UNK_182fbd2e0,0x7f800000,auVar25._0_8_,9);
						return fVar12;
					}
					vucomisd_avx(auVar29,ZEXT816(0xc059d1da00000000));
					if (bVar11 && lVar9 != 0) {
						auVar26 = vmulpd_avx(auVar29,_DAT_182fbd2a0);
						auVar27 = vcvtpd2dq_avx(auVar26);
						auVar26 = vcvtdq2pd_avx(auVar27);
						uVar4 = vmovd_avx(auVar27);
						auVar26 = vfnmadd231sd_fma(auVar29,auVar26,ZEXT816(0x3f862e42fefa39ef));
						auVar29 = vfmadd213sd_fma(ZEXT816(0x3fc5555555555555),auVar26,ZEXT816(0x3fe0000000000000));
						auVar29 = vfmadd213sd_fma(auVar29,auVar26,ZEXT816(0x3ff0000000000000));
						auVar29 = vmulsd_avx(auVar26,auVar29);
						auVar28._8_8_ = 0;
						auVar28._0_8_ = *(ulonglong *)(&UNK_182fc1e70 + (ulonglong)(uVar4 & 0x3f) * 8);
						auVar26 = vfmadd213sd_fma(auVar29,auVar28,auVar28);
						auVar29 = vpsrad_avx(auVar27,6);
						auVar29 = vpsllq_avx(auVar29,0x34);
						auVar29 = vpaddq_avx(auVar29,auVar26);
						auVar29 = vcvtsd2ss_avx(auVar26,auVar29);
						auVar25 = vorps_avx(auVar29,auVar25);
						return auVar25._0_4_;
					}
					auVar29 = vpxor_avx(auVar28,auVar28);
					auVar25 = vorps_avx(auVar29,auVar25);
					fVar12 = (float)func_0x000180362dd0(&UNK_182fbd2e0,auVar24._0_8_,auVar25._0_8_,7);
					return fVar12;
				}
				if (uVar1 == 0) goto LAB_18034b410;
				iVar7 = vmovd_avx(auVar27);
				uVar1 = vmovd_avx(auVar28);
				if (iVar7 == 0x7f800000) {
					if ((int)uVar1 < 0) goto LAB_18034b450;
					goto LAB_18034b470;
				}
				if (iVar7 == -0x800000) {
					uVar3 = uVar1;
					if ((int)uVar1 < 0) {
						uVar3 = 0;
					}
					if (0 < (int)uVar1) {
						uVar3 = 0x7f800000;
					}
					uVar1 = 0x80000000;
					if ((uVar4 & 0x7f800000) < 0x4b000001) {
						auVar25 = vroundss_avx(auVar26,auVar28,8);
						vucomiss_avx(auVar25,auVar28);
						if ((uVar4 & 0x7f800000) == 0x4b000000) {
							uVar4 = vcvtss2si_avx(auVar28);
							if ((uVar4 & 1) == 0) {
								uVar1 = 0;
							}
						}
						else {
							uVar1 = 0;
						}
					}
					else {
						uVar1 = 0;
					}
					auVar25 = vmovd_avx(uVar1 | uVar3);
					return auVar25._0_4_;
				}
			}
			else {
				if (0x7f800000 < uVar1) {
					if (0x7f800000 < uVar3) {
						if (uVar6 != 0xffc00000) {
							uVar4 = vmovd_avx(auVar27);
							auVar25 = vmovd_avx(uVar4 | 0x400000);
							fVar12 = (float)func_0x000180362dd0(uVar4 | 0x400000,uVar16,auVar25._0_8_,5);
							return fVar12;
						}
						uVar4 = vmovd_avx(auVar28);
						auVar25 = vmovd_avx(uVar4 | 0x400000);
						fVar12 = (float)func_0x000180362dd0(uVar3,uVar16,auVar25._0_8_,5);
						return fVar12;
					}
					if (uVar6 != 0x3f800000) {
						uVar4 = vmovd_avx(auVar28);
						auVar25 = vmovd_avx(uVar4 | 0x400000);
						fVar12 = (float)func_0x000180362dd0(uVar16,uVar16,auVar25._0_8_,4);
						return fVar12;
					}
					if (uVar1 < 0x7fc00000) {
						auVar25 = vmovd_avx(0x3f800000);
						fVar12 = (float)func_0x000180362dd0(uVar3,0x3f800000,auVar25._0_8_,4);
						return fVar12;
					}
	LAB_18034b410:
					auVar25 = vmovd_avx(0x3f800000);
					return auVar25._0_4_;
				}
				if (uVar3 < 0x7f800001) {
					if (uVar3 == 0x3f800000) {
						auVar25 = vmovd_avx(0x3f800000);
						return auVar25._0_4_;
					}
					iVar7 = vmovd_avx(auVar28);
					if (iVar7 < 0) {
						uVar2 = 0;
						if (uVar3 < 0x3f800000) {
							uVar2 = 0x7f800000;
						}
						auVar25 = vmovd_avx(uVar2);
						return auVar25._0_4_;
					}
					if (uVar3 < 0x3f800000) {
	LAB_18034b450:
						auVar25 = vpxor_avx(auVar27,auVar27);
						return auVar25._0_4_;
					}
	LAB_18034b470:
					auVar25 = vmovd_avx(0x7f800000);
					return auVar25._0_4_;
				}
			}
			uVar4 = vmovd_avx(auVar27);
			auVar25 = vmovd_avx(uVar4 | 0x400000);
			fVar12 = (float)func_0x000180362dd0(uVar4 | 0x400000,uVar16,auVar25._0_8_,3);
			return fVar12;
		}
		auVar19._0_12_ = auVar21._0_12_;
		auVar19._12_4_ = auVar32._4_4_;
		auVar19._16_16_ = auVar25;
		auVar18._12_20_ = auVar19._12_20_;
		auVar18._0_8_ = auVar21._0_8_;
		auVar18._8_4_ = 0;
		auVar17._8_24_ = auVar18._8_24_;
		auVar17._0_8_ = CONCAT44(fVar12,fVar33);
		uVar4 = 0;
		uVar1 = (uint)fVar33 & 0x7fffffff;
		uVar3 = (uint)fVar12 & 0x7fffffff;
		auVar25 = auVar17._0_16_;
		if (0x7f7fffff < uVar1) {
			if (0x7f800000 < uVar1) {
				if (0x7f800000 < uVar3) {
					if (fVar12 != -NAN) {
						fVar12 = (float)func_0x000180362dd0();
						return fVar12;
					}
					fVar12 = (float)func_0x000180362dd0();
					return fVar12;
				}
				if (fVar12 == 1.0) {
					if (0x7fbfffff < uVar1) {
						return 1.0;
					}
					fVar12 = (float)func_0x000180362dd0();
					return fVar12;
				}
				fVar12 = (float)func_0x000180362dd0();
				return fVar12;
			}
			if (uVar3 < 0x7f800001) {
				if (uVar3 == 0x3f800000) {
					return 1.0;
				}
				if ((int)fVar33 < 0) {
					bVar11 = (auVar32 & (undefined  [32])0x7fffffff) != (undefined  [32])0x0;
					if (bVar11) {
						fVar12 = 0.0;
						if (uVar3 < 0x3f800000) {
							fVar12 = INFINITY;
						}
						if (!bVar11) {
							fVar12 = (float)func_0x000180362dd0(uVar3,auVar17._0_8_,0x7f800000,2);
						}
						return fVar12;
					}
				}
				else if (uVar3 < 0x3f800000) {
					return 0.0;
				}
				return INFINITY;
			}
	LAB_18034adb0:
			fVar12 = (float)func_0x000180362dd0();
			return fVar12;
		}
		if (uVar1 < 0x3f800001) {
			if (uVar1 == 0) {
				if (uVar3 < 0x7f800001) {
					return 1.0;
				}
				if (0x7fbfffff < uVar3) {
					return 1.0;
				}
				fVar12 = (float)func_0x000180362dd0();
				return fVar12;
			}
			if (fVar33 == 1.0) {
				if (((uint)fVar12 & 0x7fffffff) < 0x7f800001) {
					return fVar12;
				}
				fVar12 = (float)func_0x000180362dd0();
				return fVar12;
			}
		}
		if (0x7f7fffff < uVar3) {
			if (uVar1 == 0) {
				return 1.0;
			}
			if (fVar12 == INFINITY) {
				if (-1 < (int)fVar33) {
					return INFINITY;
				}
				return 0.0;
			}
			if (fVar12 == -INFINITY) {
				fVar12 = fVar33;
				if ((int)fVar33 < 0) {
					fVar12 = 0.0;
				}
				if (0 < (int)fVar33) {
					fVar12 = INFINITY;
				}
				uVar4 = 0x80000000;
				if (((uint)fVar33 & 0x7f800000) < 0x4b000001) {
					if (_DAT_183440820 < 2) {
						fVar5 = (float)(int)ROUND(fVar33);
					}
					else {
						auVar25 = roundss(auVar26,auVar25,8);
						fVar5 = auVar25._0_4_;
					}
					if ((!NAN(fVar5) && !NAN(fVar33)) && fVar5 != fVar33) {
						uVar4 = 0;
					}
					if ((fVar5 == fVar33) && (((uint)ROUND(fVar33) & 1) == 0)) {
						uVar4 = 0;
					}
				}
				else {
					uVar4 = 0;
				}
				return (float)(uVar4 | (uint)fVar12);
			}
			goto LAB_18034adb0;
		}
		dVar13 = (double)fVar33;
		dVar15 = (double)fVar12;
		if ((int)fVar12 < 0x3f880000) {
			if ((int)fVar12 < 1) {
				if ((auVar32 & (undefined  [32])0x7fffffff) == (undefined  [32])0x0) {
					fVar5 = fVar33;
					if ((int)fVar33 < 0) {
						fVar5 = INFINITY;
					}
					iVar7 = 0;
					if ((int)fVar33 < 0) {
						iVar7 = 0x7f800000;
					}
					if (0 < (int)fVar33) {
						fVar5 = 0.0;
					}
					fVar10 = (float)((uint)fVar33 & 0x7f800000);
					uVar4 = 0x80000000;
					if ((uint)fVar10 < 0x4b000001) {
						if (_DAT_183440820 < 2) {
							fVar10 = ROUND(fVar33);
							fVar22 = (float)(int)fVar10;
						}
						else {
							auVar25 = roundss(auVar26,auVar25,8);
							fVar22 = auVar25._0_4_;
						}
						if ((!NAN(fVar22) && !NAN(fVar33)) && fVar22 != fVar33) {
							uVar4 = 0;
						}
						if (fVar22 == fVar33) {
							fVar10 = (float)((uint)ROUND(fVar33) >> 1 | (uint)(fVar22 < fVar33) << 0x1f);
							if (((uint)ROUND(fVar33) & 1) == 0) {
								uVar4 = 0;
							}
							else {
								uVar4 = (uint)fVar12 & 0x80000000;
							}
						}
					}
					else {
						uVar4 = 0;
					}
					fVar5 = (float)(uVar4 | (uint)fVar5);
					if (iVar7 != 0) {
						fVar5 = (float)func_0x000180362dd0(fVar5,auVar17._0_8_,fVar10,2);
					}
					/* WARNING: Read-only address (ram,0x000182fbd270) is written */
					/* WARNING: Read-only address (ram,0x000182fbd280) is written */
					/* WARNING: Read-only address (ram,0x000182fbd2a0) is written */
					/* WARNING: Read-only address (ram,0x000182fbd2b0) is written */
					/* WARNING: Read-only address (ram,0x000182fbd2c0) is written */
					/* WARNING: Read-only address (ram,0x000182fbd2d0) is written */
					return fVar5;
				}
				if (((uint)fVar33 & 0x7f800000) < 0x4b000001) {
					if (_DAT_183440820 < 2) {
						fVar12 = (float)(int)ROUND(fVar33);
					}
					else {
						auVar25 = roundss(auVar26,auVar25,8);
						fVar12 = auVar25._0_4_;
					}
					if (fVar12 != fVar33) {
						fVar12 = (float)func_0x000180362dd0();
						return fVar12;
					}
					if (((uint)ROUND(fVar33) & 1) != 0) {
						uVar4 = 0x80000000;
					}
				}
			}
			dVar14 = dVar15 - 1.0;
			if (((ulonglong)dVar14 & 0x7fffffffffffffff) < 0x3fb0000000000000) {
				dVar30 = dVar14 / (dVar14 + 2.0);
				dVar23 = dVar30 + dVar30;
				dVar15 = dVar23 * dVar23;
				auVar25._8_4_ = SUB84(dVar15,0);
				auVar25._0_8_ = dVar15;
				auVar25._12_4_ = (int)((ulonglong)dVar15 >> 0x20);
				dVar14 = dVar14 + ((dVar23 * dVar15 * (dVar15 * 0.01250000000377175 + 0.08333333333333179) + dVar15 * dVar15 * dVar23 * dVar15 * (auVar25._8_8_ * 0.0004348877777076146 + 0.002232139987919448)) - dVar30 * dVar14);
				goto LAB_18034a83e;
			}
		}
		auVar24._8_4_ = SUB84(dVar15,0);
		auVar24._0_8_ = dVar15;
		auVar24._12_4_ = (int)((ulonglong)dVar15 >> 0x20);
		auVar24 = auVar24 & _DAT_182fbd2d0;
		uVar1 = (auVar24._4_4_ >> 0xc) + (uint)((auVar24._0_8_ >> 0x2b & 1) != 0);
		dVar14 = ((double)((ulonglong)(uVar1 | 0x3fe00) << 0x2c) - SUB168(auVar24 | _DAT_182fbd2b0,0)) * *(double *)(&UNK_182fc2070 + (ulonglong)uVar1 * 8);
		dVar14 = ((double)((SUB164(auVar24 | _DAT_182fbd2b0,0xc) >> 0x14) - 0x3ff) * 0.6931471805599453 + *(double *)(&UNK_182fbd2e0 + (ulonglong)uVar1 * 8)) - (dVar14 * dVar14 * (dVar14 * 0.3333333333333333 + 0.5) + dVar14);
	LAB_18034a83e:
		dVar13 = dVar13 * dVar14;
		if (88.72283935546875 < dVar13) {
			fVar12 = (float)func_0x000180362dd0();
			return fVar12;
		}
		if (dVar13 != -103.2789306640625) {
			uVar1 = (uint)(dVar13 * 92.33248261689366);
			dVar13 = dVar13 - (double)uVar1 * 0.01083042469624915;
			return (float)((uint)(float)(double)(((ulonglong)(uint)((int)uVar1 >> 6) << 0x34) + (longlong)((dVar13 * dVar13 * (dVar13 * 0.1666666666666667 + 0.5) + dVar13) * *(double *)(&UNK_182fc1e70 + (ulonglong)(uVar1 & 0x3f) * 8) + *(double *)(&UNK_182fc1e70 + (ulonglong)(uVar1 & 0x3f) * 8))) | uVar4);
		}
		fVar12 = (float)func_0x000180362dd0();
		return fVar12;
	}

	// RVA: 0x3B49B0 Offset: 0x3B3DB0 VA: 0x1803B49B0
	public static float InvPowLerp(float start, float tgt, float power, float val)
	{
		// Ghidra: float Mathk__InvPowLerp(float start, float tgt, float power, float val, MethodInfo *method)
		double dVar1;
		double dVar2;
		float fVar3;

		if (DAT_183441c99 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c99 = '\x01';
		}
		dVar1 = System_Math__Log((double)start,(double)power);
		fVar3 = (float)dVar1;
		if (DAT_183441c99 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c99 = '\x01';
		}
		dVar1 = System_Math__Log((double)tgt,(double)power);
		if (DAT_183441c99 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c99 = '\x01';
		}
		dVar2 = System_Math__Log((double)val,(double)power);
		if ((fVar3 == (float)dVar1) || (fVar3 = ((float)dVar2 - fVar3) / ((float)dVar1 - fVar3), fVar3 < 0.0)) {
			fVar3 = 0.0;
		}
		else if (1.0 < fVar3) {
			fVar3 = 1.0;
		}
		return fVar3;
	}

	[Extension]
	// RVA: 0x3B63E0 Offset: 0x3B57E0 VA: 0x1803B63E0
	public static Vector2 Scale(Vector2 vec, float x, float y)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__Scale(UnityEngine_Vector2_o vec, float x, float y, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;
		float fStack_18;
		float fStack_14;

		fStack_18 = vec.x;
		fStack_14 = vec.y;
		UVar1.y = fStack_14 * y;
		UVar1.x = fStack_18 * x;
		return (UnityEngine_Vector2_o)UVar1;
	}

	[Extension]
	// RVA: 0x3B6410 Offset: 0x3B5810 VA: 0x1803B6410
	public static Vector3 Scale(Vector3 vec, float x, float y, float z)
	{
		// Ghidra: UnityEngine_Vector3_o * Mathk__Scale(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_Vector3_o *vec, float x, float y, float z, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;

		vec->z = z * vec->z;
		uVar2 = CONCAT44(y * vec->y,x * vec->x);
		vec->x = (float)(int)uVar2;
		vec->y = (float)(int)((ulonglong)uVar2 >> 0x20);
		fVar1 = vec->z;
		__return_storage_ptr__->x = (float)(int)uVar2;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar2 >> 0x20);
		__return_storage_ptr__->z = fVar1;
		return __return_storage_ptr__;
	}

	[Extension]
	// RVA: 0x3B5690 Offset: 0x3B4A90 VA: 0x1803B5690
	public static Vector2 Mirror(Vector2 vec, bool mirrorX, bool mirrorY)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__Mirror(UnityEngine_Vector2_o vec, bool mirrorX, bool mirrorY, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;
		float fStack_28;
		float fStack_24;

		if (DAT_183441cde == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cde = '\x01';
		}
		fStack_28 = vec.x;
		UVar1.x = (float)((mirrorX ^ 1) * 2 + -1) * fStack_28;
		fStack_24 = vec.y;
		UVar1.y = (float)((mirrorY ^ 1) * 2 + -1) * fStack_24;
		return (UnityEngine_Vector2_o)UVar1;
	}

	[Extension]
	// RVA: 0x3B53D0 Offset: 0x3B47D0 VA: 0x1803B53D0
	public static Vector2 Mirror(Vector2 vec, SpriteRenderer rend)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__Mirror(UnityEngine_Vector2_o vec, UnityEngine_SpriteRenderer_o *rend, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		bool bVar3;
		UnityEngine_Vector2_o UVar4;
		UnityEngine_Vector2_Fields UVar5;
		float fStackX_10;
		float fStackX_14;

		if (DAT_183441cdf == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441cdf = '\x01';
		}
		if (rend != (UnityEngine_SpriteRenderer_o *)0x0) {
			bVar2 = UnityEngine_SpriteRenderer__get_flipX(rend);
			bVar3 = UnityEngine_SpriteRenderer__get_flipY(rend);
			if (DAT_183441cde == '\0') {
				FUN_1802b54c0(&Mathk_TypeInfo);
				DAT_183441cde = '\x01';
			}
			fStackX_10 = vec.x;
			UVar5.x = (float)((bVar2 ^ 1) * 2 + -1) * fStackX_10;
			fStackX_14 = vec.y;
			UVar5.y = (float)((bVar3 ^ 1) * 2 + -1) * fStackX_14;
			return (UnityEngine_Vector2_o)UVar5;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
		return (UnityEngine_Vector2_o)UVar4.fields;
	}

	[Extension]
	// RVA: 0x3B54C0 Offset: 0x3B48C0 VA: 0x1803B54C0
	public static Vector3 Mirror(Vector3 vec, bool mirrorX, bool mirrorY)
	{
		// Ghidra: UnityEngine_Vector3_o * Mathk__Mirror(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_Vector3_o *vec, bool mirrorX, bool mirrorY, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		float fStack_24;

		if (DAT_183441ce0 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441ce0 = '\x01';
		}
		uVar2._0_4_ = vec->x;
		uVar2._4_4_ = vec->y;
		fVar1 = vec->z;
		fStack_24 = (float)((ulonglong)uVar2 >> 0x20);
		uVar2 = CONCAT44((float)((mirrorY ^ 1) * 2 + -1) * fStack_24,(float)((mirrorX ^ 1) * 2 + -1) * (float)uVar2);
		__return_storage_ptr__->x = (float)(int)uVar2;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar2 >> 0x20);
		__return_storage_ptr__->z = fVar1;
		return __return_storage_ptr__;
	}

	[Extension]
	// RVA: 0x3B5580 Offset: 0x3B4980 VA: 0x1803B5580
	public static Vector3 Mirror(Vector3 vec, SpriteRenderer rend)
	{
		// Ghidra: UnityEngine_Vector3_o * Mathk__Mirror(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_Vector3_o *vec, UnityEngine_SpriteRenderer_o *rend, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		bool bVar3;
		bool bVar4;
		UnityEngine_Vector3_o *pUVar5;
		undefined8 uVar6;
		float fStack_24;

		if (DAT_183441ce1 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441ce1 = '\x01';
		}
		if (rend != (UnityEngine_SpriteRenderer_o *)0x0) {
			bVar3 = UnityEngine_SpriteRenderer__get_flipX(rend);
			bVar4 = UnityEngine_SpriteRenderer__get_flipY(rend);
			if (DAT_183441ce0 == '\0') {
				FUN_1802b54c0(&Mathk_TypeInfo);
				DAT_183441ce0 = '\x01';
			}
			uVar6._0_4_ = vec->x;
			uVar6._4_4_ = vec->y;
			fVar1 = vec->z;
			fStack_24 = (float)((ulonglong)uVar6 >> 0x20);
			uVar6 = CONCAT44((float)((bVar4 ^ 1) * 2 + -1) * fStack_24,(float)((bVar3 ^ 1) * 2 + -1) * (float)uVar6);
			__return_storage_ptr__->x = (float)(int)uVar6;
			__return_storage_ptr__->y = (float)(int)((ulonglong)uVar6 >> 0x20);
			__return_storage_ptr__->z = fVar1;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar5 = (UnityEngine_Vector3_o *)(*pcVar2)();
		return pUVar5;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void Log(object msg)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void LogStack(object msg)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3B50C0 Offset: 0x3B44C0 VA: 0x1803B50C0
	public static bool LineIntersection(Vector2 p1, Vector2 p2, Vector2 p3, Vector2 p4, ref Vector2 intersection)
	{
		// Ghidra: bool Mathk__LineIntersection(UnityEngine_Vector2_o p1, UnityEngine_Vector2_o p2, UnityEngine_Vector2_o p3, UnityEngine_Vector2_o p4, UnityEngine_Vector2_o *intersection, MethodInfo *method)
		bool bVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fStack_88;
		float fStack_84;
		float fStack_80;
		float fStack_7c;
		float fStack_78;
		float fStack_74;
		float fStack_70;
		float fStack_6c;

		fStack_88 = p2.x;
		fStack_80 = p1.x;
		fVar6 = fStack_88 - fStack_80;
		fStack_78 = p3.x;
		fStack_70 = p4.x;
		fVar7 = fStack_78 - fStack_70;
		fVar2 = fStack_80;
		if (0.0 <= fVar6) {
			fVar2 = fStack_88;
			fStack_88 = fStack_80;
		}
		fVar4 = fStack_78;
		if (fVar7 <= 0.0) {
			fVar4 = fStack_70;
			fStack_70 = fStack_78;
		}
		if ((fStack_70 <= fVar2) && (fStack_88 <= fVar4)) {
			fStack_84 = p2.y;
			fStack_7c = p1.y;
			fStack_74 = p3.y;
			fVar4 = fStack_84 - fStack_7c;
			fStack_6c = p4.y;
			fVar5 = fStack_74 - fStack_6c;
			fVar2 = fStack_7c;
			if (0.0 <= fVar4) {
				fVar2 = fStack_84;
				fStack_84 = fStack_7c;
			}
			fVar3 = fStack_74;
			if (fVar5 <= 0.0) {
				fVar3 = fStack_6c;
				fStack_6c = fStack_74;
			}
			if ((fStack_6c <= fVar2) && (fStack_84 <= fVar3)) {
				fVar3 = fVar4 * fVar7 - fVar5 * fVar6;
				fVar2 = (fStack_80 - fStack_78) * fVar5 - (fStack_7c - fStack_74) * fVar7;
				if (0.0 < fVar3) {
					if (fVar2 < 0.0) {
						return false;
					}
					bVar1 = fVar2 < fVar3;
				}
				else {
					if (0.0 < fVar2) {
						return false;
					}
					bVar1 = fVar3 < fVar2;
				}
				if (bVar1 || fVar3 == fVar2) {
					fVar7 = (fStack_7c - fStack_74) * fVar6 - fVar4 * (fStack_80 - fStack_78);
					if (0.0 < fVar3) {
						if (fVar7 < 0.0) {
							return false;
						}
						bVar1 = fVar7 < fVar3;
					}
					else {
						if (0.0 < fVar7) {
							return false;
						}
						bVar1 = fVar3 < fVar7;
					}
					if ((bVar1 || fVar3 == fVar7) && (fVar3 != 0.0)) {
						intersection->x = (fVar2 * fVar6) / fVar3 + fStack_80;
						intersection->y = (fVar2 * fVar4) / fVar3 + fStack_7c;
						return true;
					}
				}
			}
		}
		return false;
	}

	// RVA: 0x3B2850 Offset: 0x3B1C50 VA: 0x1803B2850
	public static void DecomposeHdrColor(Color linearColorHdr, out Color32 baseLinearColor, out float exposure)
	{
		// Ghidra: void Mathk__DecomposeHdrColor(UnityEngine_Color_o *linearColorHdr, UnityEngine_Color32_o *baseLinearColor, float *exposure, MethodInfo *method)
		double dVar1;
		System_Math_c *pSVar2;
		undefined uVar3;
		uint8_t uVar4;
		UnityEngine_Color32_o UVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		UnityEngine_Color_o aUStack_38 [3];

		if (DAT_183441ce2 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441ce2 = '\x01';
		}
		aUStack_38[0].r = linearColorHdr->r;
		aUStack_38[0].g = linearColorHdr->g;
		aUStack_38[0].b = linearColorHdr->b;
		aUStack_38[0].a = linearColorHdr->a;
		UVar5 = UnityEngine_Color32__op_Implicit(aUStack_38);
		baseLinearColor->rgba = UVar5.rgba;
		fVar8 = linearColorHdr->r;
		fVar6 = linearColorHdr->g;
		if (fVar8 <= fVar6) {
			fVar8 = fVar6;
		}
		fVar6 = linearColorHdr->b;
		if (fVar8 <= fVar6) {
			fVar8 = fVar6;
		}
		if ((fVar8 == 0.0) || ((fVar8 <= 1.0 && (0.003921569 <= fVar8)))) {
			fVar8 = linearColorHdr->r;
			*exposure = 0.0;
			uVar3 = FUN_1803925a0(fVar8 * 255.0,0);
			fVar8 = linearColorHdr->g;
			*(undefined *)&baseLinearColor->rgba = uVar3;
			uVar3 = FUN_1803925a0(fVar8 * 255.0,0);
			fVar8 = linearColorHdr->b;
			*(undefined *)((longlong)&baseLinearColor->rgba + 1) = uVar3;
			uVar3 = FUN_1803925a0(fVar8 * 255.0,0);
			*(undefined *)((longlong)&baseLinearColor->rgba + 2) = uVar3;
		}
		else {
			fVar8 = 191.0 / fVar8;
			fVar6 = (float)FUN_18034c530(255.0 / fVar8);
			fVar7 = (float)FUN_18034c530(0x40000000);
			*exposure = fVar6 / fVar7;
			fVar6 = linearColorHdr->r;
			if (DAT_183441d8d == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441d8d = '\x01';
			}
			pSVar2 = System_Math_TypeInfo;
			dVar1 = (double)FUN_18034a5b0(SUB84((double)(fVar8 * fVar6),0));
			uVar4 = System_Math__Min__ICF3(0xbf,(uint8_t)(int)dVar1);
			fVar6 = linearColorHdr->g;
			*(uint8_t *)&baseLinearColor->rgba = uVar4;
			if (DAT_183441d8d == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441d8d = '\x01';
			}
			dVar1 = (double)FUN_18034a5b0(SUB84((double)(fVar8 * fVar6),0));
			uVar4 = System_Math__Min__ICF3(0xbf,(uint8_t)(int)dVar1);
			fVar6 = linearColorHdr->b;
			*(uint8_t *)((longlong)&baseLinearColor->rgba + 1) = uVar4;
			if (DAT_183441d8d == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441d8d = '\x01';
			}
			dVar1 = (double)FUN_18034a5b0(SUB84((double)(fVar8 * fVar6),0));
			uVar4 = System_Math__Min__ICF3(0xbf,(uint8_t)(int)dVar1);
			*(uint8_t *)((longlong)&baseLinearColor->rgba + 2) = uVar4;
		}
		return;
	}

	[Extension]
	// RVA: 0x3B68F0 Offset: 0x3B5CF0 VA: 0x1803B68F0
	public static Vector2 ToVector2(Vector2Int v)
	{
		// Ghidra: UnityEngine_Vector2_o Mathk__ToVector2(UnityEngine_Vector2Int_o v, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;

		UVar1.x = (float)v.m_X;
		UVar1.y = (float)v.m_Y;
		return (UnityEngine_Vector2_o)UVar1;
	}

	// RVA: 0x3B4B20 Offset: 0x3B3F20 VA: 0x1803B4B20
	public static float InverseLerpUnclamped(float min, float max, float val)
	{
		// Ghidra: float Mathk__InverseLerpUnclamped(float min, float max, float val, MethodInfo *method)
		float fVar1;

		if (val < min) {
			return (float)((uint)(min - val) ^ 0x80000000) / (max - min);
		}
		if (max < val) {
			return (val - max) / (max - min) + 1.0;
		}
		if ((min == max) || (fVar1 = (val - min) / (max - min), fVar1 < 0.0)) {
			fVar1 = 0.0;
		}
		else if (1.0 < fVar1) {
			return 1.0;
		}
		return fVar1;
	}

	[Extension]
	// RVA: 0x3B41E0 Offset: 0x3B35E0 VA: 0x1803B41E0
	public static int GetNumDigits(int n)
	{
		// Ghidra: int32_t Mathk__GetNumDigits(int32_t n, MethodInfo *method)
		if (n < 0) {
			if (-10 < n) {
				return 2;
			}
			if (-100 < n) {
				return 3;
			}
			if (-1000 < n) {
				return 4;
			}
			if (-10000 < n) {
				return 5;
			}
			if (-100000 < n) {
				return 6;
			}
			if (-1000000 < n) {
				return 7;
			}
			if (n < -9999999) {
				if (-100000000 < n) {
					return 9;
				}
				return (n < -999999999) + 10;
			}
		}
		else {
			if (n < 10) {
				return 1;
			}
			if (n < 100) {
				return 2;
			}
			if (n < 1000) {
				return 3;
			}
			if (n < 10000) {
				return 4;
			}
			if (n < 100000) {
				return 5;
			}
			if (n < 1000000) {
				return 6;
			}
			if (n < 10000000) {
				return 7;
			}
			if (99999999 < n) {
				return (999999999 < n) + 9;
			}
		}
		return 8;
	}

	[Extension]
	// RVA: 0x3B2840 Offset: 0x3B1C40 VA: 0x1803B2840
	public static int ClampToInt(long l)
	{
		// Ghidra: int32_t Mathk__ClampToInt(int64_t l, MethodInfo *method)
		int32_t iVar1;

		iVar1 = 0x7fffffff;
		if (l < 0x80000000) {
			iVar1 = (int32_t)l;
		}
		return iVar1;
	}

	// RVA: 0x3B6A90 Offset: 0x3B5E90 VA: 0x1803B6A90
	private static void .cctor()
	{
		// Ghidra: void Mathk___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Random_o *this;
		uint uVar4;

		if (DAT_183441ce3 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&System_Random_TypeInfo);
			DAT_183441ce3 = '\x01';
		}
		this = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
		System_Random___ctor(this);
		Mathk_TypeInfo->static_fields->RndGen = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Mathk_TypeInfo->static_fields >> 0xc);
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
}
