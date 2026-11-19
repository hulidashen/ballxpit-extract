// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.BaseSpecializationManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class BaseSpecializationManager // TypeDefIndex: 1702
{
	// Fields
	public string[] mSpecializations; // 0x10
	public Dictionary<string, string> mSpecializationsFallbacks; // 0x18

	// Methods

	// RVA: 0x684E90 Offset: 0x684290 VA: 0x180684E90 Slot: 4
	public virtual void InitializeSpecializations()
	{
		// Ghidra: void I2_Loc_BaseSpecializationManager__InitializeSpecializations(I2_Loc_BaseSpecializationManager_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_OrdinalCaseSensitiveComparer_o *comparer;
		code *pcVar4;
		System_String_array *pSVar5;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		uint uVar6;

		if (DAT_1834431a2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_7651/*"VR"*/);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_2705/*"Touch"*/);
			FUN_1802b54c0(&StringLiteral_2730/*"PS4"*/);
			FUN_1802b54c0(&StringLiteral_1110/*"Android"*/);
			FUN_1802b54c0(&StringLiteral_10799/*"Controller"*/);
			FUN_1802b54c0(&StringLiteral_8603/*"ViveVR"*/);
			FUN_1802b54c0(&StringLiteral_10058/*"XBox"*/);
			FUN_1802b54c0(&StringLiteral_1777/*"OculusVR"*/);
			FUN_1802b54c0(&StringLiteral_2604/*"PC"*/);
			FUN_1802b54c0(&StringLiteral_2909/*"GearVR"*/);
			FUN_1802b54c0(&StringLiteral_13273/*"Switch"*/);
			FUN_1802b54c0(&StringLiteral_2744/*"PS5"*/);
			FUN_1802b54c0(&StringLiteral_5763/*"IOS"*/);
			DAT_1834431a2 = '\x01';
		}
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xe);
		if (pSVar5 == (System_String_array *)0x0) {
	LAB_1806852e3:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = "Any";
			thunk_FUN_180331db0(pSVar5->m_Items);
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = "PC";
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = "Touch";
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					if (3 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[3] = "Controller";
						thunk_FUN_180331db0(pSVar5->m_Items + 3);
						if (4 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[4] = "VR";
							thunk_FUN_180331db0(pSVar5->m_Items + 4);
							if (5 < *(uint *)&pSVar5->max_length) {
								pSVar5->m_Items[5] = "XBox";
								thunk_FUN_180331db0(pSVar5->m_Items + 5);
								if (6 < *(uint *)&pSVar5->max_length) {
									pSVar5->m_Items[6] = "PS4";
									thunk_FUN_180331db0(pSVar5->m_Items + 6);
									if (7 < *(uint *)&pSVar5->max_length) {
										pSVar5->m_Items[7] = "PS5";
										thunk_FUN_180331db0(pSVar5->m_Items + 7);
										if (8 < *(uint *)&pSVar5->max_length) {
											pSVar5->m_Items[8] = "OculusVR";
											thunk_FUN_180331db0(pSVar5->m_Items + 8);
											if (9 < *(uint *)&pSVar5->max_length) {
												pSVar5->m_Items[9] = "ViveVR";
												thunk_FUN_180331db0(pSVar5->m_Items + 9);
												if (10 < *(uint *)&pSVar5->max_length) {
													pSVar5->m_Items[10] = "GearVR";
													thunk_FUN_180331db0(pSVar5->m_Items + 10);
													if (0xb < *(uint *)&pSVar5->max_length) {
														pSVar5->m_Items[0xb] = "Android";
														thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
														if (0xc < *(uint *)&pSVar5->max_length) {
															pSVar5->m_Items[0xc] = "IOS";
															thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
															if (0xd < *(uint *)&pSVar5->max_length) {
																pSVar5->m_Items[0xd] = "Switch";
																thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
																this->mSpecializations = pSVar5;
																thunk_FUN_180331db0(&this->fields,pSVar5);
																if (DAT_1834431bd == '\0') {
																	FUN_1802b54c0(&System_StringComparer_TypeInfo);
																	DAT_1834431bd = '\x01';
																}
																comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
																__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
																System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,(MethodInfo_1001A50 *)Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
																if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
																	System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)"XBox",(Il2CppObject *)"Controller",(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
																	System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)"PS4",(Il2CppObject *)"Controller",(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
																	System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)"OculusVR",(Il2CppObject *)"VR",(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
																	System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)"ViveVR",(Il2CppObject *)"VR",(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
																	System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)"GearVR",(Il2CppObject *)"VR",(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
																	System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)"Android",(Il2CppObject *)"Touch",(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
																	System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)"IOS",(Il2CppObject *)"Touch",(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
																	this->mSpecializationsFallbacks = (System_Collections_Generic_Dictionary_string__string__o *)__this_00;
																	if (_DAT_183459b48 != 0) {
																		uVar6 = (uint)((ulonglong) &this->mSpecializationsFallbacks >> 0xc);
																		puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
																		do {
																			uVar3 = *puVar1;
																			LOCK();
																			uVar2 = *puVar1;
																			if (uVar3 == uVar2) {
																				*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
																			}
																			UNLOCK();
																		} while (uVar3 != uVar2);
																	}
																	return;
																}
																goto LAB_1806852e3;
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x684DA0 Offset: 0x6841A0 VA: 0x180684DA0 Slot: 5
	public virtual string GetCurrentSpecialization()
	{
		// Ghidra: System_String_o * I2_Loc_BaseSpecializationManager__GetCurrentSpecialization(I2_Loc_BaseSpecializationManager_o *this, MethodInfo *method)
		if (DAT_1834431a3 == '\0') {
			FUN_1802b54c0(&StringLiteral_2604/*"PC"*/);
			DAT_1834431a3 = '\x01';
		}
		if (this->mSpecializations == (System_String_array *)0x0) {
			this->InitializeSpecializations() /*virtual slot 4*/;
		}
		return "PC";
	}

	// RVA: 0x6852F0 Offset: 0x6846F0 VA: 0x1806852F0
	private bool IsTouchInputSupported()
	{
		// Ghidra: bool I2_Loc_BaseSpecializationManager__IsTouchInputSupported(I2_Loc_BaseSpecializationManager_o *this, MethodInfo *method)
		if (DAT_1834431a4 == '\0') {
			FUN_1802b54c0(&UnityEngine_InputSystem_Touchscreen_TypeInfo);
			DAT_1834431a4 = '\x01';
		}
		if (DAT_1834431be == '\0') {
			FUN_1802b54c0(&UnityEngine_InputSystem_Touchscreen_TypeInfo);
			DAT_1834431be = '\x01';
		}
		return UnityEngine_InputSystem_Touchscreen_TypeInfo->static_fields->_current_k__BackingField != (UnityEngine_InputSystem_Touchscreen_o *)0x0;
	}

	// RVA: 0x684DF0 Offset: 0x6841F0 VA: 0x180684DF0 Slot: 6
	public virtual string GetFallbackSpecialization(string specialization)
	{
		// Ghidra: System_String_o * I2_Loc_BaseSpecializationManager__GetFallbackSpecialization(I2_Loc_BaseSpecializationManager_o *this, System_String_o *specialization, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		bool bVar2;
		System_String_o *pSVar3;
		System_String_o *pSStackX_8;

		if (DAT_1834431a5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			DAT_1834431a5 = '\x01';
		}
		pSStackX_8 = (System_String_o *)0x0;
		if (this->mSpecializationsFallbacks == (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
			this->InitializeSpecializations() /*virtual slot 4*/;
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->mSpecializationsFallbacks;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_00,(Il2CppObject *)specialization,(Il2CppObject **)&pSStackX_8,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
			if (!bVar2) {
				pSStackX_8 = "Any";
			}
			return pSStackX_8;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
