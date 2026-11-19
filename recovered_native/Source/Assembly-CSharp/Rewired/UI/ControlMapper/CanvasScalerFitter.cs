// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.CanvasScalerFitter（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[RequireComponent(typeof(CanvasScalerExt))]
public class CanvasScalerFitter : MonoBehaviour // TypeDefIndex: 1426
{
	// Fields
	[SerializeField]
	private CanvasScalerFitter.BreakPoint[] breakPoints; // 0x20
	private CanvasScalerExt canvasScaler; // 0x28
	private int screenWidth; // 0x30
	private int screenHeight; // 0x34
	private Action ScreenSizeChanged; // 0x38

	// Methods

	// RVA: 0x5F9620 Offset: 0x5F8A20 VA: 0x1805F9620
	private void OnEnable()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CanvasScalerFitter__OnEnable(Rewired_UI_ControlMapper_CanvasScalerFitter_o *this, MethodInfo *method)
		code *pcVar1;
		Rewired_UI_ControlMapper_CanvasScalerExt_o *pRVar2;

		if (DAT_183442d5e == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasScalerExt>__);
			DAT_183442d5e = '\x01';
		}
		pRVar2 = (Rewired_UI_ControlMapper_CanvasScalerExt_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CanvasScalerExt>__);
		this->canvasScaler = pRVar2;
		thunk_FUN_180331db0(&this->canvasScaler);
		Rewired_UI_ControlMapper_CanvasScalerFitter__Update(this);
		pRVar2 = this->canvasScaler;
		if (pRVar2 != (Rewired_UI_ControlMapper_CanvasScalerExt_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pRVar2->Handle() /*virtual slot 17*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F9830 Offset: 0x5F8C30 VA: 0x1805F9830
	private void Update()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CanvasScalerFitter__Update(Rewired_UI_ControlMapper_CanvasScalerFitter_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Rewired_UI_ControlMapper_CanvasScalerExt_o *pRVar1;
		Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *pRVar2;
		longlong lVar3;
		UnityEngine_UI_CanvasScaler_o *__this_00;
		Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_o *pRVar4;
		code *pcVar5;
		bool bVar6;
		int32_t iVar7;
		int32_t iVar8;
		Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *pRVar9;
		uint uVar10;
		longlong lVar11;
		uint uVar12;
		UnityEngine_Vector2_o value;
		float fVar13;
		float fVar14;

		iVar7 = UnityEngine_Screen__get_width();
		if ((iVar7 == this->screenWidth) && (iVar7 = UnityEngine_Screen__get_height(),iVar7 == this->screenHeight)) {
			return;
		}
		iVar7 = UnityEngine_Screen__get_width();
		this->screenWidth = iVar7;
		iVar7 = UnityEngine_Screen__get_height();
		this->screenHeight = iVar7;
		pRVar1 = this->canvasScaler;
		if (pRVar1 != (Rewired_UI_ControlMapper_CanvasScalerExt_o *)0x0) {
			if (pRVar1->super.m_UiScaleMode != 1) {
				return;
			}
			if (this->breakPoints == (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
				return;
			}
			iVar7 = UnityEngine_Screen__get_width();
			iVar8 = UnityEngine_Screen__get_height();
			uVar10 = 0;
			uVar12 = 0;
			fVar14 = INFINITY;
			pRVar9 = this->breakPoints;
			if (pRVar9 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
				lVar11 = 0x20;
				do {
					pRVar2 = this->breakPoints;
					if (*(int *)&pRVar9->max_length <= (int)uVar12) {
						__this_00 = (UnityEngine_UI_CanvasScaler_o *)this->canvasScaler;
						if (pRVar2 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
							if (*(uint *)&pRVar2->max_length <= uVar10) {
	LAB_1805f99f8:
								FUN_1802b5700();
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							pRVar4 = pRVar2->m_Items[(int)uVar10];
							if ((pRVar4 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_o *)0x0) && (__this_00 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
								value.y = pRVar4->referenceResolution.y;
								value.x = pRVar4->referenceResolution.x;
								UnityEngine_UI_CanvasScaler__set_referenceResolution(__this_00,value);
								return;
							}
						}
						break;
					}
					if (pRVar2 == (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) break;
					if (*(uint *)&pRVar2->max_length <= uVar12) goto LAB_1805f99f8;
					lVar3 = *(longlong *)((longlong)pRVar2->m_Items + lVar11 + -0x20);
					if (lVar3 == 0) break;
					fVar13 = (float)((uint)((float)iVar7 / (float)iVar8 - *(float *)(lVar3 + 0x18)) & 0x7fffffff);
					if (((fVar13 < *(float *)(lVar3 + 0x18) || fVar13 == *(float *)(lVar3 + 0x18)) || (bVar6 = Rewired_Utils_MathTools__IsNear(*(float *)(lVar3 + 0x18),0.01), bVar6)) && (fVar13 < fVar14)) {
						fVar14 = fVar13;
						uVar10 = uVar12;
					}
					pRVar9 = this->breakPoints;
					uVar12 = uVar12 + 1;
					lVar11 = lVar11 + 8;
				} while (pRVar9 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0);
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5F96A0 Offset: 0x5F8AA0 VA: 0x1805F96A0
	private void UpdateSize()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CanvasScalerFitter__UpdateSize(Rewired_UI_ControlMapper_CanvasScalerFitter_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Rewired_UI_ControlMapper_CanvasScalerExt_o *pRVar1;
		longlong lVar2;
		UnityEngine_UI_CanvasScaler_o *__this_00;
		Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_o *pRVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		int32_t iVar7;
		Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *pRVar8;
		uint uVar9;
		longlong lVar10;
		uint uVar11;
		UnityEngine_Vector2_o value;
		float fVar12;
		float fVar13;

		pRVar1 = this->canvasScaler;
		if (pRVar1 != (Rewired_UI_ControlMapper_CanvasScalerExt_o *)0x0) {
			if ((pRVar1->super.m_UiScaleMode != 1) || (this->breakPoints == (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0)) {
				return;
			}
			iVar6 = UnityEngine_Screen__get_width();
			iVar7 = UnityEngine_Screen__get_height();
			uVar9 = 0;
			uVar11 = 0;
			fVar13 = INFINITY;
			pRVar8 = this->breakPoints;
			if (pRVar8 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
				lVar10 = 0x20;
				do {
					if (*(int *)&pRVar8->max_length <= (int)uVar11) {
						pRVar8 = this->breakPoints;
						__this_00 = (UnityEngine_UI_CanvasScaler_o *)this->canvasScaler;
						if (pRVar8 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
							if (*(uint *)&pRVar8->max_length <= uVar9) {
	LAB_1805f9822:
								FUN_1802b5700();
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							pRVar3 = pRVar8->m_Items[(int)uVar9];
							if ((pRVar3 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_o *)0x0) && (__this_00 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
								value.y = pRVar3->referenceResolution.y;
								value.x = pRVar3->referenceResolution.x;
								UnityEngine_UI_CanvasScaler__set_referenceResolution(__this_00,value);
								return;
							}
						}
						break;
					}
					pRVar8 = this->breakPoints;
					if (pRVar8 == (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) break;
					if (*(uint *)&pRVar8->max_length <= uVar11) goto LAB_1805f9822;
					lVar2 = *(longlong *)((longlong)pRVar8->m_Items + lVar10 + -0x20);
					if (lVar2 == 0) break;
					fVar12 = (float)((uint)((float)iVar6 / (float)iVar7 - *(float *)(lVar2 + 0x18)) & 0x7fffffff);
					if (((fVar12 < *(float *)(lVar2 + 0x18) || fVar12 == *(float *)(lVar2 + 0x18)) || (bVar5 = Rewired_Utils_MathTools__IsNear(*(float *)(lVar2 + 0x18),0.01), bVar5)) && (fVar12 < fVar13)) {
						fVar13 = fVar12;
						uVar9 = uVar11;
					}
					pRVar8 = this->breakPoints;
					uVar11 = uVar11 + 1;
					lVar10 = lVar10 + 8;
				} while (pRVar8 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0);
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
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

// Namespace: 
[Serializable]
private class CanvasScalerFitter.BreakPoint // TypeDefIndex: 1425
{
	// Fields
	[SerializeField]
	public string name; // 0x10
	[SerializeField]
	public float screenAspectRatio; // 0x18
	[SerializeField]
	public Vector2 referenceResolution; // 0x1C

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
