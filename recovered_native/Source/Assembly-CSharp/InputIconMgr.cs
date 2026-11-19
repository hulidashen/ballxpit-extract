// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: InputIconMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class InputIconMgr : MonoBehaviour // TypeDefIndex: 895
{
	// Fields
	public static InputIconMgr I; // 0x0
	[NamedArray(typeof(ControllerBtn))]
	public Sprite[] ControllerBtnSprites_XBox; // 0x20
	[NamedArray(typeof(ControllerBtn))]
	public Sprite[] ControllerBtnSprites_PS; // 0x28
	[NamedArray(typeof(ControllerBtn))]
	public Sprite[] ControllerBtnSprites_PS5; // 0x30
	[NamedArray(typeof(ControllerBtn))]
	public Sprite[] ControllerBtnSprites_Switch; // 0x38
	[NamedArray(typeof(KeyboardBtn))]
	public Sprite[] KeyboardBtnSprites; // 0x40
	public Texture2D TexCursorDefault; // 0x48

	// Methods

	// RVA: 0x4CE410 Offset: 0x4CD810 VA: 0x1804CE410
	private void Awake()
	{
		// Ghidra: void InputIconMgr__Awake(InputIconMgr_o *this, MethodInfo *method)
		if (DAT_183442440 == '\0') {
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			DAT_183442440 = '\x01';
		}
		InputIconMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(InputIconMgr_TypeInfo->static_fields,this);
		UnityEngine_Cursor__SetCursor(this->TexCursorDefault,(UnityEngine_Vector2_o)0x3f80000000000000,0);
		return;
	}

	// RVA: 0x4CE8C0 Offset: 0x4CDCC0 VA: 0x1804CE8C0
	public Sprite GetBtnSprite(ControllerBtn btn)
	{
		// Ghidra: UnityEngine_Sprite_o * InputIconMgr__GetBtnSprite(InputIconMgr_o *this, int32_t btn, MethodInfo *method)
		uint uVar1;
		int iVar2;
		InputMgr_o *pIVar3;
		code *pcVar4;
		UnityEngine_Sprite_o *pUVar5;
		UnityEngine_Sprite_array *pUVar6;

		if (DAT_183442441 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12077/*"trying to get null btn sprite"*/);
			DAT_183442441 = '\x01';
		}
		if (0x17 < btn) {
			UnityEngine_Debug__LogError((Il2CppObject *)"trying to get null btn sprite");
			return (UnityEngine_Sprite_o *)0x0;
		}
		pIVar3 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804cea05;
		iVar2 = pIVar3->ForcedJoypadType;
		if (iVar2 == 0) {
			pUVar6 = this->ControllerBtnSprites_XBox;
			if (pUVar6 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804cea05;
			uVar1 = *(uint *)&pUVar6->max_length;
			goto joined_r0x0001804ce9cb;
		}
		if (iVar2 == 1) {
	LAB_1804ce9b9:
			pUVar6 = this->ControllerBtnSprites_PS;
		}
		else if (iVar2 == 2) {
	LAB_1804ce99b:
			pUVar6 = this->ControllerBtnSprites_Switch;
		}
		else if (iVar2 == 3) {
	LAB_1804ce995:
			pUVar6 = this->ControllerBtnSprites_PS5;
		}
		else {
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804cea05;
			iVar2 = pIVar3->LastJoypadType;
			if (iVar2 == 1) goto LAB_1804ce9b9;
			if (iVar2 == 2) goto LAB_1804ce99b;
			if (iVar2 == 3) goto LAB_1804ce995;
			pUVar6 = this->ControllerBtnSprites_XBox;
		}
		if (pUVar6 != (UnityEngine_Sprite_array *)0x0) {
			uVar1 = *(uint *)&pUVar6->max_length;
	joined_r0x0001804ce9cb:
			if ((uint)btn < uVar1) {
				return pUVar6->m_Items[btn];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			pUVar5 = (UnityEngine_Sprite_o *)(*pcVar4)();
			return pUVar5;
		}
	LAB_1804cea05:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pUVar5 = (UnityEngine_Sprite_o *)(*pcVar4)();
		return pUVar5;
	}

	// RVA: 0x4CEBD0 Offset: 0x4CDFD0 VA: 0x1804CEBD0
	public Sprite GetFaceBtnSprite(CardinalDir btn)
	{
		// Ghidra: UnityEngine_Sprite_o * InputIconMgr__GetFaceBtnSprite(InputIconMgr_o *this, int32_t btn, MethodInfo *method)
		InputMgr_o *__this_00;
		code *pcVar1;
		int32_t btn_00;
		UnityEngine_Sprite_o *pUVar2;

		if (DAT_183442442 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442442 = '\x01';
		}
		__this_00 = InputMgr_TypeInfo->static_fields->I;
		if (__this_00 != (InputMgr_o *)0x0) {
			btn_00 = InputMgr__GetFaceBtn(__this_00,btn);
			pUVar2 = InputIconMgr__GetBtnSprite(this,btn_00);
			return pUVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar2 = (UnityEngine_Sprite_o *)(*pcVar1)();
		return pUVar2;
	}

	// RVA: 0x4CE7A0 Offset: 0x4CDBA0 VA: 0x1804CE7A0
	public Sprite GetBtnSprite(GameActionType action, Pole axis = 0)
	{
		// Ghidra: UnityEngine_Sprite_o * InputIconMgr__GetBtnSprite(InputIconMgr_o *this, int32_t action, int32_t axis, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_Sprite_array *pUVar2;
		code *pcVar3;
		int32_t btn;
		uint uVar4;
		UnityEngine_Sprite_o *pUVar5;

		if (DAT_183442443 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442443 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType == 0) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					uVar4 = InputMgr__GetKeyboardBtnForAction(pIVar1,action,axis);
					pUVar2 = this->KeyboardBtnSprites;
					if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
						if (uVar4 < *(uint *)&pUVar2->max_length) {
							return pUVar2->m_Items[(int)uVar4];
						}
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						pUVar5 = (UnityEngine_Sprite_o *)(*pcVar3)();
						return pUVar5;
					}
				}
			}
			else {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					btn = InputMgr__GetControllerBtnForAction(pIVar1,action,axis);
					pUVar5 = InputIconMgr__GetBtnSprite(this,btn);
					return pUVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar5 = (UnityEngine_Sprite_o *)(*pcVar3)();
		return pUVar5;
	}

	// RVA: 0x4CE540 Offset: 0x4CD940 VA: 0x1804CE540
	public string GetBtnSpriteTag(GameActionType action, Pole axis = 0)
	{
		// Ghidra: System_String_o * InputIconMgr__GetBtnSpriteTag(InputIconMgr_o *this, int32_t action, int32_t axis, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		int32_t iVar3;
		System_String_o *pSVar4;

		if (DAT_183442444 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442444 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType == 0) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					iVar3 = InputMgr__GetKeyboardBtnForAction(pIVar1,action,axis);
					pSVar4 = InputIconMgr__GetBtnSpriteTag(this,iVar3,false);
					return pSVar4;
				}
			}
			else {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					iVar3 = InputMgr__GetControllerBtnForAction(pIVar1,action,axis);
					pSVar4 = InputIconMgr__GetBtnSpriteTag(this,iVar3);
					return pSVar4;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x4CEAD0 Offset: 0x4CDED0 VA: 0x1804CEAD0
	public Sprite GetBtnSprite(KeyboardBtn btn)
	{
		// Ghidra: UnityEngine_Sprite_o * InputIconMgr__GetBtnSprite(InputIconMgr_o *this, int32_t btn, MethodInfo *method)
		UnityEngine_Sprite_array *pUVar1;
		code *pcVar2;
		UnityEngine_Sprite_o *pUVar3;

		pUVar1 = this->KeyboardBtnSprites;
		if (pUVar1 == (UnityEngine_Sprite_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
			return pUVar3;
		}
		if ((uint)btn < *(uint *)&pUVar1->max_length) {
			return pUVar1->m_Items[btn];
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
		return pUVar3;
	}

	// RVA: 0x4CEA10 Offset: 0x4CDE10 VA: 0x1804CEA10
	public Sprite GetBtnSprite(ControllerBtn controller, KeyboardBtn kb)
	{
		// Ghidra: UnityEngine_Sprite_o * InputIconMgr__GetBtnSprite(InputIconMgr_o *this, int32_t controller, int32_t kb, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_Sprite_array *pUVar2;
		code *pcVar3;
		UnityEngine_Sprite_o *pUVar4;

		if (DAT_183442445 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442445 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 0) {
				pUVar4 = InputIconMgr__GetBtnSprite(this,controller);
				return pUVar4;
			}
			pUVar2 = this->KeyboardBtnSprites;
			if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
				if ((uint)kb < *(uint *)&pUVar2->max_length) {
					return pUVar2->m_Items[kb];
				}
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
				return pUVar4;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
		return pUVar4;
	}

	// RVA: 0x4CE650 Offset: 0x4CDA50 VA: 0x1804CE650
	public string GetBtnSpriteTag(ControllerBtn btn)
	{
		// Ghidra: System_String_o * InputIconMgr__GetBtnSpriteTag(InputIconMgr_o *this, int32_t btn, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Object_o *__this_00;
		System_String_o *pSVar2;

		if (DAT_183442446 == '\0') {
			FUN_1802b54c0(&StringLiteral_17101/*"<sprite name="*/);
			FUN_1802b54c0(&StringLiteral_17248/*">"*/);
			DAT_183442446 = '\x01';
		}
		__this_00 = (UnityEngine_Object_o *)InputIconMgr__GetBtnSprite(this,btn);
		if (__this_00 != (UnityEngine_Object_o *)0x0) {
			pSVar2 = UnityEngine_Object__get_name(__this_00);
			pSVar2 = System_String__Concat("<sprite name=",pSVar2,">");
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x4CEB00 Offset: 0x4CDF00 VA: 0x1804CEB00
	public string GetFaceBtnSpriteTag(CardinalDir dir)
	{
		// Ghidra: System_String_o * InputIconMgr__GetFaceBtnSpriteTag(InputIconMgr_o *this, int32_t dir, MethodInfo *method)
		InputMgr_o *__this_00;
		code *pcVar1;
		int32_t btn;
		UnityEngine_Object_o *__this_01;
		System_String_o *pSVar2;

		if (DAT_183442447 == '\0') {
			FUN_1802b54c0(&StringLiteral_17101/*"<sprite name="*/);
			FUN_1802b54c0(&StringLiteral_17248/*">"*/);
			DAT_183442447 = '\x01';
		}
		if (DAT_183442442 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442442 = '\x01';
		}
		__this_00 = InputMgr_TypeInfo->static_fields->I;
		if (__this_00 != (InputMgr_o *)0x0) {
			btn = InputMgr__GetFaceBtn(__this_00,dir);
			__this_01 = (UnityEngine_Object_o *)InputIconMgr__GetBtnSprite(this,btn);
			if (__this_01 != (UnityEngine_Object_o *)0x0) {
				pSVar2 = UnityEngine_Object__get_name(__this_01);
				pSVar2 = System_String__Concat("<sprite name=",pSVar2,">");
				return pSVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x4CE6D0 Offset: 0x4CDAD0 VA: 0x1804CE6D0
	public string GetBtnSpriteTag(KeyboardBtn btn, bool disableResize = False)
	{
		// Ghidra: System_String_o * InputIconMgr__GetBtnSpriteTag(InputIconMgr_o *this, int32_t btn, bool disableResize, MethodInfo *method)
		UnityEngine_Sprite_array *pUVar1;
		code *pcVar2;
		System_String_o *str1;
		System_String_o *pSVar3;
		System_String_o *str2;

		if (DAT_183442448 == '\0') {
			FUN_1802b54c0(&StringLiteral_17080/*"<size=150%><sprite name="*/);
			FUN_1802b54c0(&StringLiteral_17101/*"<sprite name="*/);
			FUN_1802b54c0(&StringLiteral_17269/*"></size>"*/);
			FUN_1802b54c0(&StringLiteral_17248/*">"*/);
			DAT_183442448 = '\x01';
		}
		pUVar1 = this->KeyboardBtnSprites;
		if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
			if (*(uint *)&pUVar1->max_length <= (uint)btn) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pSVar3 = (System_String_o *)(*pcVar2)();
				return pSVar3;
			}
			if ((UnityEngine_Object_o *)pUVar1->m_Items[btn] != (UnityEngine_Object_o *)0x0) {
				str1 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar1->m_Items[btn]);
				pSVar3 = "<sprite name=";
				str2 = ">";
				if (!disableResize) {
					pSVar3 = "<size=150%><sprite name=";
					str2 = "></size>";
				}
				pSVar3 = System_String__Concat(pSVar3,str1,str2);
				return pSVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x4CE490 Offset: 0x4CD890 VA: 0x1804CE490
	public string GetBtnSpriteTag(ControllerBtn controller, KeyboardBtn kb)
	{
		// Ghidra: System_String_o * InputIconMgr__GetBtnSpriteTag(InputIconMgr_o *this, int32_t controller, int32_t kb, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_183442449 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442449 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 0) {
				pSVar3 = InputIconMgr__GetBtnSpriteTag(this,controller);
				return pSVar3;
			}
			pSVar3 = InputIconMgr__GetBtnSpriteTag(this,kb,false);
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x4CEC50 Offset: 0x4CE050 VA: 0x1804CEC50
	public void ResetToDefaultCursor()
	{
		// Ghidra: void InputIconMgr__ResetToDefaultCursor(InputIconMgr_o *this, MethodInfo *method)
		UnityEngine_Cursor__SetCursor(this->TexCursorDefault,(UnityEngine_Vector2_o)0x3f80000000000000,0);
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
