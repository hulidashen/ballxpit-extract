// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ScreenHeightDependentOffset
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ScreenHeightDependentOffset : MonoBehaviour // TypeDefIndex: 141
{
	// Fields
	public float HeightPct; // 0x20
	[NamedArray(typeof(CardinalDir))]
	public bool[] OffsetSides; // 0x28

	// Methods

	// RVA: 0x49C010 Offset: 0x49B410 VA: 0x18049C010
	private void Awake()
	{
		// Ghidra: void ScreenHeightDependentOffset__Awake(ScreenHeightDependentOffset_o *this, MethodInfo *method)
		System_Boolean_array *pSVar1;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		int32_t iVar3;
		UnityEngine_RectTransform_o *__this_00;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;

		if (DAT_1834422a6 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			DAT_1834422a6 = '\x01';
		}
		__this_00 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		fVar5 = this->HeightPct;
		iVar3 = UnityEngine_Screen__get_height();
		fVar5 = (float)iVar3 * fVar5;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar7 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		fVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar6 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		pSVar1 = this->OffsetSides;
		if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18049c1a7;
		if (*(int *)&pSVar1->max_length != 0) {
			if (pSVar1->m_Items[0] != false) {
				fVar4 = (float)((uint)fVar5 ^ 0x80000000);
			}
			if (1 < *(uint *)&pSVar1->max_length) {
				if (pSVar1->m_Items[1] != false) {
					fVar6 = (float)((uint)fVar5 ^ 0x80000000);
				}
				if (2 < *(uint *)&pSVar1->max_length) {
					if (pSVar1->m_Items[2] != false) {
						fVar8 = fVar5;
					}
					pSVar1 = this->OffsetSides;
					if (pSVar1 != (System_Boolean_array *)0x0) {
						if (*(uint *)&pSVar1->max_length < 4) goto LAB_18049c1ad;
						if (pSVar1->m_Items[3] != false) {
							fVar7 = fVar5;
						}
						if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
							value_00.y = fVar8;
							value_00.x = fVar7;
							UnityEngine_RectTransform__set_offsetMin(__this_00,value_00);
							value.y = fVar4;
							value.x = fVar6;
							UnityEngine_RectTransform__set_offsetMax(__this_00,value);
							return;
						}
					}
	LAB_18049c1a7:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
		}
	LAB_18049c1ad:
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x49C1C0 Offset: 0x49B5C0 VA: 0x18049C1C0
	public void .ctor()
	{
		// Ghidra: void ScreenHeightDependentOffset___ctor(ScreenHeightDependentOffset_o *this, MethodInfo *method)
		System_Boolean_array *pSVar1;

		if (DAT_1834422a7 == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			DAT_1834422a7 = '\x01';
		}
		this->HeightPct = 0.01;
		pSVar1 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,4);
		this->OffsetSides = pSVar1;
		thunk_FUN_180331db0(&this->OffsetSides);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
