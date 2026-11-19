// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingMatSet
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class BuildingMatSet // TypeDefIndex: 353
{
	// Fields
	public Texture2D Tex; // 0x10
	public Material DefaultMat; // 0x18
	public Material OutlineMaskMat; // 0x20
	public Material OverlayOutlineMaskMat; // 0x28
	public Material[] Mats; // 0x30

	// Methods

	// RVA: 0x739DA0 Offset: 0x7391A0 VA: 0x180739DA0
	public void InitRuntime(Material overlayMat)
	{
		// Ghidra: void BuildingMatSet__InitRuntime(BuildingMatSet_o *this, UnityEngine_Material_o *overlayMat, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Material_array *pUVar2;
		UnityEngine_Material_o *pUVar3;
		longlong lVar4;
		UnityEngine_Material_o *pUVar5;
		undefined8 uVar6;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834435c0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13766/*"_Albedo"*/);
			FUN_1802b54c0(&StringLiteral_15040/*"_MainTex"*/);
			FUN_1802b54c0(&StringLiteral_13780/*"_Alpha"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			FUN_1802b54c0(&StringLiteral_15271/*"_OverlayColor"*/);
			DAT_1834435c0 = '\x01';
		}
		pUVar2 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,8);
		this->Mats = pUVar2;
		thunk_FUN_180331db0(&this->Mats,pUVar2);
		pUVar2 = this->Mats;
		pUVar5 = this->DefaultMat;
		pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
		UnityEngine_Material___ctor(pUVar3,pUVar5);
		if (pUVar2 != (UnityEngine_Material_array *)0x0) {
			if (pUVar3 != (UnityEngine_Material_o *)0x0) {
				lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
				if (lVar4 == 0) {
					uVar6 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar6,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			if (*(int *)&pUVar2->max_length == 0) {
	LAB_18073a4e6:
				FUN_1802b5700();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			pUVar2->m_Items[0] = pUVar3;
			thunk_FUN_180331db0(pUVar2->m_Items,pUVar3);
			pUVar2 = this->Mats;
			if (pUVar2 != (UnityEngine_Material_array *)0x0) {
				if (*(int *)&pUVar2->max_length == 0) goto LAB_18073a4e6;
				if (pUVar2->m_Items[0] != (UnityEngine_Material_o *)0x0) {
					UnityEngine_Material__SetTexture(pUVar2->m_Items[0],"_Albedo",(UnityEngine_Texture_o *)this->Tex);
					pUVar2 = this->Mats;
					pUVar5 = this->DefaultMat;
					pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
					UnityEngine_Material___ctor(pUVar3,pUVar5);
					if (pUVar2 != (UnityEngine_Material_array *)0x0) {
						if (pUVar3 != (UnityEngine_Material_o *)0x0) {
							lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
							if (lVar4 == 0) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar1 = (code *)swi(3);
								(*pcVar1)();
								return;
							}
						}
						if (*(uint *)&pUVar2->max_length < 8) goto LAB_18073a4e6;
						pUVar2->m_Items[7] = pUVar3;
						thunk_FUN_180331db0(pUVar2->m_Items + 7,pUVar3);
						pUVar2 = this->Mats;
						if (pUVar2 != (UnityEngine_Material_array *)0x0) {
							if (*(uint *)&pUVar2->max_length < 8) goto LAB_18073a4e6;
							if (pUVar2->m_Items[7] != (UnityEngine_Material_o *)0x0) {
								UnityEngine_Material__SetFloat(pUVar2->m_Items[7],"_HitEffectBlend",1.0);
								pUVar5 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar5,overlayMat);
								if (pUVar5 != (UnityEngine_Material_o *)0x0) {
									UnityEngine_Material__SetTexture(pUVar5,"_MainTex",(UnityEngine_Texture_o *)this->Tex);
									pUVar2 = this->Mats;
									pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
									UnityEngine_Material___ctor(pUVar3,pUVar5);
									if (pUVar2 != (UnityEngine_Material_array *)0x0) {
										if (pUVar3 != (UnityEngine_Material_o *)0x0) {
											lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
											if (lVar4 == 0) {
												uVar6 = thunk_FUN_1802c9ca0();
												FUN_1802b56d0(uVar6,0);
												pcVar1 = (code *)swi(3);
												(*pcVar1)();
												return;
											}
										}
										if (*(uint *)&pUVar2->max_length < 2) goto LAB_18073a4e6;
										pUVar2->m_Items[1] = pUVar3;
										thunk_FUN_180331db0(pUVar2->m_Items + 1,pUVar3);
										pUVar2 = this->Mats;
										if (pUVar2 != (UnityEngine_Material_array *)0x0) {
											if (*(uint *)&pUVar2->max_length < 2) goto LAB_18073a4e6;
											if (pUVar2->m_Items[1] != (UnityEngine_Material_o *)0x0) {
												UStack_18.r = 0.0;
												UStack_18.g = 0.0;
												UStack_18.b = 0.0;
												UStack_18.a = 1.0;
												UnityEngine_Material__SetColor(pUVar2->m_Items[1],"_OverlayColor",&UStack_18);
												pUVar2 = this->Mats;
												if (pUVar2 != (UnityEngine_Material_array *)0x0) {
													if (*(uint *)&pUVar2->max_length < 2) goto LAB_18073a4e6;
													if (pUVar2->m_Items[1] != (UnityEngine_Material_o *)0x0) {
														UnityEngine_Material__SetFloat(pUVar2->m_Items[1],"_Alpha",0.5);
														pUVar2 = this->Mats;
														pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
														UnityEngine_Material___ctor(pUVar3,pUVar5);
														if (pUVar2 != (UnityEngine_Material_array *)0x0) {
															if (pUVar3 != (UnityEngine_Material_o *)0x0) {
																lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
																if (lVar4 == 0) {
																	uVar6 = thunk_FUN_1802c9ca0();
																	FUN_1802b56d0(uVar6,0);
																	pcVar1 = (code *)swi(3);
																	(*pcVar1)();
																	return;
																}
															}
															if (*(uint *)&pUVar2->max_length < 3) goto LAB_18073a4e6;
															pUVar2->m_Items[2] = pUVar3;
															thunk_FUN_180331db0(pUVar2->m_Items + 2,pUVar3);
															pUVar2 = this->Mats;
															if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																if (*(uint *)&pUVar2->max_length < 3) goto LAB_18073a4e6;
																if (pUVar2->m_Items[2] != (UnityEngine_Material_o *)0x0) {
																	UStack_18.r = 0.0;
																	UStack_18.g = 1.0;
																	UStack_18.b = 0.0;
																	UStack_18.a = 0.4;
																	UnityEngine_Material__SetColor(pUVar2->m_Items[2],"_OverlayColor",&UStack_18);
																	pUVar2 = this->Mats;
																	pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																	UnityEngine_Material___ctor(pUVar3,pUVar5);
																	if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																		if (pUVar3 != (UnityEngine_Material_o *)0x0) {
																			lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
																			if (lVar4 == 0) {
																				uVar6 = thunk_FUN_1802c9ca0();
																				FUN_1802b56d0(uVar6,0);
																				pcVar1 = (code *)swi(3);
																				(*pcVar1)();
																				return;
																			}
																		}
																		if (*(uint *)&pUVar2->max_length < 4) goto LAB_18073a4e6;
																		pUVar2->m_Items[3] = pUVar3;
																		thunk_FUN_180331db0(pUVar2->m_Items + 3,pUVar3);
																		pUVar2 = this->Mats;
																		if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																			if (*(uint *)&pUVar2->max_length < 4) goto LAB_18073a4e6;
																			if (pUVar2->m_Items[3] != (UnityEngine_Material_o *)0x0) {
																				UStack_18.r = 1.0;
																				UStack_18.g = 1.0;
																				UStack_18.b = 0.0;
																				UStack_18.a = 0.8;
																				UnityEngine_Material__SetColor(pUVar2->m_Items[3],"_OverlayColor",&UStack_18);
																				pUVar2 = this->Mats;
																				if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																					if (*(uint *)&pUVar2->max_length < 4) goto LAB_18073a4e6;
																					if (pUVar2->m_Items[3] != (UnityEngine_Material_o *)0x0) {
																						UnityEngine_Material__SetFloat(pUVar2->m_Items[3],"_Alpha",0.2);
																						pUVar2 = this->Mats;
																						pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																						UnityEngine_Material___ctor(pUVar3,pUVar5);
																						if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																							if (pUVar3 != (UnityEngine_Material_o *)0x0) {
																								lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
																								if (lVar4 == 0) {
																									uVar6 = thunk_FUN_1802c9ca0();
																									FUN_1802b56d0(uVar6,0);
																									pcVar1 = (code *)swi(3);
																									(*pcVar1)();
																									return;
																								}
																							}
																							if (*(uint *)&pUVar2->max_length < 5) goto LAB_18073a4e6;
																							pUVar2->m_Items[4] = pUVar3;
																							thunk_FUN_180331db0(pUVar2->m_Items + 4,pUVar3);
																							pUVar2 = this->Mats;
																							if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																								if (*(uint *)&pUVar2->max_length < 5) goto LAB_18073a4e6;
																								if (pUVar2->m_Items[4] != (UnityEngine_Material_o *)0x0) {
																									UStack_18.r = 1.0;
																									UStack_18.g = 0.0;
																									UStack_18.b = 0.0;
																									UStack_18.a = 0.4;
																									UnityEngine_Material__SetColor(pUVar2->m_Items[4],"_OverlayColor",&UStack_18);
																									pUVar2 = this->Mats;
																									pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																									UnityEngine_Material___ctor(pUVar3,pUVar5);
																									if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																										if (pUVar3 != (UnityEngine_Material_o *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											(*pcVar1)();
																											return;
																										}
																										}
																										if (*(uint *)&pUVar2->max_length < 6) goto LAB_18073a4e6;
																										pUVar2->m_Items[5] = pUVar3;
																										thunk_FUN_180331db0(pUVar2->m_Items + 5,pUVar3);
																										pUVar2 = this->Mats;
																										if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																											if (*(uint *)&pUVar2->max_length < 6) goto LAB_18073a4e6;
																											if (pUVar2->m_Items[5] != (UnityEngine_Material_o *)0x0) {
																												UStack_18.r = 0.0;
																												UStack_18.g = 0.5;
																												UStack_18.b = 1.0;
																												UStack_18.a = 0.4;
																												UnityEngine_Material__SetColor(pUVar2->m_Items[5],"_OverlayColor",&UStack_18);
																												pUVar2 = this->Mats;
																												pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
																										UnityEngine_Material___ctor(pUVar3,pUVar5);
																										if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																											if (pUVar3 != (UnityEngine_Material_o *)0x0) {
																												lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											(*pcVar1)();
																											return;
																										}
																										}
																										if (*(uint *)&pUVar2->max_length < 7) goto LAB_18073a4e6;
																										pUVar2->m_Items[6] = pUVar3;
																										thunk_FUN_180331db0(pUVar2->m_Items + 6,pUVar3);
																										pUVar2 = this->Mats;
																										if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																											if (*(uint *)&pUVar2->max_length < 7) goto LAB_18073a4e6;
																											if (pUVar2->m_Items[6] != (UnityEngine_Material_o *)0x0) {
																												UStack_18.r = 1.0;
																												UStack_18.g = 0.0;
																												UStack_18.b = 0.0;
																												UStack_18.a = 0.4;
																												UnityEngine_Material__SetColor(pUVar2->m_Items[6],"_OverlayColor",&UStack_18);
																												pUVar2 = this->Mats;
																												if (pUVar2 != (UnityEngine_Material_array *)0x0) {
																													if (*(uint *)&pUVar2->max_length < 7) goto LAB_18073a4e6;
																													if (pUVar2->m_Items[6] != (UnityEngine_Material_o *)0x0) {
																														UnityEngine_Material__SetFloat(pUVar2->m_Items[6],"_Alpha",0.5);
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
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
}
