// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolRectButton
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolRectButton : CoolButton // TypeDefIndex: 107
{
	// Fields
	[NamedArray(typeof(CoolButtonState))]
	public RectTransform[] Overlays; // 0x110

	// Methods

	// RVA: 0x3AB090 Offset: 0x3AA490 VA: 0x1803AB090 Slot: 27
	protected override void Awake()
	{
		// Ghidra: void CoolRectButton__Awake(CoolRectButton_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_Component_o *__this_00;
		CoolButtonViz_o *pCVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_RectTransform_array *pUVar4;
		UnityEngine_GameObject_o *__this_01;
		uint uVar5;
		longlong lVar6;

		if (DAT_183441d5d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d5d = '\x01';
		}
		pUVar4 = this->Overlays;
		uVar5 = 0;
		if (pUVar4 != (UnityEngine_RectTransform_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pUVar4->max_length <= (int)uVar5) {
					if (DAT_183441d45 == '\0') {
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183441d45 = '\x01';
					}
					pCVar1 = this->super.Viz;
					bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						pCVar1 = this->super.Viz;
						if (pCVar1 == (CoolButtonViz_o *)0x0) break;
						pCVar1->Init(this->super.ImgBackground) /*virtual slot 4*/;
					}
					return;
				}
				pUVar4 = this->Overlays;
				if (pUVar4 == (UnityEngine_RectTransform_array *)0x0) break;
				if (*(uint *)&pUVar4->max_length <= uVar5) {
	LAB_1803ab216:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				x = *(UnityEngine_Object_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
				bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					pUVar4 = this->Overlays;
					if (pUVar4 == (UnityEngine_RectTransform_array *)0x0) break;
					if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_1803ab216;
					__this_00 = *(UnityEngine_Component_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
					if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(__this_01,false);
				}
				pUVar4 = this->Overlays;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pUVar4 != (UnityEngine_RectTransform_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3AB220 Offset: 0x3AA620 VA: 0x1803AB220 Slot: 30
	public override void SetButtonState(CoolButtonState btnState, bool force)
	{
		// Ghidra: void CoolRectButton__SetButtonState(CoolRectButton_o *this, int32_t btnState, bool force, MethodInfo *method)
		uint uVar1;
		uint uVar2;
		UnityEngine_RectTransform_array *pUVar3;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_GameObject_o *pUVar7;

		if (DAT_183441d5e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d5e = '\x01';
		}
		uVar1 = this->super._btnState;
		CoolButton__SetButtonState((CoolButton_o *)this,btnState,force);
		if (this->super._btnState != uVar1) {
			pUVar3 = this->Overlays;
			uVar2 = this->super._btnState;
			if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1803ab395;
			if ((int)uVar1 < (int)*(uint *)&pUVar3->max_length) {
				if (*(uint *)&pUVar3->max_length <= uVar1) goto LAB_1803ab39b;
				pUVar4 = pUVar3->m_Items[(int)uVar1];
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pUVar3 = this->Overlays;
					if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1803ab395;
					if (*(uint *)&pUVar3->max_length <= uVar1) goto LAB_1803ab39b;
					if ((pUVar3->m_Items[(int)uVar1] == (UnityEngine_RectTransform_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3->m_Items[(int)uVar1]), pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803ab395;
					UnityEngine_GameObject__SetActive(pUVar7,false);
				}
			}
			pUVar3 = this->Overlays;
			if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1803ab395;
			if ((int)uVar2 < (int)*(uint *)&pUVar3->max_length) {
				if (*(uint *)&pUVar3->max_length <= uVar2) {
	LAB_1803ab39b:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pUVar4 = pUVar3->m_Items[(int)uVar2];
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pUVar3 = this->Overlays;
					if (pUVar3 != (UnityEngine_RectTransform_array *)0x0) {
						if (*(uint *)&pUVar3->max_length <= uVar2) goto LAB_1803ab39b;
						if ((pUVar3->m_Items[(int)uVar2] != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3->m_Items[(int)uVar2]), pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar7,true);
							return;
						}
					}
	LAB_1803ab395:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
		}
		return;
	}

	// RVA: 0x3AAC40 Offset: 0x3AA040 VA: 0x1803AAC40
	public void .ctor()
	{
		// Ghidra: void CoolButton___ctor__ICF6(CoolButton_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		CoolSelectable_o *pCVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		UnityEngine_UI_CoolNav_o *pUVar9;
		UnityEngine_UI_CoolNav_o UStack_38;

		this->_btnState = 4;
		this->_isInteractable = true;
		this->super.IsSelectable = true;
		pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38);
		uVar2 = *(undefined4 *)&pUVar9->field_0x4;
		uVar3 = *(undefined4 *)&pUVar9->_selectOnUp;
		uVar4 = *(undefined4 *)((longlong)&pUVar9->_selectOnUp + 4);
		uVar5 = *(undefined4 *)&pUVar9->_selectOnDown;
		uVar6 = *(undefined4 *)((longlong)&pUVar9->_selectOnDown + 4);
		uVar7 = *(undefined4 *)&pUVar9->_selectOnLeft;
		uVar8 = *(undefined4 *)((longlong)&pUVar9->_selectOnLeft + 4);
		pCVar1 = pUVar9->_selectOnRight;
		this->super.Nav._mode = pUVar9->_mode;
		*(undefined4 *)&this->super.Nav.field_0x4 = uVar2;
		*(undefined4 *)&this->super.Nav._selectOnUp = uVar3;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnUp + 4) = uVar4;
		*(undefined4 *)&this->super.Nav._selectOnDown = uVar5;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnDown + 4) = uVar6;
		*(undefined4 *)&this->super.Nav._selectOnLeft = uVar7;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnLeft + 4) = uVar8;
		this->super.Nav._selectOnRight = pCVar1;
		thunk_FUN_180331db0(&this->super.Nav._selectOnUp);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
