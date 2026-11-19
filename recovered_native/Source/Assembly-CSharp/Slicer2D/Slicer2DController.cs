// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DController（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DController : MonoBehaviour // TypeDefIndex: 1624
{
	// Fields
	public static Color[] slicerColors; // 0x0
	public Slicer2DController.SliceType sliceType; // 0x20
	private static Slicer2DController instance; // 0x8
	public Slice2DLayer sliceLayer; // 0x28
	public Slicer2DVisuals visuals; // 0x30
	public Slicer2DInputController input; // 0x38
	public Slicer2DControllerEventHandling eventHandler; // 0x40
	public Slicer2DLinearControllerObject linearControllerObject; // 0x48
	public Slicer2DComplexControllerObject complexControllerObject; // 0x50
	public Slicer2DLinearCutControllerObject linearCutControlelrObject; // 0x58
	public Slicer2DComplexCutControllerObject complexCutControllerObject; // 0x60
	public Slicer2DLinearTrackerControllerObject linearTrackedControlelrObject; // 0x68
	public Slicer2DComplexTrackerControllerObject complexTrackedControllerObject; // 0x70
	public Slicer2DLinearTrailControllerObject linearTrailControllerObject; // 0x78
	public Slicer2DComplexTrailControllerObject complexTrailControllerObject; // 0x80
	public Slicer2DPolygonControllerObject polygonControllerObject; // 0x88
	public Slicer2DCreateControllerObject createControllerObject; // 0x90
	public Slicer2DComplexClickControllerObject complexClickControllerObject; // 0x98
	public Slicer2DPointControllerObject pointControllerObject; // 0xA0
	public Slicer2DExplodeControllerObject explodeControllerObject; // 0xA8
	public Merger2DComplexControllerObject mergerComplexControllerObject; // 0xB0
	public Merger2DPolygonControllerObject mergerPolygonControllerObject; // 0xB8
	public bool UIBlocking; // 0xC0

	// Methods

	// RVA: 0x660070 Offset: 0x65F470 VA: 0x180660070
	public void AddResultEvent(Slicer2DControllerEventHandling.ResultEvent e)
	{
		// Ghidra: void Slicer2D_Slicer2DController__AddResultEvent(Slicer2D_Slicer2DController_o *this, Slicer2DControllerEventHandling_ResultEvent_o *e, MethodInfo *method)
		Slicer2DControllerEventHandling_o *__this_00;
		code *pcVar1;

		__this_00 = this->eventHandler;
		if (__this_00 != (Slicer2DControllerEventHandling_o *)0x0) {
			Slicer2DControllerEventHandling__add_sliceResultEvent(__this_00,e);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x660090 Offset: 0x65F490 VA: 0x180660090
	public void Awake()
	{
		// Ghidra: void Slicer2D_Slicer2DController__Awake(Slicer2D_Slicer2DController_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834430b1 == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2DController_TypeInfo);
			DAT_1834430b1 = '\x01';
		}
		Slicer2D_Slicer2DController_TypeInfo->static_fields->instance = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&Slicer2D_Slicer2DController_TypeInfo->static_fields->instance >> 0xc);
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

	// RVA: 0x660B70 Offset: 0x65FF70 VA: 0x180660B70
	public void Start()
	{
		// Ghidra: void Slicer2D_Slicer2DController__Start(Slicer2D_Slicer2DController_o *this, MethodInfo *method)
		Slicer2D_Slicer2DVisuals_o *msg;
		Slicer2D_Slicer2DLinearControllerObject_o *pSVar1;
		Slicer2D_Slicer2DComplexControllerObject_o *pSVar2;
		Slicer2D_Slicer2DLinearTrailControllerObject_o *pSVar3;
		Slicer2D_Slicer2DComplexTrailControllerObject_o *pSVar4;
		Slicer2D_Slicer2DLinearCutControllerObject_o *__this_00;
		Slicer2D_Slicer2DComplexCutControllerObject_o *__this_01;
		Slicer2D_Slicer2DLinearTrackerControllerObject_o *__this_02;
		Slicer2D_Slicer2DComplexTrackerControllerObject_o *__this_03;
		Slicer2D_Slicer2DPolygonControllerObject_o *__this_04;
		Slicer2D_Slicer2DCreateControllerObject_o *__this_05;
		Slicer2D_Slicer2DComplexClickControllerObject_o *__this_06;
		Slicer2D_Slicer2DPointControllerObject_o *__this_07;
		Slicer2D_Slicer2DExplodeControllerObject_o *__this_08;
		Slicer2D_Merger2DComplexControllerObject_o *pSVar5;
		Slicer2D_Merger2DPolygonControllerObject_o *__this_09;
		code *pcVar6;
		MethodInfo *method_00;
		UnityEngine_GameObject_o *pUVar7;

		msg = this->visuals;
		method_00 = (MethodInfo *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (msg != (Slicer2D_Slicer2DVisuals_o *)0x0) {
			Mathk__Log__ICF1633((Il2CppObject *)msg,method_00);
			pSVar1 = this->linearControllerObject;
			pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pSVar1 != (Slicer2D_Slicer2DLinearControllerObject_o *)0x0) {
				Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)pSVar1,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
				pSVar1 = this->linearControllerObject;
				if (pSVar1 != (Slicer2D_Slicer2DLinearControllerObject_o *)0x0) {
					Slicer2D_Slicer2DLinearControllerObject__Initialize(pSVar1);
					pSVar2 = this->complexControllerObject;
					pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					if (pSVar2 != (Slicer2D_Slicer2DComplexControllerObject_o *)0x0) {
						Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)pSVar2,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
						pSVar2 = this->complexControllerObject;
						if (pSVar2 != (Slicer2D_Slicer2DComplexControllerObject_o *)0x0) {
							Slicer2D_Merger2DComplexControllerObject__Initialize__ICF2((Slicer2D_Merger2DComplexControllerObject_o *)pSVar2);
							pSVar3 = this->linearTrailControllerObject;
							pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
							if (pSVar3 != (Slicer2D_Slicer2DLinearTrailControllerObject_o *)0x0) {
								Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)pSVar3,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
								pSVar3 = this->linearTrailControllerObject;
								if (pSVar3 != (Slicer2D_Slicer2DLinearTrailControllerObject_o *)0x0) {
									Slicer2D_Slicer2DLinearTrailControllerObject__Initialize(pSVar3);
									pSVar4 = this->complexTrailControllerObject;
									pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
									if (pSVar4 != (Slicer2D_Slicer2DComplexTrailControllerObject_o *)0x0) {
										Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)pSVar4,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
										pSVar4 = this->complexTrailControllerObject;
										if (pSVar4 != (Slicer2D_Slicer2DComplexTrailControllerObject_o *)0x0) {
											Slicer2D_Slicer2DComplexTrailControllerObject__Initialize(pSVar4);
											__this_00 = this->linearCutControlelrObject;
											pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
											if (__this_00 != (Slicer2D_Slicer2DLinearCutControllerObject_o *)0x0) {
												Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_00,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
												__this_01 = this->complexCutControllerObject;
												pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
												if (__this_01 != (Slicer2D_Slicer2DComplexCutControllerObject_o *)0x0) {
													Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_01,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
													__this_02 = this->linearTrackedControlelrObject;
													pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
													if (__this_02 != (Slicer2D_Slicer2DLinearTrackerControllerObject_o *)0x0) {
														Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_02,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
														__this_03 = this->complexTrackedControllerObject;
														pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
														if (__this_03 != (Slicer2D_Slicer2DComplexTrackerControllerObject_o *)0x0) {
															Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_03,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
															__this_04 = this->polygonControllerObject;
															pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
															if (__this_04 != (Slicer2D_Slicer2DPolygonControllerObject_o *)0x0) {
																Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_04,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
																__this_05 = this->createControllerObject;
																pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
																if (__this_05 != (Slicer2D_Slicer2DCreateControllerObject_o *)0x0) {
																	Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_05,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
																	__this_06 = this->complexClickControllerObject;
																	pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
																	if (__this_06 != (Slicer2D_Slicer2DComplexClickControllerObject_o *)0x0) {
																		Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_06,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
																		__this_07 = this->pointControllerObject;
																		pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
																		if (__this_07 != (Slicer2D_Slicer2DPointControllerObject_o *)0x0) {
																			Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_07,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
																			__this_08 = this->explodeControllerObject;
																			pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
																			if (__this_08 != (Slicer2D_Slicer2DExplodeControllerObject_o *)0x0) {
																				Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_08,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
																				pSVar5 = this->mergerComplexControllerObject;
																				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
																				if (pSVar5 != (Slicer2D_Merger2DComplexControllerObject_o *)0x0) {
																					Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)pSVar5,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
																					pSVar5 = this->mergerComplexControllerObject;
																					if (pSVar5 != (Slicer2D_Merger2DComplexControllerObject_o *)0x0) {
																						Slicer2D_Merger2DComplexControllerObject__Initialize__ICF2(pSVar5);
																						__this_09 = this->mergerPolygonControllerObject;
																						pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
																						if (__this_09 != (Slicer2D_Merger2DPolygonControllerObject_o *)0x0) {
																							Slicer2D_Slicer2DControllerObject__SetController((Slicer2D_Slicer2DControllerObject_o *)__this_09,pUVar7,this->input,this->visuals,this->sliceLayer,this->eventHandler);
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
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x660100 Offset: 0x65F500 VA: 0x180660100
	public bool BlockedByUI()
	{
		// Ghidra: bool Slicer2D_Slicer2DController__BlockedByUI(Slicer2D_Slicer2DController_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		int32_t iVar4;
		UnityEngine_EventSystems_EventSystem_o *pUVar5;
		UnityEngine_RectInt_Fields *pUVar6;
		UnityEngine_RectInt_Fields UStack_a8;
		UnityEngine_RectInt_Fields UStack_98;
		UnityEngine_RectInt_Fields UStack_88;
		UnityEngine_RectInt_Fields UStack_78;
		float fStack_68;
		UnityEngine_Touch_o UStack_58;

		if (DAT_1834430b2 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834430b2 = '\x01';
		}
		UStack_a8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		fStack_68 = 0.0;
		UStack_98 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		UStack_88 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		UStack_78 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		if (this->UIBlocking != false) {
			pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
				if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
					bVar2 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(pUVar5,0);
					if (bVar2) {
						return true;
					}
					pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
					if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
						bVar2 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(pUVar5,-1);
						if (bVar2) {
							return true;
						}
						iVar4 = UnityEngine_Input__get_touchCount();
						if (iVar4 < 1) {
							return false;
						}
						pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
						pUVar6 = (UnityEngine_RectInt_Fields *)UnityEngine_Input__GetTouch(&UStack_58,0);
						UStack_a8 = *pUVar6;
						UStack_98 = pUVar6[1];
						UStack_88 = pUVar6[2];
						UStack_78 = pUVar6[3];
						fStack_68 = (float)pUVar6[4].m_XMin;
						iVar4 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)&UStack_a8);
						if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
							bVar2 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(pUVar5,iVar4);
							if (bVar2) {
								return true;
							}
							return false;
						}
					}
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				uVar3 = (*pcVar1)();
				return (bool)uVar3;
			}
		}
		return false;
	}

	// RVA: 0x660630 Offset: 0x65FA30 VA: 0x180660630
	public void LateUpdate()
	{
		// Ghidra: void Slicer2D_Slicer2DController__LateUpdate(Slicer2D_Slicer2DController_o *this, MethodInfo *method)
		Slicer2DInputController_o *pSVar1;
		Slicer2D_Slicer2DLinearControllerObject_o *__this_00;
		Slicer2D_Slicer2DLinearCutControllerObject_o *__this_01;
		Slicer2D_Slicer2DLinearTrackerControllerObject_o *__this_02;
		Slicer2D_Slicer2DLinearTrailControllerObject_o *__this_03;
		Slicer2D_Slicer2DComplexControllerObject_o *__this_04;
		Slicer2D_Slicer2DComplexCutControllerObject_o *__this_05;
		Slicer2D_Slicer2DComplexClickControllerObject_o *__this_06;
		Slicer2D_Slicer2DComplexTrackerControllerObject_o *__this_07;
		Slicer2D_Slicer2DComplexTrailControllerObject_o *__this_08;
		Slicer2D_Slicer2DPointControllerObject_o *__this_09;
		Slicer2D_Slicer2DPolygonControllerObject_o *__this_10;
		Slicer2D_Slicer2DExplodeControllerObject_o *__this_11;
		Slicer2D_Slicer2DCreateControllerObject_o *__this_12;
		Slicer2D_Merger2DComplexControllerObject_o *__this_13;
		Slicer2D_Merger2DPolygonControllerObject_o *__this_14;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_EventSystems_EventSystem_o *pUVar5;
		UnityEngine_RectInt_Fields *pUVar6;
		UnityEngine_Vector2_o pos;
		UnityEngine_Transform_o *transform;
		UnityEngine_RectInt_Fields UStack_b8;
		UnityEngine_RectInt_Fields UStack_a8;
		UnityEngine_RectInt_Fields UStack_98;
		UnityEngine_RectInt_Fields UStack_88;
		float fStack_78;
		UnityEngine_Touch_o UStack_68;

		if (DAT_1834430b2 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834430b2 = '\x01';
		}
		UStack_b8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		fStack_78 = 0.0;
		UStack_a8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		UStack_98 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		UStack_88 = (UnityEngine_RectInt_Fields)ZEXT816(0);
		if (this->UIBlocking == false) {
	LAB_1806607e5:
			pSVar1 = this->input;
			if (pSVar1 == (Slicer2DInputController_o *)0x0) goto LAB_180660a15;
			Slicer2DInputController__Update(pSVar1);
		}
		else {
			pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
			if (bVar3) goto LAB_1806607e5;
			pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
			if (pUVar5 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
	LAB_180660a1b:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			bVar3 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(pUVar5,0);
			if (!bVar3) {
				pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
				if (pUVar5 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_180660a1b;
				bVar3 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(pUVar5,-1);
				if (!bVar3) {
					iVar4 = UnityEngine_Input__get_touchCount();
					if (0 < iVar4) {
						pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
						pUVar6 = (UnityEngine_RectInt_Fields *)UnityEngine_Input__GetTouch(&UStack_68,0);
						UStack_b8 = *pUVar6;
						UStack_a8 = pUVar6[1];
						UStack_98 = pUVar6[2];
						UStack_88 = pUVar6[3];
						fStack_78 = (float)pUVar6[4].m_XMin;
						iVar4 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)&UStack_b8);
						if (pUVar5 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_180660a1b;
						bVar3 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(pUVar5,iVar4);
						if (bVar3) goto LAB_1806607f9;
					}
					goto LAB_1806607e5;
				}
			}
		}
	LAB_1806607f9:
		pSVar1 = this->input;
		if (pSVar1 != (Slicer2DInputController_o *)0x0) {
			pos = Slicer2DInputController__GetInputPosition(pSVar1,0);
			switch(this->sliceType) {
			case 0:
				__this_00 = this->linearControllerObject;
				if (__this_00 == (Slicer2D_Slicer2DLinearControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DLinearControllerObject__Update(__this_00);
				break;
			case 1:
				__this_01 = this->linearCutControlelrObject;
				if (__this_01 == (Slicer2D_Slicer2DLinearCutControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DLinearCutControllerObject__Update(__this_01,pos);
				break;
			case 2:
				__this_02 = this->linearTrackedControlelrObject;
				if (__this_02 == (Slicer2D_Slicer2DLinearTrackerControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DLinearTrackerControllerObject__Update(__this_02,pos);
				break;
			case 3:
				__this_03 = this->linearTrailControllerObject;
				if (__this_03 == (Slicer2D_Slicer2DLinearTrailControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DLinearTrailControllerObject__Update(__this_03);
				break;
			case 4:
				__this_04 = this->complexControllerObject;
				if (__this_04 == (Slicer2D_Slicer2DComplexControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DComplexControllerObject__Update(__this_04);
				break;
			case 5:
				__this_05 = this->complexCutControllerObject;
				if (__this_05 == (Slicer2D_Slicer2DComplexCutControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DComplexCutControllerObject__Update(__this_05,pos);
				break;
			case 6:
				__this_06 = this->complexClickControllerObject;
				if (__this_06 == (Slicer2D_Slicer2DComplexClickControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DComplexClickControllerObject__Update(__this_06,pos);
				break;
			case 7:
				__this_07 = this->complexTrackedControllerObject;
				if (__this_07 == (Slicer2D_Slicer2DComplexTrackerControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DComplexTrackerControllerObject__Update(__this_07,pos);
				break;
			case 8:
				__this_08 = this->complexTrailControllerObject;
				if (__this_08 == (Slicer2D_Slicer2DComplexTrailControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DComplexTrailControllerObject__Update(__this_08);
				break;
			case 9:
				__this_09 = this->pointControllerObject;
				if (__this_09 == (Slicer2D_Slicer2DPointControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DPointControllerObject__Update(__this_09,pos);
				break;
			case 10:
				__this_10 = this->polygonControllerObject;
				if (__this_10 == (Slicer2D_Slicer2DPolygonControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DPolygonControllerObject__Update(__this_10,pos);
				break;
			case 0xb:
				__this_11 = this->explodeControllerObject;
				if (__this_11 == (Slicer2D_Slicer2DExplodeControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DExplodeControllerObject__Update(__this_11,pos);
				break;
			case 0xc:
				__this_12 = this->createControllerObject;
				transform = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_12 == (Slicer2D_Slicer2DCreateControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Slicer2DCreateControllerObject__Update(__this_12,pos,transform);
				break;
			case 0xd:
				__this_13 = this->mergerComplexControllerObject;
				if (__this_13 == (Slicer2D_Merger2DComplexControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Merger2DComplexControllerObject__Update(__this_13);
				break;
			case 0xe:
				__this_14 = this->mergerPolygonControllerObject;
				if (__this_14 == (Slicer2D_Merger2DPolygonControllerObject_o *)0x0) goto LAB_180660a15;
				Slicer2D_Merger2DPolygonControllerObject__Update(__this_14,pos);
			}
			Slicer2D_Slicer2DController__Draw(this);
			return;
		}
	LAB_180660a15:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6602D0 Offset: 0x65F6D0 VA: 0x1806602D0
	public void Draw()
	{
		// Ghidra: void Slicer2D_Slicer2DController__Draw(Slicer2D_Slicer2DController_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		Slicer2D_Slicer2DLinearControllerObject_o *__this_00;
		Slicer2D_Slicer2DLinearCutControllerObject_o *pSVar2;
		Slicer2D_Slicer2DLinearTrackerControllerObject_o *pSVar3;
		Slicer2D_Slicer2DComplexCutControllerObject_o *__this_01;
		Slicer2D_Slicer2DComplexClickControllerObject_o *pSVar4;
		Slicer2D_Slicer2DComplexTrackerControllerObject_o *pSVar5;
		Slicer2D_Slicer2DComplexTrailControllerObject_o *pSVar6;
		Slicer2D_Slicer2DExplodeControllerObject_o *pSVar7;
		Slicer2D_Slicer2DCreateControllerObject_o *pSVar8;
		Slicer2D_Slicer2DComplexControllerObject_o *__this_02;
		Slicer2D_Slicer2DPolygonControllerObject_o *pSVar9;
		Vector2List_array *pVVar10;
		Slicer2DInputController_o *pSVar11;
		Slicer2D_ComplexSlicerTracker_o *pSVar12;
		Slicer2D_LinearSlicerTrail_array *pSVar13;
		longlong lVar14;
		Pair2_array *pPVar15;
		Slicer2D_Slice2DLayer_o *layer;
		Slicer2D_LinearSlicerTracker_o *pSVar16;
		code *pcVar17;
		Slice2D_o *__this_03;
		bool bVar18;
		int32_t iVar19;
		Vector2List_o points;
		UnityEngine_Vector2_o UVar20;
		System_Collections_Generic_List_Vector2D__o *pSVar21;
		UnityEngine_TrailRenderer_array *pUVar22;
		Pair2_o *pPVar23;
		Pair2D_o *slice;
		System_Collections_Generic_List_Slice2D__o *__this_04;
		UnityEngine_Vector2_o b;
		longlong lVar24;
		uint uVar25;
		float fVar26;
		float fVar27;
		float fVar28;
		float fVar29;
		Vector2List_o VStackY_f8;
		undefined auStackY_e8 [8];
		float fStackY_e0;
		float fStackY_dc;
		Slice2D_o *pSStackY_d8;
		undefined8 uStackY_c8;
		Il2CppObject *pIStackY_c0;
		undefined8 uStackY_b8;
		Il2CppObject *pIStackY_b0;
		undefined auStackY_a8 [8];
		float fStackY_a0;
		float fStackY_9c;
		Slice2D_o *pSStackY_98;
		undefined auStackY_90 [8];
		float fStackY_88;
		float fStackY_84;
		Slice2D_o *pSStackY_80;
		Slicer2D_Slicer2DLinearControllerObject_o *pSStackY_78;
		undefined auStackY_70 [8];
		float fStackY_68;
		float fStackY_64;
		undefined8 uStackY_60;
		Pair2_o PStackY_50;
		undefined8 uStackY_40;
		Pair2_Fields PStackY_38;

		pSVar1 = this->visuals;
		if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180660590;
		if (pSVar1->drawSlicer == false) {
	LAB_180660332:
			return;
		}
		switch(this->sliceType) {
		case 0:
			__this_00 = this->linearControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_180660316;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (Slicer2D_Slicer2DLinearControllerObject_o *)0x0) {
				pSStackY_78 = __this_00;
				if (DAT_183443100 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
					FUN_1802b54c0(&Pair2_TypeInfo);
					FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
					DAT_183443100 = '\x01';
				}
				uVar25 = 0;
				VStackY_f8.points = (Vector2List_Fields)(System_Collections_Generic_List_Vector2__o *)0x0;
				_auStackY_a8 = (Il2CppObject)ZEXT816(0);
				pSStackY_98 = (Slice2D_o *)0x0;
				_auStackY_90 = (Il2CppObject)ZEXT816(0);
				pSStackY_80 = (Slice2D_o *)0x0;
				pSVar11 = __this_00->super.input;
				_auStackY_70 = _auStackY_a8;
				if (pSVar11 != (Slicer2DInputController_o *)0x0) {
					bVar18 = Slicer2DInputController__GetVisualsEnabled(pSVar11,0);
					if (!bVar18) {
						return;
					}
					pSVar1 = __this_00->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						Slicer2D_Slicer2DVisuals__Clear(pSVar1);
						for (; (int)uVar25 < 10; uVar25 = uVar25 + 1) {
							pSVar11 = __this_00->super.input;
							if (pSVar11 == (Slicer2DInputController_o *)0x0) goto LAB_180681b6e;
							bVar18 = Slicer2DInputController__GetInputHolding(pSVar11,uVar25);
							if ((bVar18) && ((__this_00->startSliceIfPossible == false || (__this_00->startedSlice != false)))) {
								pPVar15 = __this_00->linearPair;
								if (pPVar15 == (Pair2_array *)0x0) goto LAB_180681b6e;
								if (*(uint *)&pPVar15->max_length <= uVar25) {
	LAB_180681b96:
									FUN_1802b5700();
									pcVar17 = (code *)swi(3);
									(*pcVar17)();
									return;
								}
								pPVar23 = pPVar15->m_Items + (int)uVar25;
								fVar26 = pPVar23->a.x;
								fVar27 = pPVar23->a.y;
								fVar28 = pPVar23->b.x;
								fVar29 = pPVar23->b.y;
								if (__this_00->autocompleteDisplay != false) {
									pPVar23 = Slicer2D_Slicer2DLinearControllerObject__GetPair(&PStackY_50,__this_00,uVar25);
									fVar26 = pPVar23->a.x;
									fVar27 = pPVar23->a.y;
									fVar28 = pPVar23->b.x;
									fVar29 = pPVar23->b.y;
								}
								pSVar1 = pSStackY_78->super.visuals;
								if (__this_00->strippedLinear == false) {
									if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180681b6e;
									auStackY_e8._0_4_ = fVar26;
									auStackY_e8._4_4_ = fVar27;
									fStackY_e0 = fVar28;
									fStackY_dc = fVar29;
									Slicer2D_Slicer2DVisuals__GenerateLinearMesh(pSVar1,(Pair2_o *)auStackY_e8);
								}
								else {
									if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180681b6e;
									auStackY_e8._0_4_ = fVar26;
									auStackY_e8._4_4_ = fVar27;
									fStackY_e0 = fVar28;
									fStackY_dc = fVar29;
									VStackY_f8 = Slicer2D_Slicer2DLinearControllerObject__GetLinearVertices((Pair2_o *)auStackY_e8,__this_00->minVertexDistance * pSVar1->visualScale);
									iVar19 = Vector2List__Count((Vector2List_o)&VStackY_f8);
									if (1 < iVar19) {
										pSVar1 = __this_00->super.visuals;
										if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180681b6e;
										Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar1,VStackY_f8);
									}
								}
								if (__this_00->displayCollisions != false) {
									pPVar15 = __this_00->linearPair;
									if (pPVar15 == (Pair2_array *)0x0) goto LAB_180681b6e;
									if (*(uint *)&pPVar15->max_length <= uVar25) goto LAB_180681b96;
									slice = Pair2__ToPair2D(pPVar15->m_Items + (int)uVar25);
									layer = __this_00->super.sliceLayer;
									__this_04 = Slicer2D_Slicer2D__LinearSliceAll(slice,layer,false);
									if (__this_04 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180681b6e;
									System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStackY_e8,(System_Collections_Generic_List_object__o *)__this_04,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
									auStackY_a8._4_4_ = auStackY_e8._4_4_;
									auStackY_a8._0_4_ = auStackY_e8._0_4_;
									fStackY_a0 = fStackY_e0;
									fStackY_9c = fStackY_dc;
									pSStackY_98 = pSStackY_d8;
									uStackY_c8 = 0;
									pIStackY_c0 = (Il2CppObject *)auStackY_a8;
									while (bVar18 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStackY_a8,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__), bVar18) {
										if (pSStackY_98 == (Slice2D_o *)0x0) goto LAB_180681b8a;
										pSVar21 = Slice2D__GetCollisions(pSStackY_98);
										if (pSVar21 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180681b85;
										System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStackY_e8,(System_Collections_Generic_List_object__o *)pSVar21,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
										auStackY_90._4_4_ = auStackY_e8._4_4_;
										auStackY_90._0_4_ = auStackY_e8._0_4_;
										fStackY_88 = fStackY_e0;
										fStackY_84 = fStackY_dc;
										pSStackY_80 = pSStackY_d8;
										uStackY_b8 = 0;
										pIStackY_b0 = (Il2CppObject *)auStackY_90;
										while (bVar18 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStackY_90,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__), __this_03 = pSStackY_80, bVar18) {
											if (pSStackY_80 == (Slice2D_o *)0x0) goto LAB_180681b7a;
											UVar20 = Vector2D__ToVector2((Vector2D_o *)pSStackY_80);
											b = Vector2D__ToVector2((Vector2D_o *)__this_03);
											Pair2___ctor__ICF4((Pair2_o *)auStackY_70,UVar20,b);
											pSVar1 = __this_00->super.visuals;
											if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180681b74;
											auStackY_e8._0_4_ = auStackY_70._0_4_;
											auStackY_e8._4_4_ = auStackY_70._4_4_;
											fStackY_e0 = fStackY_68;
											fStackY_dc = fStackY_64;
											Slicer2D_Slicer2DVisuals__GenerateLinearMesh(pSVar1,(Pair2_o *)auStackY_e8);
										}
										Mathk__Log__ICF1633((Il2CppObject *)auStackY_90,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
									}
									Mathk__Log__ICF1633(pIStackY_c0,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
								}
							}
						}
						pSVar1 = __this_00->super.visuals;
						if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							Slicer2D_Slicer2DVisuals__Draw(pSVar1);
							return;
						}
					}
				}
	LAB_180681b6e:
				FUN_1802b5710();
	LAB_180681b74:
				FUN_1802b5710();
	LAB_180681b7a:
				FUN_1802b5710();
				FUN_1802b1490();
	LAB_180681b85:
				FUN_1802b5710();
	LAB_180681b8a:
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 1:
			pSVar2 = this->linearCutControlelrObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_180660346;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar2 != (Slicer2D_Slicer2DLinearCutControllerObject_o *)0x0) {
				pSVar11 = pSVar2->super.input;
				if (pSVar11 != (Slicer2DInputController_o *)0x0) {
					uStackY_40 = 0x18068253c;
					bVar18 = Slicer2DInputController__GetInputHolding(pSVar11,0);
					pSVar1 = pSVar2->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						if (!bVar18) {
							Slicer2D_Slicer2DVisuals__Clear(pSVar1);
							return;
						}
						uStackY_40 = 0x18068255a;
						Slicer2D_Slicer2DVisuals__Clear(pSVar1);
						pSVar1 = pSVar2->super.visuals;
						if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							uStackY_40 = 0x18068257e;
							Slicer2D_Slicer2DVisuals__GenerateLinearCutMesh(pSVar1,(Pair2_o *)&stack0xffffffffffffffe8,pSVar2->cutSize);
							pSVar1 = pSVar2->super.visuals;
							if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								Slicer2D_Slicer2DVisuals__Draw(pSVar1);
								return;
							}
						}
					}
				}
				uStackY_40 = 0x180682598;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 2:
			pSVar3 = this->linearTrackedControlelrObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_180660370;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar3 != (Slicer2D_Slicer2DLinearTrackerControllerObject_o *)0x0) {
				if (DAT_183443106 == '\0') {
					uStackY_40 = 0x18068275e;
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
					uStackY_40 = 0x18068276a;
					FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
					DAT_183443106 = '\x01';
				}
				pSVar21 = pSVar3->pointsList;
				if ((pSVar21 != (System_Collections_Generic_List_Vector2D__o *)0x0) && (pSVar1 = pSVar3->super.visuals, pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
					if (pSVar21->_size < 1) {
						Slicer2D_Slicer2DVisuals__Clear(pSVar1);
						return;
					}
					uStackY_40 = 0x1806827b5;
					Slicer2D_Slicer2DVisuals__Clear(pSVar1);
					pSVar11 = pSVar3->super.input;
					pSVar1 = pSVar3->super.visuals;
					if (pSVar11 != (Slicer2DInputController_o *)0x0) {
						uStackY_40 = 0x1806827cc;
						UVar20 = Slicer2DInputController__GetInputPosition(pSVar11,0);
						if (*(int *)&(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->_2).field_0x1c == 0) {
							uStackY_40 = 0x1806827e9;
							il2cpp_runtime_class_init(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
						}
						pSVar16 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker;
						if ((pSVar16 != (Slicer2D_LinearSlicerTracker_o *)0x0) && (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
							uStackY_40 = 0x180682818;
							Slicer2D_Slicer2DVisuals__GenerateLinearTrackerMesh(pSVar1,UVar20,pSVar16->trackerList);
							pSVar1 = pSVar3->super.visuals;
							if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								Slicer2D_Slicer2DVisuals__Draw(pSVar1);
								return;
							}
						}
					}
				}
				uStackY_40 = 0x18068283c;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 3:
			pSVar6 = (Slicer2D_Slicer2DComplexTrailControllerObject_o *)this->linearTrailControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_18066039a;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			goto joined_r0x000180660475;
		case 4:
			__this_02 = this->complexControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_1806603c4;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			goto joined_r0x000180660552;
		case 5:
			__this_01 = this->complexCutControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_1806603ee;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (Slicer2D_Slicer2DComplexCutControllerObject_o *)0x0) {
				pSVar11 = __this_01->super.input;
				if (pSVar11 != (Slicer2DInputController_o *)0x0) {
					PStackY_38.b.x = -9.544098e-39;
					PStackY_38.b.y = 1.401298e-45;
					bVar18 = Slicer2DInputController__GetInputHolding(pSVar11,0);
					pSVar1 = __this_01->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						if (!bVar18) {
							Slicer2D_Slicer2DVisuals__Clear(pSVar1);
							return;
						}
						PStackY_38.b.x = -9.544147e-39;
						PStackY_38.b.y = 1.401298e-45;
						Slicer2D_Slicer2DVisuals__Clear(pSVar1);
						pSVar1 = __this_01->super.visuals;
						PStackY_38.b.x = -9.544167e-39;
						PStackY_38.b.y = 1.401298e-45;
						pSVar21 = Slicer2D_Slicer2DComplexCutControllerObject__GetList(__this_01);
						if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							PStackY_38.b.x = -9.5442e-39;
							PStackY_38.b.y = 1.401298e-45;
							Slicer2D_Slicer2DVisuals__GenerateComplexCutMesh(pSVar1,pSVar21,__this_01->cutSize);
							pSVar1 = __this_01->super.visuals;
							if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								Slicer2D_Slicer2DVisuals__Draw(pSVar1);
								return;
							}
						}
					}
				}
				PStackY_38.b.x = -9.544244e-39;
				PStackY_38.b.y = 1.401298e-45;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 6:
			pSVar4 = this->complexClickControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_18066041b;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar4 != (Slicer2D_Slicer2DComplexClickControllerObject_o *)0x0) {
				if (DAT_1834430e7 == '\0') {
					PStackY_38.b.x = -9.540217e-39;
					PStackY_38.b.y = 1.401298e-45;
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
					DAT_1834430e7 = '\x01';
				}
				pSVar21 = pSVar4->pointsList;
				if (pSVar21 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
					if (pSVar21->_size < 1) {
						pSVar1 = pSVar4->super.visuals;
						if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							PStackY_38.b.x = -9.540288e-39;
							PStackY_38.b.y = 1.401298e-45;
							Slicer2D_Slicer2DVisuals__Clear(pSVar1);
							return;
						}
					}
					else {
						PStackY_38.b.x = -9.540319e-39;
						PStackY_38.b.y = 1.401298e-45;
						Vector2List___ctor((Vector2List_o)&stack0x00000008,pSVar21);
						pSVar11 = pSVar4->super.input;
						if (pSVar11 != (Slicer2DInputController_o *)0x0) {
							PStackY_38.b.x = -9.540345e-39;
							PStackY_38.b.y = 1.401298e-45;
							UVar20 = Slicer2DInputController__GetInputPosition(pSVar11,0);
							PStackY_38.b.x = -9.540368e-39;
							PStackY_38.b.y = 1.401298e-45;
							Vector2List__Add((Vector2List_o)&stack0x00000008,UVar20);
							pSVar1 = pSVar4->super.visuals;
							if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								PStackY_38.b.x = -9.54039e-39;
								PStackY_38.b.y = 1.401298e-45;
								Slicer2D_Slicer2DVisuals__Clear(pSVar1);
								pSVar1 = pSVar4->super.visuals;
								if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
									PStackY_38.b.x = -9.540421e-39;
									PStackY_38.b.y = 1.401298e-45;
									Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar1,(Vector2List_o)0x0);
									pSVar1 = pSVar4->super.visuals;
									if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
										PStackY_38.b.x = -9.540444e-39;
										PStackY_38.b.y = 1.401298e-45;
										Slicer2D_Slicer2DVisuals__Draw(pSVar1);
										return;
									}
								}
							}
						}
					}
				}
				PStackY_38.b.x = -9.540459e-39;
				PStackY_38.b.y = 1.401298e-45;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 7:
			pSVar5 = this->complexTrackedControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_180660445;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar5 != (Slicer2D_Slicer2DComplexTrackerControllerObject_o *)0x0) {
				if (DAT_1834430f0 == '\0') {
					PStackY_38.b.x = -9.54627e-39;
					PStackY_38.b.y = 1.401298e-45;
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
					DAT_1834430f0 = '\x01';
				}
				pSVar21 = pSVar5->pointsList;
				if (pSVar21 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
					if (pSVar21->_size < 1) {
						return;
					}
					pSVar1 = pSVar5->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						PStackY_38.b.x = -9.54633e-39;
						PStackY_38.b.y = 1.401298e-45;
						Slicer2D_Slicer2DVisuals__Clear(pSVar1);
						pSVar11 = pSVar5->super.input;
						pSVar1 = pSVar5->super.visuals;
						if (pSVar11 != (Slicer2DInputController_o *)0x0) {
							PStackY_38.b.x = -9.546363e-39;
							PStackY_38.b.y = 1.401298e-45;
							UVar20 = Slicer2DInputController__GetInputPosition(pSVar11,0);
							pSVar12 = pSVar5->complexTracker;
							if ((pSVar12 != (Slicer2D_ComplexSlicerTracker_o *)0x0) && (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
								PStackY_38.b.x = -9.546407e-39;
								PStackY_38.b.y = 1.401298e-45;
								Slicer2D_Slicer2DVisuals__GenerateComplexTrackerMesh(pSVar1,UVar20,pSVar12->trackerList);
								pSVar1 = pSVar5->super.visuals;
								if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
									PStackY_38.b.x = -9.54643e-39;
									PStackY_38.b.y = 1.401298e-45;
									Slicer2D_Slicer2DVisuals__Draw(pSVar1);
									return;
								}
							}
						}
					}
				}
				PStackY_38.b.x = -9.546452e-39;
				PStackY_38.b.y = 1.401298e-45;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 8:
			pSVar6 = this->complexTrailControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_180660472;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
	joined_r0x000180660475:
			if (pSVar6 != (Slicer2D_Slicer2DComplexTrailControllerObject_o *)0x0) {
				pSVar1 = pSVar6->super.visuals;
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					PStackY_38.b.x = -9.548204e-39;
					PStackY_38.b.y = 1.401298e-45;
					Slicer2D_Slicer2DVisuals__Clear(pSVar1);
					pUVar22 = pSVar6->trailRenderer;
					uVar25 = 0;
					if (pUVar22 != (UnityEngine_TrailRenderer_array *)0x0) {
						lVar24 = 0x20;
						while( true ) {
							pSVar1 = pSVar6->super.visuals;
							if (*(int *)&pUVar22->max_length <= (int)uVar25) break;
							pSVar13 = (Slicer2D_LinearSlicerTrail_array *)pSVar6->complexTrail;
							if (pSVar13 == (Slicer2D_LinearSlicerTrail_array *)0x0) goto LAB_18067f8f3;
							if (*(uint *)&pSVar13->max_length <= uVar25) {
								PStackY_38.b.x = -9.548378e-39;
								PStackY_38.b.y = 1.401298e-45;
								FUN_1802b5700();
								pcVar17 = (code *)swi(3);
								(*pcVar17)();
								return;
							}
							lVar14 = *(longlong *)((longlong)pSVar13->m_Items + lVar24 + -0x20);
							if ((lVar14 == 0) || (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0)) goto LAB_18067f8f3;
							PStackY_38.b.x = -9.548298e-39;
							PStackY_38.b.y = 1.401298e-45;
							Slicer2D_Slicer2DVisuals__GenerateTrailMesh(pSVar1,*(System_Collections_Generic_Dictionary_Slicer2D__SlicerTrailObject__o **)(lVar14 + 0x10));
							pUVar22 = pSVar6->trailRenderer;
							uVar25 = uVar25 + 1;
							lVar24 = lVar24 + 8;
							if (pUVar22 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_18067f8f3;
						}
						if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							Slicer2D_Slicer2DVisuals__Draw(pSVar1);
							return;
						}
					}
				}
	LAB_18067f8f3:
				PStackY_38.b.x = -9.548369e-39;
				PStackY_38.b.y = 1.401298e-45;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 9:
			pSVar7 = (Slicer2D_Slicer2DExplodeControllerObject_o *)this->pointControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_18066049f;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			goto joined_r0x0001806604fc;
		case 10:
			pSVar9 = this->polygonControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_1806604cc;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			goto joined_r0x00018066057b;
		case 0xb:
			pSVar7 = this->explodeControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_1806604f9;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
	joined_r0x0001806604fc:
			if (pSVar7 != (Slicer2D_Slicer2DExplodeControllerObject_o *)0x0) {
				pSVar11 = pSVar7->super.input;
				if (pSVar11 != (Slicer2DInputController_o *)0x0) {
					uStackY_60 = 0x1806810a9;
					UVar20 = Slicer2DInputController__GetInputPosition(pSVar11,0);
					pSVar1 = pSVar7->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						uStackY_60 = 0x1806810be;
						Slicer2D_Slicer2DVisuals__Clear(pSVar1);
						pSVar1 = pSVar7->super.visuals;
						PStackY_38 = (Pair2_Fields)ZEXT816(0);
						uStackY_60 = 0x1806810e1;
						Pair2___ctor__ICF4((Pair2_o *)&PStackY_38,UVar20,UVar20);
						if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							uStackY_60 = 0x180681101;
							Slicer2D_Slicer2DVisuals__GeneratePointMesh(pSVar1,(Pair2_o *)&stack0xffffffffffffffd8);
							pSVar1 = pSVar7->super.visuals;
							if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								uStackY_60 = 0x180681111;
								Slicer2D_Slicer2DVisuals__Draw(pSVar1);
								return;
							}
						}
					}
				}
				uStackY_60 = 0x180681126;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 0xc:
			pSVar8 = this->createControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_180660526;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar8 != (Slicer2D_Slicer2DCreateControllerObject_o *)0x0) {
				pSVar11 = pSVar8->super.input;
				if (pSVar11 != (Slicer2DInputController_o *)0x0) {
					PStackY_50.a.x = -9.55509e-39;
					PStackY_50.a.y = 1.401298e-45;
					bVar18 = Slicer2DInputController__GetInputHolding(pSVar11,0);
					pSVar1 = pSVar8->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						if (!bVar18) {
							Slicer2D_Slicer2DVisuals__Clear(pSVar1);
							return;
						}
						PStackY_50.a.x = -9.555145e-39;
						PStackY_50.a.y = 1.401298e-45;
						Slicer2D_Slicer2DVisuals__Clear(pSVar1);
						pSVar11 = pSVar8->super.input;
						pSVar1 = pSVar8->super.visuals;
						if (pSVar11 != (Slicer2DInputController_o *)0x0) {
							PStackY_50.a.x = -9.555177e-39;
							PStackY_50.a.y = 1.401298e-45;
							UVar20 = Slicer2DInputController__GetInputPosition(pSVar11,0);
							if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								PStackY_50.a.x = -9.555269e-39;
								PStackY_50.a.y = 1.401298e-45;
								Slicer2D_Slicer2DVisuals__GenerateCreateMesh(pSVar1,UVar20,pSVar8->polygonType,pSVar8->polygonSize,pSVar8->createType,pSVar8->pointsList,pSVar8->linearPair);
								pSVar1 = pSVar8->super.visuals;
								if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
									Slicer2D_Slicer2DVisuals__Draw(pSVar1);
									return;
								}
							}
						}
					}
				}
				PStackY_50.a.x = -9.555313e-39;
				PStackY_50.a.y = 1.401298e-45;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 0xd:
			__this_02 = (Slicer2D_Slicer2DComplexControllerObject_o *)this->mergerComplexControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_18066054f;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
	joined_r0x000180660552:
			if (__this_02 != (Slicer2D_Slicer2DComplexControllerObject_o *)0x0) {
				pSVar1 = __this_02->super.visuals;
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					PStackY_38.b.x = -9.495536e-39;
					PStackY_38.b.y = 1.401298e-45;
					Slicer2D_Slicer2DVisuals__Clear(pSVar1);
					uVar25 = 0;
					do {
						pSVar11 = __this_02->super.input;
						if (pSVar11 == (Slicer2DInputController_o *)0x0) goto LAB_18067665f;
						PStackY_38.b.x = -9.495571e-39;
						PStackY_38.b.y = 1.401298e-45;
						bVar18 = Slicer2DInputController__GetInputHolding(pSVar11,uVar25);
						if (bVar18) {
							pVVar10 = __this_02->pointsList;
							if (pVVar10 == (Vector2List_array *)0x0) goto LAB_18067665f;
							if (*(uint *)&pVVar10->max_length <= uVar25) {
								PStackY_38.b.x = -9.495795e-39;
								PStackY_38.b.y = 1.401298e-45;
								FUN_1802b5700();
								pcVar17 = (code *)swi(3);
								(*pcVar17)();
								return;
							}
							PStackY_38.b.x = -9.495633e-39;
							PStackY_38.b.y = 1.401298e-45;
							iVar19 = Vector2List__Count((Vector2List_o)(pVVar10->m_Items + (int)uVar25));
							if ((0 < iVar19) && ((__this_02->startSliceIfPossible == false || (__this_02->startedSlice != false)))) {
								PStackY_38.b.x = -9.495673e-39;
								PStackY_38.b.y = 1.401298e-45;
								points = Slicer2D_Merger2DComplexControllerObject__GetList__ICF2((Slicer2D_Merger2DComplexControllerObject_o *)__this_02,uVar25);
								if (__this_02->autocompleteDisplay != false) {
									PStackY_38.b.x = -9.4957e-39;
									PStackY_38.b.y = 1.401298e-45;
									points = Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2((Slicer2D_Merger2DComplexControllerObject_o *)__this_02,uVar25);
								}
								pSVar1 = __this_02->super.visuals;
								if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18067665f;
								PStackY_38.b.x = -9.495728e-39;
								PStackY_38.b.y = 1.401298e-45;
								Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar1,points);
							}
						}
						uVar25 = uVar25 + 1;
					} while ((int)uVar25 < 10);
					pSVar1 = __this_02->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						Slicer2D_Slicer2DVisuals__Draw(pSVar1);
						return;
					}
				}
	LAB_18067665f:
				PStackY_38.b.x = -9.495787e-39;
				PStackY_38.b.y = 1.401298e-45;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		case 0xe:
			pSVar9 = (Slicer2D_Slicer2DPolygonControllerObject_o *)this->mergerPolygonControllerObject;
			PStackY_38.b.fields = (UnityEngine_Vector2_Fields)&UNK_180660578;
			UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
	joined_r0x00018066057b:
			if (pSVar9 != (Slicer2D_Slicer2DPolygonControllerObject_o *)0x0) {
				pSVar1 = pSVar9->super.visuals;
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					uStackY_40 = 0x180676d0d;
					Slicer2D_Slicer2DVisuals__Clear(pSVar1);
					pSVar11 = pSVar9->super.input;
					pSVar1 = pSVar9->super.visuals;
					if (pSVar11 != (Slicer2DInputController_o *)0x0) {
						uStackY_40 = 0x180676d24;
						UVar20 = Slicer2DInputController__GetInputPosition(pSVar11,0);
						if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							uStackY_40 = 0x180676d46;
							Slicer2D_Slicer2DVisuals__GeneratePolygonMesh(pSVar1,UVar20,pSVar9->polygonType,pSVar9->polygonSize);
							pSVar1 = pSVar9->super.visuals;
							if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								Slicer2D_Slicer2DVisuals__Draw(pSVar1);
								return;
							}
						}
					}
				}
				uStackY_40 = 0x180676d65;
				FUN_1802b5710();
				pcVar17 = (code *)swi(3);
				(*pcVar17)();
				return;
			}
			break;
		default:
			goto LAB_180660332;
		}
	LAB_180660590:
		PStackY_38.b.x = -9.369223e-39;
		PStackY_38.b.y = 1.401298e-45;
		FUN_1802b5710();
		pcVar17 = (code *)swi(3);
		(*pcVar17)();
		return;
	}

	// RVA: 0x660AD0 Offset: 0x65FED0 VA: 0x180660AD0
	public void SetSliceType(int type)
	{
		// Ghidra: void XGamingRuntime_XPackageDetails__set_Kind__ICF59(XGamingRuntime_XPackageDetails_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 61 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Kind_k__BackingField = value;
		return;
	}

	// RVA: 0x660A60 Offset: 0x65FE60 VA: 0x180660A60
	public void SetLayerType(int type)
	{
		// Ghidra: void Slicer2D_Slicer2DController__SetLayerType(Slicer2D_Slicer2DController_o *this, int32_t type, MethodInfo *method)
		Slicer2D_Slice2DLayer_o *pSVar1;
		code *pcVar2;

		pSVar1 = this->sliceLayer;
		if (pSVar1 != (Slicer2D_Slice2DLayer_o *)0x0) {
			if (type == 0) {
				pSVar1->layer = 0;
				return;
			}
			pSVar1->layer = 1;
			pSVar1 = this->sliceLayer;
			if (pSVar1 != (Slicer2D_Slice2DLayer_o *)0x0) {
				Slicer2D_Slice2DLayer__DisableLayers(pSVar1);
				pSVar1 = this->sliceLayer;
				if (pSVar1 != (Slicer2D_Slice2DLayer_o *)0x0) {
					Slicer2D_Slice2DLayer__SetLayer(pSVar1,type + -1,true);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x660AE0 Offset: 0x65FEE0 VA: 0x180660AE0
	public void SetSlicerColor(int colorInt)
	{
		// Ghidra: void Slicer2D_Slicer2DController__SetSlicerColor(Slicer2D_Slicer2DController_o *this, int32_t colorInt, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		Slicer2D_Slicer2DVisuals_o *pSVar2;
		UnityEngine_Color_array *pUVar3;
		code *pcVar4;
		float fVar5;
		float fVar6;
		float fVar7;

		if (DAT_1834430b3 == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2DController_TypeInfo);
			DAT_1834430b3 = '\x01';
		}
		pSVar2 = this->visuals;
		pUVar3 = Slicer2D_Slicer2DController_TypeInfo->static_fields->slicerColors;
		if (pUVar3 != (UnityEngine_Color_array *)0x0) {
			if (*(uint *)&pUVar3->max_length <= (uint)colorInt) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pUVar1 = pUVar3->m_Items + colorInt;
			fVar5 = pUVar1->g;
			fVar6 = pUVar1->b;
			fVar7 = pUVar1->a;
			if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				pSVar2->slicerColor.r = pUVar1->r;
				pSVar2->slicerColor.g = fVar5;
				pSVar2->slicerColor.b = fVar6;
				pSVar2->slicerColor.a = fVar7;
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6605E0 Offset: 0x65F9E0 VA: 0x1806605E0
	public static Slicer2DController Get()
	{
		// Ghidra: Slicer2D_Slicer2DController_o * Slicer2D_Slicer2DController__Get(MethodInfo *method)
		if (DAT_1834430b4 == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2DController_TypeInfo);
			DAT_1834430b4 = '\x01';
		}
		return Slicer2D_Slicer2DController_TypeInfo->static_fields->instance;
	}

	// RVA: 0x6610F0 Offset: 0x6604F0 VA: 0x1806610F0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DController___ctor(Slicer2D_Slicer2DController_o *this, MethodInfo *method)
		Slicer2D_Slice2DLayer_o *pSVar1;
		Slicer2D_Slicer2DVisuals_o *__this_00;
		Slicer2DInputController_o *__this_01;
		Slicer2DControllerEventHandling_o *__this_02;
		Slicer2D_Slicer2DLinearControllerObject_o *__this_03;
		Slicer2D_Slicer2DComplexControllerObject_o *__this_04;
		Slicer2D_Slicer2DLinearCutControllerObject_o *__this_05;
		Slicer2D_Slicer2DComplexCutControllerObject_o *__this_06;
		Slicer2D_Slicer2DLinearTrackerControllerObject_o *__this_07;
		Slicer2D_Slicer2DComplexTrackerControllerObject_o *__this_08;
		Slicer2D_Slicer2DLinearTrailControllerObject_o *__this_09;
		Slicer2D_Slicer2DComplexTrailControllerObject_o *__this_10;
		Slicer2D_Slicer2DPolygonControllerObject_o *__this_11;
		Slicer2D_Slicer2DCreateControllerObject_o *__this_12;
		Slicer2D_Slicer2DComplexClickControllerObject_o *__this_13;
		Slicer2D_Slicer2DPointControllerObject_o *__this_14;
		Slicer2D_Slicer2DExplodeControllerObject_o *__this_15;
		Slicer2D_Merger2DComplexControllerObject_o *__this_16;
		Slicer2D_Merger2DPolygonControllerObject_o *__this_17;

		if (DAT_1834430b5 == '\0') {
			FUN_1802b54c0(&Slicer2D_Merger2DComplexControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Merger2DPolygonControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DComplexClickControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DComplexControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DComplexCutControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DComplexTrackerControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DComplexTrailControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2DControllerEventHandling_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DCreateControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DExplodeControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2DInputController_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DLinearControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DLinearCutControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrailControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DPointControllerObject_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DPolygonControllerObject_TypeInfo);
			FUN_1802b54c0();
			DAT_1834430b5 = '\x01';
		}
		this->sliceType = 4;
		pSVar1 = Slicer2D_Slice2DLayer__Create();
		this->sliceLayer = pSVar1;
		thunk_FUN_180331db0(&this->sliceLayer);
		__this_00 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
		Slicer2D_Slicer2DVisuals___ctor(__this_00);
		this->visuals = __this_00;
		thunk_FUN_180331db0(&this->visuals);
		__this_01 = (Slicer2DInputController_o *)thunk_FUN_1802f0450(Slicer2DInputController_TypeInfo);
		Slicer2DInputController___ctor(__this_01);
		this->input = __this_01;
		thunk_FUN_180331db0(&this->input);
		__this_02 = (Slicer2DControllerEventHandling_o *)thunk_FUN_1802f0450(Slicer2DControllerEventHandling_TypeInfo);
		Mathd___ctor__ICF1881((Mathd_o *)__this_02);
		this->eventHandler = __this_02;
		thunk_FUN_180331db0(&this->eventHandler);
		__this_03 = (Slicer2D_Slicer2DLinearControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DLinearControllerObject_TypeInfo);
		Slicer2D_Slicer2DLinearControllerObject___ctor(__this_03);
		this->linearControllerObject = __this_03;
		thunk_FUN_180331db0(&this->linearControllerObject);
		__this_04 = (Slicer2D_Slicer2DComplexControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DComplexControllerObject_TypeInfo);
		Slicer2D_Slicer2DComplexControllerObject___ctor(__this_04);
		this->complexControllerObject = __this_04;
		thunk_FUN_180331db0(&this->complexControllerObject);
		__this_05 = (Slicer2D_Slicer2DLinearCutControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DLinearCutControllerObject_TypeInfo);
		Slicer2D_Slicer2DLinearCutControllerObject___ctor(__this_05);
		this->linearCutControlelrObject = __this_05;
		thunk_FUN_180331db0(&this->linearCutControlelrObject);
		__this_06 = (Slicer2D_Slicer2DComplexCutControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DComplexCutControllerObject_TypeInfo);
		Slicer2D_Slicer2DComplexCutControllerObject___ctor(__this_06);
		this->complexCutControllerObject = __this_06;
		thunk_FUN_180331db0(&this->complexCutControllerObject);
		__this_07 = (Slicer2D_Slicer2DLinearTrackerControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
		Slicer2D_Slicer2DLinearTrackerControllerObject___ctor(__this_07);
		this->linearTrackedControlelrObject = __this_07;
		thunk_FUN_180331db0(&this->linearTrackedControlelrObject);
		__this_08 = (Slicer2D_Slicer2DComplexTrackerControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DComplexTrackerControllerObject_TypeInfo);
		Slicer2D_Slicer2DComplexTrackerControllerObject___ctor(__this_08);
		this->complexTrackedControllerObject = __this_08;
		thunk_FUN_180331db0(&this->complexTrackedControllerObject);
		__this_09 = (Slicer2D_Slicer2DLinearTrailControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DLinearTrailControllerObject_TypeInfo);
		Slicer2D_Slicer2DLinearTrailControllerObject___ctor(__this_09);
		this->linearTrailControllerObject = __this_09;
		thunk_FUN_180331db0(&this->linearTrailControllerObject);
		__this_10 = (Slicer2D_Slicer2DComplexTrailControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DComplexTrailControllerObject_TypeInfo);
		Slicer2D_Slicer2DComplexTrailControllerObject___ctor(__this_10);
		this->complexTrailControllerObject = __this_10;
		thunk_FUN_180331db0(&this->complexTrailControllerObject);
		__this_11 = (Slicer2D_Slicer2DPolygonControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DPolygonControllerObject_TypeInfo);
		Slicer2D_Slicer2DPolygonControllerObject___ctor(__this_11);
		this->polygonControllerObject = __this_11;
		thunk_FUN_180331db0(&this->polygonControllerObject);
		__this_12 = (Slicer2D_Slicer2DCreateControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DCreateControllerObject_TypeInfo);
		Slicer2D_Slicer2DCreateControllerObject___ctor(__this_12);
		this->createControllerObject = __this_12;
		thunk_FUN_180331db0(&this->createControllerObject);
		__this_13 = (Slicer2D_Slicer2DComplexClickControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DComplexClickControllerObject_TypeInfo);
		Slicer2D_Slicer2DComplexClickControllerObject___ctor(__this_13);
		this->complexClickControllerObject = __this_13;
		thunk_FUN_180331db0(&this->complexClickControllerObject);
		__this_14 = (Slicer2D_Slicer2DPointControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DPointControllerObject_TypeInfo);
		Slicer2D_Slicer2DPointControllerObject___ctor(__this_14);
		this->pointControllerObject = __this_14;
		thunk_FUN_180331db0(&this->pointControllerObject);
		__this_15 = (Slicer2D_Slicer2DExplodeControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DExplodeControllerObject_TypeInfo);
		Slicer2D_Slicer2DExplodeControllerObject___ctor(__this_15);
		this->explodeControllerObject = __this_15;
		thunk_FUN_180331db0(&this->explodeControllerObject);
		__this_16 = (Slicer2D_Merger2DComplexControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Merger2DComplexControllerObject_TypeInfo);
		Slicer2D_Merger2DComplexControllerObject___ctor(__this_16);
		this->mergerComplexControllerObject = __this_16;
		thunk_FUN_180331db0(&this->mergerComplexControllerObject);
		__this_17 = (Slicer2D_Merger2DPolygonControllerObject_o *)thunk_FUN_1802f0450(Slicer2D_Merger2DPolygonControllerObject_TypeInfo);
		Slicer2D_Merger2DPolygonControllerObject___ctor(__this_17);
		this->mergerPolygonControllerObject = __this_17;
		thunk_FUN_180331db0(&this->mergerPolygonControllerObject);
		this->UIBlocking = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x661010 Offset: 0x660410 VA: 0x180661010
	private static void .cctor()
	{
		// Ghidra: void Slicer2D_Slicer2DController___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		UnityEngine_Color_array *pUVar5;
		uint uVar6;

		if (DAT_1834430b6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Color___TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DController_TypeInfo);
			DAT_1834430b6 = '\x01';
		}
		pUVar5 = (UnityEngine_Color_array *)FUN_1802b4870(UnityEngine_Color___TypeInfo,5);
		if (pUVar5 == (UnityEngine_Color_array *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pUVar5->max_length != 0) {
			pUVar5->m_Items[0].r = 0.0;
			pUVar5->m_Items[0].g = 0.0;
			pUVar5->m_Items[0].b = 0.0;
			pUVar5->m_Items[0].a = 1.0;
			if (1 < *(uint *)&pUVar5->max_length) {
				pUVar5->m_Items[1].r = 0.0;
				pUVar5->m_Items[1].g = 1.0;
				pUVar5->m_Items[1].b = 0.0;
				pUVar5->m_Items[1].a = 1.0;
				if (2 < *(uint *)&pUVar5->max_length) {
					pUVar5->m_Items[2].r = 1.0;
					pUVar5->m_Items[2].g = 0.9215686;
					pUVar5->m_Items[2].b = 0.01568628;
					pUVar5->m_Items[2].a = 1.0;
					if (3 < *(uint *)&pUVar5->max_length) {
						pUVar5->m_Items[3].r = 1.0;
						pUVar5->m_Items[3].g = 0.0;
						pUVar5->m_Items[3].b = 0.0;
						pUVar5->m_Items[3].a = 1.0;
						if (4 < *(uint *)&pUVar5->max_length) {
							pUVar5->m_Items[4].r = 1.0;
							pUVar5->m_Items[4].g = 0.25;
							pUVar5->m_Items[4].b = 0.125;
							pUVar5->m_Items[4].a = 1.0;
							Slicer2D_Slicer2DController_TypeInfo->static_fields->slicerColors = pUVar5;
							if (_DAT_183459b48 != 0) {
								uVar6 = (uint)((ulonglong)Slicer2D_Slicer2DController_TypeInfo->static_fields >> 0xc);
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
public enum Slicer2DController.SliceType // TypeDefIndex: 1623
{
	// Fields
	public int value__; // 0x0
	public const Slicer2DController.SliceType Linear = 0;
	public const Slicer2DController.SliceType LinearCut = 1;
	public const Slicer2DController.SliceType LinearTracked = 2;
	public const Slicer2DController.SliceType LinearTrail = 3;
	public const Slicer2DController.SliceType Complex = 4;
	public const Slicer2DController.SliceType ComplexCut = 5;
	public const Slicer2DController.SliceType ComplexClick = 6;
	public const Slicer2DController.SliceType ComplexTracked = 7;
	public const Slicer2DController.SliceType ComplexTrail = 8;
	public const Slicer2DController.SliceType Point = 9;
	public const Slicer2DController.SliceType Polygon = 10;
	public const Slicer2DController.SliceType Explode = 11;
	public const Slicer2DController.SliceType Create = 12;
	public const Slicer2DController.SliceType MergerComplex = 13;
	public const Slicer2DController.SliceType MergerPolygon = 14;
}
