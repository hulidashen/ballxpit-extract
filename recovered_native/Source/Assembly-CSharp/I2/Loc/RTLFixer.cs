// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.RTLFixer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class RTLFixer // TypeDefIndex: 1792
{
	// Methods

	// RVA: 0x6E5AD0 Offset: 0x6E4ED0 VA: 0x1806E5AD0
	public static string Fix(string str)
	{
		// Ghidra: System_String_o * I2_Loc_RTLFixer__Fix(System_String_o *str, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = I2_Loc_RTLFixer__Fix(str,false,true);
		return pSVar1;
	}

	// RVA: 0x6E5D50 Offset: 0x6E5150 VA: 0x1806E5D50
	public static string Fix(string str, bool rtl)
	{
		// Ghidra: System_String_o * I2_Loc_RTLFixer__Fix(System_String_o *str, bool rtl, MethodInfo *method)
		System_String_o *this;
		code *pcVar1;
		bool bVar2;
		uint16_t c;
		System_String_array *pSVar3;
		System_String_o *__this_00;
		System_String_o *pSVar4;
		System_String_o *pSVar5;
		System_String_o **ppSVar6;
		uint uVar7;

		if (DAT_183443345 == '\0') {
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443345 = '\x01';
		}
		if (rtl) {
			pSVar5 = I2_Loc_RTLFixer__Fix(str,false,true);
			return pSVar5;
		}
		if (str != (System_String_o *)0x0) {
			pSVar3 = System_String__Split(str,0x20,0);
			uVar7 = 0;
			if (pSVar3 != (System_String_array *)0x0) {
				ppSVar6 = pSVar3->m_Items;
				pSVar5 = "";
				pSVar4 = "";
				while( true ) {
					if (*(int *)&pSVar3->max_length <= (int)uVar7) {
						bVar2 = System_String__op_Inequality(pSVar4,"");
						if (bVar2) {
							pSVar4 = I2_Loc_RTLFixer__Fix(pSVar4,false,true);
							pSVar5 = System_String__Concat(pSVar5,pSVar4);
						}
						return pSVar5;
					}
					if (*(uint *)&pSVar3->max_length <= uVar7) {
						FUN_1802b5700();
						pcVar1 = (code *)swi(3);
						pSVar5 = (System_String_o *)(*pcVar1)();
						return pSVar5;
					}
					this = *ppSVar6;
					if (this == (System_String_o *)0x0) break;
					__this_00 = System_String__ToLower(this);
					if (__this_00 == (System_String_o *)0x0) break;
					c = System_String__get_Chars(__this_00,this->_stringLength / 2);
					if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
						il2cpp_runtime_class_init();
					}
					bVar2 = System_Char__IsLower(c);
					if (bVar2) {
						pSVar4 = I2_Loc_RTLFixer__Fix(pSVar4,false,true);
						pSVar5 = System_String__Concat(pSVar5,pSVar4,this," ");
						uVar7 = uVar7 + 1;
						ppSVar6 = ppSVar6 + 1;
						pSVar4 = "";
					}
					else {
						pSVar4 = System_String__Concat(pSVar4,this," ");
						uVar7 = uVar7 + 1;
						ppSVar6 = ppSVar6 + 1;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar1)();
		return pSVar5;
	}

	// RVA: 0x6E5AE0 Offset: 0x6E4EE0 VA: 0x1806E5AE0
	public static string Fix(string str, bool showTashkeel, bool useHinduNumbers)
	{
		// Ghidra: System_String_o * I2_Loc_RTLFixer__Fix(System_String_o *str, bool showTashkeel, bool useHinduNumbers, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		code *pcVar1;
		bool bVar2;
		System_String_o *pSVar3;
		System_String_array *pSVar4;
		System_String_o *str1;
		System_String_o *pSVar5;
		uint uVar6;
		System_String_o **ppSVar7;

		if (DAT_183443346 == '\0') {
			FUN_1802b54c0(&I2_Loc_RTLFixerTool_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			DAT_183443346 = '\x01';
		}
		pSVar3 = I2_Loc_HindiFixer__Fix(str);
		bVar2 = System_String__op_Inequality(pSVar3,str);
		if (bVar2) {
			return pSVar3;
		}
		I2_Loc_RTLFixerTool_TypeInfo->static_fields->showTashkeel = showTashkeel;
		I2_Loc_RTLFixerTool_TypeInfo->static_fields->useHinduNumbers = useHinduNumbers;
		if (str != (System_String_o *)0x0) {
			bVar2 = System_String__Contains(str,"\n");
			if (bVar2) {
				pSVar3 = System_Environment__get_NewLine();
				str = System_String__Replace(str,"\n",pSVar3);
			}
			pSVar3 = System_Environment__get_NewLine();
			if (str != (System_String_o *)0x0) {
				bVar2 = System_String__Contains(str,pSVar3);
				if (!bVar2) {
	LAB_1806e5d12:
					pSVar3 = I2_Loc_RTLFixerTool__FixLine(str);
					return pSVar3;
				}
				uVar6 = 1;
				pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
				pSVar3 = System_Environment__get_NewLine();
				if (pSVar4 != (System_String_array *)0x0) {
					if (*(int *)&pSVar4->max_length != 0) {
						pSVar4->m_Items[0] = pSVar3;
						thunk_FUN_180331db0(pSVar4->m_Items,pSVar3);
						pSVar4 = System_String__Split(str,pSVar4,0);
						if (pSVar4 == (System_String_array *)0x0) goto LAB_1806e5d49;
						if ((pSVar4->max_length == 0) || (*(int *)&pSVar4->max_length == 1)) goto LAB_1806e5d12;
						if (*(int *)&pSVar4->max_length != 0) {
							pSVar3 = pSVar4->m_Items[0];
							pSVar3 = I2_Loc_RTLFixerTool__FixLine(pSVar3);
							if (*(int *)&pSVar4->max_length < 2) {
								return pSVar3;
							}
							ppSVar7 = pSVar4->m_Items;
							while( true ) {
								ppSVar7 = ppSVar7 + 1;
								if (*(int *)&pSVar4->max_length <= (int)uVar6) {
									return pSVar3;
								}
								str1 = System_Environment__get_NewLine();
								if (*(uint *)&pSVar4->max_length <= uVar6) break;
								pSVar5 = *ppSVar7;
								pSVar5 = I2_Loc_RTLFixerTool__FixLine(pSVar5);
								pSVar3 = System_String__Concat(pSVar3,str1,pSVar5);
								uVar6 = uVar6 + 1;
							}
						}
					}
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					pSVar3 = (System_String_o *)(*pcVar1)();
					return pSVar3;
				}
			}
		}
	LAB_1806e5d49:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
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
