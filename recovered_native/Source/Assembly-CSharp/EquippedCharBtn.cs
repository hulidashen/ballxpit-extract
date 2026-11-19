// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EquippedCharBtn
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EquippedCharBtn : MonoBehaviour // TypeDefIndex: 283
{
	// Fields
	public int Idx; // 0x20
	public CoolButton Btn; // 0x28
	public Image ImgIcon; // 0x30

	// Methods

	// RVA: 0x705A40 Offset: 0x704E40 VA: 0x180705A40
	private void Awake()
	{
		// Ghidra: void EquippedCharBtn__Awake(EquippedCharBtn_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_1834434b9 == '\0') {
			FUN_1802b54c0(&Method_EquippedCharBtn_OnClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834434b9 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_EquippedCharBtn_OnClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pCVar4->OnClicked = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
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

	// RVA: 0x705BD0 Offset: 0x704FD0 VA: 0x180705BD0
	public void Init(CharMetaInst c)
	{
		// Ghidra: void EquippedCharBtn__Init(EquippedCharBtn_o *this, CharMetaInst_o *c, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_00;
		CharInfo_o *__this_01;
		UnityEngine_Sprite_o *value;

		pUVar1 = this->ImgIcon;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			if (c == (CharMetaInst_o *)0x0) {
				if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_00,false);
					return;
				}
			}
			else if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_00,true);
				pUVar1 = this->ImgIcon;
				__this_01 = CharMetaInst__GetInfo(c);
				if (__this_01 != (CharInfo_o *)0x0) {
					value = CharInfo__GetIcon(__this_01);
					if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_UI_Image__set_sprite(pUVar1,value);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x705B50 Offset: 0x704F50 VA: 0x180705B50
	public void InitLocked()
	{
		// Ghidra: void EquippedCharBtn__InitLocked(EquippedCharBtn_o *this, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		IconMgr_o *pIVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_1834434ba == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			DAT_1834434ba = '\x01';
		}
		pUVar1 = this->ImgIcon;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_00,true);
				pIVar2 = IconMgr_TypeInfo->static_fields->I;
				if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar1 = this->ImgIcon, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
					UnityEngine_UI_Image__set_sprite(pUVar1,pIVar2->SprLock);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x705C70 Offset: 0x705070 VA: 0x180705C70
	private void OnClicked()
	{
		// Ghidra: void EquippedCharBtn__OnClicked(EquippedCharBtn_o *this, MethodInfo *method)
		LoadoutUI_o *__this_00;
		code *pcVar1;

		if (DAT_1834434bb == '\0') {
			FUN_1802b54c0(&LoadoutUI_TypeInfo);
			DAT_1834434bb = '\x01';
		}
		__this_00 = LoadoutUI_TypeInfo->static_fields->I;
		if (__this_00 != (LoadoutUI_o *)0x0) {
			LoadoutUI__SelectEquippedCharSlot(__this_00,this);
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
