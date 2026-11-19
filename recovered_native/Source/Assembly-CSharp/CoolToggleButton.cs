// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolToggleButton
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolToggleButton : MultiVizCoolButton // TypeDefIndex: 113
{
	// Fields
	public bool IsToggled; // 0x120
	public CoolButtonViz VizToggled; // 0x128
	public CoolButtonViz[] ExtraVizToggled; // 0x130
	public CoolButtonViz VizUntoggled; // 0x138
	public CoolButtonViz[] ExtraVizUntoggled; // 0x140

	// Methods

	// RVA: 0x3AD4A0 Offset: 0x3AC8A0 VA: 0x1803AD4A0
	public void SetToggled(bool isOn)
	{
		// Ghidra: void CoolToggleButton__SetToggled(CoolToggleButton_o *this, bool isOn, MethodInfo *method)
		UnityEngine_Object_o *x;
		CoolButtonViz_array *pCVar1;
		longlong lVar2;
		CoolButtonViz_o *pCVar3;
		code *pcVar4;
		bool bVar5;
		bool bVar6;
		UnityEngine_UI_Graphic_array *pUVar7;
		CoolButtonViz_array *pCVar8;
		longlong lVar9;
		undefined8 uVar10;
		UnityEngine_UI_Graphic_o *pUVar11;
		uint uVar12;
		longlong lVar13;

		if (DAT_183441d6c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d6c = '\x01';
		}
		pUVar7 = this->super.ExtraGraphics;
		this->IsToggled = isOn;
		uVar12 = 0;
		if (pUVar7 != (UnityEngine_UI_Graphic_array *)0x0) {
			lVar13 = 0x20;
			do {
				if (*(int *)&pUVar7->max_length <= (int)uVar12) {
					pCVar3 = this->VizToggled;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0);
					if (bVar5) {
						pCVar3 = this->VizUntoggled;
						bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0);
						if (bVar5) {
							lVar13 = 0x128;
							if (this->IsToggled == false) {
								lVar13 = 0x138;
							}
							this->super.super.Viz = *(CoolButtonViz_o **)((longlong)&this->klass + lVar13);
							thunk_FUN_180331db0(&this->super.super.Viz);
							pCVar3 = this->super.super.Viz;
							if (pCVar3 == (CoolButtonViz_o *)0x0) break;
							pUVar11 = this->super.super.ImgBackground;
							pCVar3->Init(pUVar11) /*virtual slot 4*/;
							this->ReevaluateState(CONCAT71((int7)((ulonglong)pUVar11 >> 8),1)) /*virtual slot 28*/;
						}
					}
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					this->RefreshViz((ulonglong)(uint)this->super.super._btnState) /*virtual slot 29*/;
					return;
				}
				pCVar8 = this->ExtraVizToggled;
				if (pCVar8 == (CoolButtonViz_array *)0x0) break;
				if (*(uint *)&pCVar8->max_length <= uVar12) {
	LAB_1803ad723:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				x = *(UnityEngine_Object_o **)((longlong)pCVar8->m_Items + lVar13 + -0x20);
				bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				pCVar8 = this->ExtraVizUntoggled;
				if (pCVar8 == (CoolButtonViz_array *)0x0) break;
				if (*(uint *)&pCVar8->max_length <= uVar12) goto LAB_1803ad723;
				bVar6 = UnityEngine_Object__op_Inequality(*(UnityEngine_Object_o **)((longlong)pCVar8->m_Items + lVar13 + -0x20),(UnityEngine_Object_o *)0x0);
				if (bVar5 && bVar6) {
					if (this->IsToggled == false) {
						pCVar8 = this->ExtraVizUntoggled;
					}
					else {
						pCVar8 = this->ExtraVizToggled;
					}
					if (pCVar8 == (CoolButtonViz_array *)0x0) break;
					if (*(uint *)&pCVar8->max_length <= uVar12) goto LAB_1803ad723;
					pCVar1 = this->super.ExtraViz;
					lVar2 = *(longlong *)((longlong)pCVar8->m_Items + lVar13 + -0x20);
					if (pCVar1 == (CoolButtonViz_array *)0x0) break;
					if ((lVar2 != 0) && (lVar9 = thunk_FUN_1802ef2d0(lVar2,(((pCVar1->obj).klass)->_1).element_class), lVar9 == 0)) {
						uVar10 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar10,0);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					if (*(uint *)&pCVar1->max_length <= uVar12) goto LAB_1803ad723;
					*(longlong *)((longlong)pCVar1->m_Items + lVar13 + -0x20) = lVar2;
					thunk_FUN_180331db0(pCVar1->m_Items + (int)uVar12);
				}
				pUVar7 = this->super.ExtraGraphics;
				uVar12 = uVar12 + 1;
				lVar13 = lVar13 + 8;
			} while (pUVar7 != (UnityEngine_UI_Graphic_array *)0x0);
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3AD730 Offset: 0x3ACB30 VA: 0x1803AD730
	public void .ctor()
	{
		// Ghidra: void CoolToggleButton___ctor(CoolToggleButton_o *this, MethodInfo *method)
		MultiVizCoolButton___ctor((MultiVizCoolButton_o *)this);
		return;
	}
}
