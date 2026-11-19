// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TouchControlsUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TouchControlsUI : MonoBehaviour // TypeDefIndex: 1183
{
	// Fields
	public static TouchControlsUI I; // 0x0
	public CanvasScaler CvsScaler; // 0x20
	public TouchIndicator LeftInd; // 0x28
	public TouchIndicator RightInd; // 0x30

	// Methods

	// RVA: 0x582B90 Offset: 0x581F90 VA: 0x180582B90
	public void Activate()
	{
		// Ghidra: void TouchControlsUI__Activate(TouchControlsUI_o *this, MethodInfo *method)
		TouchIndicator_o *pTVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *pUVar3;

		if (DAT_1834428ac == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834428ac = '\x01';
		}
		pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar3,true);
			pTVar1 = this->LeftInd;
			if (pTVar1 != (TouchIndicator_o *)0x0) {
				pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1);
				if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar3,PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos);
					pTVar1 = this->RightInd;
					if (pTVar1 != (TouchIndicator_o *)0x0) {
						pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1);
						if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar3,PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3C4C90 Offset: 0x3C4090 VA: 0x1803C4C90
	public void Deactivate()
	{
		// Ghidra: void PrivateBetaText__Awake__ICF4(PrivateBetaText_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		UnityEngine_GameObject_o *__this_00;

		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
