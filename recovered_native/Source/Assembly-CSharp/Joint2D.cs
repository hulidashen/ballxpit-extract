// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Joint2D（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Joint2D // TypeDefIndex: 1258
{
	// Fields
	public Joint2D.Type jointType; // 0x10
	public GameObject gameObject; // 0x18
	public DistanceJoint2D distanceJoint2D; // 0x20
	public FixedJoint2D fixedJoint2D; // 0x28
	public FrictionJoint2D frictionJoint2D; // 0x30
	public HingeJoint2D hingeJoint2D; // 0x38
	public RelativeJoint2D relativeJoint2D; // 0x40
	public SliderJoint2D sliderJoint2D; // 0x48
	public SpringJoint2D springJoint2D; // 0x50
	public TargetJoint2D targetJoint2D; // 0x58
	public WheelJoint2D wheelJoint2D; // 0x60
	public AnchoredJoint2D anchoredJoint2D; // 0x68

	// Methods

	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(Joint2D.Type type)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	// RVA: 0x5C1980 Offset: 0x5C0D80 VA: 0x1805C1980
	public static List<Joint2D> GetJoints(GameObject gameObject)
	{
		// Ghidra: System_Collections_Generic_List_Joint2D__o * Joint2D__GetJoints(UnityEngine_GameObject_o *gameObject, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		UnityEngine_Component_o *pUVar3;
		Joint2D_array *pJVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		System_Collections_Generic_List_Joint2D__o *pSVar7;
		System_Object_array *pSVar8;
		Joint2D_o *pJVar9;
		UnityEngine_GameObject_o *pUVar10;
		uint uVar11;
		uint uVar12;
		Il2CppObject **ppIVar13;

		if (DAT_183442a59 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<TargetJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
			FUN_1802b54c0(&Joint2D_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
			DAT_183442a59 = '\x01';
		}
		pSVar7 = (System_Collections_Generic_List_Joint2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
		if (gameObject != (UnityEngine_GameObject_o *)0x0) {
			pSVar8 = UnityEngine_GameObject__GetComponents<object> (gameObject,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
			uVar12 = 0;
			uVar11 = 0;
			if (pSVar8 != (System_Object_array *)0x0) {
				ppIVar13 = pSVar8->m_Items;
				while ((int)uVar11 < *(int *)&pSVar8->max_length) {
					if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
					pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
					pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
					Mathk__Log__ICF1633((Il2CppObject *)pJVar9);
					pJVar9->jointType = 0;
					pJVar9->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)pUVar3;
					thunk_FUN_180331db0(&pJVar9->distanceJoint2D,pUVar3);
					pJVar9->anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
					thunk_FUN_180331db0(&pJVar9->anchoredJoint2D);
					if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
					pUVar10 = UnityEngine_Component__get_gameObject(pUVar3);
					pJVar9->gameObject = pUVar10;
					thunk_FUN_180331db0(&pJVar9->gameObject,pUVar10);
					pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
					if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
					piVar1 = &pSVar7->_version;
					*piVar1 = *piVar1 + 1;
					pJVar4 = pSVar7->_items;
					if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
					uVar2 = pSVar7->_size;
					if (uVar2 < *(uint *)&pJVar4->max_length) {
						pSVar7->_size = uVar2 + 1;
						if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
						pJVar4->m_Items[(int)uVar2] = pJVar9;
						thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
						uVar11 = uVar11 + 1;
						ppIVar13 = ppIVar13 + 1;
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
						uVar11 = uVar11 + 1;
						ppIVar13 = ppIVar13 + 1;
					}
				}
				pSVar8 = UnityEngine_GameObject__GetComponents<object> (gameObject,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
				uVar11 = 0;
				if (pSVar8 != (System_Object_array *)0x0) {
					ppIVar13 = pSVar8->m_Items;
					while ((int)uVar11 < *(int *)&pSVar8->max_length) {
						if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
						pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
						pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633((Il2CppObject *)pJVar9);
						pJVar9->jointType = 1;
						pJVar9->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)pUVar3;
						thunk_FUN_180331db0(&pJVar9->fixedJoint2D,pUVar3);
						pJVar9->anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
						thunk_FUN_180331db0(&pJVar9->anchoredJoint2D);
						if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
						pUVar10 = UnityEngine_Component__get_gameObject(pUVar3);
						pJVar9->gameObject = pUVar10;
						thunk_FUN_180331db0(&pJVar9->gameObject,pUVar10);
						pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
						if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
						piVar1 = &pSVar7->_version;
						*piVar1 = *piVar1 + 1;
						pJVar4 = pSVar7->_items;
						if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
						uVar2 = pSVar7->_size;
						if (uVar2 < *(uint *)&pJVar4->max_length) {
							pSVar7->_size = uVar2 + 1;
							if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
							pJVar4->m_Items[(int)uVar2] = pJVar9;
							thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
							uVar11 = uVar11 + 1;
							ppIVar13 = ppIVar13 + 1;
						}
						else {
							System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
							uVar11 = uVar11 + 1;
							ppIVar13 = ppIVar13 + 1;
						}
					}
					pSVar8 = UnityEngine_GameObject__GetComponents<object> (gameObject,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
					uVar11 = 0;
					if (pSVar8 != (System_Object_array *)0x0) {
						ppIVar13 = pSVar8->m_Items;
						while ((int)uVar11 < *(int *)&pSVar8->max_length) {
							if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
							pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
							pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
							Mathk__Log__ICF1633((Il2CppObject *)pJVar9);
							pJVar9->jointType = 2;
							pJVar9->frictionJoint2D = (UnityEngine_FrictionJoint2D_o *)pUVar3;
							thunk_FUN_180331db0(&pJVar9->frictionJoint2D,pUVar3);
							pJVar9->anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
							thunk_FUN_180331db0(&pJVar9->anchoredJoint2D);
							if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
							pUVar10 = UnityEngine_Component__get_gameObject(pUVar3);
							pJVar9->gameObject = pUVar10;
							thunk_FUN_180331db0(&pJVar9->gameObject,pUVar10);
							pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
							if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
							piVar1 = &pSVar7->_version;
							*piVar1 = *piVar1 + 1;
							pJVar4 = pSVar7->_items;
							if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
							uVar2 = pSVar7->_size;
							if (uVar2 < *(uint *)&pJVar4->max_length) {
								pSVar7->_size = uVar2 + 1;
								if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
								pJVar4->m_Items[(int)uVar2] = pJVar9;
								thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
								uVar11 = uVar11 + 1;
								ppIVar13 = ppIVar13 + 1;
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
								uVar11 = uVar11 + 1;
								ppIVar13 = ppIVar13 + 1;
							}
						}
						pSVar8 = UnityEngine_GameObject__GetComponents<object> (gameObject,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
						uVar11 = 0;
						if (pSVar8 != (System_Object_array *)0x0) {
							ppIVar13 = pSVar8->m_Items;
							while ((int)uVar11 < *(int *)&pSVar8->max_length) {
								if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
								pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
								pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
								Mathk__Log__ICF1633((Il2CppObject *)pJVar9);
								pJVar9->jointType = 3;
								pJVar9->hingeJoint2D = (UnityEngine_HingeJoint2D_o *)pUVar3;
								thunk_FUN_180331db0(&pJVar9->hingeJoint2D,pUVar3);
								pJVar9->anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
								thunk_FUN_180331db0(&pJVar9->anchoredJoint2D);
								if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
								pUVar10 = UnityEngine_Component__get_gameObject(pUVar3);
								pJVar9->gameObject = pUVar10;
								thunk_FUN_180331db0(&pJVar9->gameObject,pUVar10);
								pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
								if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
								piVar1 = &pSVar7->_version;
								*piVar1 = *piVar1 + 1;
								pJVar4 = pSVar7->_items;
								if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
								uVar2 = pSVar7->_size;
								if (uVar2 < *(uint *)&pJVar4->max_length) {
									pSVar7->_size = uVar2 + 1;
									if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
									pJVar4->m_Items[(int)uVar2] = pJVar9;
									thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
									uVar11 = uVar11 + 1;
									ppIVar13 = ppIVar13 + 1;
								}
								else {
									System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
									uVar11 = uVar11 + 1;
									ppIVar13 = ppIVar13 + 1;
								}
							}
							pSVar8 = UnityEngine_GameObject__GetComponents<object> (gameObject,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
							uVar11 = 0;
							if (pSVar8 != (System_Object_array *)0x0) {
								ppIVar13 = pSVar8->m_Items;
								while ((int)uVar11 < *(int *)&pSVar8->max_length) {
									if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
									pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
									pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
									Mathk__Log__ICF1633((Il2CppObject *)pJVar9);
									pJVar9->jointType = 5;
									pJVar9->sliderJoint2D = (UnityEngine_SliderJoint2D_o *)pUVar3;
									thunk_FUN_180331db0(&pJVar9->sliderJoint2D,pUVar3);
									pJVar9->anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
									thunk_FUN_180331db0(&pJVar9->anchoredJoint2D);
									if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
									pUVar10 = UnityEngine_Component__get_gameObject(pUVar3);
									pJVar9->gameObject = pUVar10;
									thunk_FUN_180331db0(&pJVar9->gameObject,pUVar10);
									pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
									if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
									piVar1 = &pSVar7->_version;
									*piVar1 = *piVar1 + 1;
									pJVar4 = pSVar7->_items;
									if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
									uVar2 = pSVar7->_size;
									if (uVar2 < *(uint *)&pJVar4->max_length) {
										pSVar7->_size = uVar2 + 1;
										if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
										pJVar4->m_Items[(int)uVar2] = pJVar9;
										thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
										uVar11 = uVar11 + 1;
										ppIVar13 = ppIVar13 + 1;
									}
									else {
										System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
										uVar11 = uVar11 + 1;
										ppIVar13 = ppIVar13 + 1;
									}
								}
								pSVar8 = UnityEngine_GameObject__GetComponents<object> (gameObject,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
								uVar11 = 0;
								if (pSVar8 != (System_Object_array *)0x0) {
									ppIVar13 = pSVar8->m_Items;
									while ((int)uVar11 < *(int *)&pSVar8->max_length) {
										if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
										pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
										pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
										Mathk__Log__ICF1633((Il2CppObject *)pJVar9);
										pJVar9->jointType = 6;
										pJVar9->springJoint2D = (UnityEngine_SpringJoint2D_o *)pUVar3;
										thunk_FUN_180331db0(&pJVar9->springJoint2D,pUVar3);
										pJVar9->anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
										thunk_FUN_180331db0(&pJVar9->anchoredJoint2D);
										if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
										pUVar10 = UnityEngine_Component__get_gameObject(pUVar3);
										pJVar9->gameObject = pUVar10;
										thunk_FUN_180331db0(&pJVar9->gameObject,pUVar10);
										pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
										if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
										piVar1 = &pSVar7->_version;
										*piVar1 = *piVar1 + 1;
										pJVar4 = pSVar7->_items;
										if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
										uVar2 = pSVar7->_size;
										if (uVar2 < *(uint *)&pJVar4->max_length) {
											pSVar7->_size = uVar2 + 1;
											if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
											pJVar4->m_Items[(int)uVar2] = pJVar9;
											thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
											uVar11 = uVar11 + 1;
											ppIVar13 = ppIVar13 + 1;
										}
										else {
											System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
											uVar11 = uVar11 + 1;
											ppIVar13 = ppIVar13 + 1;
										}
									}
									pSVar8 = UnityEngine_GameObject__GetComponents<object> (gameObject,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
									uVar11 = 0;
									if (pSVar8 != (System_Object_array *)0x0) {
										ppIVar13 = pSVar8->m_Items;
										for (; (int)uVar11 < *(int *)&pSVar8->max_length; uVar11 = uVar11 + 1) {
											if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
											pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
											pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
											Mathk__Log__ICF1633((Il2CppObject *)pJVar9);
											pJVar9->jointType = 8;
											pJVar9->wheelJoint2D = (UnityEngine_WheelJoint2D_o *)pUVar3;
											thunk_FUN_180331db0(&pJVar9->wheelJoint2D,pUVar3);
											pJVar9->anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
											thunk_FUN_180331db0(&pJVar9->anchoredJoint2D,pUVar3);
											pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
											if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
											piVar1 = &pSVar7->_version;
											*piVar1 = *piVar1 + 1;
											pJVar4 = pSVar7->_items;
											if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
											uVar2 = pSVar7->_size;
											if (uVar2 < *(uint *)&pJVar4->max_length) {
												pSVar7->_size = uVar2 + 1;
												if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
												pJVar4->m_Items[(int)uVar2] = pJVar9;
												thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
											}
											else {
												System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
											}
											if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
											pUVar10 = UnityEngine_Component__get_gameObject(pUVar3);
											pJVar9->gameObject = pUVar10;
											thunk_FUN_180331db0(&pJVar9->gameObject);
											ppIVar13 = ppIVar13 + 1;
										}
										pSVar8 = UnityEngine_GameObject__GetComponents<object> (gameObject,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<TargetJoint2D>__);
										if (pSVar8 != (System_Object_array *)0x0) {
											ppIVar13 = pSVar8->m_Items;
											do {
												if (*(int *)&pSVar8->max_length <= (int)uVar12) {
													return pSVar7;
												}
												if (*(uint *)&pSVar8->max_length <= uVar12) {
	LAB_1805c238c:
													FUN_1802b5700();
													pcVar5 = (code *)swi(3);
													pSVar7 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar5)();
													return pSVar7;
												}
												pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
												pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
												Mathk__Log__ICF1633((Il2CppObject *)pJVar9);
												pJVar9->jointType = 6;
												pJVar9->targetJoint2D = (UnityEngine_TargetJoint2D_o *)pUVar3;
												thunk_FUN_180331db0(&pJVar9->targetJoint2D);
												if (pUVar3 == (UnityEngine_Component_o *)0x0) break;
												pUVar10 = UnityEngine_Component__get_gameObject(pUVar3);
												pJVar9->gameObject = pUVar10;
												thunk_FUN_180331db0(&pJVar9->gameObject,pUVar10);
												pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
												if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) break;
												piVar1 = &pSVar7->_version;
												*piVar1 = *piVar1 + 1;
												pJVar4 = pSVar7->_items;
												if (pJVar4 == (Joint2D_array *)0x0) break;
												uVar11 = pSVar7->_size;
												if (uVar11 < *(uint *)&pJVar4->max_length) {
													pSVar7->_size = uVar11 + 1;
													if (*(uint *)&pJVar4->max_length <= uVar11) goto LAB_1805c238c;
													pJVar4->m_Items[(int)uVar11] = pJVar9;
													thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar11);
													uVar12 = uVar12 + 1;
													ppIVar13 = ppIVar13 + 1;
												}
												else {
													System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
													uVar12 = uVar12 + 1;
													ppIVar13 = ppIVar13 + 1;
												}
											} while( true );
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1805c2386:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar5)();
		return pSVar7;
	}

	// RVA: 0x5C06E0 Offset: 0x5BFAE0 VA: 0x1805C06E0
	public static List<Joint2D> GetJointsConnected(Rigidbody2D connected)
	{
		// Ghidra: System_Collections_Generic_List_Joint2D__o * Joint2D__GetJointsConnected(UnityEngine_Rigidbody2D_o *connected, MethodInfo *method)
		UnityEngine_Component_o *this;
		Il2CppClass *pIVar1;
		UnityEngine_Component_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		System_Collections_Generic_List_Joint2D__o *pSVar5;
		System_Object_array *pSVar6;
		Il2CppObject **ppIVar7;
		UnityEngine_Object_o *pUVar8;
		UnityEngine_GameObject_o *pUVar9;
		System_Object_array *pSVar10;
		Il2CppObject *pIVar11;
		uint uVar12;
		Il2CppObject **ppIVar13;
		uint uStackX_18;

		if (DAT_183442a5a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
			FUN_1802b54c0(&Joint2D_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<AnchoredJoint2D>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442a5a = '\x01';
		}
		pSVar5 = (System_Collections_Generic_List_Joint2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
		pSVar6 = UnityEngine_Object__FindObjectsOfType<object> ((MethodInfo_95C2D0 *)Method_UnityEngine_Object_FindObjectsOfType<AnchoredJoint2D>__);
		uStackX_18 = 0;
		if (pSVar6 == (System_Object_array *)0x0) {
	LAB_1805c1029:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pSVar5 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar3)();
			return pSVar5;
		}
		ppIVar7 = pSVar6->m_Items;
		do {
			if (*(int *)&pSVar6->max_length <= (int)uStackX_18) {
				return pSVar5;
			}
			if (*(uint *)&pSVar6->max_length <= uStackX_18) {
	LAB_1805c102f:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pSVar5 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar3)();
				return pSVar5;
			}
			this = (UnityEngine_Component_o *)*ppIVar7;
			if (this == (UnityEngine_Component_o *)0x0) goto LAB_1805c1029;
			pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)this);
			bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)connected);
			if (bVar4) {
				pUVar9 = UnityEngine_Component__get_gameObject(this);
				if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
				pSVar10 = UnityEngine_GameObject__GetComponents<object> (pUVar9,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
				uVar12 = 0;
				ppIVar13 = pSVar10->m_Items;
				if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
				for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
					if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
					pIVar1 = (Il2CppClass *)*ppIVar13;
					if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c1029;
					pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pIVar1);
					bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)connected);
					if (bVar4) {
						pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar11);
						*(undefined4 *)&pIVar11[1].klass = 0;
						pIVar11[2].klass = pIVar1;
						thunk_FUN_180331db0(pIVar11 + 2,pIVar1);
						pIVar11[6].monitor = pIVar1;
						thunk_FUN_180331db0(&pIVar11[6].monitor);
						pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
						pIVar11[1].monitor = pUVar9;
						thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
						FUN_180001f30(pSVar5);
					}
					ppIVar13 = ppIVar13 + 1;
				}
				pUVar9 = UnityEngine_Component__get_gameObject(this);
				if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
				pSVar10 = UnityEngine_GameObject__GetComponents<object> (pUVar9,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
				uVar12 = 0;
				ppIVar13 = pSVar10->m_Items;
				if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
				for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
					if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
					pUVar2 = (UnityEngine_Component_o *)*ppIVar13;
					if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c1029;
					pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pUVar2);
					bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)connected);
					if (bVar4) {
						pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar11);
						*(undefined4 *)&pIVar11[1].klass = 1;
						pIVar11[2].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar11[2].monitor,pUVar2);
						pIVar11[6].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar11[6].monitor);
						pUVar9 = UnityEngine_Component__get_gameObject(pUVar2);
						pIVar11[1].monitor = pUVar9;
						thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
						FUN_180001f30(pSVar5);
					}
					ppIVar13 = ppIVar13 + 1;
				}
				pUVar9 = UnityEngine_Component__get_gameObject(this);
				if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
				pSVar10 = UnityEngine_GameObject__GetComponents<object> (pUVar9,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
				uVar12 = 0;
				ppIVar13 = pSVar10->m_Items;
				if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
				for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
					if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
					pIVar1 = (Il2CppClass *)*ppIVar13;
					if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c1029;
					pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pIVar1);
					bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)connected);
					if (bVar4) {
						pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar11);
						*(undefined4 *)&pIVar11[1].klass = 2;
						pIVar11[3].klass = pIVar1;
						thunk_FUN_180331db0(pIVar11 + 3,pIVar1);
						pIVar11[6].monitor = pIVar1;
						thunk_FUN_180331db0(&pIVar11[6].monitor);
						pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
						pIVar11[1].monitor = pUVar9;
						thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
						FUN_180001f30(pSVar5);
					}
					ppIVar13 = ppIVar13 + 1;
				}
				pUVar9 = UnityEngine_Component__get_gameObject(this);
				if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
				pSVar10 = UnityEngine_GameObject__GetComponents<object> (pUVar9,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
				uVar12 = 0;
				ppIVar13 = pSVar10->m_Items;
				if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
				for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
					if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
					pUVar2 = (UnityEngine_Component_o *)*ppIVar13;
					if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c1029;
					pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pUVar2);
					bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)connected);
					if (bVar4) {
						pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar11);
						*(undefined4 *)&pIVar11[1].klass = 3;
						pIVar11[3].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar11[3].monitor,pUVar2);
						pIVar11[6].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar11[6].monitor);
						pUVar9 = UnityEngine_Component__get_gameObject(pUVar2);
						pIVar11[1].monitor = pUVar9;
						thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
						FUN_180001f30(pSVar5);
					}
					ppIVar13 = ppIVar13 + 1;
				}
				pUVar9 = UnityEngine_Component__get_gameObject(this);
				if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
				pSVar10 = UnityEngine_GameObject__GetComponents<object> (pUVar9,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
				uVar12 = 0;
				ppIVar13 = pSVar10->m_Items;
				if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
				for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
					if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
					pUVar2 = (UnityEngine_Component_o *)*ppIVar13;
					if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c1029;
					pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pUVar2);
					bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)connected);
					if (bVar4) {
						pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar11);
						*(undefined4 *)&pIVar11[1].klass = 5;
						pIVar11[4].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar11[4].monitor,pUVar2);
						pIVar11[6].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar11[6].monitor);
						pUVar9 = UnityEngine_Component__get_gameObject(pUVar2);
						pIVar11[1].monitor = pUVar9;
						thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
						FUN_180001f30(pSVar5);
					}
					ppIVar13 = ppIVar13 + 1;
				}
				pUVar9 = UnityEngine_Component__get_gameObject(this);
				if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
				pSVar10 = UnityEngine_GameObject__GetComponents<object> (pUVar9,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
				uVar12 = 0;
				ppIVar13 = pSVar10->m_Items;
				if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
				for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
					if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
					pIVar1 = (Il2CppClass *)*ppIVar13;
					if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c1029;
					pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pIVar1);
					bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)connected);
					if (bVar4) {
						pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar11);
						*(undefined4 *)&pIVar11[1].klass = 6;
						pIVar11[5].klass = pIVar1;
						thunk_FUN_180331db0(pIVar11 + 5,pIVar1);
						pIVar11[6].monitor = pIVar1;
						thunk_FUN_180331db0(&pIVar11[6].monitor);
						pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
						pIVar11[1].monitor = pUVar9;
						thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
						FUN_180001f30(pSVar5);
					}
					ppIVar13 = ppIVar13 + 1;
				}
				pUVar9 = UnityEngine_Component__get_gameObject(this);
				if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
				pSVar10 = UnityEngine_GameObject__GetComponents<object> (pUVar9,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
				uVar12 = 0;
				ppIVar13 = pSVar10->m_Items;
				if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
				for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
					if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
					pIVar1 = (Il2CppClass *)*ppIVar13;
					pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)this);
					bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)connected);
					if (bVar4) {
						pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar11);
						*(undefined4 *)&pIVar11[1].klass = 8;
						pIVar11[6].klass = pIVar1;
						thunk_FUN_180331db0(pIVar11 + 6,pIVar1);
						pIVar11[6].monitor = pIVar1;
						thunk_FUN_180331db0(&pIVar11[6].monitor);
						if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c1029;
						pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
						pIVar11[1].monitor = pUVar9;
						thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
						FUN_180001f30(pSVar5);
					}
					ppIVar13 = ppIVar13 + 1;
				}
			}
			uStackX_18 = uStackX_18 + 1;
			ppIVar7 = ppIVar7 + 1;
		} while( true );
	}

	// RVA: 0x5C1040 Offset: 0x5C0440 VA: 0x1805C1040
	public static List<Joint2D> GetJointsConnected()
	{
		// Ghidra: System_Collections_Generic_List_Joint2D__o * Joint2D__GetJointsConnected(MethodInfo *method)
		UnityEngine_Component_o *this;
		Il2CppClass *pIVar1;
		UnityEngine_Component_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		System_Collections_Generic_List_Joint2D__o *pSVar5;
		System_Object_array *pSVar6;
		UnityEngine_Object_o *pUVar7;
		UnityEngine_GameObject_o *pUVar8;
		System_Object_array *pSVar9;
		Il2CppObject *pIVar10;
		uint uVar11;
		Il2CppObject **ppIVar12;
		uint uVar13;
		Il2CppObject **ppIVar14;

		if (DAT_183442a5b == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
			FUN_1802b54c0(&Joint2D_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<AnchoredJoint2D>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442a5b = '\x01';
		}
		pSVar5 = (System_Collections_Generic_List_Joint2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
		pSVar6 = UnityEngine_Object__FindObjectsOfType<object> ((MethodInfo_95C2D0 *)Method_UnityEngine_Object_FindObjectsOfType<AnchoredJoint2D>__);
		uVar13 = 0;
		if (pSVar6 == (System_Object_array *)0x0) {
	LAB_1805c196d:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pSVar5 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar3)();
			return pSVar5;
		}
		ppIVar12 = pSVar6->m_Items;
		do {
			if (*(int *)&pSVar6->max_length <= (int)uVar13) {
				return pSVar5;
			}
			if (*(uint *)&pSVar6->max_length <= uVar13) {
	LAB_1805c1973:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pSVar5 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar3)();
				return pSVar5;
			}
			this = (UnityEngine_Component_o *)*ppIVar12;
			if (this == (UnityEngine_Component_o *)0x0) goto LAB_1805c196d;
			pUVar7 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)this);
			bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pUVar8 = UnityEngine_Component__get_gameObject(this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
				pSVar9 = UnityEngine_GameObject__GetComponents<object> (pUVar8,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
				uVar11 = 0;
				ppIVar14 = pSVar9->m_Items;
				if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
				for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
					if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
					pIVar1 = (Il2CppClass *)*ppIVar14;
					if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c196d;
					pUVar7 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pIVar1);
					bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar10);
						*(undefined4 *)&pIVar10[1].klass = 0;
						pIVar10[2].klass = pIVar1;
						thunk_FUN_180331db0(pIVar10 + 2,pIVar1);
						pIVar10[6].monitor = pIVar1;
						thunk_FUN_180331db0(&pIVar10[6].monitor);
						pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
						pIVar10[1].monitor = pUVar8;
						thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
						FUN_180001f30(pSVar5);
					}
					ppIVar14 = ppIVar14 + 1;
				}
				pUVar8 = UnityEngine_Component__get_gameObject(this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
				pSVar9 = UnityEngine_GameObject__GetComponents<object> (pUVar8,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
				uVar11 = 0;
				ppIVar14 = pSVar9->m_Items;
				if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
				for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
					if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
					pUVar2 = (UnityEngine_Component_o *)*ppIVar14;
					if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c196d;
					pUVar7 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pUVar2);
					bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar10);
						*(undefined4 *)&pIVar10[1].klass = 1;
						pIVar10[2].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar10[2].monitor,pUVar2);
						pIVar10[6].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar10[6].monitor);
						pUVar8 = UnityEngine_Component__get_gameObject(pUVar2);
						pIVar10[1].monitor = pUVar8;
						thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
						FUN_180001f30(pSVar5);
					}
					ppIVar14 = ppIVar14 + 1;
				}
				pUVar8 = UnityEngine_Component__get_gameObject(this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
				pSVar9 = UnityEngine_GameObject__GetComponents<object> (pUVar8,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
				uVar11 = 0;
				ppIVar14 = pSVar9->m_Items;
				if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
				for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
					if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
					pIVar1 = (Il2CppClass *)*ppIVar14;
					if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c196d;
					pUVar7 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pIVar1);
					bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar10);
						*(undefined4 *)&pIVar10[1].klass = 2;
						pIVar10[3].klass = pIVar1;
						thunk_FUN_180331db0(pIVar10 + 3,pIVar1);
						pIVar10[6].monitor = pIVar1;
						thunk_FUN_180331db0(&pIVar10[6].monitor);
						pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
						pIVar10[1].monitor = pUVar8;
						thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
						FUN_180001f30(pSVar5);
					}
					ppIVar14 = ppIVar14 + 1;
				}
				pUVar8 = UnityEngine_Component__get_gameObject(this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
				pSVar9 = UnityEngine_GameObject__GetComponents<object> (pUVar8,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
				uVar11 = 0;
				ppIVar14 = pSVar9->m_Items;
				if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
				for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
					if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
					pUVar2 = (UnityEngine_Component_o *)*ppIVar14;
					if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c196d;
					pUVar7 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pUVar2);
					bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar10);
						*(undefined4 *)&pIVar10[1].klass = 3;
						pIVar10[3].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar10[3].monitor,pUVar2);
						pIVar10[6].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar10[6].monitor);
						pUVar8 = UnityEngine_Component__get_gameObject(pUVar2);
						pIVar10[1].monitor = pUVar8;
						thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
						FUN_180001f30(pSVar5);
					}
					ppIVar14 = ppIVar14 + 1;
				}
				pUVar8 = UnityEngine_Component__get_gameObject(this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
				pSVar9 = UnityEngine_GameObject__GetComponents<object> (pUVar8,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
				uVar11 = 0;
				ppIVar14 = pSVar9->m_Items;
				if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
				for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
					if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
					pUVar2 = (UnityEngine_Component_o *)*ppIVar14;
					if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c196d;
					pUVar7 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pUVar2);
					bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar10);
						*(undefined4 *)&pIVar10[1].klass = 5;
						pIVar10[4].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar10[4].monitor,pUVar2);
						pIVar10[6].monitor = pUVar2;
						thunk_FUN_180331db0(&pIVar10[6].monitor);
						pUVar8 = UnityEngine_Component__get_gameObject(pUVar2);
						pIVar10[1].monitor = pUVar8;
						thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
						FUN_180001f30(pSVar5);
					}
					ppIVar14 = ppIVar14 + 1;
				}
				pUVar8 = UnityEngine_Component__get_gameObject(this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
				pSVar9 = UnityEngine_GameObject__GetComponents<object> (pUVar8,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
				uVar11 = 0;
				ppIVar14 = pSVar9->m_Items;
				if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
				for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
					if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
					pIVar1 = (Il2CppClass *)*ppIVar14;
					if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c196d;
					pUVar7 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pIVar1);
					bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar10);
						*(undefined4 *)&pIVar10[1].klass = 6;
						pIVar10[5].klass = pIVar1;
						thunk_FUN_180331db0(pIVar10 + 5,pIVar1);
						pIVar10[6].monitor = pIVar1;
						thunk_FUN_180331db0(&pIVar10[6].monitor);
						pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
						pIVar10[1].monitor = pUVar8;
						thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
						FUN_180001f30(pSVar5);
					}
					ppIVar14 = ppIVar14 + 1;
				}
				pUVar8 = UnityEngine_Component__get_gameObject(this);
				if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
				pSVar9 = UnityEngine_GameObject__GetComponents<object> (pUVar8,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
				uVar11 = 0;
				ppIVar14 = pSVar9->m_Items;
				if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
				for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
					if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
					pIVar1 = (Il2CppClass *)*ppIVar14;
					if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c196d;
					pUVar7 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pIVar1);
					bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar10);
						*(undefined4 *)&pIVar10[1].klass = 8;
						pIVar10[6].klass = pIVar1;
						thunk_FUN_180331db0(pIVar10 + 6,pIVar1);
						pIVar10[6].monitor = pIVar1;
						thunk_FUN_180331db0(&pIVar10[6].monitor);
						pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1);
						pIVar10[1].monitor = pUVar8;
						thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
						if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
						FUN_180001f30(pSVar5);
					}
					ppIVar14 = ppIVar14 + 1;
				}
			}
			uVar13 = uVar13 + 1;
			ppIVar12 = ppIVar12 + 1;
		} while( true );
	}
}

// Namespace: 
public enum Joint2D.Type // TypeDefIndex: 1257
{
	// Fields
	public int value__; // 0x0
	public const Joint2D.Type DistanceJoint2D = 0;
	public const Joint2D.Type FixedJoint2D = 1;
	public const Joint2D.Type FrictionJoint2D = 2;
	public const Joint2D.Type HingeJoint2D = 3;
	public const Joint2D.Type RelativeJoint2D = 4;
	public const Joint2D.Type SliderJoint2D = 5;
	public const Joint2D.Type SpringJoint2D = 6;
	public const Joint2D.Type TargetJoint2D = 7;
	public const Joint2D.Type WheelJoint2D = 8;
}
