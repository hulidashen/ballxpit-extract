// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ColorMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ColorMgr : MonoBehaviour // TypeDefIndex: 270
{
	// Fields
	public static ColorMgr I; // 0x0
	[NamedArray(typeof(DamageType))]
	public Color[] DamageColors; // 0x20
	[NamedArray(typeof(ResourceType))]
	public Color[] ResourceColors; // 0x28
	[NamedArray(typeof(UIColorType))]
	public Color[] UIColors; // 0x30
	public Color StaminaColor; // 0x38
	public Color HealthColor; // 0x48

	// Methods

	// RVA: 0x701D00 Offset: 0x701100 VA: 0x180701D00
	private void Awake()
	{
		// Ghidra: void ColorMgr__Awake(ColorMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183443497 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			DAT_183443497 = '\x01';
		}
		ColorMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)ColorMgr_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x701DE0 Offset: 0x7011E0 VA: 0x180701DE0
	public Color GetColor(DamageType dt)
	{
		// Ghidra: UnityEngine_Color_o * ColorMgr__GetColor(UnityEngine_Color_o *__return_storage_ptr__, ColorMgr_o *this, int32_t dt, MethodInfo *method)
		UnityEngine_Color_array *pUVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		UnityEngine_Color_o *pUVar6;

		pUVar1 = this->DamageColors;
		if (pUVar1 == (UnityEngine_Color_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
			return pUVar6;
		}
		if ((uint)dt < *(uint *)&pUVar1->max_length) {
			pUVar6 = pUVar1->m_Items + dt;
			fVar3 = pUVar6->g;
			fVar4 = pUVar6->b;
			fVar5 = pUVar6->a;
			__return_storage_ptr__->r = pUVar6->r;
			__return_storage_ptr__->g = fVar3;
			__return_storage_ptr__->b = fVar4;
			__return_storage_ptr__->a = fVar5;
			return __return_storage_ptr__;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
		return pUVar6;
	}

	// RVA: 0x701DA0 Offset: 0x7011A0 VA: 0x180701DA0
	public Color GetColor(ResourceType dt)
	{
		// Ghidra: UnityEngine_Color_o * ColorMgr__GetColor(UnityEngine_Color_o *__return_storage_ptr__, ColorMgr_o *this, int32_t dt, MethodInfo *method)
		UnityEngine_Color_array *pUVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		UnityEngine_Color_o *pUVar6;

		pUVar1 = this->ResourceColors;
		if (pUVar1 == (UnityEngine_Color_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
			return pUVar6;
		}
		if ((uint)dt < *(uint *)&pUVar1->max_length) {
			pUVar6 = pUVar1->m_Items + dt;
			fVar3 = pUVar6->g;
			fVar4 = pUVar6->b;
			fVar5 = pUVar6->a;
			__return_storage_ptr__->r = pUVar6->r;
			__return_storage_ptr__->g = fVar3;
			__return_storage_ptr__->b = fVar4;
			__return_storage_ptr__->a = fVar5;
			return __return_storage_ptr__;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
		return pUVar6;
	}

	// RVA: 0x701D60 Offset: 0x701160 VA: 0x180701D60
	public Color GetColor(UIColorType c)
	{
		// Ghidra: UnityEngine_Color_o * ColorMgr__GetColor(UnityEngine_Color_o *__return_storage_ptr__, ColorMgr_o *this, int32_t c, MethodInfo *method)
		UnityEngine_Color_array *pUVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		UnityEngine_Color_o *pUVar6;

		pUVar1 = this->UIColors;
		if (pUVar1 == (UnityEngine_Color_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
			return pUVar6;
		}
		if ((uint)c < *(uint *)&pUVar1->max_length) {
			pUVar6 = pUVar1->m_Items + c;
			fVar3 = pUVar6->g;
			fVar4 = pUVar6->b;
			fVar5 = pUVar6->a;
			__return_storage_ptr__->r = pUVar6->r;
			__return_storage_ptr__->g = fVar3;
			__return_storage_ptr__->b = fVar4;
			__return_storage_ptr__->a = fVar5;
			return __return_storage_ptr__;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pUVar6 = (UnityEngine_Color_o *)(*pcVar2)();
		return pUVar6;
	}

	// RVA: 0x701E20 Offset: 0x701220 VA: 0x180701E20
	public string GetUIColorTag(UIColorType c, string str)
	{
		// Ghidra: System_String_o * ColorMgr__GetUIColorTag(ColorMgr_o *this, int32_t c, System_String_o *str, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		UnityEngine_Color_array *pUVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		System_String_array *values;
		System_String_o *pSVar8;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183443498 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_16058/*"<color=#"*/);
			FUN_1802b54c0(&StringLiteral_15372/*"</color>"*/);
			FUN_1802b54c0(&StringLiteral_17248/*">"*/);
			DAT_183443498 = '\x01';
		}
		pUVar2 = this->UIColors;
		if (pUVar2 != (UnityEngine_Color_array *)0x0) {
			if ((uint)c < *(uint *)&pUVar2->max_length) {
				pUVar1 = pUVar2->m_Items + c;
				fVar4 = pUVar1->r;
				fVar5 = pUVar1->g;
				fVar6 = pUVar1->b;
				fVar7 = pUVar1->a;
				values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
				if (values == (System_String_array *)0x0) goto LAB_180701f8a;
				if (*(int *)&values->max_length != 0) {
					values->m_Items[0] = "<color=#";
					thunk_FUN_180331db0(values->m_Items);
					aUStack_28[0].r = fVar4;
					aUStack_28[0].g = fVar5;
					aUStack_28[0].b = fVar6;
					aUStack_28[0].a = fVar7;
					pSVar8 = Mathk__RGBToHex(aUStack_28);
					if (1 < *(uint *)&values->max_length) {
						values->m_Items[1] = pSVar8;
						thunk_FUN_180331db0(values->m_Items + 1,pSVar8);
						if (2 < *(uint *)&values->max_length) {
							values->m_Items[2] = ">";
							thunk_FUN_180331db0(values->m_Items + 2);
							if (3 < *(uint *)&values->max_length) {
								values->m_Items[3] = str;
								thunk_FUN_180331db0(values->m_Items + 3,str);
								if (4 < *(uint *)&values->max_length) {
									values->m_Items[4] = "</color>";
									thunk_FUN_180331db0(values->m_Items + 4);
									pSVar8 = System_String__Concat(values);
									return pSVar8;
								}
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			pSVar8 = (System_String_o *)(*pcVar3)();
			return pSVar8;
		}
	LAB_180701f8a:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar8 = (System_String_o *)(*pcVar3)();
		return pSVar8;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
