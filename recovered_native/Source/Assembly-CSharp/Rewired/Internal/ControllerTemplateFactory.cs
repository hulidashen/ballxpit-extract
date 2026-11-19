// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Internal.ControllerTemplateFactory
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Internal
public static class ControllerTemplateFactory // TypeDefIndex: 1354
{
	// Fields
	private static readonly Type[] _defaultTemplateTypes; // 0x0
	private static readonly Type[] _defaultTemplateInterfaceTypes; // 0x8

	// Properties
	public static Type[] templateTypes { get; }
	public static Type[] templateInterfaceTypes { get; }

	// Methods

	// RVA: 0x5DD4D0 Offset: 0x5DC8D0 VA: 0x1805DD4D0
	public static Type[] get_templateTypes()
	{
		// Ghidra: System_Type_array * Rewired_Internal_ControllerTemplateFactory__get_templateTypes(MethodInfo *method)
		if (DAT_183442c4c == '\0') {
			FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
			DAT_183442c4c = '\x01';
		}
		return Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateTypes;
	}

	// RVA: 0x5DD480 Offset: 0x5DC880 VA: 0x1805DD480
	public static Type[] get_templateInterfaceTypes()
	{
		// Ghidra: System_Type_array * Rewired_Internal_ControllerTemplateFactory__get_templateInterfaceTypes(MethodInfo *method)
		if (DAT_183442c4d == '\0') {
			FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
			DAT_183442c4d = '\x01';
		}
		return Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateInterfaceTypes;
	}

	// RVA: 0x5DCB60 Offset: 0x5DBF60 VA: 0x1805DCB60
	public static IControllerTemplate Create(Guid typeGuid, object payload)
	{
		// Ghidra: Rewired_IControllerTemplate_o * Rewired_Internal_ControllerTemplateFactory__Create(System_Guid_o *typeGuid, Il2CppObject *payload, MethodInfo *method)
		Rewired_GamepadTemplate_StaticFields *pRVar1;
		Rewired_RacingWheelTemplate_StaticFields *pRVar2;
		Rewired_HOTASTemplate_StaticFields *pRVar3;
		Rewired_FlightYokeTemplate_StaticFields *pRVar4;
		Rewired_FlightPedalsTemplate_StaticFields *pRVar5;
		Rewired_SixDofControllerTemplate_StaticFields *pRVar6;
		bool bVar7;
		Rewired_HOTASTemplate_o *pRVar8;
		FMOD_GUID_o FStack_28;
		FMOD_GUID_o FStack_18;

		if (DAT_183442c4e == '\0') {
			FUN_1802b54c0(&Rewired_FlightPedalsTemplate_TypeInfo);
			FUN_1802b54c0(&Rewired_FlightYokeTemplate_TypeInfo);
			FUN_1802b54c0(&Rewired_GamepadTemplate_TypeInfo);
			FUN_1802b54c0(&Rewired_HOTASTemplate_TypeInfo);
			FUN_1802b54c0(&Rewired_RacingWheelTemplate_TypeInfo);
			FUN_1802b54c0(&Rewired_SixDofControllerTemplate_TypeInfo);
			DAT_183442c4e = '\x01';
		}
		pRVar1 = Rewired_GamepadTemplate_TypeInfo->static_fields;
		FStack_18.Data1 = typeGuid->_a;
		FStack_18.Data2._0_2_ = typeGuid->_b;
		FStack_18.Data2._2_2_ = typeGuid->_c;
		FStack_18.Data3._0_1_ = typeGuid->_d;
		FStack_18.Data3._1_1_ = typeGuid->_e;
		FStack_18.Data3._2_1_ = typeGuid->_f;
		FStack_18.Data3._3_1_ = typeGuid->_g;
		FStack_18.Data4._0_1_ = typeGuid->_h;
		FStack_18.Data4._1_1_ = typeGuid->_i;
		FStack_18.Data4._2_1_ = typeGuid->_j;
		FStack_18.Data4._3_1_ = typeGuid->_k;
		FStack_28.Data1 = (pRVar1->typeGuid)._a;
		FStack_28.Data2._0_2_ = (pRVar1->typeGuid)._b;
		FStack_28.Data2._2_2_ = (pRVar1->typeGuid)._c;
		FStack_28.Data3._0_1_ = (pRVar1->typeGuid)._d;
		FStack_28.Data3._1_1_ = (pRVar1->typeGuid)._e;
		FStack_28.Data3._2_1_ = (pRVar1->typeGuid)._f;
		FStack_28.Data3._3_1_ = (pRVar1->typeGuid)._g;
		FStack_28.Data4._0_1_ = (pRVar1->typeGuid)._h;
		FStack_28.Data4._1_1_ = (pRVar1->typeGuid)._i;
		FStack_28.Data4._2_1_ = (pRVar1->typeGuid)._j;
		FStack_28.Data4._3_1_ = (pRVar1->typeGuid)._k;
		bVar7 = FMOD_GUID__Equals__ICF6(&FStack_18,&FStack_28);
		if (bVar7) {
			pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_GamepadTemplate_TypeInfo);
			Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload);
			return (Rewired_IControllerTemplate_o *)pRVar8;
		}
		pRVar2 = Rewired_RacingWheelTemplate_TypeInfo->static_fields;
		FStack_28.Data1 = typeGuid->_a;
		FStack_28.Data2._0_2_ = typeGuid->_b;
		FStack_28.Data2._2_2_ = typeGuid->_c;
		FStack_28.Data3._0_1_ = typeGuid->_d;
		FStack_28.Data3._1_1_ = typeGuid->_e;
		FStack_28.Data3._2_1_ = typeGuid->_f;
		FStack_28.Data3._3_1_ = typeGuid->_g;
		FStack_28.Data4._0_1_ = typeGuid->_h;
		FStack_28.Data4._1_1_ = typeGuid->_i;
		FStack_28.Data4._2_1_ = typeGuid->_j;
		FStack_28.Data4._3_1_ = typeGuid->_k;
		FStack_18.Data1 = (pRVar2->typeGuid)._a;
		FStack_18.Data2._0_2_ = (pRVar2->typeGuid)._b;
		FStack_18.Data2._2_2_ = (pRVar2->typeGuid)._c;
		FStack_18.Data3._0_1_ = (pRVar2->typeGuid)._d;
		FStack_18.Data3._1_1_ = (pRVar2->typeGuid)._e;
		FStack_18.Data3._2_1_ = (pRVar2->typeGuid)._f;
		FStack_18.Data3._3_1_ = (pRVar2->typeGuid)._g;
		FStack_18.Data4._0_1_ = (pRVar2->typeGuid)._h;
		FStack_18.Data4._1_1_ = (pRVar2->typeGuid)._i;
		FStack_18.Data4._2_1_ = (pRVar2->typeGuid)._j;
		FStack_18.Data4._3_1_ = (pRVar2->typeGuid)._k;
		bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18);
		if (bVar7) {
			pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_RacingWheelTemplate_TypeInfo);
			Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload);
			return (Rewired_IControllerTemplate_o *)pRVar8;
		}
		pRVar3 = Rewired_HOTASTemplate_TypeInfo->static_fields;
		FStack_28.Data1 = typeGuid->_a;
		FStack_28.Data2._0_2_ = typeGuid->_b;
		FStack_28.Data2._2_2_ = typeGuid->_c;
		FStack_28.Data3._0_1_ = typeGuid->_d;
		FStack_28.Data3._1_1_ = typeGuid->_e;
		FStack_28.Data3._2_1_ = typeGuid->_f;
		FStack_28.Data3._3_1_ = typeGuid->_g;
		FStack_28.Data4._0_1_ = typeGuid->_h;
		FStack_28.Data4._1_1_ = typeGuid->_i;
		FStack_28.Data4._2_1_ = typeGuid->_j;
		FStack_28.Data4._3_1_ = typeGuid->_k;
		FStack_18.Data1 = (pRVar3->typeGuid)._a;
		FStack_18.Data2._0_2_ = (pRVar3->typeGuid)._b;
		FStack_18.Data2._2_2_ = (pRVar3->typeGuid)._c;
		FStack_18.Data3._0_1_ = (pRVar3->typeGuid)._d;
		FStack_18.Data3._1_1_ = (pRVar3->typeGuid)._e;
		FStack_18.Data3._2_1_ = (pRVar3->typeGuid)._f;
		FStack_18.Data3._3_1_ = (pRVar3->typeGuid)._g;
		FStack_18.Data4._0_1_ = (pRVar3->typeGuid)._h;
		FStack_18.Data4._1_1_ = (pRVar3->typeGuid)._i;
		FStack_18.Data4._2_1_ = (pRVar3->typeGuid)._j;
		FStack_18.Data4._3_1_ = (pRVar3->typeGuid)._k;
		bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18);
		if (!bVar7) {
			pRVar4 = Rewired_FlightYokeTemplate_TypeInfo->static_fields;
			FStack_28.Data1 = typeGuid->_a;
			FStack_28.Data2._0_2_ = typeGuid->_b;
			FStack_28.Data2._2_2_ = typeGuid->_c;
			FStack_28.Data3._0_1_ = typeGuid->_d;
			FStack_28.Data3._1_1_ = typeGuid->_e;
			FStack_28.Data3._2_1_ = typeGuid->_f;
			FStack_28.Data3._3_1_ = typeGuid->_g;
			FStack_28.Data4._0_1_ = typeGuid->_h;
			FStack_28.Data4._1_1_ = typeGuid->_i;
			FStack_28.Data4._2_1_ = typeGuid->_j;
			FStack_28.Data4._3_1_ = typeGuid->_k;
			FStack_18.Data1 = (pRVar4->typeGuid)._a;
			FStack_18.Data2._0_2_ = (pRVar4->typeGuid)._b;
			FStack_18.Data2._2_2_ = (pRVar4->typeGuid)._c;
			FStack_18.Data3._0_1_ = (pRVar4->typeGuid)._d;
			FStack_18.Data3._1_1_ = (pRVar4->typeGuid)._e;
			FStack_18.Data3._2_1_ = (pRVar4->typeGuid)._f;
			FStack_18.Data3._3_1_ = (pRVar4->typeGuid)._g;
			FStack_18.Data4._0_1_ = (pRVar4->typeGuid)._h;
			FStack_18.Data4._1_1_ = (pRVar4->typeGuid)._i;
			FStack_18.Data4._2_1_ = (pRVar4->typeGuid)._j;
			FStack_18.Data4._3_1_ = (pRVar4->typeGuid)._k;
			bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18);
			if (bVar7) {
				pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_FlightYokeTemplate_TypeInfo);
				Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload);
				return (Rewired_IControllerTemplate_o *)pRVar8;
			}
			pRVar5 = Rewired_FlightPedalsTemplate_TypeInfo->static_fields;
			FStack_28.Data1 = typeGuid->_a;
			FStack_28.Data2._0_2_ = typeGuid->_b;
			FStack_28.Data2._2_2_ = typeGuid->_c;
			FStack_28.Data3._0_1_ = typeGuid->_d;
			FStack_28.Data3._1_1_ = typeGuid->_e;
			FStack_28.Data3._2_1_ = typeGuid->_f;
			FStack_28.Data3._3_1_ = typeGuid->_g;
			FStack_28.Data4._0_1_ = typeGuid->_h;
			FStack_28.Data4._1_1_ = typeGuid->_i;
			FStack_28.Data4._2_1_ = typeGuid->_j;
			FStack_28.Data4._3_1_ = typeGuid->_k;
			FStack_18.Data1 = (pRVar5->typeGuid)._a;
			FStack_18.Data2._0_2_ = (pRVar5->typeGuid)._b;
			FStack_18.Data2._2_2_ = (pRVar5->typeGuid)._c;
			FStack_18.Data3._0_1_ = (pRVar5->typeGuid)._d;
			FStack_18.Data3._1_1_ = (pRVar5->typeGuid)._e;
			FStack_18.Data3._2_1_ = (pRVar5->typeGuid)._f;
			FStack_18.Data3._3_1_ = (pRVar5->typeGuid)._g;
			FStack_18.Data4._0_1_ = (pRVar5->typeGuid)._h;
			FStack_18.Data4._1_1_ = (pRVar5->typeGuid)._i;
			FStack_18.Data4._2_1_ = (pRVar5->typeGuid)._j;
			FStack_18.Data4._3_1_ = (pRVar5->typeGuid)._k;
			bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18);
			if (!bVar7) {
				pRVar6 = Rewired_SixDofControllerTemplate_TypeInfo->static_fields;
				FStack_28.Data1 = typeGuid->_a;
				FStack_28.Data2._0_2_ = typeGuid->_b;
				FStack_28.Data2._2_2_ = typeGuid->_c;
				FStack_28.Data3._0_1_ = typeGuid->_d;
				FStack_28.Data3._1_1_ = typeGuid->_e;
				FStack_28.Data3._2_1_ = typeGuid->_f;
				FStack_28.Data3._3_1_ = typeGuid->_g;
				FStack_28.Data4._0_1_ = typeGuid->_h;
				FStack_28.Data4._1_1_ = typeGuid->_i;
				FStack_28.Data4._2_1_ = typeGuid->_j;
				FStack_28.Data4._3_1_ = typeGuid->_k;
				FStack_18.Data1 = (pRVar6->typeGuid)._a;
				FStack_18.Data2._0_2_ = (pRVar6->typeGuid)._b;
				FStack_18.Data2._2_2_ = (pRVar6->typeGuid)._c;
				FStack_18.Data3._0_1_ = (pRVar6->typeGuid)._d;
				FStack_18.Data3._1_1_ = (pRVar6->typeGuid)._e;
				FStack_18.Data3._2_1_ = (pRVar6->typeGuid)._f;
				FStack_18.Data3._3_1_ = (pRVar6->typeGuid)._g;
				FStack_18.Data4._0_1_ = (pRVar6->typeGuid)._h;
				FStack_18.Data4._1_1_ = (pRVar6->typeGuid)._i;
				FStack_18.Data4._2_1_ = (pRVar6->typeGuid)._j;
				FStack_18.Data4._3_1_ = (pRVar6->typeGuid)._k;
				bVar7 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_18);
				if (!bVar7) {
					return (Rewired_IControllerTemplate_o *)0x0;
				}
				pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_SixDofControllerTemplate_TypeInfo);
				Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload);
				return (Rewired_IControllerTemplate_o *)pRVar8;
			}
			pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_FlightPedalsTemplate_TypeInfo);
			Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload);
			return (Rewired_IControllerTemplate_o *)pRVar8;
		}
		pRVar8 = (Rewired_HOTASTemplate_o *)thunk_FUN_1802f0450(Rewired_HOTASTemplate_TypeInfo);
		Rewired_HOTASTemplate___ctor__ICF6(pRVar8,payload);
		return (Rewired_IControllerTemplate_o *)pRVar8;
	}

	// RVA: 0x5DCED0 Offset: 0x5DC2D0 VA: 0x1805DCED0
	private static void .cctor()
	{
		// Ghidra: void Rewired_Internal_ControllerTemplateFactory___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		Il2CppType *handle;
		System_Type_array *pSVar5;
		System_Type_o *pSVar6;
		longlong lVar7;
		undefined8 uVar8;
		uint uVar9;

		if (DAT_183442c4f == '\0') {
			FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
			FUN_1802b54c0(&Rewired_FlightPedalsTemplate_var);
			FUN_1802b54c0(&Rewired_FlightYokeTemplate_var);
			FUN_1802b54c0(&Rewired_GamepadTemplate_var);
			FUN_1802b54c0(&Rewired_HOTASTemplate_var);
			FUN_1802b54c0(&Rewired_IFlightPedalsTemplate_var);
			FUN_1802b54c0(&Rewired_IFlightYokeTemplate_var);
			FUN_1802b54c0(&Rewired_IGamepadTemplate_var);
			FUN_1802b54c0(&Rewired_IHOTASTemplate_var);
			FUN_1802b54c0(&Rewired_IRacingWheelTemplate_var);
			FUN_1802b54c0(&Rewired_ISixDofControllerTemplate_var);
			FUN_1802b54c0(&Rewired_RacingWheelTemplate_var);
			FUN_1802b54c0(&Rewired_SixDofControllerTemplate_var);
			FUN_1802b54c0(&System_Type___TypeInfo);
			DAT_183442c4f = '\x01';
		}
		pSVar5 = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
		handle = Rewired_GamepadTemplate_var;
		if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
		if (pSVar5 == (System_Type_array *)0x0) {
	LAB_1805dd3a5:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
			uVar8 = thunk_FUN_1802c9ca0();
			FUN_1802b56d0(uVar8,0);
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = pSVar6;
			thunk_FUN_180331db0(pSVar5->m_Items);
			pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_RacingWheelTemplate_var);
			if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
				uVar8 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar8,0);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = pSVar6;
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_HOTASTemplate_var);
				if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
					uVar8 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar8,0);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = pSVar6;
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_FlightYokeTemplate_var);
					if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),lVar7 == 0)) {
						uVar8 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar8,0);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					if (3 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[3] = pSVar6;
						thunk_FUN_180331db0(pSVar5->m_Items + 3);
						pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_FlightPedalsTemplate_var);
						if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar8 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar8,0);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						if (4 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[4] = pSVar6;
							thunk_FUN_180331db0(pSVar5->m_Items + 4);
							pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_SixDofControllerTemplate_var);
							if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),lVar7 == 0)) {
								uVar8 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar8,0);
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							if (5 < *(uint *)&pSVar5->max_length) {
								pSVar5->m_Items[5] = pSVar6;
								thunk_FUN_180331db0(pSVar5->m_Items + 5,pSVar6);
								Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateTypes = pSVar5;
								thunk_FUN_180331db0(Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields,pSVar5);
								pSVar5 = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
								pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_IGamepadTemplate_var);
								if (pSVar5 == (System_Type_array *)0x0) goto LAB_1805dd3a5;
								if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),lVar7 == 0)) {
									uVar8 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar8,0);
									pcVar4 = (code *)swi(3);
									(*pcVar4)();
									return;
								}
								if (*(int *)&pSVar5->max_length != 0) {
									pSVar5->m_Items[0] = pSVar6;
									thunk_FUN_180331db0(pSVar5->m_Items);
									pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_IRacingWheelTemplate_var);
									if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),lVar7 == 0)) {
										uVar8 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar8,0);
										pcVar4 = (code *)swi(3);
										(*pcVar4)();
										return;
									}
									if (1 < *(uint *)&pSVar5->max_length) {
										pSVar5->m_Items[1] = pSVar6;
										thunk_FUN_180331db0(pSVar5->m_Items + 1);
										pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_IHOTASTemplate_var);
										if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class),lVar7 == 0)) {
											uVar8 = thunk_FUN_1802c9ca0();
											FUN_1802b56d0(uVar8,0);
											pcVar4 = (code *)swi(3);
											(*pcVar4)();
											return;
										}
										if (2 < *(uint *)&pSVar5->max_length) {
											pSVar5->m_Items[2] = pSVar6;
											thunk_FUN_180331db0(pSVar5->m_Items + 2);
											pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)Rewired_IFlightYokeTemplate_var);
											if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
												uVar8 = thunk_FUN_1802c9ca0();
												FUN_1802b56d0(uVar8,0);
												pcVar4 = (code *)swi(3);
												(*pcVar4)();
												return;
											}
											if (3 < *(uint *)&pSVar5->max_length) {
												pSVar5->m_Items[3] = pSVar6;
												thunk_FUN_180331db0(pSVar5->m_Items + 3);
												pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o) Rewired_IFlightPedalsTemplate_var);
												if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
													uVar8 = thunk_FUN_1802c9ca0();
													FUN_1802b56d0(uVar8,0);
													pcVar4 = (code *)swi(3);
													(*pcVar4)();
													return;
												}
												if (4 < *(uint *)&pSVar5->max_length) {
													pSVar5->m_Items[4] = pSVar6;
													thunk_FUN_180331db0(pSVar5->m_Items + 4);
													pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o) Rewired_ISixDofControllerTemplate_var);
													if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
														uVar8 = thunk_FUN_1802c9ca0();
														FUN_1802b56d0(uVar8,0);
														pcVar4 = (code *)swi(3);
														(*pcVar4)();
														return;
													}
													if (5 < *(uint *)&pSVar5->max_length) {
														pSVar5->m_Items[5] = pSVar6;
														thunk_FUN_180331db0(pSVar5->m_Items + 5,pSVar6);
														Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateInterfaceTypes = pSVar5;
														if (_DAT_183459b48 != 0) {
															uVar9 = (uint)((ulonglong) &Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateInterfaceTypes >> 0xc);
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
}
