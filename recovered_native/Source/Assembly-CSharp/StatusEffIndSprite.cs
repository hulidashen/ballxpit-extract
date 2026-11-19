// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffIndSprite（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffIndSprite : StatusEffInd // TypeDefIndex: 481
{
	// Fields
	public GridSpriteObj SpriteObj; // 0x38

	// Methods

	// RVA: 0x3CB240 Offset: 0x3CA640 VA: 0x1803CB240 Slot: 4
	public override void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffIndSprite__Init(StatusEffIndSprite_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method )
		GridSpriteObj_o *pGVar1;
		UnityEngine_SpriteRenderer_o *pUVar2;
		UnityEngine_SpriteRenderer_o *pUVar3;
		GridSpriteObj_o *pGVar4;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		bool bVar6;
		int32_t sl;
		MEC_CoroutineHandle_o MVar7;
		UnityEngine_Sprite_o *value_00;
		Il2CppObject *pIVar8;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_Transform_o *pUVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441e1d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e1d = '\x01';
		}
		StatusEffInd__Init((StatusEffInd_o *)this,p,ef);
		pGVar1 = this->SpriteObj;
		if (((p != (GridPieceObj_o *)0x0) && (sl = GridPieceObj__GetFXSortLayer(p), pGVar1 != (GridSpriteObj_o *)0x0)) && (GridSpriteObj__SetSortLayer(pGVar1,sl), ef != (StatusEffect_o *)0x0)) {
			if (ef->Type == 4) {
				if (DAT_183441dff == '\0') {
					FUN_1802b54c0(&StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
					DAT_183441dff = '\x01';
				}
				pIVar8 = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
				Mathk__Log__ICF1633(pIVar8);
				*(undefined4 *)&pIVar8[1].klass = 0;
				pIVar8[1].monitor = this;
				thunk_FUN_180331db0(&pIVar8[1].monitor);
				MVar7 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar8);
				this->super._curAnim._id = (int32_t)MVar7._id;
				return;
			}
			if (ef->Type == 5) {
				fVar10 = p->_size.x * 0.4;
				fVar11 = p->_size.y * 0.4;
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				fVar10 = UnityEngine_Random__Range((float)((uint)fVar10 ^ 0x80000000),fVar10);
				fVar11 = UnityEngine_Random__Range((float)((uint)fVar11 ^ 0x80000000) + 0.25,fVar11);
				if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
					aUStack_48[0].y = fVar11;
					aUStack_48[0].x = fVar10;
					aUStack_48[0].z = 0.0;
					UnityEngine_Transform__set_localPosition(pUVar9,aUStack_48);
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					fVar10 = UnityEngine_Random__Range(0.0,360.0);
					if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
						aUStack_48[0].x = 0.0;
						aUStack_48[0].y = 0.0;
						aUStack_48[0].z = fVar10;
						UnityEngine_Transform__set_localEulerAngles(pUVar9,aUStack_48);
						return;
					}
				}
			}
			else {
				pGVar1 = p->SpriteObj;
				if (pGVar1 != (GridSpriteObj_o *)0x0) {
					pUVar2 = pGVar1->Rend;
					bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
					if (bVar6) {
						pGVar1 = p->SpriteObj;
						if ((pGVar1 == (GridSpriteObj_o *)0x0) || (pUVar2 = pGVar1->Rend, pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803cb6ab;
						bVar6 = UnityEngine_Renderer__get_enabled((UnityEngine_Renderer_o *)pUVar2);
						if (bVar6) {
							pGVar1 = this->SpriteObj;
							if (pGVar1 != (GridSpriteObj_o *)0x0) {
								pUVar2 = pGVar1->Rend;
								pGVar1 = p->SpriteObj;
								if (((pGVar1 != (GridSpriteObj_o *)0x0) && (pUVar3 = pGVar1->Rend, pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)) && (value_00 = UnityEngine_SpriteRenderer__get_sprite(pUVar3),pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
									UnityEngine_SpriteRenderer__set_sprite(pUVar2,value_00);
									pGVar1 = this->SpriteObj;
									if (pGVar1 != (GridSpriteObj_o *)0x0) {
										pUVar2 = pGVar1->Rend;
										if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
											value.y = p->_size.y + 0.0625;
											value.x = p->_size.x + 0.0625;
											UnityEngine_SpriteRenderer__set_size(pUVar2,value);
											pGVar1 = this->SpriteObj;
											if (pGVar1 != (GridSpriteObj_o *)0x0) {
												pGVar4 = p->SpriteObj;
												pUVar2 = pGVar1->Rend;
												if (((pGVar4 != (GridSpriteObj_o *)0x0) && (pUVar3 = pGVar4->Rend,pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)) && (bVar6 = UnityEngine_SpriteRenderer__get_flipX(pUVar3),pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
													UnityEngine_SpriteRenderer__set_flipX(pUVar2,bVar6);
													pGVar1 = this->SpriteObj;
													if (pGVar1 != (GridSpriteObj_o *)0x0) {
														pGVar4 = p->SpriteObj;
														pUVar2 = pGVar1->Rend;
														if (((pGVar4 != (GridSpriteObj_o *)0x0) && (pUVar3 = pGVar4->Rend,pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)) && (bVar6 = UnityEngine_SpriteRenderer__get_flipY(pUVar3),pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
															UnityEngine_SpriteRenderer__set_flipY(pUVar2,bVar6);
															if (ef->Type != 7) {
																return;
															}
															if (DAT_183441e1e == '\0') {
																FUN_1802b54c0(&StatusEffIndSprite_<_MatchSprite>d__2_TypeInfo);
																DAT_183441e1e = '\x01';
															}
															pIVar8 = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndSprite_<_MatchSprite>d__2_TypeInfo);
															Mathk__Log__ICF1633(pIVar8);
															*(undefined4 *)&pIVar8[1].klass = 0;
															pIVar8[1].monitor = this;
															thunk_FUN_180331db0(&pIVar8[1].monitor);
															gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
															coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)pIVar8,gameObject);
															MEC_Timing__RunCoroutine(coroutine);
															return;
														}
													}
												}
											}
										}
									}
								}
							}
							goto LAB_1803cb6ab;
						}
					}
					pGVar1 = this->SpriteObj;
					if ((pGVar1 != (GridSpriteObj_o *)0x0) && (pUVar2 = pGVar1->Rend, pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
						UnityEngine_SpriteRenderer__set_sprite(pUVar2,(UnityEngine_Sprite_o *)0x0);
						return;
					}
				}
			}
		}
	LAB_1803cb6ab:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	[IteratorStateMachine(typeof(StatusEffIndSprite.<_MatchSprite>d__2))]
	// RVA: 0x3CB6C0 Offset: 0x3CAAC0 VA: 0x1803CB6C0
	private IEnumerator<float> _MatchSprite()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffIndSprite___MatchSprite(StatusEffIndSprite_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e1e == '\0') {
			FUN_1802b54c0(&StatusEffIndSprite_<_MatchSprite>d__2_TypeInfo);
			DAT_183441e1e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndSprite_<_MatchSprite>d__2_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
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

// Namespace: 
[CompilerGenerated]
private sealed class StatusEffIndSprite.<_MatchSprite>d__2 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 480
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffIndSprite <>4__this; // 0x18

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

	// RVA: 0x3CE290 Offset: 0x3CD690 VA: 0x1803CE290 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffIndSprite_<_MatchSprite>d__2__MoveNext(StatusEffIndSprite___MatchSprite_d__2_o *this, MethodInfo *method)
		int iVar1;
		StatusEffIndSprite_o *__this_00;
		GridPieceObj_o *pGVar2;
		GridSpriteObj_o *pGVar3;
		UnityEngine_SpriteRenderer_o *pUVar4;
		UnityEngine_SpriteRenderer_o *pUVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Sprite_o *value;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Quaternion_o *pUVar9;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_183441e1f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441e1f = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if ((__this_00 != (StatusEffIndSprite_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
			bVar7 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
			if (bVar7) {
				pGVar2 = __this_00->super.Piece;
				bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
				if (bVar7) {
					pGVar2 = __this_00->super.Piece;
					if (pGVar2 != (GridPieceObj_o *)0x0) {
						bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar2);
						if (!bVar7) {
							return false;
						}
						pGVar3 = __this_00->SpriteObj;
						if (pGVar3 != (GridSpriteObj_o *)0x0) {
							pUVar4 = pGVar3->Rend;
							pGVar2 = __this_00->super.Piece;
							if ((((pGVar2 != (GridPieceObj_o *)0x0) && (pGVar3 = pGVar2->SpriteObj, pGVar3 != (GridSpriteObj_o *)0x0)) && (pUVar5 = pGVar3->Rend, pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0)) && (value = UnityEngine_SpriteRenderer__get_sprite(pUVar5),pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)) {
								UnityEngine_SpriteRenderer__set_sprite(pUVar4,value);
								pGVar3 = __this_00->SpriteObj;
								if (pGVar3 != (GridSpriteObj_o *)0x0) {
									pUVar4 = pGVar3->Rend;
									pGVar2 = __this_00->super.Piece;
									if (((pGVar2 != (GridPieceObj_o *)0x0) && (pGVar3 = pGVar2->SpriteObj, pGVar3 != (GridSpriteObj_o *)0x0)) && ((pUVar5 = pGVar3->Rend, pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0 && (bVar7 = UnityEngine_SpriteRenderer__get_flipX(pUVar5),pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)))) {
										UnityEngine_SpriteRenderer__set_flipX(pUVar4,bVar7);
										pGVar3 = __this_00->SpriteObj;
										if (pGVar3 != (GridSpriteObj_o *)0x0) {
											pUVar4 = pGVar3->Rend;
											pGVar2 = __this_00->super.Piece;
											if (((pGVar2 != (GridPieceObj_o *)0x0) && (pGVar3 = pGVar2->SpriteObj, pGVar3 != (GridSpriteObj_o *)0x0)) && ((pUVar5 = pGVar3->Rend,pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0 && (bVar7 = UnityEngine_SpriteRenderer__get_flipY(pUVar5),pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)))) {
												UnityEngine_SpriteRenderer__set_flipY(pUVar4,bVar7);
												__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
												pGVar2 = __this_00->super.Piece;
												if ((((pGVar2 != (GridPieceObj_o *)0x0) && (pGVar3 = pGVar2->SpriteObj, pGVar3 != (GridSpriteObj_o *)0x0)) && (pUVar4 = pGVar3->Rend,pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)) && ((__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar4),__this_03 != (UnityEngine_Transform_o *)0x0 && (pUVar9 = UnityEngine_Transform__get_rotation(&UStack_18,__this_03),__this_02 != (UnityEngine_Transform_o *)0x0)))) {
													UStack_18.x = pUVar9->x;
													UStack_18.y = pUVar9->y;
													UStack_18.z = pUVar9->z;
													UStack_18.w = pUVar9->w;
													UnityEngine_Transform__set_rotation(__this_02,&UStack_18);
													this->__1__state = 1;
													this->__2__current = 0.0;
													return true;
												}
											}
										}
									}
								}
							}
						}
					}
					goto LAB_1803ce4e0;
				}
			}
			return false;
		}
	LAB_1803ce4e0:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
		return (bool)uVar8;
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
	// RVA: 0x3CE4F0 Offset: 0x3CD8F0 VA: 0x1803CE4F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffIndSprite_<_MatchSprite>d__2__System_Collections_IEnumerator_Reset(StatusEffIndSprite___MatchSprite_d__2_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffIndSprite_<_MatchSprite>d__2_System_Collections_IEnumerator_Reset__);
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
