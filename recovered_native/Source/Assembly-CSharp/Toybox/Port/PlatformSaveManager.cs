// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.PlatformSaveManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public static class PlatformSaveManager // TypeDefIndex: 1587
{
	// Fields
	private static IPlatformSave s_platformSave; // 0x0

	// Methods

	// RVA: 0x656EC0 Offset: 0x6562C0 VA: 0x180656EC0
	public static void SetPlatformSave(IPlatformSave platformSave)
	{
		// Ghidra: void Toybox_Port_PlatformSaveManager__SetPlatformSave(Toybox_Port_IPlatformSave_o *platformSave, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183443052 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformSaveManager_TypeInfo);
			DAT_183443052 = '\x01';
		}
		Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave = platformSave;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Toybox_Port_PlatformSaveManager_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x656C00 Offset: 0x656000 VA: 0x180656C00
	public static byte[] Load(string filePath)
	{
		// Ghidra: System_Byte_array * Toybox_Port_PlatformSaveManager__Load(System_String_o *filePath, MethodInfo *method)
		ushort uVar1;
		Toybox_Port_IPlatformSave_o *pTVar2;
		Toybox_Port_IPlatformSave_c *pTVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		VirtualInvokeData *pVVar5;
		System_Byte_array *pSVar6;
		ushort uVar7;

		if (DAT_183443053 == '\0') {
			FUN_1802b54c0(&Toybox_Port_IPlatformSave_TypeInfo);
			FUN_1802b54c0();
			DAT_183443053 = '\x01';
		}
		pTVar2 = Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave;
		if (pTVar2 == (Toybox_Port_IPlatformSave_o *)0x0) {
			return (System_Byte_array *)0x0;
		}
		pTVar3 = pTVar2->klass;
		uVar7 = 0;
		uVar1._0_1_ = (pTVar3->_2).rank;
		uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar4 = (pTVar3->_1).interfaceOffsets;
			do {
				if (pIVar4[uVar7].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformSave_TypeInfo) {
					pVVar5 = pTVar3->vtable + (pIVar4[uVar7].offset + 5);
					goto LAB_180656c95;
				}
				uVar7 = uVar7 + 1;
			} while (uVar7 < uVar1);
		}
		pVVar5 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformSave_TypeInfo,5);
	LAB_180656c95:
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pSVar6 = (System_Byte_array *)(*pVVar5->methodPtr)(pTVar2,filePath,pVVar5->method,pVVar5->methodPtr);
		return pSVar6;
	}

	// RVA: 0x656B20 Offset: 0x655F20 VA: 0x180656B20
	public static bool HaveFile(string filePath)
	{
		// Ghidra: bool Toybox_Port_PlatformSaveManager__HaveFile(System_String_o *filePath, MethodInfo *method)
		ushort uVar1;
		Toybox_Port_IPlatformSave_o *pTVar2;
		Toybox_Port_IPlatformSave_c *pTVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		undefined uVar5;
		VirtualInvokeData *pVVar6;
		ushort uVar7;

		if (DAT_183443054 == '\0') {
			FUN_1802b54c0(&Toybox_Port_IPlatformSave_TypeInfo);
			FUN_1802b54c0();
			DAT_183443054 = '\x01';
		}
		if (Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave == (Toybox_Port_IPlatformSave_o *)0x0) {
			return false;
		}
		uVar7 = 0;
		pTVar2 = Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave;
		pTVar3 = pTVar2->klass;
		uVar1._0_1_ = (pTVar3->_2).rank;
		uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar4 = (pTVar3->_1).interfaceOffsets;
			do {
				if (pIVar4[uVar7].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformSave_TypeInfo) {
					pVVar6 = pTVar3->vtable + (pIVar4[uVar7].offset + 2);
					goto LAB_180656bc3;
				}
				uVar7 = uVar7 + 1;
			} while (uVar7 < uVar1);
		}
		pVVar6 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformSave_TypeInfo,2);
	LAB_180656bc3:
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		uVar5 = (*pVVar6->methodPtr)(pTVar2,filePath,pVVar6->method,pVVar6->methodPtr);
		return (bool)uVar5;
	}

	// RVA: 0x656DB0 Offset: 0x6561B0 VA: 0x180656DB0
	public static void Save(string filePath, byte[] bytes)
	{
		// Ghidra: void Toybox_Port_PlatformSaveManager__Save(System_String_o *filePath, System_Byte_array *bytes, MethodInfo *method)
		ushort uVar1;
		Toybox_Port_IPlatformSave_o *pTVar2;
		Toybox_Port_IPlatformSave_c *pTVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		VirtualInvokeData *pVVar5;
		ushort uVar6;

		if (DAT_183443055 == '\0') {
			FUN_1802b54c0(&Toybox_Port_IPlatformSave_TypeInfo);
			FUN_1802b54c0();
			DAT_183443055 = '\x01';
		}
		pTVar2 = Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave;
		if (pTVar2 != (Toybox_Port_IPlatformSave_o *)0x0) {
			FUN_180002400(4,Toybox_Port_IPlatformSave_TypeInfo,pTVar2,filePath);
		}
		pTVar2 = Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave;
		if (pTVar2 != (Toybox_Port_IPlatformSave_o *)0x0) {
			pTVar3 = pTVar2->klass;
			uVar6 = 0;
			uVar1._0_1_ = (pTVar3->_2).rank;
			uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar4 = (pTVar3->_1).interfaceOffsets;
				do {
					if (pIVar4[uVar6].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformSave_TypeInfo) {
						pVVar5 = pTVar3->vtable + (pIVar4[uVar6].offset + 1);
						goto LAB_180656e75;
					}
					uVar6 = uVar6 + 1;
				} while (uVar6 < uVar1);
			}
			pVVar5 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformSave_TypeInfo,1);
	LAB_180656e75:
			(*pVVar5->methodPtr)(pTVar2,filePath,bytes,pVVar5->method);
		}
		return;
	}

	// RVA: 0x656AB0 Offset: 0x655EB0 VA: 0x180656AB0
	public static void DeleteFile(string filePath)
	{
		// Ghidra: void Toybox_Port_PlatformSaveManager__DeleteFile(System_String_o *filePath, MethodInfo *method)
		ushort uVar1;
		Toybox_Port_IPlatformSave_c *pTVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		Toybox_Port_IPlatformSave_o *pTVar4;
		ushort uVar5;
		VirtualInvokeData *pVVar6;

		if (DAT_183443056 == '\0') {
			FUN_1802b54c0(&Toybox_Port_IPlatformSave_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PlatformSaveManager_TypeInfo);
			DAT_183443056 = '\x01';
		}
		pTVar4 = Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave;
		if (pTVar4 == (Toybox_Port_IPlatformSave_o *)0x0) {
			return;
		}
		uVar5 = 0;
		pTVar2 = pTVar4->klass;
		uVar1._0_1_ = (pTVar2->_2).rank;
		uVar1._1_1_ = (pTVar2->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar3 = (pTVar2->_1).interfaceOffsets;
			do {
				if (pIVar3[uVar5].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformSave_TypeInfo) {
					pVVar6 = pTVar2->vtable + (pIVar3[uVar5].offset + 6);
					goto LAB_18000244d;
				}
				uVar5 = uVar5 + 1;
			} while (uVar5 < uVar1);
		}
		pVVar6 = (VirtualInvokeData *)FUN_1802b2550(pTVar4);
	LAB_18000244d:
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*pVVar6->methodPtr)(pTVar4,filePath,pVVar6->method,pVVar6->methodPtr);
		return;
	}

	// RVA: 0x656CE0 Offset: 0x6560E0 VA: 0x180656CE0
	public static string PathPrefix()
	{
		// Ghidra: System_String_o * Toybox_Port_PlatformSaveManager__PathPrefix(MethodInfo *method)
		ushort uVar1;
		Toybox_Port_IPlatformSave_o *pTVar2;
		Toybox_Port_IPlatformSave_c *pTVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code **ppcVar5;
		System_String_o *pSVar6;
		ushort uVar7;

		if (DAT_183443057 == '\0') {
			FUN_1802b54c0(&Toybox_Port_IPlatformSave_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PlatformSaveManager_TypeInfo);
			DAT_183443057 = '\x01';
		}
		pTVar2 = Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave;
		if (pTVar2 != (Toybox_Port_IPlatformSave_o *)0x0) {
			pTVar3 = pTVar2->klass;
			uVar7 = 0;
			uVar1._0_1_ = (pTVar3->_2).rank;
			uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar4 = (pTVar3->_1).interfaceOffsets;
				do {
					if (pIVar4[uVar7].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformSave_TypeInfo) {
						UNRECOVERED_JUMPTABLE = pTVar3->vtable[pIVar4[uVar7].offset].methodPtr;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						pSVar6 = (System_String_o *)(*UNRECOVERED_JUMPTABLE)(pTVar2,pTVar3->vtable[pIVar4[uVar7].offset].method,UNRECOVERED_JUMPTABLE);
						return pSVar6;
					}
					uVar7 = uVar7 + 1;
				} while (uVar7 < uVar1);
			}
			ppcVar5 = (code **)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformSave_TypeInfo,0);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar6 = (System_String_o *)(**ppcVar5)(pTVar2,ppcVar5[1],*ppcVar5);
			return pSVar6;
		}
		return (System_String_o *)0x0;
	}
}
