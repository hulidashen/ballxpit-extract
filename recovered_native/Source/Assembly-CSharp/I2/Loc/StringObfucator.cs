// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.StringObfucator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class StringObfucator // TypeDefIndex: 1801
{
	// Fields
	public static char[] StringObfuscatorPassword; // 0x0

	// Methods

	// RVA: 0x6E6F20 Offset: 0x6E6320 VA: 0x1806E6F20
	public static string Encode(string NormalString)
	{
		// Ghidra: System_String_o * I2_Loc_StringObfucator__Encode(System_String_o *NormalString, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Text_Encoding_o *pSVar3;
		System_Byte_array *inArray;

		if (DAT_183443351 == '\0') {
			FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
			DAT_183443351 = '\x01';
		}
		pSVar2 = I2_Loc_StringObfucator__XoREncode(NormalString);
		if (DAT_183443353 == '\0') {
			FUN_1802b54c0();
			DAT_183443353 = '\x01';
		}
		pSVar3 = System_Text_Encoding__get_UTF8();
		if (pSVar3 != (System_Text_Encoding_o *)0x0) {
			inArray = (System_Byte_array *)pSVar3->GetBytes(pSVar2) /*virtual slot 18*/;
			pSVar2 = System_Convert__ToBase64String(inArray);
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x6E6E40 Offset: 0x6E6240 VA: 0x1806E6E40
	public static string Decode(string ObfucatedString)
	{
		// Ghidra: System_String_o * I2_Loc_StringObfucator__Decode(System_String_o *ObfucatedString, MethodInfo *method)
		code *pcVar1;
		System_Byte_array *pSVar2;
		System_Text_Encoding_o *pSVar3;
		System_String_o *pSVar4;

		if (DAT_183443352 == '\0') {
			FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
			DAT_183443352 = '\x01';
		}
		if (DAT_183443354 == '\0') {
			FUN_1802b54c0(&System_Convert_TypeInfo);
			DAT_183443354 = '\x01';
		}
		pSVar2 = System_Convert__FromBase64String(ObfucatedString);
		pSVar3 = System_Text_Encoding__get_UTF8();
		if (pSVar2 != (System_Byte_array *)0x0) {
			if (pSVar3 != (System_Text_Encoding_o *)0x0) {
				pSVar4 = (System_String_o *)pSVar3->GetString(pSVar2,0,(ulonglong)*(uint *)&pSVar2->max_length) /*virtual slot 35*/;
				pSVar4 = I2_Loc_StringObfucator__XoREncode(pSVar4);
				return pSVar4;
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x6E7070 Offset: 0x6E6470 VA: 0x1806E7070
	private static string ToBase64(string regularString)
	{
		// Ghidra: System_String_o * I2_Loc_StringObfucator__ToBase64(System_String_o *regularString, MethodInfo *method)
		code *pcVar1;
		System_Text_Encoding_o *pSVar2;
		System_Byte_array *inArray;
		System_String_o *pSVar3;

		if (DAT_183443353 == '\0') {
			FUN_1802b54c0();
			DAT_183443353 = '\x01';
		}
		pSVar2 = System_Text_Encoding__get_UTF8();
		if (pSVar2 != (System_Text_Encoding_o *)0x0) {
			inArray = (System_Byte_array *)pSVar2->GetBytes(regularString) /*virtual slot 18*/;
			pSVar3 = System_Convert__ToBase64String(inArray);
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x6E6FE0 Offset: 0x6E63E0 VA: 0x1806E6FE0
	private static string FromBase64(string base64string)
	{
		// Ghidra: System_String_o * I2_Loc_StringObfucator__FromBase64(System_String_o *base64string, MethodInfo *method)
		code *pcVar1;
		System_Byte_array *pSVar2;
		System_Text_Encoding_o *pSVar3;
		System_String_o *pSVar4;

		if (DAT_183443354 == '\0') {
			FUN_1802b54c0(&System_Convert_TypeInfo);
			DAT_183443354 = '\x01';
		}
		pSVar2 = System_Convert__FromBase64String(base64string);
		pSVar3 = System_Text_Encoding__get_UTF8();
		if ((pSVar2 != (System_Byte_array *)0x0) && (pSVar3 != (System_Text_Encoding_o *)0x0)) {
			pSVar4 = (System_String_o *)pSVar3->GetString(pSVar2,0,(ulonglong)*(uint *)&pSVar2->max_length) /*virtual slot 35*/;
			return pSVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x6E70F0 Offset: 0x6E64F0 VA: 0x1806E70F0
	private static string XoREncode(string NormalString)
	{
		// Ghidra: System_String_o * I2_Loc_StringObfucator__XoREncode(System_String_o *NormalString, MethodInfo *method)
		int iVar1;
		int iVar2;
		System_Char_array *pSVar3;
		code *pcVar4;
		System_Char_array *val;
		System_String_o *pSVar5;
		char cVar6;
		uint uVar7;
		uint uVar8;

		if (DAT_183443355 == '\0') {
			FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
			DAT_183443355 = '\x01';
		}
		pSVar3 = I2_Loc_StringObfucator_TypeInfo->static_fields->StringObfuscatorPassword;
		if (NormalString != (System_String_o *)0x0) {
			val = System_String__ToCharArray(NormalString);
			if (pSVar3 != (System_Char_array *)0x0) {
				iVar1 = *(int *)&pSVar3->max_length;
				uVar8 = 0;
				if (val != (System_Char_array *)0x0) {
					iVar2 = *(int *)&val->max_length;
					while( true ) {
						if (iVar2 <= (int)uVar8) {
							pSVar5 = System_String__CreateString((System_String_o *)0x0,val);
							return pSVar5;
						}
						if (*(uint *)&val->max_length <= uVar8) break;
						uVar7 = (int)uVar8 % iVar1;
						if (*(uint *)&pSVar3->max_length <= uVar7) goto LAB_1806e720e;
						if (*(uint *)&val->max_length <= uVar8) goto LAB_1806e7213;
						cVar6 = '\x17';
						if ((uVar8 & 1) != 0) {
							cVar6 = -0x33;
						}
						val->m_Items[(int)uVar8] = (ushort)(byte)(cVar6 * (char)uVar8) ^ pSVar3->m_Items[(int)uVar7] ^ val->m_Items[(int)uVar8];
						uVar8 = uVar8 + 1;
					}
					FUN_1802b5700();
	LAB_1806e720e:
					FUN_1802b5700();
	LAB_1806e7213:
					FUN_1802b5700();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar4)();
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

	// RVA: 0x6E7230 Offset: 0x6E6630 VA: 0x1806E7230
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_StringObfucator___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Char_array *pSVar5;
		uint uVar6;

		if (DAT_183443356 == '\0') {
			FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18727/*"ÝúbUu¸CÁÂ§*4PÚ©-á©¾@T6Dl±ÒWâuzÅm4GÐóØ$=Íg,¥Që®iKEßr¡×60Ít4öÃ~^«y:Èd1<QÛÝúbUu¸CÁÂ§*4PÚ©-á©¾@T6Dl±ÒWâuzÅm4GÐóØ$=Íg,¥Që®iKEßr¡×60Ít4öÃ~^«y:Èd"*/);
			DAT_183443356 = '\x01';
		}
		if ("ÝúbUu¸CÁÂ§*4PÚ©-á©¾@T6Dl±ÒWâuzÅm4GÐóØ$=Íg,¥Që®iKEßr¡×60Ít4öÃ~^«y:Èd1<QÛÝúbUu¸CÁÂ§*4PÚ©-á©¾@T6Dl±ÒWâuzÅm4GÐóØ$=Íg,¥Që®iKEßr¡×60Ít4öÃ~^«y:Èd" == (System_String_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pSVar5 = System_String__ToCharArray("ÝúbUu¸CÁÂ§*4PÚ©-á©¾@T6Dl±ÒWâuzÅm4GÐóØ$=Íg,¥Që®iKEßr¡×60Ít4öÃ~^«y:Èd1<QÛÝúbUu¸CÁÂ§*4PÚ©-á©¾@T6Dl±ÒWâuzÅm4GÐóØ$=Íg,¥Që®iKEßr¡×60Ít4öÃ~^«y:Èd");
		I2_Loc_StringObfucator_TypeInfo->static_fields->StringObfuscatorPassword = pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)I2_Loc_StringObfucator_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
