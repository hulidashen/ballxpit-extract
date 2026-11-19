// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: devolver.extensions.runtime    本文件类型: Devolver.ExtensionsAuth.ExtensionAuth（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Devolver.ExtensionsAuth
public class ExtensionAuth : MonoBehaviour // TypeDefIndex: 15684
{
	// Fields
	public static string devolverApiUrl; // 0x0
	private int callbackPort; // 0x20
	private string callbackURL; // 0x28
	[CompilerGenerated]
	private static ExtensionAuth.AuthCompletion OnComplete; // 0x8
	private bool awaitingResponse; // 0x30
	public Response authData; // 0x38
	private HttpListener authListener; // 0x40

	// Methods

	[CompilerGenerated]
	// RVA: 0x779F40 Offset: 0x779340 VA: 0x180779F40
	public static void add_OnComplete(ExtensionAuth.AuthCompletion value)
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth__add_OnComplete(Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *pDVar3;
		System_Delegate_o *pSVar4;
		Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *a;
		bool bVar5;

		if (DAT_1834438ca == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
			DAT_1834438ca = '\x01';
		}
		a = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			pSVar4 = (System_Delegate_o *)0x0;
			if (pSVar2 != (System_Delegate_o *)0x0) {
				if ((Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_c *)pSVar2->klass == Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pDVar3 = (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)FUN_1802ba6a0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete,pSVar4);
			bVar5 = pDVar3 != a;
			a = pDVar3;
		} while (bVar5);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x77A190 Offset: 0x779590 VA: 0x18077A190
	public static void remove_OnComplete(ExtensionAuth.AuthCompletion value)
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth__remove_OnComplete(Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *pDVar3;
		System_Delegate_o *pSVar4;
		Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *source;
		bool bVar5;

		if (DAT_1834438cb == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
			DAT_1834438cb = '\x01';
		}
		source = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			pSVar4 = (System_Delegate_o *)0x0;
			if (pSVar2 != (System_Delegate_o *)0x0) {
				if ((Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_c *)pSVar2->klass == Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pDVar3 = (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)FUN_1802ba6a0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete,pSVar4);
			bVar5 = pDVar3 != source;
			source = pDVar3;
		} while (bVar5);
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x779950 Offset: 0x778D50 VA: 0x180779950
	public void StartAuth(string appID)
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth__StartAuth(Devolver_ExtensionsAuth_ExtensionAuth_o *this, System_String_o *appID, MethodInfo *method)
		System_Net_HttpListener_o *pSVar1;
		code *pcVar2;
		int iVar3;
		System_String_o *pSVar4;
		System_String_o *pSVar5;
		System_Net_HttpListenerPrefixCollection_o *__this_00;
		System_AsyncCallback_o *__this_01;
		System_String_array *values;
		Il2CppObject *msg;

		if (DAT_1834438cc == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_12782/*"/auth/twitch?app_id="*/);
			FUN_1802b54c0(&StringLiteral_7787/*"&user_type=1&redirect_port="*/);
			DAT_1834438cc = '\x01';
		}
		if (this->callbackPort == 0) {
			this->callbackPort = 0x1f90;
		}
		if (DAT_1834438cd == '\0') {
			FUN_1802b54c0(&System_AsyncCallback_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAuth_ExtensionAuth_APIResponse__);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			DAT_1834438cd = '\x01';
		}
		pSVar5 = this->callbackURL;
		iVar3 = (int)this;
		pSVar4 = System_Int32__ToString(iVar3 + 0x20);
		pSVar5 = System_String__Concat(pSVar5,pSVar4);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
		pSVar1 = this->authListener;
		if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
			__this_00 = System_Net_HttpListener__get_Prefixes(pSVar1);
			pSVar5 = this->callbackURL;
			pSVar4 = System_Int32__ToString(iVar3 + 0x20);
			pSVar5 = System_String__Concat(pSVar5,pSVar4,"/");
			if (__this_00 != (System_Net_HttpListenerPrefixCollection_o *)0x0) {
				System_Net_HttpListenerPrefixCollection__Add(__this_00,pSVar5);
				pSVar1 = this->authListener;
				if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
					System_Net_HttpListener__Start(pSVar1);
					pSVar1 = this->authListener;
					__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_AsyncCallback_TypeInfo);
					System_AsyncCallback___ctor__ICF10(__this_01,(Il2CppObject *)this,(intptr_t)Method_Devolver_ExtensionsAuth_ExtensionAuth_APIResponse__);
					if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
						System_Net_HttpListener__BeginGetContext(pSVar1,__this_01,(Il2CppObject *)this->authListener);
						values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
						if (values != (System_String_array *)0x0) {
							if (*(int *)&values->max_length != 0) {
								values->m_Items[0] = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->devolverApiUrl;
								thunk_FUN_180331db0(values->m_Items);
								if (1 < *(uint *)&values->max_length) {
									values->m_Items[1] = "/auth/twitch?app_id=";
									thunk_FUN_180331db0(values->m_Items + 1);
									if (2 < *(uint *)&values->max_length) {
										values->m_Items[2] = appID;
										thunk_FUN_180331db0(values->m_Items + 2,appID);
										if (3 < *(uint *)&values->max_length) {
											values->m_Items[3] = "&user_type=1&redirect_port=";
											thunk_FUN_180331db0(values->m_Items + 3);
											pSVar5 = System_Int32__ToString(iVar3 + 0x20);
											if (4 < *(uint *)&values->max_length) {
												values->m_Items[4] = pSVar5;
												thunk_FUN_180331db0(values->m_Items + 4);
												pSVar5 = System_String__Concat(values);
												UnityEngine_Application__OpenURL(pSVar5);
												if (DAT_1834438cf == '\0') {
													FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_TypeInfo);
													DAT_1834438cf = '\x01';
												}
												msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_TypeInfo);
												Mathk__Log__ICF1633(msg);
												*(undefined4 *)&msg[1].klass = 0;
												msg[2].klass = (Il2CppClass *)this;
												thunk_FUN_180331db0(msg + 2,this);
												UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
												return;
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
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x77A040 Offset: 0x779440 VA: 0x18077A040
	private void createWebListener()
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth__createWebListener(Devolver_ExtensionsAuth_ExtensionAuth_o *this, MethodInfo *method)
		System_Net_HttpListener_o *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;
		System_String_o *pSVar4;
		System_Net_HttpListenerPrefixCollection_o *__this_00;
		System_AsyncCallback_o *__this_01;

		if (DAT_1834438cd == '\0') {
			FUN_1802b54c0(&System_AsyncCallback_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAuth_ExtensionAuth_APIResponse__);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			DAT_1834438cd = '\x01';
		}
		pSVar4 = this->callbackURL;
		pSVar3 = System_Int32__ToString((int)this + 0x20);
		pSVar4 = System_String__Concat(pSVar4,pSVar3);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
		pSVar1 = this->authListener;
		if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
			__this_00 = System_Net_HttpListener__get_Prefixes(pSVar1);
			pSVar4 = this->callbackURL;
			pSVar3 = System_Int32__ToString((int)this + 0x20);
			pSVar4 = System_String__Concat(pSVar4,pSVar3,"/");
			if (__this_00 != (System_Net_HttpListenerPrefixCollection_o *)0x0) {
				System_Net_HttpListenerPrefixCollection__Add(__this_00,pSVar4);
				pSVar1 = this->authListener;
				if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
					System_Net_HttpListener__Start(pSVar1);
					pSVar1 = this->authListener;
					__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_AsyncCallback_TypeInfo);
					System_AsyncCallback___ctor__ICF10(__this_01,(Il2CppObject *)this,(intptr_t)Method_Devolver_ExtensionsAuth_ExtensionAuth_APIResponse__);
					if (pSVar1 != (System_Net_HttpListener_o *)0x0) {
						System_Net_HttpListener__BeginGetContext(pSVar1,__this_01,(Il2CppObject *)this->authListener);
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

	// RVA: 0x7791E0 Offset: 0x7785E0 VA: 0x1807791E0
	private void APIResponse(IAsyncResult res)
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth__APIResponse(Devolver_ExtensionsAuth_ExtensionAuth_o *this, System_IAsyncResult_o *res, MethodInfo *method)
		ushort uVar1;
		System_IAsyncResult_c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		System_Net_HttpListenerRequest_o *pSVar4;
		System_Collections_Specialized_NameValueCollection_o *pSVar5;
		Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *pDVar6;
		System_Net_HttpListenerResponse_o *pSVar7;
		code *pcVar8;
		bool bVar9;
		VirtualInvokeData *pVVar10;
		System_Net_HttpListener_o *pSVar11;
		System_Net_HttpListenerContext_o *pSVar12;
		System_String_o *pSVar13;
		Devolver_ExtensionsAuth_Response_o *msg;
		System_Text_Encoding_o *pSVar14;
		longlong lVar15;
		System_IO_Stream_o *pSVar16;
		ushort uVar17;
		System_Net_HttpListener_o *pSVar18;
		System_Net_HttpListener_o *pSVar19;

		if (DAT_1834438ce == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
			FUN_1802b54c0(&System_Net_HttpListener_TypeInfo);
			FUN_1802b54c0(&System_IAsyncResult_TypeInfo);
			FUN_1802b54c0(&Devolver_ExtensionsAuth_Response_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11524/*"token"*/);
			FUN_1802b54c0(&StringLiteral_12672/*"twitch_username"*/);
			FUN_1802b54c0(&StringLiteral_12049/*"true"*/);
			FUN_1802b54c0(&StringLiteral_11064/*"text/html"*/);
			FUN_1802b54c0(&StringLiteral_578/*"message"*/);
			FUN_1802b54c0(&StringLiteral_16926/*"<html><body>If you are seeing this, feel free to close this window! <script>window.close()</script></body></html>"*/);
			FUN_1802b54c0(&StringLiteral_8493/*"error"*/);
			DAT_1834438ce = '\x01';
		}
		if (res == (System_IAsyncResult_o *)0x0) goto LAB_1807796ef;
		pSVar2 = res->klass;
		pSVar19 = (System_Net_HttpListener_o *)0x0;
		uVar17 = 0;
		uVar1._0_1_ = (pSVar2->_2).rank;
		uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar3 = (pSVar2->_1).interfaceOffsets;
			do {
				if (pIVar3[uVar17].interfaceType == (Il2CppClass *)System_IAsyncResult_TypeInfo) {
					pVVar10 = pSVar2->vtable + (pIVar3[uVar17].offset + 2);
					goto LAB_1807792e8;
				}
				uVar17 = uVar17 + 1;
			} while (uVar17 < uVar1);
		}
		pVVar10 = (VirtualInvokeData *)FUN_1802b2550(res,System_IAsyncResult_TypeInfo);
	LAB_1807792e8:
		pSVar11 = (System_Net_HttpListener_o *)(*pVVar10->methodPtr)(res,pVVar10->method);
		if (pSVar11 == (System_Net_HttpListener_o *)0x0) {
			this->authListener = (System_Net_HttpListener_o *)0x0;
	LAB_180779355:
			thunk_FUN_180331db0(&this->authListener,pSVar19);
			pSVar19 = this->authListener;
			if (pSVar19 != (System_Net_HttpListener_o *)0x0) {
				pSVar12 = System_Net_HttpListener__EndGetContext(pSVar19,res);
				if (pSVar12 != (System_Net_HttpListenerContext_o *)0x0) {
					pSVar4 = pSVar12->request;
					if (pSVar4 != (System_Net_HttpListenerRequest_o *)0x0) {
						pSVar5 = pSVar4->query_string;
						if (pSVar5 != (System_Collections_Specialized_NameValueCollection_o *)0x0) {
							pSVar13 = (System_String_o *)(*(pSVar5->klass->vtable)._16_Get.methodPtr)();
							msg = (Devolver_ExtensionsAuth_Response_o *)thunk_FUN_1802f0450(Devolver_ExtensionsAuth_Response_TypeInfo);
							Mathk__Log__ICF1633((Il2CppObject *)msg);
							bVar9 = System_String__Equals__ICF2(pSVar13,"true");
							if (bVar9) {
								if (msg != (Devolver_ExtensionsAuth_Response_o *)0x0) {
									msg->_error_k__BackingField = true;
									pSVar4 = pSVar12->request;
									if (pSVar4 != (System_Net_HttpListenerRequest_o *)0x0) {
										pSVar5 = pSVar4->query_string;
										if (pSVar5 != (System_Collections_Specialized_NameValueCollection_o *)0x0) {
											pSVar13 = (System_String_o *)pSVar5->Get("message") /*virtual slot 16*/;
											msg->_message_k__BackingField = pSVar13;
											thunk_FUN_180331db0(&msg->_message_k__BackingField,pSVar13);
											this->authData = msg;
											thunk_FUN_180331db0(&this->authData,msg);
	LAB_1807794f6:
											if (Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete != (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)0x0) {
												pDVar6 = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete;
												if (pDVar6 != (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)0x0) {
													(*(code *)pDVar6->super.super.invoke_impl)(pDVar6->super.super.method_code,msg,pDVar6->super.super.method);
													goto LAB_18077955a;
												}
												goto LAB_180779699;
											}
	LAB_18077955a:
											pSVar14 = System_Text_Encoding__get_UTF8();
											if (pSVar14 != (System_Text_Encoding_o *)0x0) {
												lVar15 = (*(pSVar14->klass->vtable)._18_GetBytes.methodPtr)(pSVar14,"<html><body>If you are seeing this, feel free to close this window! <script>window.close()</script></body></html>");
												pSVar7 = pSVar12->response;
												if (pSVar7 != (System_Net_HttpListenerResponse_o *)0x0) {
													System_Net_HttpListenerResponse__set_ContentType(pSVar7,"text/html");
													pSVar7 = pSVar12->response;
													if (lVar15 != 0) {
														if (pSVar7 != (System_Net_HttpListenerResponse_o *)0x0) {
															System_Net_HttpListenerResponse__set_ContentLength64(pSVar7,(longlong)*(int *)(lVar15 + 0x18));
															pSVar7 = pSVar12->response;
															if (pSVar7 != (System_Net_HttpListenerResponse_o *)0x0) {
																pSVar16 = System_Net_HttpListenerResponse__get_OutputStream(pSVar7);
																if (pSVar16 != (System_IO_Stream_o *)0x0) {
																	pSVar16->unknown(lVar15,0,(ulonglong)*(uint *)(lVar15 + 0x18)) /*virtual slot 34*/;
																	(*(pSVar16->klass->vtable)._18_Close.methodPtr)(pSVar16);
																	pSVar19 = this->authListener;
																	if (pSVar19 != (System_Net_HttpListener_o *)0x0) {
																		System_Net_HttpListener__Stop(pSVar19);
																		this->awaitingResponse = false;
																		return;
																	}
																	goto LAB_180779694;
																}
																goto LAB_18077969e;
															}
															goto LAB_1807796a3;
														}
														goto LAB_1807796a8;
													}
													goto LAB_1807796ad;
												}
												goto LAB_1807796b2;
											}
											goto LAB_1807796b7;
										}
										goto LAB_1807796bc;
									}
									goto LAB_1807796c1;
								}
							}
							else {
								if (msg != (Devolver_ExtensionsAuth_Response_o *)0x0) {
									msg->_error_k__BackingField = bVar9;
									pSVar4 = pSVar12->request;
									if (pSVar4 != (System_Net_HttpListenerRequest_o *)0x0) {
										pSVar5 = pSVar4->query_string;
										if (pSVar5 != (System_Collections_Specialized_NameValueCollection_o *)0x0) {
											pSVar13 = (System_String_o *)pSVar5->Get("twitch_username") /*virtual slot 16*/;
											msg->_username_k__BackingField = pSVar13;
											thunk_FUN_180331db0(&msg->_username_k__BackingField,pSVar13);
											pSVar4 = pSVar12->request;
											if (pSVar4 != (System_Net_HttpListenerRequest_o *)0x0) {
												pSVar5 = pSVar4->query_string;
												if (pSVar5 != (System_Collections_Specialized_NameValueCollection_o *)0x0) {
													pSVar13 = (System_String_o *)pSVar5->Get("token") /*virtual slot 16*/;
													msg->_token_k__BackingField = pSVar13;
													thunk_FUN_180331db0(&msg->_token_k__BackingField,pSVar13);
													this->authData = msg;
													thunk_FUN_180331db0(&this->authData,msg);
													goto LAB_1807794f6;
												}
												FUN_1802b5710();
											}
											FUN_1802b5710();
										}
										FUN_1802b5710();
									}
									FUN_1802b5710();
								}
								FUN_1802b5710();
	LAB_180779694:
								FUN_1802b5710();
	LAB_180779699:
								FUN_1802b5710();
	LAB_18077969e:
								FUN_1802b5710();
	LAB_1807796a3:
								FUN_1802b5710();
	LAB_1807796a8:
								FUN_1802b5710();
	LAB_1807796ad:
								FUN_1802b5710();
	LAB_1807796b2:
								FUN_1802b5710();
	LAB_1807796b7:
								FUN_1802b5710();
	LAB_1807796bc:
								FUN_1802b5710();
	LAB_1807796c1:
								FUN_1802b5710();
							}
							FUN_1802b5710();
						}
						FUN_1802b5710();
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			pSVar11 = (System_Net_HttpListener_o *)FUN_1802b5710();
	LAB_1807796df:
			pSVar11 = (System_Net_HttpListener_o *)FUN_1802b4830(pSVar11);
		}
		else {
			pSVar18 = pSVar19;
			if (pSVar11->klass == System_Net_HttpListener_TypeInfo) {
				pSVar18 = pSVar11;
			}
			if (pSVar18 != (System_Net_HttpListener_o *)0x0) {
				this->authListener = pSVar18;
				if (pSVar11->klass == System_Net_HttpListener_TypeInfo) {
					pSVar19 = pSVar11;
				}
				if (pSVar19 != (System_Net_HttpListener_o *)0x0) goto LAB_180779355;
				goto LAB_1807796df;
			}
		}
		FUN_1802b4830(pSVar11);
	LAB_1807796ef:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	[IteratorStateMachine(typeof(ExtensionAuth.<WritePreferences>d__14))]
	// RVA: 0x779C70 Offset: 0x779070 VA: 0x180779C70
	private IEnumerator WritePreferences()
	{
		// Ghidra: System_Collections_IEnumerator_o * Devolver_ExtensionsAuth_ExtensionAuth__WritePreferences(Devolver_ExtensionsAuth_ExtensionAuth_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834438cf == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_TypeInfo);
			DAT_1834438cf = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x779860 Offset: 0x778C60 VA: 0x180779860
	private void SetPlayerPrefs()
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth__SetPlayerPrefs(Devolver_ExtensionsAuth_ExtensionAuth_o *this, MethodInfo *method)
		Devolver_ExtensionsAuth_Response_o *pDVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_1834438d0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14822/*"DevoExtToken"*/);
			FUN_1802b54c0(&StringLiteral_3607/*"Got some player data "*/);
			FUN_1802b54c0(&StringLiteral_14829/*"DevoExtUsername"*/);
			DAT_1834438d0 = '\x01';
		}
		pDVar1 = this->authData;
		if (pDVar1 != (Devolver_ExtensionsAuth_Response_o *)0x0) {
			if (pDVar1->_error_k__BackingField != false) {
				return;
			}
			UnityEngine_PlayerPrefs__SetString("DevoExtToken",pDVar1->_token_k__BackingField);
			pDVar1 = this->authData;
			if (pDVar1 != (Devolver_ExtensionsAuth_Response_o *)0x0) {
				UnityEngine_PlayerPrefs__SetString("DevoExtUsername",pDVar1->_username_k__BackingField);
				UnityEngine_PlayerPrefs__Save();
				pSVar3 = UnityEngine_PlayerPrefs__GetString("DevoExtUsername");
				pSVar3 = System_String__Concat("Got some player data ",pSVar3);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x779760 Offset: 0x778B60 VA: 0x180779760
	public static int GetRandomUnusedPort()
	{
		// Ghidra: int32_t Devolver_ExtensionsAuth_ExtensionAuth__GetRandomUnusedPort(MethodInfo *method)
		byte bVar1;
		System_Net_IPAddress_o *localaddr;
		code *pcVar2;
		int32_t iVar3;
		System_Net_Sockets_TcpListener_o *this;
		System_Net_EndPoint_o *pSVar4;

		if (DAT_1834438d1 == '\0') {
			FUN_1802b54c0(&System_Net_IPAddress_TypeInfo);
			FUN_1802b54c0(&System_Net_IPEndPoint_TypeInfo);
			FUN_1802b54c0(&System_Net_Sockets_TcpListener_TypeInfo);
			DAT_1834438d1 = '\x01';
		}
		localaddr = System_Net_IPAddress_TypeInfo->static_fields->Any;
		this = (System_Net_Sockets_TcpListener_o *)thunk_FUN_1802f0450(System_Net_Sockets_TcpListener_TypeInfo);
		System_Net_Sockets_TcpListener___ctor(this,localaddr,0);
		if (this != (System_Net_Sockets_TcpListener_o *)0x0) {
			System_Net_Sockets_TcpListener__Start(this);
			pSVar4 = System_Net_Sockets_TcpListener__get_LocalEndpoint(this);
			if (pSVar4 != (System_Net_EndPoint_o *)0x0) {
				bVar1 = (System_Net_IPEndPoint_TypeInfo->_2).naturalAligment;
				if ((bVar1 <= (pSVar4->klass->_2).naturalAligment) && ((pSVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)System_Net_IPEndPoint_TypeInfo)) {
					iVar3 = *(int32_t *)&pSVar4[1].monitor;
					System_Net_Sockets_TcpListener__Stop(this);
					return iVar3;
				}
				FUN_1802b4830(pSVar4,System_Net_IPEndPoint_TypeInfo);
				pcVar2 = (code *)swi(3);
				iVar3 = (*pcVar2)();
				return iVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x779700 Offset: 0x778B00 VA: 0x180779700
	public void DisconnectAuth()
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth__DisconnectAuth(Devolver_ExtensionsAuth_ExtensionAuth_o *this, MethodInfo *method)
		if (DAT_1834438d2 == '\0') {
			FUN_1802b54c0(&StringLiteral_14822/*"DevoExtToken"*/);
			FUN_1802b54c0(&StringLiteral_14829/*"DevoExtUsername"*/);
			DAT_1834438d2 = '\x01';
		}
		UnityEngine_PlayerPrefs__DeleteKey("DevoExtToken");
		UnityEngine_PlayerPrefs__DeleteKey("DevoExtUsername");
		UnityEngine_PlayerPrefs__Save();
		return;
	}

	// RVA: 0x779D50 Offset: 0x779150 VA: 0x180779D50
	public void .ctor()
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth___ctor(Devolver_ExtensionsAuth_ExtensionAuth_o *this, MethodInfo *method)
		byte bVar1;
		int32_t iVar2;
		System_Net_IPAddress_o *localaddr;
		code *pcVar3;
		System_Net_Sockets_TcpListener_o *__this_00;
		System_Net_EndPoint_o *pSVar4;
		Devolver_ExtensionsAuth_Response_o *msg;
		System_Net_HttpListener_o *__this_01;

		if (DAT_1834438d3 == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
			FUN_1802b54c0(&System_Net_HttpListener_TypeInfo);
			FUN_1802b54c0(&Devolver_ExtensionsAuth_Response_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13936/*"http://localhost:"*/);
			DAT_1834438d3 = '\x01';
		}
		if (DAT_1834438d1 == '\0') {
			FUN_1802b54c0(&System_Net_IPAddress_TypeInfo);
			FUN_1802b54c0(&System_Net_IPEndPoint_TypeInfo);
			FUN_1802b54c0(&System_Net_Sockets_TcpListener_TypeInfo);
			DAT_1834438d1 = '\x01';
		}
		localaddr = System_Net_IPAddress_TypeInfo->static_fields->Any;
		__this_00 = (System_Net_Sockets_TcpListener_o *)thunk_FUN_1802f0450(System_Net_Sockets_TcpListener_TypeInfo);
		System_Net_Sockets_TcpListener___ctor(__this_00,localaddr,0);
		if (__this_00 != (System_Net_Sockets_TcpListener_o *)0x0) {
			System_Net_Sockets_TcpListener__Start(__this_00);
			pSVar4 = System_Net_Sockets_TcpListener__get_LocalEndpoint(__this_00);
			if (pSVar4 != (System_Net_EndPoint_o *)0x0) {
				bVar1 = (System_Net_IPEndPoint_TypeInfo->_2).naturalAligment;
				if ((bVar1 <= (pSVar4->klass->_2).naturalAligment) && ((pSVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)System_Net_IPEndPoint_TypeInfo)) {
					iVar2 = *(int32_t *)&pSVar4[1].monitor;
					System_Net_Sockets_TcpListener__Stop(__this_00);
					this->callbackPort = iVar2;
					this->callbackURL = "http://localhost:";
					thunk_FUN_180331db0(&this->callbackURL);
					this->awaitingResponse = true;
					msg = (Devolver_ExtensionsAuth_Response_o *)thunk_FUN_1802f0450(Devolver_ExtensionsAuth_Response_TypeInfo);
					Mathk__Log__ICF1633((Il2CppObject *)msg);
					this->authData = msg;
					thunk_FUN_180331db0(&this->authData);
					__this_01 = (System_Net_HttpListener_o *)thunk_FUN_1802f0450(System_Net_HttpListener_TypeInfo);
					System_Net_HttpListener___ctor(__this_01);
					this->authListener = __this_01;
					thunk_FUN_180331db0(&this->authListener);
					UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
					return;
				}
				FUN_1802b4830(pSVar4,System_Net_IPEndPoint_TypeInfo);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x779CE0 Offset: 0x7790E0 VA: 0x180779CE0
	private static void .cctor()
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834438d4 == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14363/*"https://twitch-extensions.devolver.app/api"*/);
			DAT_1834438d4 = '\x01';
		}
		Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->devolverApiUrl = "https://twitch-extensions.devolver.app/api";
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields >> 0xc);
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
}

// Namespace: 
public sealed class ExtensionAuth.AuthCompletion : MulticastDelegate // TypeDefIndex: 15682
{
	// Methods

	// RVA: 0x3A9640 Offset: 0x3A8A40 VA: 0x1803A9640
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_IOAsyncCallback___ctor__ICF7(System_IOAsyncCallback_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		undefined *puVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar3 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar2 = FUN_1802b4820(method);
		if (cVar2 == '\0') {
			if (cVar3 == '\0') {
				if (this->super.super.method_is_virtual == false) {
					puVar5 = &DAT_180002d00;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60(method);
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002de0;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180002d30;
						}
					}
					else {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002c00;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002cb0;
						}
					}
				}
				this->super.super.invoke_impl = (intptr_t)puVar5;
			}
			else {
				if (object == (Il2CppObject *)0x0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				this->super.super.invoke_impl = this->super.super.method_ptr;
				this->super.super.method_code = (intptr_t)this->super.super.m_target;
			}
		}
		else if (cVar3 == '\x01') {
			this->super.super.invoke_impl = (intptr_t)&DAT_180002dd0;
		}
		else {
			this->super.super.method_code = (intptr_t)this->super.super.m_target;
			this->super.super.invoke_impl = this->super.super.method_ptr;
		}
		this->super.super.extra_arg = (intptr_t)&DAT_180003190;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(Response response)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3A8400 Offset: 0x3A7800 VA: 0x1803A8400 Slot: 14
	public virtual IAsyncResult BeginInvoke(Response response, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_AsyncCallback__BeginInvoke__ICF32(System_AsyncCallback_o *this, System_IAsyncResult_o *ar, System_AsyncCallback_o *callback , Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 32 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		System_IAsyncResult_o *pSStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		pSStack_18 = ar;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_18);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAuth.<WritePreferences>d__14 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 15683
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public ExtensionAuth <>4__this; // 0x20

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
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

	// RVA: 0x77E290 Offset: 0x77D690 VA: 0x18077E290 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14__MoveNext(Devolver_ExtensionsAuth_ExtensionAuth__WritePreferences_d__14_o *this, MethodInfo *method)
		int iVar1;
		Devolver_ExtensionsAuth_ExtensionAuth_o *pDVar2;
		Devolver_ExtensionsAuth_Response_o *pDVar3;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_WaitForSecondsRealtime_o *__this_00;
		System_String_o *pSVar6;

		if (DAT_1834438d5 == '\0') {
			FUN_1802b54c0(&UnityEngine_WaitForSecondsRealtime_TypeInfo);
			DAT_1834438d5 = '\x01';
		}
		iVar1 = this->__1__state;
		pDVar2 = this->__4__this;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if (pDVar2 != (Devolver_ExtensionsAuth_ExtensionAuth_o *)0x0) {
			if (pDVar2->awaitingResponse != false) {
				__this_00 = (UnityEngine_WaitForSecondsRealtime_o *)thunk_FUN_1802f0450(UnityEngine_WaitForSecondsRealtime_TypeInfo);
				UnityEngine_WaitForSecondsRealtime___ctor(__this_00,1.0);
				this->__2__current = (Il2CppObject *)__this_00;
				thunk_FUN_180331db0(&this->__2__current,__this_00);
				this->__1__state = 1;
				return true;
			}
			if (DAT_1834438d0 == '\0') {
				FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
				FUN_1802b54c0(&StringLiteral_14822/*"DevoExtToken"*/);
				FUN_1802b54c0(&StringLiteral_3607/*"Got some player data "*/);
				FUN_1802b54c0(&StringLiteral_14829/*"DevoExtUsername"*/);
				DAT_1834438d0 = '\x01';
			}
			pDVar3 = pDVar2->authData;
			if (pDVar3 != (Devolver_ExtensionsAuth_Response_o *)0x0) {
				if (pDVar3->_error_k__BackingField == false) {
					UnityEngine_PlayerPrefs__SetString("DevoExtToken",pDVar3->_token_k__BackingField);
					pDVar3 = pDVar2->authData;
					if (pDVar3 == (Devolver_ExtensionsAuth_Response_o *)0x0) goto LAB_18077e401;
					UnityEngine_PlayerPrefs__SetString("DevoExtUsername",pDVar3->_username_k__BackingField);
					UnityEngine_PlayerPrefs__Save();
					pSVar6 = UnityEngine_PlayerPrefs__GetString("DevoExtUsername");
					pSVar6 = System_String__Concat("Got some player data ",pSVar6);
					UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
				}
				return false;
			}
		}
	LAB_18077e401:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x77E410 Offset: 0x77D810 VA: 0x18077E410 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14__System_Collections_IEnumerator_Reset(Devolver_ExtensionsAuth_ExtensionAuth__WritePreferences_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Devolver_ExtensionsAuth_ExtensionAuth_<WritePreferences>d__14_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
