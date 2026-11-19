// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SettingsScreen（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SettingsScreen : MonoBehaviour // TypeDefIndex: 1175
{
	// Fields
	public static readonly OptionType[][] OptionsByFilter; // 0x0
	[NamedArray(typeof(SettingsFilter))]
	public CoolButton[] FilterBtns; // 0x20
	public OverlayUI Owner; // 0x28
	public SettingsFilter CurFilter; // 0x30
	public SerializedObjectPool<SettingsItem> ItemPool; // 0x38
	public GameObject WrapperLanguages; // 0x40
	public CoolSelectableWrapper LanguagesSelectable; // 0x48
	public GridLayoutGroup LanguageGrid; // 0x50
	public ScrollRect ScrlSettings; // 0x58
	public CoolButtonGroup SettingsGrp; // 0x60
	public CoolSelectableWrapper SettingsWrapper; // 0x68
	private List<Resolution> _resolutionList; // 0x70
	public List<string> ResolutionStr; // 0x78
	private int _curResolutionIdx; // 0x80
	public GameObject WrapperRemap; // 0x88
	public CoolSelectableWrapper RemapSelectable; // 0x90
	private SettingsItem _selectedSettingsItem; // 0x98
	private SettingsRemapItem _selectedRemapItem; // 0xA0
	private int _selectedRemapIdx; // 0xA8
	private float _remapSelectTime; // 0xAC
	public SerializedObjectPool<SettingsRemapItem> RemapItemPool; // 0xB0
	public Transform WrapperRemapHeaderGame; // 0xB8
	public Transform WrapperRemapHeaderBase; // 0xC0
	public Transform WrapperRemapHeaderHarvest; // 0xC8
	public Transform RemapResetSpacer; // 0xD0
	public CoolButton BtnRemapReset; // 0xD8

	// Methods

	// RVA: 0x57C280 Offset: 0x57B680 VA: 0x18057C280
	private void Awake()
	{
		// Ghidra: void SettingsScreen__Awake(SettingsScreen_o *this, MethodInfo *method)
		int32_t *piVar1;
		System_Guid_o *pSVar2;
		uint uVar3;
		CoolButton_array *pCVar4;
		CoolButton_o *pCVar5;
		CoolButtonGroup_o *pCVar6;
		DelegateUtl_CoolButtonEvent_o *a;
		DelegateUtl_CoolButtonChangedEvent_o *a_00;
		System_Collections_Generic_List_string__o *pSVar7;
		System_Collections_Generic_List_Guid__o *__this_00;
		System_Guid_array *pSVar8;
		InputMgr_o *pIVar9;
		code *pcVar10;
		MethodInfo *pMVar11;
		UnityEngine_RectInt_Fields UVar12;
		bool bVar13;
		int32_t iVar14;
		int32_t iVar15;
		System_Action_o *pSVar16;
		DelegateUtl_NoArgsEvent_o *pDVar17;
		System_IOAsyncCallback_o *__this_01;
		System_EventHandler_o *__this_02;
		UnityEngine_Resolution_array *source;
		System_Func_Resolution__int__o *keySelector;
		System_Linq_IOrderedEnumerable_TSource__o *source_00;
		System_Collections_Generic_List_Guid__o *__this_03;
		System_String_o *pSVar18;
		System_String_o *str2;
		DelegateUtl_NoArgsEvent_o *pDVar19;
		int index;
		DelegateUtl_NoArgsEvent_o *pDVar20;
		DelegateUtl_NoArgsEvent_o *pDVar21;
		bool bVar22;
		int32_t aiStackX_8 [2];
		undefined auStack_58 [4];
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		System_Guid_o SStack_48;
		System_Guid_o SStack_38;

		if (DAT_183442879 == '\0') {
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_OrderBy<Resolution,_int>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ToList<Resolution>__);
			FUN_1802b54c0(&System_Func<Resolution,_int>_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>_get_Item__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SettingsScreen_OnAudioClicked__);
			FUN_1802b54c0(&Method_SettingsScreen_OnFontTypeChanged__);
			FUN_1802b54c0(&Method_SettingsScreen_OnGeneralClicked__);
			FUN_1802b54c0(&Method_SettingsScreen_OnGrpEntered__);
			FUN_1802b54c0(&Method_SettingsScreen_OnGrpNav__);
			FUN_1802b54c0(&Method_SettingsScreen_OnInputTypeChanged__);
			FUN_1802b54c0(&Method_SettingsScreen_OnLanguageChanged__);
			FUN_1802b54c0(&Method_SettingsScreen_OnResetRemapClicked__);
			FUN_1802b54c0(&Method_SettingsScreen_OnResolutionChanged__);
			FUN_1802b54c0(&Method_SettingsScreen_OnTwitchClicked__);
			FUN_1802b54c0(&Method_SettingsScreen_OnVideoClicked__);
			FUN_1802b54c0(&Method_SettingsScreen_<>c_<Awake>b__26_0__);
			FUN_1802b54c0(&SettingsScreen_<>c_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6255/*" x "*/);
			DAT_183442879 = '\x01';
		}
		pCVar4 = this->FilterBtns;
		pDVar21 = (DelegateUtl_NoArgsEvent_o *)0x0;
		aiStackX_8[0] = 0;
		_auStack_58 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		if (pCVar4 != (CoolButton_array *)0x0) {
			if (*(int *)&pCVar4->max_length == 0) {
	LAB_18057cf76:
				FUN_1802b5700();
				pcVar10 = (code *)swi(3);
				(*pcVar10)();
				return;
			}
			pCVar5 = pCVar4->m_Items[0];
			if (pCVar5 != (CoolButton_o *)0x0) {
				pDVar19 = pCVar5->OnClicked;
				pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnGeneralClicked__);
				pDVar17 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
				pDVar19 = pDVar21;
				if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar20 = pDVar21;
					if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar20 = pDVar17;
					}
					if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar17);
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
					pCVar5->OnClicked = pDVar20;
					if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar19 = pDVar17;
					}
					if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar19);
				pCVar4 = this->FilterBtns;
				if (pCVar4 != (CoolButton_array *)0x0) {
					if (*(uint *)&pCVar4->max_length < 2) goto LAB_18057cf76;
					pCVar5 = pCVar4->m_Items[1];
					if (pCVar5 != (CoolButton_o *)0x0) {
						pDVar19 = pCVar5->OnClicked;
						pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnVideoClicked__);
						pDVar17 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
						pDVar19 = pDVar21;
						if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar20 = pDVar21;
							if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar20 = pDVar17;
							}
							if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar17);
								pcVar10 = (code *)swi(3);
								(*pcVar10)();
								return;
							}
							pCVar5->OnClicked = pDVar20;
							if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar19 = pDVar17;
							}
							if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar10 = (code *)swi(3);
								(*pcVar10)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar19);
						pCVar4 = this->FilterBtns;
						if (pCVar4 != (CoolButton_array *)0x0) {
							if (*(uint *)&pCVar4->max_length < 3) goto LAB_18057cf76;
							pCVar5 = pCVar4->m_Items[2];
							if (pCVar5 != (CoolButton_o *)0x0) {
								pDVar19 = pCVar5->OnClicked;
								pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnAudioClicked__);
								pDVar17 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
								pDVar19 = pDVar21;
								if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar20 = pDVar21;
									if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar20 = pDVar17;
									}
									if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar17);
										pcVar10 = (code *)swi(3);
										(*pcVar10)();
										return;
									}
									pCVar5->OnClicked = pDVar20;
									if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar19 = pDVar17;
									}
									if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar10 = (code *)swi(3);
										(*pcVar10)();
										return;
									}
								}
								thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar19);
								pCVar4 = this->FilterBtns;
								if (pCVar4 != (CoolButton_array *)0x0) {
									if (*(uint *)&pCVar4->max_length < 4) goto LAB_18057cf76;
									pCVar5 = pCVar4->m_Items[3];
									if (pCVar5 != (CoolButton_o *)0x0) {
										pDVar19 = pCVar5->OnClicked;
										pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnTwitchClicked__);
										pDVar17 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
										pDVar19 = pDVar21;
										if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
										}
										else {
											pDVar20 = pDVar21;
											if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar20 = pDVar17;
											}
											if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar17);
												pcVar10 = (code *)swi(3);
												(*pcVar10)();
												return;
											}
											pCVar5->OnClicked = pDVar20;
											if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar19 = pDVar17;
											}
											if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
												pcVar10 = (code *)swi(3);
												(*pcVar10)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar19);
										pCVar6 = this->SettingsGrp;
										if (pCVar6 != (CoolButtonGroup_o *)0x0) {
											a = pCVar6->OnGroupEntered;
											__this_01 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
											System_IOAsyncCallback___ctor__ICF7(__this_01,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnGrpEntered__);
											pDVar17 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_01);
											pDVar19 = pDVar21;
											if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												pCVar6->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
											}
											else {
												pDVar20 = pDVar21;
												if (pDVar17->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_CoolButtonEvent_TypeInfo) {
													pDVar20 = pDVar17;
												}
												if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar17);
													pcVar10 = (code *)swi(3);
													(*pcVar10)();
													return;
												}
												pCVar6->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar20;
												if (pDVar17->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_CoolButtonEvent_TypeInfo) {
													pDVar19 = pDVar17;
												}
												if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar17,DelegateUtl_CoolButtonEvent_TypeInfo);
													pcVar10 = (code *)swi(3);
													(*pcVar10)();
													return;
												}
											}
											thunk_FUN_180331db0(&pCVar6->OnGroupEntered,pDVar19);
											pCVar6 = this->SettingsGrp;
											if (pCVar6 != (CoolButtonGroup_o *)0x0) {
												a_00 = pCVar6->OnGroupNav;
												__this_02 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
												System_EventHandler___ctor__ICF34(__this_02,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnGrpNav__);
												pDVar17 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a_00,(System_Delegate_o *)__this_02);
												pDVar19 = pDVar21;
												if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													pCVar6->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
												}
												else {
													pDVar20 = pDVar21;
													if (pDVar17->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
														pDVar20 = pDVar17;
													}
													if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar17);
														pcVar10 = (code *)swi(3);
														(*pcVar10)();
														return;
													}
													pCVar6->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar20;
													if (pDVar17->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
														pDVar19 = pDVar17;
													}
													if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar17,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
														pcVar10 = (code *)swi(3);
														(*pcVar10)();
														return;
													}
												}
												thunk_FUN_180331db0(&pCVar6->OnGroupNav,pDVar19);
												source = UnityEngine_Screen__get_resolutions();
												keySelector = SettingsScreen_<>c_TypeInfo->static_fields->__9__26_0;
												if (keySelector == (System_Func_Resolution__int__o *)0x0) {
													keySelector = (System_Func_Resolution__int__o *)thunk_FUN_1802f0450(System_Func<Resolution,_int>_TypeInfo);
													System_Func<RectInt,_int>___ctor();
													SettingsScreen_<>c_TypeInfo->static_fields->__9__26_0 = keySelector;
													thunk_FUN_180331db0(&SettingsScreen_<>c_TypeInfo->static_fields->__9__26_0,keySelector);
												}
												source_00 = System_Linq_Enumerable__OrderBy<object,_int> ((System_Collections_Generic_IEnumerable_TSource__o *)source,(System_Func_TSource__TKey__o *)keySelector,(MethodInfo_8EE970 *)Method_System_Linq_Enumerable_OrderBy<Resolution,_int>__);
												__this_03 = (System_Collections_Generic_List_Guid__o *)System_Linq_Enumerable__ToList<Resolution> ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,(MethodInfo_8F5C50 *)Method_System_Linq_Enumerable_ToList<Resolution>__);
												pDVar19 = pDVar21;
												if (__this_03 != (System_Collections_Generic_List_Guid__o *)0x0) {
													while (index = (int)pDVar19, index < __this_03->_size) {
														System_Collections_Generic_List<Guid>__get_Item(&SStack_48,__this_03,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<Resolution>_get_Item__);
														uStack_54 = SStack_48._4_4_;
														auStack_58 = (undefined  [4])SStack_48._a;
														uStack_50._0_1_ = SStack_48._d;
														uStack_50._1_1_ = SStack_48._e;
														uStack_50._2_1_ = SStack_48._f;
														uStack_50._3_1_ = SStack_48._g;
														uStack_4c = SStack_48._12_4_;
														iVar14 = UnityEngine_RectInt__get_y__ICF10((UnityEngine_RectInt_o *)auStack_58);
														if (0x2cf < iVar14) {
															aiStackX_8[0] = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)auStack_58);
															pSVar18 = System_Int32__ToString((int32_t)aiStackX_8);
															aiStackX_8[0] = UnityEngine_RectInt__get_y__ICF10((UnityEngine_RectInt_o *)auStack_58);
															str2 = System_Int32__ToString((int32_t)aiStackX_8);
															pSVar18 = System_String__Concat(pSVar18," x ",str2);
															iVar14 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)auStack_58);
															iVar15 = UnityEngine_Screen__get_width();
															if (iVar14 == iVar15) {
																iVar14 = UnityEngine_RectInt__get_y__ICF10((UnityEngine_RectInt_o *)auStack_58);
																iVar15 = UnityEngine_Screen__get_height();
																bVar22 = iVar14 == iVar15;
															}
															else {
																bVar22 = false;
															}
															pSVar7 = this->ResolutionStr;
															if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18057ce83;
															bVar13 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pSVar18,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<string>_Contains__);
															if (!bVar13) {
																pSVar7 = this->ResolutionStr;
																if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18057ce83;
																FUN_180001f30(pSVar7,pSVar18,Method_System_Collections_Generic_List<string>_Add__);
																UVar12 = _auStack_58;
																pMVar11 = Method_System_Collections_Generic_List<Resolution>_Add__;
																__this_00 = (System_Collections_Generic_List_Guid__o *)this->_resolutionList;
																if (__this_00 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_18057ce83;
																piVar1 = &__this_00->_version;
																*piVar1 = *piVar1 + 1;
																pSVar8 = __this_00->_items;
																if (pSVar8 == (System_Guid_array *)0x0) goto LAB_18057ce83;
																uVar3 = __this_00->_size;
																if (uVar3 < *(uint *)&pSVar8->max_length) {
																	__this_00->_size = uVar3 + 1;
																	if (*(uint *)&pSVar8->max_length <= uVar3) goto LAB_18057cf76;
																	pSVar2 = pSVar8->m_Items + (int)uVar3;
																	pSVar2->_a = (int32_t)auStack_58;
																	pSVar2->_b = (undefined2)uStack_54;
																	pSVar2->_c = uStack_54._2_2_;
																	pSVar2->_d = (undefined)uStack_50;
																	pSVar2->_e = uStack_50._1_1_;
																	pSVar2->_f = uStack_50._2_1_;
																	pSVar2->_g = uStack_50._3_1_;
																	pSVar2->_h = (undefined)uStack_4c;
																	pSVar2->_i = uStack_4c._1_1_;
																	pSVar2->_j = uStack_4c._2_1_;
																	pSVar2->_k = uStack_4c._3_1_;
																	_auStack_58 = UVar12;
																}
																else {
																	SStack_38._a = (int32_t)auStack_58;
																	SStack_38._4_4_ = uStack_54;
																	SStack_38._8_4_ = uStack_50;
																	SStack_38._12_4_ = uStack_4c;
																	System_Collections_Generic_List<Guid>__AddWithResize(__this_00,&SStack_38,(MethodInfo_13534D0 *)pMVar11->klass->rgctx_data[0xe].method);
																}
																if (bVar22) {
																	pSVar7 = this->ResolutionStr;
																	if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18057ce83;
																	this->_curResolutionIdx = pSVar7->_size + -1;
																}
															}
														}
														pDVar19 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(index + 1);
													}
													pCVar5 = this->BtnRemapReset;
													if (pCVar5 != (CoolButton_o *)0x0) {
														pDVar19 = pCVar5->OnClicked;
														pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
														System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnResetRemapClicked__);
														pDVar17 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
														pDVar19 = pDVar21;
														if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
														}
														else {
															pDVar20 = pDVar21;
															if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar20 = pDVar17;
															}
															if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar17);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
															pCVar5->OnClicked = pDVar20;
															if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar19 = pDVar17;
															}
															if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
														}
														thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar19);
														pDVar19 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
														pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
														System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnFontTypeChanged__);
														pDVar19 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
														if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
														}
														else {
															pDVar17 = pDVar21;
															if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar17 = pDVar19;
															}
															if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
															PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar17;
															pDVar17 = pDVar21;
															if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar17 = pDVar19;
															}
															if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
														}
														thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged);
														pDVar19 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
														pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
														System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnLanguageChanged__);
														pDVar19 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
														if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
														}
														else {
															pDVar17 = pDVar21;
															if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar17 = pDVar19;
															}
															if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
															PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar17;
															pDVar17 = pDVar21;
															if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar17 = pDVar19;
															}
															if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
														}
														thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged);
														pDVar19 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
														pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
														System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnResolutionChanged__);
														pDVar19 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
														if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
														}
														else {
															pDVar17 = pDVar21;
															if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar17 = pDVar19;
															}
															if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
															PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar17;
															pDVar17 = pDVar21;
															if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																pDVar17 = pDVar19;
															}
															if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
																pcVar10 = (code *)swi(3);
																(*pcVar10)();
																return;
															}
														}
														thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
														pIVar9 = InputMgr_TypeInfo->static_fields->I;
														if (pIVar9 != (InputMgr_o *)0x0) {
															pDVar19 = pIVar9->OnInputTypeChanged;
															pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
															System_Action___ctor__ICF34(pSVar16,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnInputTypeChanged__);
															pDVar19 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16);
															if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																pIVar9->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
															}
															else {
																pDVar17 = pDVar21;
																if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																	pDVar17 = pDVar19;
																}
																if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	FUN_1802b4830(pDVar19);
																	pcVar10 = (code *)swi(3);
																	(*pcVar10)();
																	return;
																}
																pIVar9->OnInputTypeChanged = pDVar17;
																if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
																	pDVar21 = pDVar19;
																}
																if (pDVar21 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	FUN_1802b4830(pDVar19);
																	pcVar10 = (code *)swi(3);
																	(*pcVar10)();
																	return;
																}
															}
															thunk_FUN_180331db0(&pIVar9->OnInputTypeChanged,pDVar21);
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
	LAB_18057ce83:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x57F590 Offset: 0x57E990 VA: 0x18057F590
	private void Start()
	{
		// Ghidra: void SettingsScreen__Start(SettingsScreen_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TwitchMgr_o *pTVar4;
		code *pcVar5;
		System_Action_o *pSVar6;
		TwitchMgr_NoArgsEvent_o *pTVar7;
		TwitchMgr_NoArgsEvent_o *pTVar8;
		uint uVar9;

		if (DAT_18344287a == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_SettingsScreen_MyUpdate__);
			FUN_1802b54c0(&Method_SettingsScreen_OnTwitchAuthenticated__);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			DAT_18344287a = '\x01';
		}
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_MyUpdate__);
		MECUtl__RunEmulateUpdate(pSVar6,(UnityEngine_MonoBehaviour_o *)this,0);
		pTVar4 = TwitchMgr_TypeInfo->static_fields->I;
		if (pTVar4 == (TwitchMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pTVar7 = pTVar4->OnAuthChanged;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(TwitchMgr_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnTwitchAuthenticated__);
		pTVar7 = (TwitchMgr_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pTVar7,(System_Delegate_o *)pSVar6);
		if (pTVar7 == (TwitchMgr_NoArgsEvent_o *)0x0) {
			pTVar4->OnAuthChanged = (TwitchMgr_NoArgsEvent_o *)0x0;
		}
		else {
			pTVar8 = (TwitchMgr_NoArgsEvent_o *)0x0;
			if (pTVar7->klass == TwitchMgr_NoArgsEvent_TypeInfo) {
				pTVar8 = pTVar7;
			}
			if (pTVar8 == (TwitchMgr_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pTVar7,TwitchMgr_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pTVar4->OnAuthChanged = pTVar8;
			pTVar8 = (TwitchMgr_NoArgsEvent_o *)0x0;
			if (pTVar7->klass == TwitchMgr_NoArgsEvent_TypeInfo) {
				pTVar8 = pTVar7;
			}
			if (pTVar8 == (TwitchMgr_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pTVar7,TwitchMgr_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar9 = (uint)((ulonglong)&pTVar4->OnAuthChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x57DE30 Offset: 0x57D230 VA: 0x18057DE30
	private void OnDestroy()
	{
		// Ghidra: void SettingsScreen__OnDestroy(SettingsScreen_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		TwitchMgr_o *pTVar2;
		TwitchMgr_NoArgsEvent_o *source;
		code *pcVar3;
		bool bVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_18344287b == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SettingsScreen_OnFontTypeChanged__);
			FUN_1802b54c0(&Method_SettingsScreen_OnInputTypeChanged__);
			FUN_1802b54c0(&Method_SettingsScreen_OnLanguageChanged__);
			FUN_1802b54c0(&Method_SettingsScreen_OnResolutionChanged__);
			FUN_1802b54c0(&Method_SettingsScreen_OnTwitchAuthenticated__);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			DAT_18344287b = '\x01';
		}
		pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
		pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnFontTypeChanged__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar5);
		pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar7;
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged);
		pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
		pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnLanguageChanged__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar7;
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged);
		pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnResolutionChanged__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar7;
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18057e3b0;
			pDVar6 = pIVar1->OnInputTypeChanged;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnInputTypeChanged__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pIVar1->OnInputTypeChanged = pDVar7;
				pDVar7 = pDVar8;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged);
		}
		pTVar2 = TwitchMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pTVar2 = TwitchMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TwitchMgr_o *)0x0) {
	LAB_18057e3b0:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			source = pTVar2->OnAuthChanged;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(TwitchMgr_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_SettingsScreen_OnTwitchAuthenticated__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)pSVar5);
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pTVar2->OnAuthChanged = (TwitchMgr_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if ((TwitchMgr_NoArgsEvent_c *)pDVar6->klass == TwitchMgr_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pTVar2->OnAuthChanged = (TwitchMgr_NoArgsEvent_o *)pDVar7;
				if ((TwitchMgr_NoArgsEvent_c *)pDVar6->klass == TwitchMgr_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar6;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pTVar2->OnAuthChanged,pDVar8);
		}
		return;
	}

	// RVA: 0x57D2E0 Offset: 0x57C6E0 VA: 0x18057D2E0
	public void Init()
	{
		// Ghidra: void SettingsScreen__Init(SettingsScreen_o *this, MethodInfo *method)
		CoolButton_array *pCVar1;
		TwitchMgr_o *pTVar2;
		code *pcVar3;
		UnityEngine_Vector2_o value;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_UI_GridLayoutGroup_o *__this_01;
		float fVar4;

		if (DAT_18344287c == '\0') {
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			DAT_18344287c = '\x01';
		}
		SettingsScreen__SetFilter(this,0);
		if (DAT_18344288a == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344288a = '\x01';
		}
		if (0.75 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
			__this_01 = this->LanguageGrid;
			if (__this_01 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057d450;
			fVar4 = 190.0;
		}
		else {
			__this_01 = this->LanguageGrid;
			if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
				if (__this_01 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057d450;
				fVar4 = 210.0;
			}
			else {
				if (__this_01 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057d450;
				fVar4 = 270.0;
			}
		}
		value.y = 30.0;
		value.x = fVar4;
		UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_01,value);
		pCVar1 = this->FilterBtns;
		if (pCVar1 != (CoolButton_array *)0x0) {
			if (*(uint *)&pCVar1->max_length < 4) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (pCVar1->m_Items[3] != (CoolButton_o *)0x0) {
				__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1->m_Items[3]);
				pTVar2 = TwitchMgr_TypeInfo->static_fields->I;
				if ((pTVar2 != (TwitchMgr_o *)0x0) && (__this_00 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(__this_00,pTVar2->IsAuthed);
					return;
				}
			}
		}
	LAB_18057d450:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x57D4C0 Offset: 0x57C8C0 VA: 0x18057D4C0
	private void MyUpdate()
	{
		// Ghidra: void SettingsScreen__MyUpdate(SettingsScreen_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined auVar3 [16];
		undefined auVar4 [16];
		SettingsRemapItem_o *pSVar5;
		InputMgr_o *pIVar6;
		CoolButton_array *pCVar7;
		SettingsItem_o *pSVar8;
		Rewired_ReInput_ControllerHelper_PollingHelper_o *pRVar9;
		code *pcVar10;
		undefined auVar11 [16];
		undefined auVar12 [16];
		bool bVar13;
		int32_t iVar14;
		int32_t iVar15;
		Rewired_ReInput_ControllerHelper_o *pRVar16;
		Rewired_ControllerPollingInfo_o *pRVar17;
		System_String_o *pSVar18;
		System_String_array *values;
		System_String_o *pSVar19;
		float fVar20;
		char cVar21;
		undefined uVar22;
		undefined uVar23;
		undefined uVar24;
		undefined uVar25;
		undefined uVar26;
		undefined uVar27;
		undefined uVar28;
		undefined uVar29;
		undefined uVar30;
		undefined uVar31;
		undefined uVar32;
		undefined uVar33;
		undefined uVar34;
		undefined uVar35;
		undefined uVar36;
		undefined4 uVar37;
		undefined4 uVar38;
		undefined4 uVar39;
		undefined4 uVar40;
		undefined4 uVar41;
		undefined4 uVar42;
		int32_t iVar43;
		int32_t iVar44;
		int32_t iVar45;
		System_Enum_o SStack_a8;
		int32_t iStack_98;
		undefined auStack_88 [2];
		undefined uStack_86;
		undefined uStack_85;
		undefined uStack_84;
		undefined uStack_83;
		undefined uStack_82;
		undefined uStack_81;
		undefined uStack_80;
		undefined uStack_7f;
		undefined uStack_7e;
		undefined uStack_7d;
		undefined uStack_7c;
		undefined uStack_7b;
		undefined uStack_7a;
		undefined uStack_79;
		undefined auStack_78 [16];
		undefined auStack_68 [16];
		undefined8 uStack_58;

		if (DAT_18344287d == '\0') {
			FUN_1802b54c0(&ControllerBtn_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&KeyboardBtn_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_6569/*"detected controller "*/);
			FUN_1802b54c0(&StringLiteral_6576/*"detected kb "*/);
			FUN_1802b54c0(&StringLiteral_9648/*"("*/);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			FUN_1802b54c0(&StringLiteral_6590/*"detected mouse "*/);
			FUN_1802b54c0(&StringLiteral_5037/*" from "*/);
			DAT_18344287d = '\x01';
		}
		pSVar5 = this->_selectedRemapItem;
		bVar13 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0);
		if (bVar13) {
			pIVar6 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18057dd0b;
			bVar13 = InputMgr__IsBtnDown(pIVar6,1);
			if ((bVar13) && (0 < this->CurFilter)) {
				SettingsScreen__SetFilter(this,this->CurFilter + -1);
			}
			pIVar6 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18057dd0b;
			bVar13 = InputMgr__IsBtnDown(pIVar6,3);
			if (bVar13) {
				pCVar7 = this->FilterBtns;
				if (pCVar7 == (CoolButton_array *)0x0) goto LAB_18057dd0b;
				if (*(uint *)&pCVar7->max_length < 4) {
					FUN_1802b5700();
					pcVar10 = (code *)swi(3);
					(*pcVar10)();
					return;
				}
				if (pCVar7->m_Items[3] == (CoolButton_o *)0x0) goto LAB_18057dd0b;
				bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar7->m_Items[3]);
				if (((bVar13) && (this->CurFilter < 3)) || (this->CurFilter < 2)) {
					SettingsScreen__SetFilter(this,this->CurFilter + 1);
				}
			}
		}
		pSVar5 = this->_selectedRemapItem;
		bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0);
		if (bVar13) {
			fVar20 = UnityEngine_Time__get_time();
			if (0.1 < fVar20 - this->_remapSelectTime) {
				pIVar6 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18057dd0b;
				if (pIVar6->LastControlType == 0) {
					pRVar16 = Rewired_ReInput__get_controllers();
					if ((pRVar16 == (Rewired_ReInput_ControllerHelper_o *)0x0) || (pRVar9 = pRVar16->polling,pRVar9 == (Rewired_ReInput_ControllerHelper_PollingHelper_o *)0x0)) {
	LAB_18057dd0b:
						FUN_1802b5710();
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
					pRVar17 = Rewired_ReInput_ControllerHelper_PollingHelper__PollAllControllersOfTypeForFirstElementDown((Rewired_ControllerPollingInfo_o *)auStack_88,pRVar9,0);
					cVar21 = pRVar17->eiGQYPVInyqgnWCPuNpihcUjudnA;
					uVar22 = pRVar17->field_0x1;
					uVar23 = pRVar17->field_0x2;
					uVar24 = pRVar17->field_0x3;
					uVar25 = *(undefined *)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
					uVar26 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 1);
					uVar27 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 2);
					uVar28 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 3);
					uVar29 = *(undefined *)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
					uVar30 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 1);
					uVar31 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 2);
					uVar32 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 3);
					uVar33 = pRVar17->field_0xc;
					uVar34 = pRVar17->field_0xd;
					uVar35 = pRVar17->field_0xe;
					uVar36 = pRVar17->field_0xf;
					uVar41 = *(undefined4 *)&pRVar17->kDvqzdyheSskJPQnmoMrVkxwISlH;
					uVar42 = *(undefined4 *)((longlong)&pRVar17->kDvqzdyheSskJPQnmoMrVkxwISlH + 4);
					iVar15 = pRVar17->FzAhPmrrRsTdylPAdvLJbudrbZCt;
					iVar43 = pRVar17->mUhhLjGnIOgALxkVGCfAKXrVuhIf;
					auVar4._0_4_ = pRVar17->aXSaXznaLCMaUPllSpcbILmoYPYR;
					auVar4._4_4_ = pRVar17->rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
					auVar4._8_8_ = pRVar17->jbMsjfqvueqqYtXRzSoSkvbEzSEj;
					uVar37 = auVar4._0_4_;
					uVar38 = auVar4._4_4_;
					uVar39 = auVar4._8_4_;
					uVar40 = auVar4._12_4_;
					uVar1._0_4_ = pRVar17->NBtvAMLVODdLdoTGOoxiEyopKabl;
					uVar1._4_4_ = pRVar17->tbSjAlDdCboNYVMQekWPdppFnXErA;
					iVar44 = (int32_t)uVar1;
					iVar45 = (int32_t)((ulonglong)uVar1 >> 0x20);
					if ((bool)cVar21 == false) {
						pRVar16 = Rewired_ReInput__get_controllers();
						if ((pRVar16 != (Rewired_ReInput_ControllerHelper_o *)0x0) && (pRVar9 = pRVar16->polling,pRVar9 != (Rewired_ReInput_ControllerHelper_PollingHelper_o *)0x0)) {
							pRVar17 = Rewired_ReInput_ControllerHelper_PollingHelper__PollAllControllersOfTypeForFirstElementDown((Rewired_ControllerPollingInfo_o *)auStack_88,pRVar9,1);
							bVar13 = pRVar17->eiGQYPVInyqgnWCPuNpihcUjudnA;
							uVar22 = pRVar17->field_0x1;
							uVar23 = pRVar17->field_0x2;
							uVar24 = pRVar17->field_0x3;
							uVar25 = *(undefined *)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
							uVar26 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 1);
							uVar27 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 2);
							uVar28 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 3);
							uVar29 = *(undefined *)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
							uVar30 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 1);
							uVar31 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 2);
							uVar32 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 3);
							uVar33 = pRVar17->field_0xc;
							uVar34 = pRVar17->field_0xd;
							uVar35 = pRVar17->field_0xe;
							uVar36 = pRVar17->field_0xf;
							auVar11._0_8_ = pRVar17->kDvqzdyheSskJPQnmoMrVkxwISlH;
							auVar11._8_4_ = pRVar17->FzAhPmrrRsTdylPAdvLJbudrbZCt;
							auVar11._12_4_ = pRVar17->mUhhLjGnIOgALxkVGCfAKXrVuhIf;
							pSVar18 = pRVar17->jbMsjfqvueqqYtXRzSoSkvbEzSEj;
							auVar12._0_4_ = pRVar17->aXSaXznaLCMaUPllSpcbILmoYPYR;
							auVar12._4_4_ = pRVar17->rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
							auVar12._8_8_ = pRVar17->jbMsjfqvueqqYtXRzSoSkvbEzSEj;
							uVar2._0_4_ = pRVar17->NBtvAMLVODdLdoTGOoxiEyopKabl;
							uVar2._4_4_ = pRVar17->tbSjAlDdCboNYVMQekWPdppFnXErA;
							if (bVar13 == false) {
								return;
							}
							pIVar6 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar6 != (InputMgr_o *)0x0) {
								iVar15 = InputMgr__GetKeyboardBtnFromName(pIVar6,pSVar18);
								values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
								if (values != (System_String_array *)0x0) {
									if (*(int *)&values->max_length != 0) {
										values->m_Items[0] = "detected mouse ";
										thunk_FUN_180331db0(values->m_Items);
										SStack_a8.klass = (System_Enum_c *)KeyboardBtn_TypeInfo;
										SStack_a8.monitor = (void *)0xffffffffffffffff;
										iStack_98 = iVar15;
										pSVar19 = System_Enum__ToString(&SStack_a8);
										if (1 < *(uint *)&values->max_length) {
											values->m_Items[1] = pSVar19;
											thunk_FUN_180331db0(values->m_Items + 1,pSVar19);
											if (2 < *(uint *)&values->max_length) {
												values->m_Items[2] = "(";
												thunk_FUN_180331db0(values->m_Items + 2);
												if (3 < *(uint *)&values->max_length) {
													values->m_Items[3] = pSVar18;
													thunk_FUN_180331db0(values->m_Items + 3,pSVar18);
													if (4 < *(uint *)&values->max_length) {
														values->m_Items[4] = ")";
														thunk_FUN_180331db0(values->m_Items + 4);
														pSVar18 = System_String__Concat(values);
														UnityEngine_Debug__Log((Il2CppObject *)pSVar18);
														if (iVar15 == 0x35) {
															return;
														}
														auStack_88[0] = bVar13;
														auStack_88[1] = uVar22;
														uStack_86 = uVar23;
														uStack_85 = uVar24;
														uStack_84 = uVar25;
														uStack_83 = uVar26;
														uStack_82 = uVar27;
														uStack_81 = uVar28;
														uStack_80 = uVar29;
														uStack_7f = uVar30;
														uStack_7e = uVar31;
														uStack_7d = uVar32;
														uStack_7c = uVar33;
														uStack_7b = uVar34;
														uStack_7a = uVar35;
														uStack_79 = uVar36;
														auStack_78 = auVar11;
														auStack_68 = auVar12;
														uStack_58 = uVar2;
														SettingsScreen__SelectBtnForRemap(this,(Rewired_ControllerPollingInfo_o *)auStack_88);
														return;
													}
												}
											}
										}
									}
									FUN_1802b5700();
									pcVar10 = (code *)swi(3);
									(*pcVar10)();
									return;
								}
							}
							FUN_1802b5710();
							pcVar10 = (code *)swi(3);
							(*pcVar10)();
							return;
						}
						goto LAB_18057dd0b;
					}
					pIVar6 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar6 == (InputMgr_o *)0x0) {
						FUN_1802b5710();
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
					iVar14 = InputMgr__GetKeyboardBtnFromName(pIVar6,auVar4._8_8_);
					SStack_a8.klass = (System_Enum_c *)KeyboardBtn_TypeInfo;
					SStack_a8.monitor = (void *)0xffffffffffffffff;
					iStack_98 = iVar14;
					pSVar18 = System_Enum__ToString(&SStack_a8);
					pSVar18 = System_String__Concat("detected kb ",pSVar18);
					UnityEngine_Debug__Log((Il2CppObject *)pSVar18);
					if (iVar14 == 0x35) {
						return;
					}
				}
				else {
					pRVar16 = Rewired_ReInput__get_controllers();
					if ((pRVar16 == (Rewired_ReInput_ControllerHelper_o *)0x0) || (pRVar9 = pRVar16->polling,pRVar9 == (Rewired_ReInput_ControllerHelper_PollingHelper_o *)0x0)) goto LAB_18057dd0b;
					pRVar17 = Rewired_ReInput_ControllerHelper_PollingHelper__PollAllControllersOfTypeForFirstElementDown((Rewired_ControllerPollingInfo_o *)auStack_88,pRVar9,2);
					cVar21 = pRVar17->eiGQYPVInyqgnWCPuNpihcUjudnA;
					uVar22 = pRVar17->field_0x1;
					uVar23 = pRVar17->field_0x2;
					uVar24 = pRVar17->field_0x3;
					uVar25 = *(undefined *)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
					uVar26 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 1);
					uVar27 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 2);
					uVar28 = *(undefined *)((longlong)&pRVar17->YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 3);
					uVar29 = *(undefined *)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
					uVar30 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 1);
					uVar31 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 2);
					uVar32 = *(undefined *)((longlong)&pRVar17->ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 3);
					uVar33 = pRVar17->field_0xc;
					uVar34 = pRVar17->field_0xd;
					uVar35 = pRVar17->field_0xe;
					uVar36 = pRVar17->field_0xf;
					uVar41 = *(undefined4 *)&pRVar17->kDvqzdyheSskJPQnmoMrVkxwISlH;
					uVar42 = *(undefined4 *)((longlong)&pRVar17->kDvqzdyheSskJPQnmoMrVkxwISlH + 4);
					iVar15 = pRVar17->FzAhPmrrRsTdylPAdvLJbudrbZCt;
					iVar43 = pRVar17->mUhhLjGnIOgALxkVGCfAKXrVuhIf;
					auStack_78._0_8_ = pRVar17->kDvqzdyheSskJPQnmoMrVkxwISlH;
					auStack_78._8_4_ = pRVar17->FzAhPmrrRsTdylPAdvLJbudrbZCt;
					auStack_78._12_4_ = pRVar17->mUhhLjGnIOgALxkVGCfAKXrVuhIf;
					auVar3._0_4_ = pRVar17->aXSaXznaLCMaUPllSpcbILmoYPYR;
					auVar3._4_4_ = pRVar17->rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
					auVar3._8_8_ = pRVar17->jbMsjfqvueqqYtXRzSoSkvbEzSEj;
					uVar37 = auVar3._0_4_;
					uVar38 = auVar3._4_4_;
					uVar39 = auVar3._8_4_;
					uVar40 = auVar3._12_4_;
					uStack_58._0_4_ = pRVar17->NBtvAMLVODdLdoTGOoxiEyopKabl;
					uStack_58._4_4_ = pRVar17->tbSjAlDdCboNYVMQekWPdppFnXErA;
					iVar44 = (int32_t)uStack_58;
					iVar45 = SUB84(uStack_58,4);
					if ((bool)cVar21 == false) {
						return;
					}
					pIVar6 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar6 == (InputMgr_o *)0x0) {
						FUN_1802b5710();
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
					auStack_88[0] = cVar21;
					auStack_88[1] = uVar22;
					uStack_86 = uVar23;
					uStack_85 = uVar24;
					uStack_84 = uVar25;
					uStack_83 = uVar26;
					uStack_82 = uVar27;
					uStack_81 = uVar28;
					uStack_80 = uVar29;
					uStack_7f = uVar30;
					uStack_7e = uVar31;
					uStack_7d = uVar32;
					uStack_7c = uVar33;
					uStack_7b = uVar34;
					uStack_7a = uVar35;
					uStack_79 = uVar36;
					auStack_68 = auVar3;
					iVar14 = InputMgr__GetBtnFromPollingInfo(pIVar6,(Rewired_ControllerPollingInfo_o *)auStack_88);
					SStack_a8.klass = (System_Enum_c *)ControllerBtn_TypeInfo;
					SStack_a8.monitor = (void *)0xffffffffffffffff;
					iStack_98 = iVar14;
					pSVar18 = System_Enum__ToString(&SStack_a8);
					pSVar18 = System_String__Concat("detected controller ",pSVar18," from ",auVar3._8_8_);
					UnityEngine_Debug__Log((Il2CppObject *)pSVar18);
					if (iVar14 - 0xcU < 2) {
						return;
					}
					if (iVar14 == 0x18) {
						return;
					}
					if (iVar14 == 7) {
						pIVar6 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18057dd0b;
						InputMgr__ConsumeInputB(pIVar6);
					}
				}
				auStack_78._4_4_ = uVar42;
				auStack_78._0_4_ = uVar41;
				auStack_78._8_4_ = iVar15;
				auStack_78._12_4_ = iVar43;
				auStack_68._4_4_ = uVar38;
				auStack_68._0_4_ = uVar37;
				auStack_68._8_4_ = uVar39;
				auStack_68._12_4_ = uVar40;
				uStack_58._4_4_ = iVar45;
				uStack_58._0_4_ = iVar44;
				auStack_88[0] = cVar21;
				auStack_88[1] = uVar22;
				uStack_86 = uVar23;
				uStack_85 = uVar24;
				uStack_84 = uVar25;
				uStack_83 = uVar26;
				uStack_82 = uVar27;
				uStack_81 = uVar28;
				uStack_80 = uVar29;
				uStack_7f = uVar30;
				uStack_7e = uVar31;
				uStack_7d = uVar32;
				uStack_7c = uVar33;
				uStack_7b = uVar34;
				uStack_7a = uVar35;
				uStack_79 = uVar36;
				SettingsScreen__SelectBtnForRemap(this,(Rewired_ControllerPollingInfo_o *)auStack_88);
			}
		}
		else {
			pSVar8 = this->_selectedSettingsItem;
			bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar8,(UnityEngine_Object_o *)0x0);
			if (bVar13) {
				pIVar6 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar6 != (InputMgr_o *)0x0) {
					bVar13 = InputMgr__IsBtnDown(pIVar6,9);
					if (bVar13) {
						pSVar8 = this->_selectedSettingsItem;
						if (pSVar8 == (SettingsItem_o *)0x0) goto LAB_18057dd0b;
						SettingsItem__OnRightClicked(pSVar8);
					}
					pIVar6 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar6 != (InputMgr_o *)0x0) {
						bVar13 = InputMgr__IsBtnDown(pIVar6,0xb);
						if (!bVar13) {
							return;
						}
						pSVar8 = this->_selectedSettingsItem;
						if (pSVar8 != (SettingsItem_o *)0x0) {
							SettingsItem__OnLeftClicked(pSVar8);
							return;
						}
					}
				}
				goto LAB_18057dd0b;
			}
		}
		return;
	}

	// RVA: 0x57CF80 Offset: 0x57C380 VA: 0x18057CF80
	public void CancelCurRemap()
	{
		// Ghidra: void SettingsScreen__CancelCurRemap(SettingsScreen_o *this, MethodInfo *method)
		SettingsRemapItem_o *pSVar1;
		CoolButton_o *pCVar2;
		InputMgr_o *pIVar3;
		code *pcVar4;
		bool bVar5;

		if (DAT_18344287e == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344287e = '\x01';
		}
		pSVar1 = this->_selectedRemapItem;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
			return;
		}
		pSVar1 = this->_selectedRemapItem;
		if (pSVar1 != (SettingsRemapItem_o *)0x0) {
			if (DAT_183442878 == '\0') {
				FUN_1802b54c0(&InputMgr_TypeInfo);
				FUN_1802b54c0(&StringLiteral_4485/*"Press a Button..."*/);
				DAT_183442878 = '\x01';
			}
			SettingsRemapItem__Init(pSVar1,pSVar1->TgtAction,pSVar1->AxisContribution);
			if (DAT_183442323 == '\0') {
				FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
				DAT_183442323 = '\x01';
			}
			CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
			pSVar1 = this->_selectedRemapItem;
			if ((pSVar1 != (SettingsRemapItem_o *)0x0) && (pCVar2 = pSVar1->Btn, pCVar2 != (CoolButton_o *)0x0)) {
				pCVar2->Select(4) /*virtual slot 15*/;
				this->_selectedRemapItem = (SettingsRemapItem_o *)0x0;
				thunk_FUN_180331db0(&this->_selectedRemapItem);
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 != (InputMgr_o *)0x0) {
					UnityEngine_Cursor__set_visible(pIVar3->LastControlType == 0);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x57EAC0 Offset: 0x57DEC0 VA: 0x18057EAC0
	private void SelectBtnForRemap(ControllerPollingInfo pollInfo)
	{
		// Ghidra: void SettingsScreen__SelectBtnForRemap(SettingsScreen_o *this, Rewired_ControllerPollingInfo_o *pollInfo, MethodInfo *method)
		SettingsRemapItem_o *pSVar1;
		InputMgr_o *__this_00;
		code *pcVar2;
		undefined auStack_48 [16];
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		int32_t iStack_28;
		int32_t iStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined8 uStack_18;

		if (DAT_18344287f == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344287f = '\x01';
		}
		pSVar1 = this->_selectedRemapItem;
		if ((pSVar1 != (SettingsRemapItem_o *)0x0) && (__this_00 = InputMgr_TypeInfo->static_fields->I, __this_00 != (InputMgr_o *)0x0)) {
			auStack_48[0] = pollInfo->eiGQYPVInyqgnWCPuNpihcUjudnA;
			auStack_48._1_3_ = *(undefined3 *)&pollInfo->field_0x1;
			auStack_48._4_4_ = pollInfo->YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
			auStack_48._8_4_ = pollInfo->ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
			auStack_48._12_4_ = *(undefined4 *)&pollInfo->field_0xc;
			uStack_38 = *(undefined4 *)&pollInfo->kDvqzdyheSskJPQnmoMrVkxwISlH;
			uStack_34 = *(undefined4 *)((longlong)&pollInfo->kDvqzdyheSskJPQnmoMrVkxwISlH + 4);
			iStack_30 = pollInfo->FzAhPmrrRsTdylPAdvLJbudrbZCt;
			iStack_2c = pollInfo->mUhhLjGnIOgALxkVGCfAKXrVuhIf;
			iStack_28 = pollInfo->aXSaXznaLCMaUPllSpcbILmoYPYR;
			iStack_24 = pollInfo->rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
			uStack_20 = *(undefined4 *)&pollInfo->jbMsjfqvueqqYtXRzSoSkvbEzSEj;
			uStack_1c = *(undefined4 *)((longlong)&pollInfo->jbMsjfqvueqqYtXRzSoSkvbEzSEj + 4);
			uStack_18._0_4_ = pollInfo->NBtvAMLVODdLdoTGOoxiEyopKabl;
			uStack_18._4_4_ = pollInfo->tbSjAlDdCboNYVMQekWPdppFnXErA;
			InputMgr__AssignBtnToAction(__this_00,this->_selectedRemapIdx + -1,pSVar1->TgtAction,pSVar1->AxisContribution,(Rewired_ControllerPollingInfo_o *)auStack_48);
			SettingsScreen__CancelCurRemap(this);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x57E410 Offset: 0x57D810 VA: 0x18057E410
	private void OnGrpEntered(CoolButton btn)
	{
		// Ghidra: void SettingsScreen__OnGrpEntered(SettingsScreen_o *this, CoolButton_o *btn, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		SettingsItem_o *x;

		if (DAT_183442880 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SettingsItem>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442880 = '\x01';
		}
		if (btn != (CoolButton_o *)0x0) {
			x = (SettingsItem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SettingsItem>__);
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				this->_selectedSettingsItem = x;
				thunk_FUN_180331db0(&this->_selectedSettingsItem,x);
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x57E4B0 Offset: 0x57D8B0 VA: 0x18057E4B0
	private void OnGrpNav(CoolButton prevBtn, CoolButton newBtn)
	{
		// Ghidra: void SettingsScreen__OnGrpNav(SettingsScreen_o *this, CoolButton_o *prevBtn, CoolButton_o *newBtn, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		SettingsItem_o *x;

		if (DAT_183442880 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SettingsItem>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442880 = '\x01';
		}
		if (newBtn != (CoolButton_o *)0x0) {
			x = (SettingsItem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)newBtn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SettingsItem>__);
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				this->_selectedSettingsItem = x;
				thunk_FUN_180331db0(&this->_selectedSettingsItem,x);
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x57ECD0 Offset: 0x57E0D0 VA: 0x18057ECD0
	public void SetFilter(SettingsFilter filt)
	{
		// Ghidra: void SettingsScreen__SetFilter(SettingsScreen_o *this, int32_t filt, MethodInfo *method)
		UnityEngine_GameObject_o *pUVar1;
		AudioMgr_o *__this_00;
		CoolButton_o *__this_01;
		SerializedObjectPool_T__o *pSVar2;
		OptionType_array_array *pOVar3;
		OptionType_array *pOVar4;
		CoolButtonGroup_o *__this_02;
		CoolSelectableWrapper_o *pCVar5;
		code *pcVar6;
		CoolButton_array *pCVar7;
		UnityEngine_Transform_o *parent;
		SettingsItem_o *__this_03;
		uint uVar8;
		uint uVar9;
		longlong lVar10;
		int32_t *piVar11;

		if (DAT_183442881 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_Get__);
			FUN_1802b54c0(&SettingsScreen_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
			DAT_183442881 = '\x01';
		}
		pUVar1 = this->WrapperLanguages;
		if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar1,false);
			pUVar1 = this->WrapperRemap;
			if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar1,false);
				SettingsScreen__CancelCurRemap(this);
				SettingsScreen__SetRemapActive(this,false);
				uVar8 = 0;
				if (this->CurFilter != filt) {
					this->CurFilter = filt;
					__this_00 = AudioMgr_TypeInfo->static_fields->I;
					if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18057ef41;
					AudioMgr__PlayEvent(__this_00,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
				}
				pCVar7 = this->FilterBtns;
				if (pCVar7 != (CoolButton_array *)0x0) {
					lVar10 = 0x20;
					uVar9 = uVar8;
					do {
						if (*(int *)&pCVar7->max_length <= (int)uVar9) {
							pSVar2 = (SerializedObjectPool_T__o *)this->ItemPool;
							if (pSVar2 != (SerializedObjectPool_T__o *)0x0) {
								SerializedObjectPool<object>__DisableAll(pSVar2,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<SettingsItem>_DisableAll__);
								pOVar3 = SettingsScreen_TypeInfo->static_fields->OptionsByFilter;
								if (pOVar3 != (OptionType_array_array *)0x0) {
									if (*(uint *)&pOVar3->max_length <= (uint)filt) goto LAB_18057ef3b;
									pOVar4 = pOVar3->m_Items[filt];
									if (pOVar4 != (OptionType_array *)0x0) {
										piVar11 = pOVar4->m_Items;
										goto LAB_18057eea7;
									}
								}
							}
							break;
						}
						pCVar7 = this->FilterBtns;
						if (pCVar7 == (CoolButton_array *)0x0) break;
						if (*(uint *)&pCVar7->max_length <= uVar9) goto LAB_18057ef3b;
						__this_01 = *(CoolButton_o **)((longlong)pCVar7->m_Items + lVar10 + -0x20);
						if (__this_01 == (CoolButton_o *)0x0) break;
						CoolButton__SetInteractable(__this_01,filt != uVar9,false);
						pCVar7 = this->FilterBtns;
						uVar9 = uVar9 + 1;
						lVar10 = lVar10 + 8;
					} while (pCVar7 != (CoolButton_array *)0x0);
				}
			}
		}
		goto LAB_18057ef41;
	LAB_18057eea7:
		if (*(int *)&pOVar4->max_length <= (int)uVar8) goto LAB_18057ef00;
		__this_02 = this->SettingsGrp;
		pSVar2 = (SerializedObjectPool_T__o *)this->ItemPool;
		if ((__this_02 == (CoolButtonGroup_o *)0x0) || (parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),pSVar2 == (SerializedObjectPool_T__o *)0x0)) goto LAB_18057ef41;
		__this_03 = (SettingsItem_o *)SerializedObjectPool<object>__Get(pSVar2,parent,(MethodInfo_BEB120 *)Method_SerializedObjectPool<SettingsItem>_Get__);
		if (*(uint *)&pOVar4->max_length <= uVar8) {
	LAB_18057ef3b:
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		if (__this_03 == (SettingsItem_o *)0x0) goto LAB_18057ef41;
		SettingsItem__Init(__this_03,this,*piVar11);
		uVar8 = uVar8 + 1;
		piVar11 = piVar11 + 1;
		goto LAB_18057eea7;
	LAB_18057ef00:
		pCVar5 = this->SettingsWrapper;
		if (pCVar5 != (CoolSelectableWrapper_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pCVar5->Select(4) /*virtual slot 15*/;
			return;
		}
	LAB_18057ef41:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x57D140 Offset: 0x57C540 VA: 0x18057D140
	public SettingsItem GetItem(OptionType opt)
	{
		// Ghidra: SettingsItem_o * SettingsScreen__GetItem(SettingsScreen_o *this, int32_t opt, MethodInfo *method)
		SerializedObjectPool_SettingsItem__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		Il2CppObject *pIVar4;
		SettingsItem_o *pSVar5;
		int i;

		if (DAT_183442882 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Item__);
			DAT_183442882 = '\x01';
		}
		pSVar1 = this->ItemPool;
		i = 0;
		do {
			if (pSVar1 == (SerializedObjectPool_SettingsItem__o *)0x0) {
	LAB_18057d1fc:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pSVar5 = (SettingsItem_o *)(*pcVar2)();
				return pSVar5;
			}
			iVar3 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1,(MethodInfo_AEC120 *)Method_SerializedObjectPool<SettingsItem>_get_Count__);
			if (iVar3 <= i) {
				return (SettingsItem_o *)0x0;
			}
			pSVar1 = this->ItemPool;
			if ((pSVar1 == (SerializedObjectPool_SettingsItem__o *)0x0) || (pIVar4 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsItem>_get_Item__),pIVar4 == (Il2CppObject *)0x0)) goto LAB_18057d1fc;
			pSVar1 = this->ItemPool;
			if (*(int *)&pIVar4[2].klass == opt) {
				if (pSVar1 != (SerializedObjectPool_SettingsItem__o *)0x0) {
					pSVar5 = (SettingsItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsItem>_get_Item__);
					return pSVar5;
				}
				goto LAB_18057d1fc;
			}
			i = i + 1;
		} while( true );
	}

	// RVA: 0x57DD40 Offset: 0x57D140 VA: 0x18057DD40
	public bool OnCloseClicked()
	{
		// Ghidra: bool SettingsScreen__OnCloseClicked(SettingsScreen_o *this, MethodInfo *method)
		UnityEngine_GameObject_o *pUVar1;
		SettingsRemapItem_o *x;
		code *pcVar2;
		bool bVar3;

		pUVar1 = this->WrapperLanguages;
		if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
			bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
			if (bVar3) {
				SettingsScreen__SetLanguagesActive(this,false);
				return true;
			}
			pUVar1 = this->WrapperRemap;
			if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
				bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1);
				if (!bVar3) {
					Toybox_Port_PlatformPlayerPrefsManager__Save();
					return false;
				}
				if (DAT_183442886 == '\0') {
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_183442886 = '\x01';
				}
				x = this->_selectedRemapItem;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (!bVar3) {
					SettingsScreen__SetRemapActive(this,false);
					return true;
				}
				SettingsScreen__CancelCurRemap(this);
				return true;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		bVar3 = (bool)(*pcVar2)();
		return bVar3;
	}

	// RVA: 0x57EF50 Offset: 0x57E350 VA: 0x18057EF50
	public void SetLanguagesActive(bool isOn)
	{
		// Ghidra: void SettingsScreen__SetLanguagesActive(SettingsScreen_o *this, bool isOn, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *__this_00;
		OverlayUI_o *pOVar1;
		CoolSelectableWrapper_o *pCVar2;
		CoolSelectable_o *pCVar3;
		code *pcVar4;
		UnityEngine_GameObject_o *pUVar5;

		__this_00 = this->ScrlSettings;
		if ((__this_00 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar5,!isOn);
			pUVar5 = this->WrapperLanguages;
			if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar5,isOn);
				pOVar1 = this->Owner;
				if (isOn) {
					pCVar2 = this->LanguagesSelectable;
				}
				else {
					pCVar2 = this->SettingsWrapper;
				}
				if (pOVar1 != (OverlayUI_o *)0x0) {
					pOVar1->DefaultFocus = (CoolSelectable_o *)pCVar2;
					thunk_FUN_180331db0(&pOVar1->DefaultFocus);
					pOVar1 = this->Owner;
					if ((pOVar1 != (OverlayUI_o *)0x0) && (pCVar3 = pOVar1->DefaultFocus, pCVar3 != (CoolSelectable_o *)0x0)) {
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						pCVar3->Select(4) /*virtual slot 15*/;
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x57D210 Offset: 0x57C610 VA: 0x18057D210
	private void InitRemapItem(GameActionType action, Pole axisContrib = 0)
	{
		// Ghidra: void SettingsScreen__InitRemapItem(SettingsScreen_o *this, int32_t action, int32_t axisContrib, MethodInfo *method)
		CoolSelectableWrapper_o *__this_00;
		SerializedObjectPool_T__o *__this_01;
		code *pcVar1;
		UnityEngine_Transform_o *pUVar2;
		SettingsRemapItem_o *__this_02;

		if (DAT_183442883 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsRemapItem>_Get__);
			DAT_183442883 = '\x01';
		}
		__this_00 = this->RemapSelectable;
		__this_01 = (SerializedObjectPool_T__o *)this->RemapItemPool;
		if (__this_00 != (CoolSelectableWrapper_o *)0x0) {
			pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (SerializedObjectPool_T__o *)0x0) {
				__this_02 = (SettingsRemapItem_o *)SerializedObjectPool<object>__Get(__this_01,pUVar2,(MethodInfo_BEB120 *)Method_SerializedObjectPool<SettingsRemapItem>_Get__);
				if (__this_02 != (SettingsRemapItem_o *)0x0) {
					SettingsRemapItem__Init(__this_02,action,axisContrib);
					__this_02->Owner = this;
					thunk_FUN_180331db0(&__this_02->Owner);
					pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
					if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
						UnityEngine_Transform__SetAsLastSibling(pUVar2);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x57F030 Offset: 0x57E430 VA: 0x18057F030
	public void SetRemapActive(bool isOn)
	{
		// Ghidra: void SettingsScreen__SetRemapActive(SettingsScreen_o *this, bool isOn, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *__this_00;
		OverlayUI_o *pOVar1;
		SerializedObjectPool_SettingsItem__o *pSVar2;
		SerializedObjectPool_T__o *__this_01;
		InputMgr_o *pIVar3;
		CoolButton_o *__this_02;
		code *pcVar4;
		int32_t iVar5;
		UnityEngine_GameObject_o *pUVar6;
		Il2CppObject *pIVar7;
		UnityEngine_Transform_o *pUVar8;
		CoolSelectable_o *pCVar9;
		int i;

		if (DAT_183442884 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsRemapItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Item__);
			DAT_183442884 = '\x01';
		}
		__this_00 = this->ScrlSettings;
		if ((__this_00 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar6,!isOn);
			pUVar6 = this->WrapperRemap;
			if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar6,isOn);
				pOVar1 = this->Owner;
				if (isOn) {
					if (pOVar1 != (OverlayUI_o *)0x0) {
						pOVar1->DefaultFocus = (CoolSelectable_o *)this->RemapSelectable;
						thunk_FUN_180331db0(&pOVar1->DefaultFocus);
						__this_01 = (SerializedObjectPool_T__o *)this->RemapItemPool;
						if (__this_01 != (SerializedObjectPool_T__o *)0x0) {
							SerializedObjectPool<object>__DisableAll(__this_01,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<SettingsRemapItem>_DisableAll__);
							pIVar3 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar3 != (InputMgr_o *)0x0) {
								if (pIVar3->LastControlType == 0) {
									SettingsScreen__InitRemapItem(this,5,0);
									SettingsScreen__InitRemapItem(this,3,1);
									SettingsScreen__InitRemapItem(this,5,1);
									SettingsScreen__InitRemapItem(this,3,0);
								}
								SettingsScreen__InitRemapItem(this,2,0);
								SettingsScreen__InitRemapItem(this,0,0);
								SettingsScreen__InitRemapItem(this,6,0);
								if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps != false) {
									SettingsScreen__InitRemapItem(this,9,0);
								}
								SettingsScreen__InitRemapItem(this,7,0);
								SettingsScreen__InitRemapItem(this,8,0);
								pUVar8 = this->WrapperRemapHeaderBase;
								if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
									UnityEngine_Transform__SetAsLastSibling(pUVar8);
									SettingsScreen__InitRemapItem(this,0x12,0);
									SettingsScreen__InitRemapItem(this,0x10,0);
									SettingsScreen__InitRemapItem(this,0xb,0);
									pIVar3 = InputMgr_TypeInfo->static_fields->I;
									if (pIVar3 != (InputMgr_o *)0x0) {
										if (pIVar3->LastControlType == 1) {
											SettingsScreen__InitRemapItem(this,0xc,0);
											SettingsScreen__InitRemapItem(this,0x15,0);
										}
										SettingsScreen__InitRemapItem(this,0xe,0);
										SettingsScreen__InitRemapItem(this,0xf,0);
										pUVar8 = this->WrapperRemapHeaderHarvest;
										if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
											UnityEngine_Transform__SetAsLastSibling(pUVar8);
											SettingsScreen__InitRemapItem(this,0x13,0);
											SettingsScreen__InitRemapItem(this,0x14,0);
											SettingsScreen__InitRemapItem(this,0xd,0);
											pUVar8 = this->RemapResetSpacer;
											if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
												UnityEngine_Transform__SetAsLastSibling(pUVar8);
												__this_02 = this->BtnRemapReset;
												if ((__this_02 != (CoolButton_o *)0x0) && (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02), pUVar8 != (UnityEngine_Transform_o *)0x0)) {
													UnityEngine_Transform__SetAsLastSibling(pUVar8);
	LAB_18057f457:
													pOVar1 = this->Owner;
													if (pOVar1 != (OverlayUI_o *)0x0) {
														pCVar9 = pOVar1->DefaultFocus;
	LAB_18057f467:
														if (pCVar9 != (CoolSelectable_o *)0x0) {
															pCVar9->Select(4) /*virtual slot 15*/;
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
				else if (pOVar1 != (OverlayUI_o *)0x0) {
					pOVar1->DefaultFocus = (CoolSelectable_o *)this->SettingsWrapper;
					thunk_FUN_180331db0(&pOVar1->DefaultFocus);
					pSVar2 = this->ItemPool;
					i = 0;
					while (pSVar2 != (SerializedObjectPool_SettingsItem__o *)0x0) {
						iVar5 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar2,(MethodInfo_AEC120 *)Method_SerializedObjectPool<SettingsItem>_get_Count__);
						if (iVar5 <= i) goto LAB_18057f457;
						pSVar2 = this->ItemPool;
						if ((pSVar2 == (SerializedObjectPool_SettingsItem__o *)0x0) || (pIVar7 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar2,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsItem>_get_Item__),pIVar7 == (Il2CppObject *)0x0)) break;
						pSVar2 = this->ItemPool;
						if (*(int *)&pIVar7[2].klass == 0xc) {
							if ((pSVar2 != (SerializedObjectPool_SettingsItem__o *)0x0) && (pIVar7 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar2,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsItem>_get_Item__),pIVar7 != (Il2CppObject *)0x0)) {
								pCVar9 = (CoolSelectable_o *)pIVar7[4].monitor;
								goto LAB_18057f467;
							}
							break;
						}
						i = i + 1;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x57E400 Offset: 0x57D800 VA: 0x18057E400
	private void OnGeneralClicked()
	{
		// Ghidra: void SettingsScreen__OnGeneralClicked(SettingsScreen_o *this, MethodInfo *method)
		SettingsScreen__SetFilter(this,0);
		return;
	}

	// RVA: 0x57EAB0 Offset: 0x57DEB0 VA: 0x18057EAB0
	private void OnVideoClicked()
	{
		// Ghidra: void SettingsScreen__OnVideoClicked(SettingsScreen_o *this, MethodInfo *method)
		SettingsScreen__SetFilter(this,1);
		return;
	}

	// RVA: 0x57DD30 Offset: 0x57D130 VA: 0x18057DD30
	private void OnAudioClicked()
	{
		// Ghidra: void SettingsScreen__OnAudioClicked(SettingsScreen_o *this, MethodInfo *method)
		SettingsScreen__SetFilter(this,2);
		return;
	}

	// RVA: 0x57EAA0 Offset: 0x57DEA0 VA: 0x18057EAA0
	private void OnTwitchClicked()
	{
		// Ghidra: void SettingsScreen__OnTwitchClicked(SettingsScreen_o *this, MethodInfo *method)
		SettingsScreen__SetFilter(this,3);
		return;
	}

	// RVA: 0x57F4A0 Offset: 0x57E8A0 VA: 0x18057F4A0
	public void SetResolutionIdx(int idx)
	{
		// Ghidra: void SettingsScreen__SetResolutionIdx(SettingsScreen_o *this, int32_t idx, MethodInfo *method)
		System_Collections_Generic_List_Guid__o *pSVar1;
		code *pcVar2;
		int32_t width;
		int32_t height;
		UnityEngine_RectInt_o UStack_28;
		System_Guid_o SStack_18;

		if (DAT_183442885 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>_get_Item__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442885 = '\x01';
		}
		pSVar1 = (System_Collections_Generic_List_Guid__o *)this->_resolutionList;
		this->_curResolutionIdx = idx;
		if (pSVar1 != (System_Collections_Generic_List_Guid__o *)0x0) {
			System_Collections_Generic_List<Guid>__get_Item(&SStack_18,pSVar1,idx,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<Resolution>_get_Item__);
			UStack_28.m_XMin = SStack_18._a;
			UStack_28.m_YMin = SStack_18._4_4_;
			UStack_28.m_Width = SStack_18._8_4_;
			UStack_28.m_Height = SStack_18._12_4_;
			width = UnityEngine_RectInt__get_x__ICF28(&UStack_28);
			pSVar1 = (System_Collections_Generic_List_Guid__o *)this->_resolutionList;
			if (pSVar1 != (System_Collections_Generic_List_Guid__o *)0x0) {
				System_Collections_Generic_List<Guid>__get_Item(&SStack_18,pSVar1,idx,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<Resolution>_get_Item__);
				UStack_28.m_XMin = SStack_18._a;
				UStack_28.m_YMin = SStack_18._4_4_;
				UStack_28.m_Width = SStack_18._8_4_;
				UStack_28.m_Height = SStack_18._12_4_;
				height = UnityEngine_RectInt__get_y__ICF10(&UStack_28);
				PlayerPrefsMgr__SetResolution(width,height);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x57D130 Offset: 0x57C530 VA: 0x18057D130
	public int GetCurResolutionIdx()
	{
		// Ghidra: int32_t SettingsScreen__GetCurResolutionIdx__ICF10(SettingsScreen_o *this, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_curResolutionIdx;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnFontTypeChanged()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnLanguageChanged()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x57D460 Offset: 0x57C860 VA: 0x18057D460
	public bool IsRemapping()
	{
		// Ghidra: bool SettingsScreen__IsRemapping(SettingsScreen_o *this, MethodInfo *method)
		SettingsRemapItem_o *x;
		bool bVar1;

		if (DAT_183442886 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442886 = '\x01';
		}
		x = this->_selectedRemapItem;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		return bVar1;
	}

	// RVA: 0x57EBA0 Offset: 0x57DFA0 VA: 0x18057EBA0
	public void SelectRemapItem(SettingsRemapItem item, int idx)
	{
		// Ghidra: void SettingsScreen__SelectRemapItem(SettingsScreen_o *this, SettingsRemapItem_o *item, int32_t idx, MethodInfo *method)
		SettingsRemapItem_o *__this_00;
		code *pcVar1;
		UnityEngine_EventSystems_EventSystem_o *__this_01;
		float fVar2;

		if (DAT_183442887 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			DAT_183442887 = '\x01';
		}
		this->_selectedRemapItem = item;
		thunk_FUN_180331db0(&this->_selectedRemapItem,item);
		__this_00 = this->_selectedRemapItem;
		if (__this_00 != (SettingsRemapItem_o *)0x0) {
			SettingsRemapItem__SetSelected(__this_00,true,idx);
			this->_selectedRemapIdx = idx;
			__this_01 = UnityEngine_EventSystems_EventSystem__get_current();
			if (__this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(__this_01,(UnityEngine_GameObject_o *)0x0);
				if (DAT_183442323 == '\0') {
					FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
					DAT_183442323 = '\x01';
				}
				CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = false;
				fVar2 = UnityEngine_Time__get_time();
				this->_remapSelectTime = fVar2;
				UnityEngine_Cursor__set_visible(false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x57E550 Offset: 0x57D950 VA: 0x18057E550
	private void OnInputTypeChanged()
	{
		// Ghidra: void SettingsScreen__OnInputTypeChanged(SettingsScreen_o *this, MethodInfo *method)
		UnityEngine_GameObject_o *__this_00;
		SettingsRemapItem_o *x;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442888 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442888 = '\x01';
		}
		__this_00 = this->WrapperRemap;
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			bVar2 = UnityEngine_GameObject__get_activeSelf(__this_00);
			if (bVar2) {
				x = this->_selectedRemapItem;
				bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					this->_selectedRemapItem = (SettingsRemapItem_o *)0x0;
					thunk_FUN_180331db0(&this->_selectedRemapItem);
					if (DAT_183442323 == '\0') {
						FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
						DAT_183442323 = '\x01';
					}
					CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
				}
				SettingsScreen__SetRemapActive(this,false);
				return;
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x57E670 Offset: 0x57DA70 VA: 0x18057E670
	private void OnResetRemapClicked()
	{
		// Ghidra: void SettingsScreen__OnResetRemapClicked(SettingsScreen_o *this, MethodInfo *method)
		InputMgr_o *__this_00;
		SerializedObjectPool_SettingsRemapItem__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		SettingsRemapItem_o *__this_01;
		int i;

		if (DAT_183442889 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsRemapItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsRemapItem>_get_Item__);
			DAT_183442889 = '\x01';
		}
		__this_00 = InputMgr_TypeInfo->static_fields->I;
		if (__this_00 != (InputMgr_o *)0x0) {
			InputMgr__RevertControlMappingToDefault(__this_00);
			i = 0;
			pSVar1 = this->RemapItemPool;
			while (pSVar1 != (SerializedObjectPool_SettingsRemapItem__o *)0x0) {
				iVar3 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1,(MethodInfo_AEC120 *)Method_SerializedObjectPool<SettingsRemapItem>_get_Count__);
				if (iVar3 <= i) {
					return;
				}
				pSVar1 = this->RemapItemPool;
				if ((pSVar1 == (SerializedObjectPool_SettingsRemapItem__o *)0x0) || (__this_01 = (SettingsRemapItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsRemapItem>_get_Item__),__this_01 == (SettingsRemapItem_o *)0x0)) break;
				SettingsRemapItem__Init(__this_01,__this_01->TgtAction,__this_01->AxisContribution);
				i = i + 1;
				pSVar1 = this->RemapItemPool;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x57E770 Offset: 0x57DB70 VA: 0x18057E770
	private void OnResolutionChanged()
	{
		// Ghidra: void SettingsScreen__OnResolutionChanged(SettingsScreen_o *this, MethodInfo *method)
		UnityEngine_UI_GridLayoutGroup_o *pUVar1;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		float fVar3;

		if (DAT_18344288a == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344288a = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio < 0.75) {
			pUVar1 = this->LanguageGrid;
			if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
				if (pUVar1 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057e85e;
				fVar3 = 210.0;
			}
			else {
				if (pUVar1 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057e85e;
				fVar3 = 270.0;
			}
			value.y = 30.0;
			value.x = fVar3;
			UnityEngine_UI_GridLayoutGroup__set_cellSize(pUVar1,value);
			return;
		}
		pUVar1 = this->LanguageGrid;
		if (pUVar1 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			UnityEngine_UI_GridLayoutGroup__set_cellSize(pUVar1,(UnityEngine_Vector2_o)0x41f00000433e0000);
			return;
		}
	LAB_18057e85e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x57E870 Offset: 0x57DC70 VA: 0x18057E870
	public void OnTwitchAuthenticated()
	{
		// Ghidra: void SettingsScreen__OnTwitchAuthenticated(SettingsScreen_o *this, MethodInfo *method)
		TwitchMgr_o *pTVar1;
		DialogUI_o *__this_00;
		CoolButton_array *pCVar2;
		SerializedObjectPool_SettingsItem__o *pSVar3;
		code *pcVar4;
		int32_t iVar5;
		UnityEngine_GameObject_o *__this_01;
		Il2CppObject *pIVar6;
		SettingsItem_o *__this_02;
		int i;

		if (DAT_18344288b == '\0') {
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12630/*"twitch_auth_fail"*/);
			DAT_18344288b = '\x01';
		}
		pTVar1 = TwitchMgr_TypeInfo->static_fields->I;
		if (pTVar1 != (TwitchMgr_o *)0x0) {
			if (pTVar1->IsAuthed == false) {
				__this_00 = DialogUI_TypeInfo->static_fields->I;
				if (__this_00 == (DialogUI_o *)0x0) goto LAB_18057ea99;
				DialogUI__Show(__this_00,"twitch_auth_fail");
			}
			else {
				if (DAT_18344288c == '\0') {
					FUN_1802b54c0(&SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_TypeInfo);
					DAT_18344288c = '\x01';
				}
				pIVar6 = (Il2CppObject *)thunk_FUN_1802f0450(SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_TypeInfo);
				Mathk__Log__ICF1633(pIVar6);
				*(undefined4 *)&pIVar6[1].klass = 0;
				MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar6);
			}
			pCVar2 = this->FilterBtns;
			if (pCVar2 != (CoolButton_array *)0x0) {
				if (*(uint *)&pCVar2->max_length < 4) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (pCVar2->m_Items[3] != (CoolButton_o *)0x0) {
					__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2->m_Items[3]);
					pTVar1 = TwitchMgr_TypeInfo->static_fields->I;
					if ((pTVar1 != (TwitchMgr_o *)0x0) && (__this_01 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(__this_01,pTVar1->IsAuthed);
						pSVar3 = this->ItemPool;
						i = 0;
						while (pSVar3 != (SerializedObjectPool_SettingsItem__o *)0x0) {
							iVar5 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar3,(MethodInfo_AEC120 *)Method_SerializedObjectPool<SettingsItem>_get_Count__);
							if (iVar5 <= i) {
								return;
							}
							pSVar3 = this->ItemPool;
							if ((pSVar3 == (SerializedObjectPool_SettingsItem__o *)0x0) || (pIVar6 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar3,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsItem>_get_Item__),pIVar6 == (Il2CppObject *)0x0)) break;
							pSVar3 = this->ItemPool;
							if (*(int *)&pIVar6[2].klass == 0x1c) {
								if ((pSVar3 != (SerializedObjectPool_SettingsItem__o *)0x0) && (__this_02 = (SettingsItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar3,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsItem>_get_Item__),__this_02 != (SettingsItem_o *)0x0)) {
									SettingsItem__RefreshValues(__this_02);
									return;
								}
								break;
							}
							i = i + 1;
						}
					}
				}
			}
		}
	LAB_18057ea99:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55))]
	// RVA: 0x57F710 Offset: 0x57EB10 VA: 0x18057F710
	private IEnumerator<float> _WaitForTwitchUsernameAndShowSuccess()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * SettingsScreen___WaitForTwitchUsernameAndShowSuccess(SettingsScreen_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344288c == '\0') {
			FUN_1802b54c0(&SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_TypeInfo);
			DAT_18344288c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x57F930 Offset: 0x57ED30 VA: 0x18057F930
	public void .ctor()
	{
		// Ghidra: void SettingsScreen___ctor(SettingsScreen_o *this, MethodInfo *method)
		System_Collections_Generic_List_Resolution__o *__this_00;
		System_Collections_Generic_List_string__o *__this_01;

		if (DAT_18344288d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Resolution>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			DAT_18344288d = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Resolution__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Resolution>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Resolution>__ctor__);
		this->_resolutionList = __this_00;
		thunk_FUN_180331db0(&this->_resolutionList,__this_00);
		__this_01 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
		this->ResolutionStr = __this_01;
		thunk_FUN_180331db0(&this->ResolutionStr);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x57F760 Offset: 0x57EB60 VA: 0x18057F760
	private static void .cctor()
	{
		// Ghidra: void SettingsScreen___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		OptionType_array_array *pOVar5;
		OptionType_array *pOVar6;
		uint uVar7;

		if (DAT_18344288e == '\0') {
			FUN_1802b54c0(&OptionType_____TypeInfo);
			FUN_1802b54c0(&OptionType___TypeInfo);
			FUN_1802b54c0(&SettingsScreen_TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_5ADC79C6895E1FCB0441B70DA7B3F3D17CD879466869A96F0DB9FCBEC10DAE76);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_6F27A3A8BC97994B907F4F4864286E2BF7386B2FD3DA3A12B978F278F7656DFE);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_FAFC57D918C8287BF01993D84386B384DAFA1457E2298DB046B6AE7B4366516B);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_FF4311BECB1DA1993BB1D72BD4830B5161688F3052D726060036DAB477A986EA);
			DAT_18344288e = '\x01';
		}
		pOVar5 = (OptionType_array_array *)FUN_1802b4870(OptionType_____TypeInfo,4);
		pOVar6 = (OptionType_array *)FUN_1802b4870(OptionType___TypeInfo,0xc);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pOVar6,_Field_<PrivateImplementationDetails>_FF4311BECB1DA1993BB1D72BD4830B5161688F3052D726060036DAB477A986EA);
		if (pOVar5 == (OptionType_array_array *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pOVar5->max_length != 0) {
			pOVar5->m_Items[0] = pOVar6;
			thunk_FUN_180331db0(pOVar5->m_Items,pOVar6);
			pOVar6 = (OptionType_array *)FUN_1802b4870(OptionType___TypeInfo,0xf);
			System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pOVar6,_Field_<PrivateImplementationDetails>_6F27A3A8BC97994B907F4F4864286E2BF7386B2FD3DA3A12B978F278F7656DFE);
			if (1 < *(uint *)&pOVar5->max_length) {
				pOVar5->m_Items[1] = pOVar6;
				thunk_FUN_180331db0(pOVar5->m_Items + 1,pOVar6);
				pOVar6 = (OptionType_array *)FUN_1802b4870(OptionType___TypeInfo,0xf);
				System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pOVar6,_Field_<PrivateImplementationDetails>_5ADC79C6895E1FCB0441B70DA7B3F3D17CD879466869A96F0DB9FCBEC10DAE76);
				if (2 < *(uint *)&pOVar5->max_length) {
					pOVar5->m_Items[2] = pOVar6;
					thunk_FUN_180331db0(pOVar5->m_Items + 2,pOVar6);
					pOVar6 = (OptionType_array *)FUN_1802b4870(OptionType___TypeInfo,9);
					System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pOVar6,_Field_<PrivateImplementationDetails>_FAFC57D918C8287BF01993D84386B384DAFA1457E2298DB046B6AE7B4366516B);
					if (3 < *(uint *)&pOVar5->max_length) {
						pOVar5->m_Items[3] = pOVar6;
						thunk_FUN_180331db0(pOVar5->m_Items + 3,pOVar6);
						SettingsScreen_TypeInfo->static_fields->OptionsByFilter = pOVar5;
						if (_DAT_183459b48 != 0) {
							uVar7 = (uint)((ulonglong)SettingsScreen_TypeInfo->static_fields >> 0xc);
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
				}
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class SettingsScreen.<>c // TypeDefIndex: 1173
{
	// Fields
	public static readonly SettingsScreen.<>c <>9; // 0x0
	public static Func<Resolution, int> <>9__26_0; // 0x8

	// Methods

	// RVA: 0x5855D0 Offset: 0x5849D0 VA: 0x1805855D0
	private static void .cctor()
	{
		// Ghidra: void SettingsScreen_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_18344288f == '\0') {
			FUN_1802b54c0(&SettingsScreen_<>c_TypeInfo);
			DAT_18344288f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SettingsScreen_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		SettingsScreen_<>c_TypeInfo->static_fields->__9 = (SettingsScreen___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)SettingsScreen_<>c_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x5855B0 Offset: 0x5849B0 VA: 0x1805855B0
	internal int <Awake>b__26_0(Resolution res)
	{
		// Ghidra: int32_t SettingsScreen_<>c__<Awake>b__26_0(SettingsScreen___c_o *this, UnityEngine_Resolution_o *res, MethodInfo *method)
		int32_t iVar1;

		iVar1 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)res);
		return -iVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1174
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x586680 Offset: 0x585A80 VA: 0x180586680 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55__MoveNext(SettingsScreen___WaitForTwitchUsernameAndShowSuccess_d__55_o *this, MethodInfo *method)
		int iVar1;
		DialogUI_o *pDVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		System_String_o *pSVar6;
		DialogArgs_o *__this_00;

		if (DAT_183442890 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12637/*"twitch_auth_success"*/);
			FUN_1802b54c0(&StringLiteral_14829/*"DevoExtUsername"*/);
			FUN_1802b54c0(&StringLiteral_15416/*"waitin.."*/);
			FUN_1802b54c0(&StringLiteral_14513/*"username"*/);
			DAT_183442890 = '\x01';
		}
		iVar1 = this->__1__state;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		pSVar6 = UnityEngine_PlayerPrefs__GetString("DevoExtUsername");
		bVar4 = System_String__IsNullOrEmpty(pSVar6);
		if (bVar4) {
			UnityEngine_Debug__Log((Il2CppObject *)"waitin..");
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		pDVar2 = DialogUI_TypeInfo->static_fields->I;
		if (pDVar2 != (DialogUI_o *)0x0) {
			__this_00 = DialogUI__CreateSimpleArgs(pDVar2,"twitch_auth_success");
			pSVar6 = UnityEngine_PlayerPrefs__GetString("DevoExtUsername");
			if (__this_00 != (DialogArgs_o *)0x0) {
				DialogArgs__AddParam(__this_00,"username",pSVar6);
				pDVar2 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar2 != (DialogUI_o *)0x0) {
					DialogUI__Show(pDVar2,__this_00);
					return false;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x5867D0 Offset: 0x585BD0 VA: 0x1805867D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55__System_Collections_IEnumerator_Reset(SettingsScreen___WaitForTwitchUsernameAndShowSuccess_d__55_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
