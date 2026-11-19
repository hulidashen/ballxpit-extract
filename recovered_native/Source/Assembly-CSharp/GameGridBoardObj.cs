// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameGridBoardObj（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameGridBoardObj : GridBoardObj // TypeDefIndex: 506
{
	// Fields
	public static GameGridBoardObj I; // 0x0
	public BoxCollider2D ColBorderBot; // 0x60

	// Methods

	// RVA: 0x3D5D40 Offset: 0x3D5140 VA: 0x1803D5D40 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void GameGridBoardObj__Awake(GameGridBoardObj_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183441e6b == '\0') {
			FUN_1802b54c0(&GameGridBoardObj_TypeInfo);
			DAT_183441e6b = '\x01';
		}
		if (DAT_183441ecf == '\0') {
			FUN_1802b54c0(&GridBoardObj_TypeInfo);
			DAT_183441ecf = '\x01';
		}
		GridBoardObj_TypeInfo->static_fields->I = (GridBoardObj_o *)this;
		thunk_FUN_180331db0(GridBoardObj_TypeInfo->static_fields,this);
		GameGridBoardObj_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)GameGridBoardObj_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x3D5DE0 Offset: 0x3D51E0 VA: 0x1803D5DE0 Slot: 5
	public override void InitBoard(float numCols, float numRows)
	{
		// Ghidra: void GameGridBoardObj__InitBoard(GameGridBoardObj_o *this, float numCols, float numRows, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *pUVar1;
		UnityEngine_Component_o *pUVar2;
		UnityEngine_BoxCollider2D_o *pUVar3;
		UnityEngine_BoxCollider2D_o *pUVar4;
		UnityEngine_Behaviour_o *pUVar5;
		CharBattleInst_o *pCVar6;
		LevelMgr_o *pLVar7;
		code *pcVar8;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		bool bVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar11;
		Il2CppObject *msg;
		UnityEngine_Vector2_o UVar12;
		float fVar13;
		UnityEngine_Vector3_o aUStack_78 [9];

		if (DAT_183441e6c == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e6c = '\x01';
		}
		pUVar1 = this->super.RendBorder;
		if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
			UVar12.y = numRows * 1.125 + this->super.ExtraMarginY + 200.0;
			UVar12.x = numCols * 1.125 + this->super.ExtraMarginX;
			UnityEngine_SpriteRenderer__set_size(pUVar1,UVar12);
			pUVar2 = (UnityEngine_Component_o *)this->super.ColBorderLeft;
			if (pUVar2 != (UnityEngine_Component_o *)0x0) {
				pUVar10 = UnityEngine_Component__get_transform(pUVar2);
				if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
					aUStack_78[0]._0_8_ = CONCAT44(0x3f100000,(float)((uint)numCols ^ 0x80000000) * 0.5 * 1.125 - this->super.ExtraColliderMarginX);
					aUStack_78[0].z = 0.0;
					UnityEngine_Transform__set_localPosition(pUVar10,aUStack_78);
					pUVar2 = (UnityEngine_Component_o *)this->super.ColBorderRight;
					if (pUVar2 != (UnityEngine_Component_o *)0x0) {
						pUVar10 = UnityEngine_Component__get_transform(pUVar2);
						pUVar2 = (UnityEngine_Component_o *)this->super.ColBorderLeft;
						if (pUVar2 != (UnityEngine_Component_o *)0x0) {
							__this_00 = UnityEngine_Component__get_transform(pUVar2);
							if (__this_00 != (UnityEngine_Transform_o *)0x0) {
								pUVar11 = UnityEngine_Transform__get_localPosition(aUStack_78,__this_00);
								if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
									aUStack_78[0]._0_8_ = CONCAT44(0x3f100000,(uint)pUVar11->x ^ 0x80000000);
									aUStack_78[0].z = 0.0;
									UnityEngine_Transform__set_localPosition(pUVar10,aUStack_78);
									if (DAT_183441e6d == '\0') {
										FUN_1802b54c0(&GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_TypeInfo);
										DAT_183441e6d = '\x01';
									}
									msg = (Il2CppObject *)thunk_FUN_1802f0450(GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_TypeInfo);
									Mathk__Log__ICF1633(msg);
									*(undefined4 *)&msg[1].klass = 0;
									msg[1].monitor = this;
									thunk_FUN_180331db0(&msg[1].monitor);
									MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
									pUVar3 = this->super.ColBorderLeft;
									if (pUVar3 != (UnityEngine_BoxCollider2D_o *)0x0) {
										value.y = (numRows + 50.0) * 1.125;
										value.x = 0.1;
										UnityEngine_BoxCollider2D__set_size(pUVar3,value);
										pUVar3 = this->super.ColBorderLeft;
										pUVar4 = this->super.ColBorderRight;
										if (pUVar3 != (UnityEngine_BoxCollider2D_o *)0x0) {
											UVar12 = UnityEngine_BoxCollider2D__get_size(pUVar3);
											if (pUVar4 != (UnityEngine_BoxCollider2D_o *)0x0) {
												UnityEngine_BoxCollider2D__set_size(pUVar4,UVar12);
												pUVar3 = this->super.ColBorderTop;
												if (pUVar3 != (UnityEngine_BoxCollider2D_o *)0x0) {
													value_00.y = 100.0;
													value_00.x = numCols * 1.125 + 1.0;
													UnityEngine_BoxCollider2D__set_size(pUVar3,value_00);
													pUVar5 = (UnityEngine_Behaviour_o *)this->ColBorderBot;
													pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
													if (pCVar6 != (CharBattleInst_o *)0x0) {
														bVar9 = CharBattleInst__HasProp(pCVar6,7);
														if (pUVar5 != (UnityEngine_Behaviour_o *)0x0) {
															UnityEngine_Behaviour__set_enabled(pUVar5,bVar9);
															pUVar3 = this->super.ColBorderTop;
															pUVar4 = this->ColBorderBot;
															if (pUVar3 != (UnityEngine_BoxCollider2D_o *)0x0) {
																UVar12 = UnityEngine_BoxCollider2D__get_size(pUVar3);
																if (pUVar4 != (UnityEngine_BoxCollider2D_o *)0x0) {
																	UnityEngine_BoxCollider2D__set_size(pUVar4,UVar12);
																	pUVar5 = (UnityEngine_Behaviour_o *)this->super.ColBorderTop;
																	pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
																	if (pCVar6 != (CharBattleInst_o *)0x0) {
																		bVar9 = CharBattleInst__HasProp(pCVar6,0xc);
																		if (pUVar5 != (UnityEngine_Behaviour_o *)0x0) {
																			UnityEngine_Behaviour__set_enabled(pUVar5,!bVar9);
																			fVar13 = (float)((uint)this->super.ExtraMarginY ^ 0x80000000) * 0.5 + 1.96875;
																			pLVar7 = LevelMgr_TypeInfo->static_fields->I;
																			if (pLVar7 != (LevelMgr_o *)0x0) {
																				if (pLVar7->CurLevel == 2) {
																					fVar13 = fVar13 + 1.125;
																				}
																				pUVar1 = this->super.RendBorder;
																				if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
																					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar1);
																					if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
																						aUStack_78[0].z = 0.0;
																						aUStack_78[0]._0_8_ = (ulonglong)(uint)fVar13 << 0x20;
																						UnityEngine_Transform__set_localPosition(pUVar10,aUStack_78);
																						pUVar1 = this->super.RendPlayerPathHorz;
																						if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
																							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar1);
																							if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
																								aUStack_78[0].z = 0.0;
																								aUStack_78[0]._0_8_ = (ulonglong)(uint)((float)((uint)(numRows + 3.0) ^ 0x80000000) * 0.5 * 1.125) << 0x20;
																								UnityEngine_Transform__set_localPosition(pUVar10,aUStack_78);
																								pUVar1 = this->super.RendPlayerPathHorz;
																								if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
																									value_01.y = 3.375;
																									value_01.x = numCols * 1.125;
																									UnityEngine_SpriteRenderer__set_size(pUVar1,value_01);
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
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	[IteratorStateMachine(typeof(GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4))]
	// RVA: 0x3D6290 Offset: 0x3D5690 VA: 0x1803D6290
	private IEnumerator<float> _WaitAndPlaceTopBorder()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameGridBoardObj___WaitAndPlaceTopBorder(GameGridBoardObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e6d == '\0') {
			FUN_1802b54c0(&GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_TypeInfo);
			DAT_183441e6d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3D3E50 Offset: 0x3D3250 VA: 0x1803D3E50
	public void .ctor()
	{
		// Ghidra: void BaseBoardObj___ctor__ICF3(BaseBoardObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->super.ExtraMarginX = 0.75;
		this->super.ExtraMarginY = 0.75;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 505
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameGridBoardObj <>4__this; // 0x18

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

	// RVA: 0x3F37B0 Offset: 0x3F2BB0 VA: 0x1803F37B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4__MoveNext(GameGridBoardObj___WaitAndPlaceTopBorder_d__4_o *this, MethodInfo *method)
		int iVar1;
		GameGridBoardObj_o *pGVar2;
		CamMgr_o *pCVar3;
		UnityEngine_Component_o *pUVar4;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Transform_o *pUVar7;
		float fVar8;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e6e == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183441e6e = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 != 1) {
			return false;
		}
		this->__1__state = -1;
		pCVar3 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar3 != (CamMgr_o *)0x0) {
			aUStack_28[0].z = pCVar3->SteadyPos.z;
			aUStack_28[0].x = pCVar3->SteadyPos.x;
			aUStack_28[0].y = pCVar3->SteadyPos.y;
			(*(pCVar3->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar3);
			if ((pGVar2 != (GameGridBoardObj_o *)0x0) && (pUVar4 = (UnityEngine_Component_o *)pGVar2->super.ColBorderTop,pUVar4 != (UnityEngine_Component_o *)0x0)) {
				pUVar7 = UnityEngine_Component__get_transform(pUVar4);
				pCVar3 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar3 != (CamMgr_o *)0x0) {
					fVar8 = CamMgr__GetMaxY(pCVar3);
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].z = 0.0;
						aUStack_28[0]._0_8_ = (ulonglong)(uint)(fVar8 + 50.0) << 0x20;
						UnityEngine_Transform__set_localPosition(pUVar7,aUStack_28);
						pUVar4 = (UnityEngine_Component_o *)pGVar2->ColBorderBot;
						if (pUVar4 != (UnityEngine_Component_o *)0x0) {
							pUVar7 = UnityEngine_Component__get_transform(pUVar4);
							pCVar3 = CamMgr_TypeInfo->static_fields->I;
							if (pCVar3 != (CamMgr_o *)0x0) {
								fVar8 = CamMgr__GetMinY(pCVar3);
								if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
									aUStack_28[0].z = 0.0;
									aUStack_28[0]._0_8_ = (ulonglong)(uint)(fVar8 - 50.0) << 0x20;
									UnityEngine_Transform__set_localPosition(pUVar7,aUStack_28);
									return false;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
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
	// RVA: 0x3F3960 Offset: 0x3F2D60 VA: 0x1803F3960 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4__System_Collections_IEnumerator_Reset(GameGridBoardObj___WaitAndPlaceTopBorder_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_System_Collections_IEnumerator_Reset__);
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
