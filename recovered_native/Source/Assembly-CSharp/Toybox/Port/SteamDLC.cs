// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.SteamDLC
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public class SteamDLC : IPlatformDLC // TypeDefIndex: 1592
{
	// Fields
	public AppId_t[] DLCAppIds; // 0x10
	public string[] DLCURL; // 0x18
	private bool[] _ownedDLC; // 0x20
	private bool _shouldRefreshOwnedDLC; // 0x28

	// Methods

	// RVA: 0x669D20 Offset: 0x669120 VA: 0x180669D20
	public void .ctor()
	{
		// Ghidra: void Toybox_Port_SteamDLC___ctor(Toybox_Port_SteamDLC_o *this, MethodInfo *method)
		code *pcVar1;
		Steamworks_AppId_t_array *pSVar2;
		uint32_t uVar3;
		System_String_array *pSVar4;
		System_Boolean_array *pSVar5;

		if (DAT_18344305a == '\0') {
			FUN_1802b54c0(&Steamworks_AppId_t___TypeInfo);
			FUN_1802b54c0(&Steamworks_AppId_t_TypeInfo);
			FUN_1802b54c0(&bool___TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_14356/*"https://store.steampowered.com/app/4008250/BALL_x_PIT_Risen_Ballbylon/"*/);
			DAT_18344305a = '\x01';
		}
		pSVar2 = (Steamworks_AppId_t_array *)FUN_1802b4870(Steamworks_AppId_t___TypeInfo);
		uVar3 = System_Number__Low32__ICF25(0x3d293a);
		if (pSVar2 != (Steamworks_AppId_t_array *)0x0) {
			if (*(int *)&pSVar2->max_length != 0) {
				pSVar2->m_Items[0].m_AppId = uVar3;
				this->DLCAppIds = pSVar2;
				thunk_FUN_180331db0(&this->fields,pSVar2);
				pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
				if (pSVar4 == (System_String_array *)0x0) goto LAB_180669e51;
				if (*(int *)&pSVar4->max_length != 0) {
					pSVar4->m_Items[0] = "https://store.steampowered.com/app/4008250/BALL_x_PIT_Risen_Ballbylon/";
					thunk_FUN_180331db0(pSVar4->m_Items);
					this->DLCURL = pSVar4;
					thunk_FUN_180331db0(&this->DLCURL);
					Mathk__Log__ICF1633((Il2CppObject *)this);
					pSVar5 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,1);
					this->_ownedDLC = pSVar5;
					thunk_FUN_180331db0(&this->_ownedDLC,pSVar5);
					this->_shouldRefreshOwnedDLC = true;
					return;
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
	LAB_180669e51:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x669AF0 Offset: 0x668EF0 VA: 0x180669AF0 Slot: 4
	public override bool OwnsDLC(DLCId dlc)
	{
		// Ghidra: bool Toybox_Port_SteamDLC__OwnsDLC(Toybox_Port_SteamDLC_o *this, int32_t dlc, MethodInfo *method)
		System_Boolean_array *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (this->_shouldRefreshOwnedDLC != false) {
			Toybox_Port_SteamDLC__RefreshOwnedDLC(this);
			this->_shouldRefreshOwnedDLC = false;
		}
		pSVar1 = this->_ownedDLC;
		if (pSVar1 != (System_Boolean_array *)0x0) {
			if ((uint)dlc < *(uint *)&pSVar1->max_length) {
				return pSVar1->m_Items[dlc] != false;
			}
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			bVar3 = (bool)(*pcVar2)();
			return bVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		bVar3 = (bool)(*pcVar2)();
		return bVar3;
	}

	// RVA: 0x669B40 Offset: 0x668F40 VA: 0x180669B40
	public void RefreshOwnedDLC()
	{
		// Ghidra: void Toybox_Port_SteamDLC__RefreshOwnedDLC(Toybox_Port_SteamDLC_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Steamworks_AppId_t_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		System_Boolean_array *pSVar4;
		System_String_o *pSVar5;
		System_String_o *str2;
		uint uVar6;
		ulonglong uVar7;
		ulonglong uVar8;
		longlong lVar9;
		System_Enum_o SStack_38;
		uint uStack_28;

		if (DAT_18344305b == '\0') {
			FUN_1802b54c0(&DLCId_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14889/*": "*/);
			FUN_1802b54c0();
			DAT_18344305b = '\x01';
		}
		bVar3 = SteamManager__get_Initialized();
		if (!bVar3) {
			return;
		}
		UnityEngine_Debug__Log((Il2CppObject *)"Refreshing owned dlc...");
		pSVar4 = this->_ownedDLC;
		uVar7 = 0;
		if (pSVar4 != (System_Boolean_array *)0x0) {
			lVar9 = 0x20;
			uVar8 = uVar7;
			do {
				uVar6 = (uint)uVar7;
				if (*(int *)&pSVar4->max_length <= (int)uVar6) {
					return;
				}
				pSVar1 = this->DLCAppIds;
				pSVar4 = this->_ownedDLC;
				if (pSVar1 == (Steamworks_AppId_t_array *)0x0) {
	LAB_180669d13:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (*(uint *)&pSVar1->max_length <= uVar6) {
	LAB_180669d0d:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				bVar3 = Steamworks_SteamApps__BIsDlcInstalled((Steamworks_AppId_t_o)((Steamworks_AppId_t_Fields *)((longlong) &(((Steamworks_AppId_t_array *)(pSVar1->m_Items + -8))->obj).klass + lVar9))->m_AppId);
				if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_180669d13;
				if (*(uint *)&pSVar4->max_length <= uVar6) goto LAB_180669d0d;
				pSVar4->m_Items[uVar8] = bVar3;
				SStack_38.klass = (System_Enum_c *)DLCId_TypeInfo;
				SStack_38.monitor = (void *)0xffffffffffffffff;
				uStack_28 = uVar6;
				pSVar5 = System_Enum__ToString(&SStack_38);
				pSVar4 = this->_ownedDLC;
				if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_180669d13;
				if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
					il2cpp_runtime_class_init();
				}
				if (*(uint *)&pSVar4->max_length <= uVar6) goto LAB_180669d0d;
				str2 = System_Boolean__ToString((bool)((char)uVar7 + (char)pSVar4 + ' '));
				pSVar5 = System_String__Concat(pSVar5,": ",str2);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
				pSVar4 = this->_ownedDLC;
				uVar7 = (ulonglong)(uVar6 + 1);
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 4;
			} while (pSVar4 != (System_Boolean_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x669A70 Offset: 0x668E70 VA: 0x180669A70 Slot: 5
	public override void OpenDLCStorePage(DLCId dlc)
	{
		// Ghidra: void Toybox_Port_SteamDLC__OpenDLCStorePage(Toybox_Port_SteamDLC_o *this, int32_t dlc, MethodInfo *method)
		System_String_array *pSVar1;
		System_String_o *url;
		code *pcVar2;

		if (DAT_18344305c == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			DAT_18344305c = '\x01';
		}
		pSVar1 = this->DLCURL;
		if (pSVar1 != (System_String_array *)0x0) {
			if ((uint)dlc < *(uint *)&pSVar1->max_length) {
				url = pSVar1->m_Items[dlc];
				UnityEngine_Application__OpenURL(url);
				return;
			}
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}
}
