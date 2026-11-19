// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.HindiFixer（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class HindiFixer // TypeDefIndex: 1780
{
	// Methods

	// RVA: 0x6D42D0 Offset: 0x6D36D0 VA: 0x1806D42D0
	internal static string Fix(string text)
	{
		// Ghidra: System_String_o * I2_Loc_HindiFixer__Fix(System_String_o *text, MethodInfo *method)
		uint16_t c;
		code *pcVar1;
		bool bVar2;
		bool bVar3;
		System_Char_array *pSVar4;
		System_Func_char__bool__o *predicate;
		System_Collections_Generic_IEnumerable_TSource__o *source;
		System_String_o *pSVar5;
		uint16_t *puVar6;
		uint uVar7;

		if (DAT_183443326 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<char>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<char>__);
			FUN_1802b54c0(&System_Func<char,_bool>_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_HindiFixer_<>c_<Fix>b__0_0__);
			FUN_1802b54c0(&I2_Loc_HindiFixer_<>c_TypeInfo);
			DAT_183443326 = '\x01';
		}
		if (text != (System_String_o *)0x0) {
			pSVar4 = System_String__ToCharArray(text);
			bVar2 = false;
			uVar7 = 0;
			if (pSVar4 != (System_Char_array *)0x0) {
				puVar6 = pSVar4->m_Items;
				do {
					if (*(int *)&pSVar4->max_length <= (int)uVar7) {
						if (bVar2) {
							predicate = I2_Loc_HindiFixer_<>c_TypeInfo->static_fields->__9__0_0;
							if (predicate == (System_Func_char__bool__o *)0x0) {
								predicate = (System_Func_char__bool__o *)thunk_FUN_1802f0450(System_Func<char,_bool>_TypeInfo);
								System_Predicate<char>___ctor__ICF2();
								I2_Loc_HindiFixer_<>c_TypeInfo->static_fields->__9__0_0 = predicate;
								thunk_FUN_180331db0(&I2_Loc_HindiFixer_<>c_TypeInfo->static_fields->__9__0_0,predicate);
							}
							source = System_Linq_Enumerable__Where<object> ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar4,(System_Func_TSource__bool__o *)predicate,(MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<char>__);
							pSVar4 = System_Linq_Enumerable__ToArray<char> (source,(MethodInfo_8F3EB0 *)Method_System_Linq_Enumerable_ToArray<char>__);
							pSVar5 = System_String__CreateString((System_String_o *)0x0,pSVar4);
							System_String__Equals__ICF2(pSVar5,text);
							text = pSVar5;
						}
						return text;
					}
					if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
					if (*puVar6 == 0x93f) {
						if (*(uint *)&pSVar4->max_length <= uVar7 - 1) goto LAB_1806d47db;
						c = puVar6[-1];
						if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
							il2cpp_runtime_class_init();
						}
						bVar3 = System_Char__IsWhiteSpace(c);
						if (!bVar3) {
							if (*(uint *)&pSVar4->max_length <= uVar7 - 1) goto LAB_1806d47db;
							if (puVar6[-1] != 0) {
								if ((*(uint *)&pSVar4->max_length <= uVar7) || (*puVar6 = puVar6[-1], *(uint *)&pSVar4->max_length <= uVar7 - 1)) goto LAB_1806d47db;
								bVar2 = true;
								puVar6[-1] = 0x93f;
							}
						}
					}
					if (uVar7 != *(int *)&pSVar4->max_length - 1U) {
						if (*(uint *)&pSVar4->max_length <= uVar7) {
	LAB_1806d47db:
							FUN_1802b5700();
							pcVar1 = (code *)swi(3);
							pSVar5 = (System_String_o *)(*pcVar1)();
							return pSVar5;
						}
						if (*puVar6 == 0x907) {
							if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
							if (puVar6[1] == 0x93c) {
								*puVar6 = 0x90c;
								if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
								puVar6[1] = 0;
								bVar2 = true;
							}
						}
						if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
						if (*puVar6 == 0x943) {
							if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
							if (puVar6[1] == 0x93c) {
								*puVar6 = 0x944;
								if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
								puVar6[1] = 0;
								bVar2 = true;
							}
						}
						if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
						if (*puVar6 == 0x901) {
							if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
							if (puVar6[1] == 0x93c) {
								*puVar6 = 0x950;
								if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
								puVar6[1] = 0;
								bVar2 = true;
							}
						}
						if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
						if (*puVar6 == 0x90b) {
							if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
							if (puVar6[1] == 0x93c) {
								*puVar6 = 0x960;
								if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
								puVar6[1] = 0;
								bVar2 = true;
							}
						}
						if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
						if (*puVar6 == 0x908) {
							if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
							if (puVar6[1] == 0x93c) {
								*puVar6 = 0x961;
								if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
								puVar6[1] = 0;
								bVar2 = true;
							}
						}
						if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
						if (*puVar6 == 0x93f) {
							if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
							if (puVar6[1] == 0x93c) {
								*puVar6 = 0x962;
								if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
								puVar6[1] = 0;
								bVar2 = true;
							}
						}
						if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
						if (*puVar6 == 0x940) {
							if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
							if (puVar6[1] == 0x93c) {
								*puVar6 = 0x963;
								if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
								puVar6[1] = 0;
								bVar2 = true;
							}
						}
						if (*(uint *)&pSVar4->max_length <= uVar7) goto LAB_1806d47db;
						if (*puVar6 == 0x964) {
							if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
							if (puVar6[1] == 0x93c) {
								*puVar6 = 0x93d;
								if (*(uint *)&pSVar4->max_length <= uVar7 + 1) goto LAB_1806d47db;
								puVar6[1] = 0;
								bVar2 = true;
							}
						}
					}
					uVar7 = uVar7 + 1;
					puVar6 = puVar6 + 1;
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar1)();
		return pSVar5;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class HindiFixer.<>c // TypeDefIndex: 1779
{
	// Fields
	public static readonly HindiFixer.<>c <>9; // 0x0
	public static Func<char, bool> <>9__0_0; // 0x8

	// Methods

	// RVA: 0x6E84D0 Offset: 0x6E78D0 VA: 0x1806E84D0
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_HindiFixer_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_183443327 == '\0') {
			FUN_1802b54c0(&I2_Loc_HindiFixer_<>c_TypeInfo);
			DAT_183443327 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_HindiFixer_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		I2_Loc_HindiFixer_<>c_TypeInfo->static_fields->__9 = (I2_Loc_HindiFixer___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)I2_Loc_HindiFixer_<>c_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6E83A0 Offset: 0x6E77A0 VA: 0x1806E83A0
	internal bool <Fix>b__0_0(char x)
	{
		// Ghidra: bool I2_Loc_HindiFixer_<>c__<Fix>b__0_0__ICF2(I2_Loc_HindiFixer___c_o *this, uint16_t x, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return x != 0;
	}
}
