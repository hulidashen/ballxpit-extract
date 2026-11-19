// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolDepthButton
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolDepthButton : CoolButton // TypeDefIndex: 103
{
	// Fields
	public RectTransform XfmContent; // 0x110
	private Vector2 _defaultOffsetMin; // 0x118
	private Vector2 _defaultOffsetMax; // 0x120

	// Methods

	// RVA: 0x3AACB0 Offset: 0x3AA0B0 VA: 0x1803AACB0 Slot: 27
	protected override void Awake()
	{
		// Ghidra: void CoolDepthButton__Awake(CoolDepthButton_o *this, MethodInfo *method)
		CoolButton__Awake((CoolButton_o *)this);
		return;
	}

	// RVA: 0x3AACC0 Offset: 0x3AA0C0 VA: 0x1803AACC0 Slot: 30
	public override void SetButtonState(CoolButtonState btnState, bool force)
	{
		// Ghidra: void CoolDepthButton__SetButtonState(CoolDepthButton_o *this, int32_t btnState, bool force, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_RectTransform_o *pUVar5;
		CoolButtonViz_o *pCVar6;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		char cVar8;
		float fVar9;

		cVar8 = force;
		if (this->super._btnState != btnState) {
			cVar8 = '\x01';
		}
		if (cVar8 != '\0') {
			pUVar5 = this->XfmContent;
			fVar1 = this->_defaultOffsetMin.x;
			fVar2 = this->_defaultOffsetMin.y;
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			fVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).x;
			fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).y;
			pCVar6 = this->super.Viz;
			if (pCVar6 != (CoolButtonViz_o *)0x0) {
				fVar9 = (float)(*(pCVar6->klass->vtable)._6_GetDepth.methodPtr)(pCVar6,(ulonglong)(uint)btnState);
				if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
					value.y = fVar4 * fVar9 + fVar2;
					value.x = fVar3 * fVar9 + fVar1;
					UnityEngine_RectTransform__set_offsetMin(pUVar5,value);
					pUVar5 = this->XfmContent;
					fVar1 = this->_defaultOffsetMax.x;
					fVar2 = this->_defaultOffsetMax.y;
					if (DAT_183441c9c == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441c9c = '\x01';
					}
					fVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).x;
					fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).y;
					pCVar6 = this->super.Viz;
					if (pCVar6 != (CoolButtonViz_o *)0x0) {
						fVar9 = (float)(*(pCVar6->klass->vtable)._6_GetDepth.methodPtr)(pCVar6,(ulonglong)(uint)btnState);
						if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
							value_00.y = fVar4 * fVar9 + fVar2;
							value_00.x = fVar3 * fVar9 + fVar1;
							UnityEngine_RectTransform__set_offsetMax(pUVar5,value_00);
							goto LAB_1803aae3f;
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
	LAB_1803aae3f:
		CoolButton__SetButtonState((CoolButton_o *)this,btnState,force);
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
