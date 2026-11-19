// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ColoredGraphic
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ColoredGraphic : MonoBehaviour // TypeDefIndex: 998
{
	// Fields
	public Graphic TgtGraphic; // 0x20
	public UIColorType TgtColor; // 0x28

	// Methods

	// RVA: 0x511300 Offset: 0x510700 VA: 0x180511300
	private void Reset()
	{
		// Ghidra: void ColoredGraphic__Reset(ColoredGraphic_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_Graphic_o *pUVar4;
		uint uVar5;

		if (DAT_1834425f0 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Graphic>__);
			DAT_1834425f0 = '\x01';
		}
		pUVar4 = (UnityEngine_UI_Graphic_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Graphic>__);
		this->TgtGraphic = pUVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->TgtGraphic >> 0xc);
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

	// RVA: 0x5113F0 Offset: 0x5107F0 VA: 0x1805113F0
	private void Start()
	{
		// Ghidra: void ColoredGraphic__Start(ColoredGraphic_o *this, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		uint uVar2;
		ColorMgr_o *pCVar3;
		UnityEngine_Color_array *pUVar4;
		UnityEngine_UI_Graphic_o *pUVar5;
		code *pcVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		longlong lVar10;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		undefined4 uStack_1c;

		if (DAT_1834425f1 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			DAT_1834425f1 = '\x01';
		}
		pCVar3 = ColorMgr_TypeInfo->static_fields->I;
		if ((pCVar3 != (ColorMgr_o *)0x0) && (pUVar4 = pCVar3->UIColors, pUVar4 != (UnityEngine_Color_array *)0x0)) {
			uVar2 = this->TgtColor;
			if (*(uint *)&pUVar4->max_length <= uVar2) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			pUVar5 = this->TgtGraphic;
			pUVar1 = pUVar4->m_Items + (int)uVar2;
			fVar7 = pUVar1->r;
			fVar8 = pUVar1->g;
			fVar9 = pUVar1->b;
			if (pUVar5 != (UnityEngine_UI_Graphic_o *)0x0) {
				lVar10 = (*(pUVar5->klass->vtable)._22_get_color.methodPtr)(&fStack_28,pUVar5,(pUVar5->klass->vtable)._22_get_color.method);
				pUVar5 = this->TgtGraphic;
				if (pUVar5 != (UnityEngine_UI_Graphic_o *)0x0) {
					uStack_1c = *(undefined4 *)(lVar10 + 0xc);
					fStack_28 = fVar7;
					fStack_24 = fVar8;
					fStack_20 = fVar9;
					pUVar5->set_color(&fStack_28) /*virtual slot 23*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x511350 Offset: 0x510750 VA: 0x180511350
	public void SetColor(UIColorType c)
	{
		// Ghidra: void ColoredGraphic__SetColor(ColoredGraphic_o *this, int32_t c, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		ColorMgr_o *pCVar3;
		UnityEngine_Color_array *pUVar4;
		code *pcVar5;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_1834425f2 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			DAT_1834425f2 = '\x01';
		}
		pUVar2 = this->TgtGraphic;
		this->TgtColor = c;
		pCVar3 = ColorMgr_TypeInfo->static_fields->I;
		if ((pCVar3 != (ColorMgr_o *)0x0) && (pUVar4 = pCVar3->UIColors, pUVar4 != (UnityEngine_Color_array *)0x0)) {
			if (*(uint *)&pUVar4->max_length <= (uint)c) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			if (pUVar2 != (UnityEngine_UI_Graphic_o *)0x0) {
				pUVar1 = pUVar4->m_Items + c;
				fStack_18 = pUVar1->r;
				fStack_14 = pUVar1->g;
				fStack_10 = pUVar1->b;
				fStack_c = pUVar1->a;
				pUVar2->set_color(&fStack_18) /*virtual slot 23*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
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
