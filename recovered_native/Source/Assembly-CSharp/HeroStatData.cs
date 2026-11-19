// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HeroStatData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class HeroStatData // TypeDefIndex: 892
{
	// Fields
	public float ObtainTime; // 0x10
	public int NumLaunches; // 0x14
	public long BounceDmgDealt; // 0x18
	public long StatusEffectDmgDealt; // 0x20
	public long AltDmgDealt; // 0x28
	public long AOEDmgDealt; // 0x30
	public int ExtraStatInt; // 0x38
	public int NumKills; // 0x3C

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x4CDEA0 Offset: 0x4CD2A0 VA: 0x1804CDEA0
	public void .ctor(HeroStatData toCopy)
	{
		// Ghidra: void HeroStatData___ctor(HeroStatData_o *this, HeroStatData_o *toCopy, MethodInfo *method)
		code *pcVar1;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (toCopy != (HeroStatData_o *)0x0) {
			this->ObtainTime = toCopy->ObtainTime;
			this->NumLaunches = toCopy->NumLaunches;
			this->BounceDmgDealt = toCopy->BounceDmgDealt;
			this->StatusEffectDmgDealt = toCopy->StatusEffectDmgDealt;
			this->AltDmgDealt = toCopy->AltDmgDealt;
			this->AOEDmgDealt = toCopy->AOEDmgDealt;
			this->ExtraStatInt = toCopy->ExtraStatInt;
			this->NumKills = toCopy->NumKills;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4CD840 Offset: 0x4CCC40 VA: 0x1804CD840
	public void Add(HeroStatData other)
	{
		// Ghidra: void HeroStatData__Add(HeroStatData_o *this, HeroStatData_o *other, MethodInfo *method)
		code *pcVar1;

		if (other != (HeroStatData_o *)0x0) {
			this->NumLaunches = this->NumLaunches + other->NumLaunches;
			this->BounceDmgDealt = this->BounceDmgDealt + other->BounceDmgDealt;
			this->StatusEffectDmgDealt = this->StatusEffectDmgDealt + other->StatusEffectDmgDealt;
			this->AltDmgDealt = this->AltDmgDealt + other->AltDmgDealt;
			this->AOEDmgDealt = this->AOEDmgDealt + other->AOEDmgDealt;
			this->ExtraStatInt = this->ExtraStatInt + other->ExtraStatInt;
			this->NumKills = this->NumKills + other->NumKills;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4CD8A0 Offset: 0x4CCCA0 VA: 0x1804CD8A0
	public string DumpStats(string typeStr)
	{
		// Ghidra: System_String_o * HeroStatData__DumpStats(HeroStatData_o *this, System_String_o *typeStr, MethodInfo *method)
		float sec;
		longlong lVar1;
		longlong lVar2;
		longlong lVar3;
		longlong lVar4;
		code *pcVar5;
		System_String_array *values;
		System_String_o *pSVar6;
		System_Object_array *args;
		Il2CppObject *pIVar7;
		longlong lVar8;
		Il2CppObject *arg1;
		Il2CppObject *arg2;
		undefined8 uVar9;
		int32_t aiStackX_8 [2];
		int32_t aiStackX_10 [4];
		int64_t iStackX_20;
		int64_t iStack_58;
		int64_t iStack_50;
		int64_t iStack_48;
		longlong alStack_40 [3];

		if (DAT_18344243a == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_17824/*"{0}, {1}, {2}, {3}, "*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_17810/*"{0}, {1}, {2}"*/);
			FUN_1802b54c0(&StringLiteral_10719/*","*/);
			DAT_18344243a = '\x01';
		}
		lVar1 = this->AOEDmgDealt;
		lVar2 = this->AltDmgDealt;
		lVar3 = this->StatusEffectDmgDealt;
		lVar4 = this->BounceDmgDealt;
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = typeStr;
				thunk_FUN_180331db0(values->m_Items,typeStr);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = ", ";
					thunk_FUN_180331db0(values->m_Items + 1);
					sec = this->ObtainTime;
					pSVar6 = Mathk__FormatSeconds(sec);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = pSVar6;
						thunk_FUN_180331db0(values->m_Items + 2,pSVar6);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = ",";
							thunk_FUN_180331db0(values->m_Items + 3);
							args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,4);
							iStackX_20 = this->BounceDmgDealt;
							pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStackX_20);
							if (args == (System_Object_array *)0x0) goto LAB_1804cdc28;
							if (pIVar7 != (Il2CppObject *)0x0) {
								lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((args->obj).klass)->_1).element_class);
								if (lVar8 == 0) {
									uVar9 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar9,0);
									pcVar5 = (code *)swi(3);
									pSVar6 = (System_String_o *)(*pcVar5)();
									return pSVar6;
								}
							}
							if (*(int *)&args->max_length != 0) {
								args->m_Items[0] = pIVar7;
								thunk_FUN_180331db0(args->m_Items,pIVar7);
								iStack_58 = this->StatusEffectDmgDealt;
								pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStack_58);
								if (pIVar7 != (Il2CppObject *)0x0) {
									lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((args->obj).klass)->_1).element_class);
									if (lVar8 == 0) {
										uVar9 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar9,0);
										pcVar5 = (code *)swi(3);
										pSVar6 = (System_String_o *)(*pcVar5)();
										return pSVar6;
									}
								}
								if (1 < *(uint *)&args->max_length) {
									args->m_Items[1] = pIVar7;
									thunk_FUN_180331db0(args->m_Items + 1,pIVar7);
									iStack_50 = this->AltDmgDealt;
									pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStack_50);
									if (pIVar7 != (Il2CppObject *)0x0) {
										lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((args->obj).klass)->_1).element_class);
										if (lVar8 == 0) {
											uVar9 = thunk_FUN_1802c9ca0();
											FUN_1802b56d0(uVar9,0);
											pcVar5 = (code *)swi(3);
											pSVar6 = (System_String_o *)(*pcVar5)();
											return pSVar6;
										}
									}
									if (2 < *(uint *)&args->max_length) {
										args->m_Items[2] = pIVar7;
										thunk_FUN_180331db0(args->m_Items + 2,pIVar7);
										iStack_48 = this->AOEDmgDealt;
										pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStack_48);
										if (pIVar7 != (Il2CppObject *)0x0) {
											lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((args->obj).klass)->_1).element_class);
											if (lVar8 == 0) {
												uVar9 = thunk_FUN_1802c9ca0();
												FUN_1802b56d0(uVar9,0);
												pcVar5 = (code *)swi(3);
												pSVar6 = (System_String_o *)(*pcVar5)();
												return pSVar6;
											}
										}
										if (3 < *(uint *)&args->max_length) {
											args->m_Items[3] = pIVar7;
											thunk_FUN_180331db0(args->m_Items + 3,pIVar7);
											pSVar6 = System_String__Format("{0}, {1}, {2}, {3}, ",args);
											if (4 < *(uint *)&values->max_length) {
												values->m_Items[4] = pSVar6;
												thunk_FUN_180331db0(values->m_Items + 4,pSVar6);
												aiStackX_8[0] = this->ExtraStatInt;
												pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
												aiStackX_10[0] = this->NumKills;
												arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
												alStack_40[0] = lVar1 + lVar2 + lVar3 + lVar4;
												arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,alStack_40);
												pSVar6 = System_String__Format("{0}, {1}, {2}",pIVar7,arg1,arg2);
												if (5 < *(uint *)&values->max_length) {
													values->m_Items[5] = pSVar6;
													thunk_FUN_180331db0(values->m_Items + 5);
													pSVar6 = System_String__Concat(values);
													return pSVar6;
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar5 = (code *)swi(3);
			pSVar6 = (System_String_o *)(*pcVar5)();
			return pSVar6;
		}
	LAB_1804cdc28:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pSVar6 = (System_String_o *)(*pcVar5)();
		return pSVar6;
	}

	// RVA: 0x4CDC80 Offset: 0x4CD080 VA: 0x1804CDC80
	public void MarkAOEDmgDealt(int dmg, GridPieceInst p)
	{
		// Ghidra: void HeroStatData__MarkAOEDmgDealt(HeroStatData_o *this, int32_t dmg, GridPieceInst_o *p, MethodInfo *method)
		int32_t *piVar1;
		code *pcVar2;

		if (p != (GridPieceInst_o *)0x0) {
			if ((p->CurHealth < 1) && (p->CurState == 1)) {
				piVar1 = &this->NumKills;
				*piVar1 = *piVar1 + 1;
			}
			HeroStatData__MarkAOEDmgDealt(this,dmg);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4CDCB0 Offset: 0x4CD0B0 VA: 0x1804CDCB0
	public void MarkAOEDmgDealt(int dmg)
	{
		// Ghidra: void HeroStatData__MarkAOEDmgDealt(HeroStatData_o *this, int32_t dmg, MethodInfo *method)
		int64_t *piVar1;
		float fVar2;
		UpgradeMgr_o *pUVar3;
		PassiveInst_c *pPVar4;
		code *pcVar5;
		int iVar6;
		PassiveInst_o *pPVar7;
		PassiveStatData_o *pPVar8;

		if (DAT_18344243b == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344243b = '\x01';
		}
		piVar1 = &this->AOEDmgDealt;
		*piVar1 = *piVar1 + (longlong)dmg;
		pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1804cde96;
		pPVar7 = UpgradeMgr__GetPassive(pUVar3,0xc);
		if (pPVar7 != (PassiveInst_o *)0x0) {
			pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((pUVar3 == (UpgradeMgr_o *)0x0) || (pPVar7 = pUVar3->MagicStaffPassive, pPVar7 == (PassiveInst_o *)0x0)) goto LAB_1804cde96;
			iVar6 = pPVar7->GetProperty(0x29,0xffffffff) /*virtual slot 5*/;
			pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1804cde96;
			pPVar7 = pUVar3->MagicStaffPassive;
			fVar2 = pUVar3->AOEDamageMult;
			if (pPVar7 == (PassiveInst_o *)0x0) goto LAB_1804cde96;
			pPVar8 = PassiveInst__GetStatData(pPVar7);
			iVar6 = FUN_1803925a0((float)dmg * (((float)iVar6 * 0.01) / fVar2),0);
			if (pPVar8 == (PassiveStatData_o *)0x0) goto LAB_1804cde96;
			piVar1 = &pPVar8->BonusDamage;
			*piVar1 = *piVar1 + (longlong)iVar6;
		}
		pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar3 != (UpgradeMgr_o *)0x0) {
			if (pUVar3->BoulderPassive == (PassiveInst_o *)0x0) {
				return;
			}
			pPVar7 = pUVar3->BoulderPassive;
			pPVar4 = pPVar7->klass;
			iVar6 = (*(pPVar4->vtable)._5_GetProperty.methodPtr)(pPVar7,10,0xffffffff,(pPVar4->vtable)._5_GetProperty.method);
			pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar3 != (UpgradeMgr_o *)0x0) {
				pPVar7 = pUVar3->BoulderPassive;
				fVar2 = pUVar3->AOEDamageMult;
				if (pPVar7 != (PassiveInst_o *)0x0) {
					pPVar8 = PassiveInst__GetStatData(pPVar7);
					iVar6 = FUN_1803925a0((float)dmg * (((float)iVar6 * 0.01) / fVar2),0);
					if (pPVar8 != (PassiveStatData_o *)0x0) {
						piVar1 = &pPVar8->BonusDamage;
						*piVar1 = *piVar1 + (longlong)iVar6;
						return;
					}
				}
			}
		}
	LAB_1804cde96:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}
}
