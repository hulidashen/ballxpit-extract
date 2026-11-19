// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffect
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class StatusEffect // TypeDefIndex: 460
{
	// Fields
	public StatusEffectType Type; // 0x10
	public float RemainingLen; // 0x14
	public float RemainingCycleLen; // 0x18
	public int MinIntensity; // 0x1C
	public int MaxIntensity; // 0x20
	public int NumStacks; // 0x24
	public int MaxStacks; // 0x28
	public HeroInst LastSrc; // 0x30

	// Methods

	// RVA: 0x3CC2E0 Offset: 0x3CB6E0 VA: 0x1803CC2E0
	public void .ctor(StatusEffectType t, float len = 0)
	{
		// Ghidra: void StatusEffect___ctor(StatusEffect_o *this, int32_t t, float len, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->RemainingLen = len;
		this->Type = t;
		this->MinIntensity = 1;
		this->MaxIntensity = 1;
		return;
	}

	// RVA: 0x3CBB70 Offset: 0x3CAF70 VA: 0x1803CBB70
	public void .ctor(StatusEffectType t, HeroInst src)
	{
		// Ghidra: void StatusEffect___ctor(StatusEffect_o *this, int32_t t, HeroInst_o *src, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		int iVar5;
		int32_t iVar6;
		undefined8 uVar7;
		uint uVar8;
		undefined8 uVar9;
		Il2CppMethodPointer pIVar10;
		MethodInfo *pMVar11;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Type = t;
		switch(t) {
		case 0:
		case 0x13:
			if (src == (HeroInst_o *)0x0) {
	code_r0x0001803cc1d7:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			iVar5 = src->GetProperty(3,0xffffffff) /*virtual slot 5*/;
			this->RemainingLen = (float)iVar5;
			iVar6 = src->GetProperty(2,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			iVar6 = src->GetProperty(0xb,0xffffffff) /*virtual slot 5*/;
			uVar7 = 0x7d;
			goto code_r0x0001803cc064;
		case 2:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar5 = src->GetProperty(0x13,0xffffffff) /*virtual slot 5*/;
			this->RemainingLen = (float)iVar5;
			iVar6 = src->GetProperty(0x11,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			iVar6 = src->GetProperty(0x12,0xffffffff) /*virtual slot 5*/;
			uVar7 = 0x7e;
			goto code_r0x0001803cc064;
		case 3:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar6 = src->GetProperty(0x17,0xffffffff) /*virtual slot 5*/;
			this->NumStacks = iVar6;
			iVar6 = src->GetProperty(0x18,0xffffffff) /*virtual slot 5*/;
			this->MaxStacks = iVar6;
			break;
		case 6:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar5 = src->GetProperty(0x3e,0xffffffff) /*virtual slot 5*/;
			this->RemainingLen = (float)iVar5;
			iVar6 = src->GetProperty(0x3f,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			iVar6 = src->GetProperty(0x40,0xffffffff) /*virtual slot 5*/;
			uVar7 = 0x7f;
			goto code_r0x0001803cc064;
		case 0xb:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar6 = src->GetProperty(0x6f,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			iVar6 = src->GetProperty(0x70,0xffffffff) /*virtual slot 5*/;
			this->MaxIntensity = iVar6;
			iVar6 = src->GetProperty(0x71,0xffffffff) /*virtual slot 5*/;
			this->NumStacks = iVar6;
			break;
		case 0xd:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar5 = src->GetProperty(0x85,0xffffffff) /*virtual slot 5*/;
			this->RemainingLen = (float)iVar5;
			iVar6 = src->GetProperty(0x83,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			iVar6 = src->GetProperty(0x84,0xffffffff) /*virtual slot 5*/;
			uVar7 = 0x86;
			goto code_r0x0001803cc064;
		case 0xe:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar5 = src->GetProperty(0x89,0xffffffff) /*virtual slot 5*/;
			this->RemainingLen = (float)iVar5;
			iVar6 = src->GetProperty(0x88,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			this->NumStacks = 1;
			iVar6 = src->GetProperty(0x87,0xffffffff) /*virtual slot 5*/;
			this->MaxStacks = iVar6;
			break;
		case 0xf:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar5 = src->GetProperty(0x8d,0xffffffff) /*virtual slot 5*/;
			this->RemainingLen = (float)iVar5;
			iVar6 = src->GetProperty(0x8e,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			break;
		case 0x10:
			this->NumStacks = 1;
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar6 = src->GetProperty(0x3a,0x92,0xffffffff) /*virtual slot 6*/;
			this->MaxStacks = iVar6;
			iVar6 = src->GetProperty(0x3a,0x93,0xffffffff) /*virtual slot 6*/;
			this->MinIntensity = iVar6;
			uVar7 = 0x3a;
			uVar9 = 0x94;
			pIVar10 = (src->klass->vtable)._6_GetProperty.methodPtr;
			pMVar11 = (src->klass->vtable)._6_GetProperty.method;
			goto code_r0x0001803cbf8d;
		case 0x11:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar6 = src->GetProperty(0x27,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			break;
		case 0x14:
			this->RemainingLen = 9999.0;
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar6 = src->GetProperty(0xa1,0xffffffff) /*virtual slot 5*/;
			this->MinIntensity = iVar6;
			iVar6 = src->GetProperty(0xa2,0xffffffff) /*virtual slot 5*/;
			uVar7 = 0xa3;
	code_r0x0001803cc064:
			this->MaxIntensity = iVar6;
			this->NumStacks = 1;
			iVar6 = src->GetProperty(uVar7,0xffffffff) /*virtual slot 5*/;
			this->MaxStacks = iVar6;
			this->RemainingCycleLen = 1.0;
			break;
		case 0x17:
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar5 = src->GetProperty(0xae,0xffffffff) /*virtual slot 5*/;
			this->RemainingLen = (float)iVar5 * 0.1;
			break;
		case 0x19:
			this->NumStacks = 1;
			if (src == (HeroInst_o *)0x0) goto code_r0x0001803cc1d7;
			iVar6 = src->GetProperty(0x68,0x92,0xffffffff) /*virtual slot 6*/;
			this->MaxStacks = iVar6;
			iVar6 = src->GetProperty(0x68,0x11,0xffffffff) /*virtual slot 6*/;
			this->MinIntensity = iVar6;
			uVar7 = 0x68;
			uVar9 = 0x12;
			pIVar10 = (src->klass->vtable)._6_GetProperty.methodPtr;
			pMVar11 = (src->klass->vtable)._6_GetProperty.method;
	code_r0x0001803cbf8d:
			iVar6 = (*pIVar10)(src,uVar7,uVar9,0xffffffff,pMVar11);
			this->MaxIntensity = iVar6;
		}
		this->LastSrc = src;
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&this->LastSrc >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3CC250 Offset: 0x3CB650 VA: 0x1803CC250
	public void .ctor(StatusEffect toCopy)
	{
		// Ghidra: void StatusEffect___ctor(StatusEffect_o *this, StatusEffect_o *toCopy, MethodInfo *method)
		ulonglong *puVar1;
		float fVar2;
		ulonglong uVar3;
		int32_t iVar4;
		ulonglong uVar5;
		code *pcVar6;
		uint uVar7;

		if (toCopy == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		iVar4 = toCopy->Type;
		fVar2 = toCopy->RemainingLen;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->MinIntensity = 1;
		this->MaxIntensity = 1;
		this->RemainingLen = fVar2;
		this->Type = iVar4;
		this->MinIntensity = toCopy->MinIntensity;
		this->MaxIntensity = toCopy->MaxIntensity;
		this->RemainingCycleLen = toCopy->RemainingCycleLen;
		this->MinIntensity = toCopy->MinIntensity;
		this->MaxIntensity = toCopy->MaxIntensity;
		this->LastSrc = toCopy->LastSrc;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&this->LastSrc >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar5 = *puVar1;
				LOCK();
				uVar3 = *puVar1;
				if (uVar5 == uVar3) {
					*puVar1 = uVar5 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar5 != uVar3);
		}
		return;
	}

	// RVA: 0x3CBA20 Offset: 0x3CAE20 VA: 0x1803CBA20
	public void MarkDamageDealt(long dmg, GridPieceInst p)
	{
		// Ghidra: void StatusEffect__MarkDamageDealt(StatusEffect_o *this, int64_t dmg, GridPieceInst_o *p, MethodInfo *method)
		int64_t *piVar1;
		int32_t *piVar2;
		float fVar3;
		UpgradeMgr_o *pUVar4;
		PassiveInst_o *pPVar5;
		PassiveInst_c *pPVar6;
		code *pcVar7;
		int iVar8;
		HeroStatData_o *pHVar9;
		PassiveStatData_o *__this_00;

		if (DAT_183441dfa == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441dfa = '\x01';
		}
		if (this->LastSrc != (HeroInst_o *)0x0) {
			pHVar9 = HeroInst__GetStatData(this->LastSrc);
			if ((pHVar9 == (HeroStatData_o *)0x0) || (piVar1 = &pHVar9->StatusEffectDmgDealt, *piVar1 = *piVar1 + dmg,p == (GridPieceInst_o *)0x0)) goto LAB_1803cbb63;
			if ((p->CurHealth < 1) && (p->CurState == 1)) {
				piVar2 = &pHVar9->NumKills;
				*piVar2 = *piVar2 + 1;
			}
		}
		pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar4 != (UpgradeMgr_o *)0x0) {
			if (pUVar4->BoulderPassive == (PassiveInst_o *)0x0) {
				return;
			}
			pPVar5 = pUVar4->BoulderPassive;
			pPVar6 = pPVar5->klass;
			iVar8 = (*(pPVar6->vtable)._5_GetProperty.methodPtr)(pPVar5,10,0xffffffff,(pPVar6->vtable)._5_GetProperty.method);
			pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar4 != (UpgradeMgr_o *)0x0) {
				pPVar5 = pUVar4->BoulderPassive;
				fVar3 = pUVar4->StatusEffectDamageMult;
				if (pPVar5 != (PassiveInst_o *)0x0) {
					__this_00 = PassiveInst__GetStatData(pPVar5);
					iVar8 = FUN_1803925a0((float)dmg * (((float)iVar8 * 0.01) / fVar3),0);
					if (__this_00 != (PassiveStatData_o *)0x0) {
						PassiveStatData__LogBonusDamage(__this_00,(longlong)iVar8);
						return;
					}
				}
			}
		}
	LAB_1803cbb63:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}
}
