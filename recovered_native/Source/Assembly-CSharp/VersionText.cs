// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: VersionText
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class VersionText : MonoBehaviour // TypeDefIndex: 188
{
	// Fields
	public TextMeshProUGUI Txt; // 0x20
	private readonly string _buildVersionPath; // 0x28

	// Methods

	// RVA: 0x4AA8D0 Offset: 0x4A9CD0 VA: 0x1804AA8D0
	private void Awake()
	{
		// Ghidra: void VersionText__Awake(VersionText_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442308 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_VersionText_OnShowVersionTextChanged__);
			DAT_183442308 = '\x01';
		}
		VersionText__LogVersionText(this);
		VersionText__OnShowVersionTextChanged(this);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnShowVersionTextChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_VersionText_OnShowVersionTextChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnShowVersionTextChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnShowVersionTextChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnShowVersionTextChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x4AAA20 Offset: 0x4A9E20 VA: 0x1804AAA20
	private void LogVersionText()
	{
		// Ghidra: void VersionText__LogVersionText(VersionText_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_TextAsset_o *__this_00;
		System_String_o *pSVar2;
		System_String_array *pSVar3;
		System_String_array *values;
		int32_t aiStackX_8 [2];
		System_DateTime_Fields SStackX_18;

		if (DAT_183442309 == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Resources_Load<TextAsset>__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_8239/*"Version "*/);
			FUN_1802b54c0(&StringLiteral_4330/*" UTC"*/);
			FUN_1802b54c0(&StringLiteral_8557/*"' on "*/);
			FUN_1802b54c0(&StringLiteral_13034/*"00#"*/);
			FUN_1802b54c0(&StringLiteral_12738/*"Launched version '"*/);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			FUN_1802b54c0(&StringLiteral_14355/*"MMM dd yy @ HH:mm"*/);
			FUN_1802b54c0(&StringLiteral_3686/*" ("*/);
			FUN_1802b54c0(&StringLiteral_12194/*"."*/);
			DAT_183442309 = '\x01';
		}
		__this_00 = (UnityEngine_TextAsset_o *)UnityEngine_Resources__Load<object> (this->_buildVersionPath,(MethodInfo_9C6420 *)Method_UnityEngine_Resources_Load<TextAsset>__);
		if (__this_00 != (UnityEngine_TextAsset_o *)0x0) {
			pSVar2 = UnityEngine_TextAsset__ToString__ICF2(__this_00);
			if (pSVar2 != (System_String_o *)0x0) {
				pSVar3 = System_String__Split(pSVar2,10,0);
				values = (System_String_array *)FUN_1802b4870(string___TypeInfo,7);
				if (values != (System_String_array *)0x0) {
					if (*(int *)&values->max_length != 0) {
						values->m_Items[0] = "Version ";
						thunk_FUN_180331db0(values->m_Items);
						if (pSVar3 == (System_String_array *)0x0) goto LAB_1804aad91;
						if (*(int *)&pSVar3->max_length != 0) {
							if (pSVar3->m_Items[0] == (System_String_o *)0x0) goto LAB_1804aad91;
							pSVar2 = System_String__Trim(pSVar3->m_Items[0]);
							if (1 < *(uint *)&values->max_length) {
								values->m_Items[1] = pSVar2;
								thunk_FUN_180331db0(values->m_Items + 1,pSVar2);
								if (2 < *(uint *)&values->max_length) {
									values->m_Items[2] = ".";
									thunk_FUN_180331db0(values->m_Items + 2);
									if (1 < *(uint *)&pSVar3->max_length) {
										aiStackX_8[0] = System_Int32__Parse(pSVar3->m_Items[1]);
										pSVar2 = System_Int32__ToString((int32_t)aiStackX_8,"00#");
										if (3 < *(uint *)&values->max_length) {
											values->m_Items[3] = pSVar2;
											thunk_FUN_180331db0(values->m_Items + 3,pSVar2);
											if (4 < *(uint *)&values->max_length) {
												values->m_Items[4] = " (";
												thunk_FUN_180331db0(values->m_Items + 4);
												if (2 < *(uint *)&pSVar3->max_length) {
													if (pSVar3->m_Items[2] == (System_String_o *)0x0) goto LAB_1804aad91;
													pSVar2 = System_String__Trim(pSVar3->m_Items[2]);
													if (5 < *(uint *)&values->max_length) {
														values->m_Items[5] = pSVar2;
														thunk_FUN_180331db0(values->m_Items + 5,pSVar2);
														if (6 < *(uint *)&values->max_length) {
															values->m_Items[6] = ")";
															thunk_FUN_180331db0(values->m_Items + 6);
															pSVar2 = System_String__Concat(values);
															pSVar3 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
															if (pSVar3 == (System_String_array *)0x0) goto LAB_1804aad91;
															if (*(int *)&pSVar3->max_length != 0) {
																pSVar3->m_Items[0] = "Launched version '";
																thunk_FUN_180331db0(pSVar3->m_Items);
																if (1 < *(uint *)&pSVar3->max_length) {
																	pSVar3->m_Items[1] = pSVar2;
																	thunk_FUN_180331db0(pSVar3->m_Items + 1,pSVar2);
																	if (2 < *(uint *)&pSVar3->max_length) {
																		pSVar3->m_Items[2] = "' on ";
																		thunk_FUN_180331db0(pSVar3->m_Items + 2);
																		SStackX_18._dateData = (uint64_t)System_DateTime__get_UtcNow();
																		pSVar2 = System_DateTime__ToString((System_DateTime_o)&SStackX_18,"MMM dd yy @ HH:mm");
																		if (3 < *(uint *)&pSVar3->max_length) {
																			pSVar3->m_Items[3] = pSVar2;
																			thunk_FUN_180331db0(pSVar3->m_Items + 3,pSVar2);
																			if (4 < *(uint *)&pSVar3->max_length) {
																				pSVar3->m_Items[4] = " UTC";
																				thunk_FUN_180331db0(pSVar3->m_Items + 4);
																				pSVar2 = System_String__Concat(pSVar3);
																				UnityEngine_Debug__Log((Il2CppObject *)pSVar2);
																				return;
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
					}
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
		}
	LAB_1804aad91:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4AADA0 Offset: 0x4AA1A0 VA: 0x1804AADA0
	private void OnShowVersionTextChanged()
	{
		// Ghidra: void VersionText__OnShowVersionTextChanged(VersionText_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *pUVar3;
		UnityEngine_TextAsset_o *__this_00;
		System_String_o *pSVar4;
		System_String_array *pSVar5;
		System_String_array *values;
		int32_t aiStackX_18 [4];

		if (DAT_18344230a == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Resources_Load<TextAsset>__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_8239/*"Version "*/);
			FUN_1802b54c0(&StringLiteral_13034/*"00#"*/);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			FUN_1802b54c0(&StringLiteral_3686/*" ("*/);
			FUN_1802b54c0(&StringLiteral_12194/*"."*/);
			DAT_18344230a = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText == false) {
			pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,false);
				return;
			}
		}
		else {
			pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,true);
				__this_00 = (UnityEngine_TextAsset_o *)UnityEngine_Resources__Load<object> (this->_buildVersionPath,(MethodInfo_9C6420 *)Method_UnityEngine_Resources_Load<TextAsset>__);
				if (__this_00 != (UnityEngine_TextAsset_o *)0x0) {
					pSVar4 = UnityEngine_TextAsset__ToString__ICF2(__this_00);
					if (pSVar4 != (System_String_o *)0x0) {
						pSVar5 = System_String__Split(pSVar4,10,0);
						values = (System_String_array *)FUN_1802b4870(string___TypeInfo,7);
						if (values != (System_String_array *)0x0) {
							if (*(int *)&values->max_length != 0) {
								values->m_Items[0] = "Version ";
								thunk_FUN_180331db0(values->m_Items);
								if (pSVar5 == (System_String_array *)0x0) goto LAB_1804ab05e;
								if (*(int *)&pSVar5->max_length != 0) {
									if (pSVar5->m_Items[0] == (System_String_o *)0x0) goto LAB_1804ab05e;
									pSVar4 = System_String__Trim(pSVar5->m_Items[0]);
									if (1 < *(uint *)&values->max_length) {
										values->m_Items[1] = pSVar4;
										thunk_FUN_180331db0(values->m_Items + 1,pSVar4);
										if (2 < *(uint *)&values->max_length) {
											values->m_Items[2] = ".";
											thunk_FUN_180331db0(values->m_Items + 2);
											if (1 < *(uint *)&pSVar5->max_length) {
												aiStackX_18[0] = System_Int32__Parse(pSVar5->m_Items[1]);
												pSVar4 = System_Int32__ToString((int32_t)aiStackX_18,"00#");
												if (3 < *(uint *)&values->max_length) {
													values->m_Items[3] = pSVar4;
													thunk_FUN_180331db0(values->m_Items + 3,pSVar4);
													if (4 < *(uint *)&values->max_length) {
														values->m_Items[4] = " (";
														thunk_FUN_180331db0(values->m_Items + 4);
														if (2 < *(uint *)&pSVar5->max_length) {
															if (pSVar5->m_Items[2] == (System_String_o *)0x0) goto LAB_1804ab05e;
															pSVar4 = System_String__Trim(pSVar5->m_Items[2]);
															if (5 < *(uint *)&values->max_length) {
																values->m_Items[5] = pSVar4;
																thunk_FUN_180331db0(values->m_Items + 5,pSVar4);
																if (6 < *(uint *)&values->max_length) {
																	values->m_Items[6] = ")";
																	thunk_FUN_180331db0(values->m_Items + 6);
																	pSVar4 = System_String__Concat(values);
																	pTVar1 = this->Txt;
																	if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
																		pTVar1->set_text(pSVar4) /*virtual slot 66*/;
																		return;
																	}
																	goto LAB_1804ab05e;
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
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
					}
				}
			}
		}
	LAB_1804ab05e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4AB070 Offset: 0x4AA470 VA: 0x1804AB070
	public void .ctor()
	{
		// Ghidra: void VersionText___ctor(VersionText_o *this, MethodInfo *method)
		if (DAT_18344230b == '\0') {
			FUN_1802b54c0(&StringLiteral_4305/*"BuildVersion"*/);
			DAT_18344230b = '\x01';
		}
		this->_buildVersionPath = "BuildVersion";
		thunk_FUN_180331db0(&this->_buildVersionPath);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
