// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.FlightPedalsTemplate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired
public sealed class FlightPedalsTemplate : ControllerTemplate, IFlightPedalsTemplate, IControllerTemplate // TypeDefIndex: 1307
{
	// Fields
	public static readonly Guid typeGuid; // 0x0
	public const int elementId_leftPedal = 0;
	public const int elementId_rightPedal = 1;
	public const int elementId_slide = 2;

	// Properties
	private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.leftPedal { get; }
	private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.rightPedal { get; }
	private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.slide { get; }

	// Methods

	// RVA: 0x5BD100 Offset: 0x5BC500 VA: 0x1805BD100 Slot: 20
	private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.get_leftPedal()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_FlightPedalsTemplate__Rewired_IFlightPedalsTemplate_get_leftPedal(Rewired_FlightPedalsTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b69 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b69 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BD140 Offset: 0x5BC540 VA: 0x1805BD140 Slot: 21
	private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.get_rightPedal()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_FlightPedalsTemplate__Rewired_IFlightPedalsTemplate_get_rightPedal(Rewired_FlightPedalsTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b6a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b6a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,1,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BD180 Offset: 0x5BC580 VA: 0x1805BD180 Slot: 22
	private IControllerTemplateAxis Rewired.IFlightPedalsTemplate.get_slide()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_FlightPedalsTemplate__Rewired_IFlightPedalsTemplate_get_slide(Rewired_FlightPedalsTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b6b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b6b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,2,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BD230 Offset: 0x5BC630 VA: 0x1805BD230
	public void .ctor(object payload)
	{
		// Ghidra: void Rewired_HOTASTemplate___ctor__ICF6(Rewired_HOTASTemplate_o *this, Il2CppObject *payload, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_ControllerTemplate___ctor((Rewired_ControllerTemplate_o *)this,payload);
		return;
	}

	// RVA: 0x5BD1C0 Offset: 0x5BC5C0 VA: 0x1805BD1C0
	private static void .cctor()
	{
		// Ghidra: void Rewired_FlightPedalsTemplate___cctor(MethodInfo *method)
		Rewired_FlightPedalsTemplate_StaticFields *pRVar1;
		System_Guid_Fields SStack_18;

		if (DAT_183442b6c == '\0') {
			FUN_1802b54c0(&Rewired_FlightPedalsTemplate_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11117/*"f6fe76f8-be2a-4db2-b853-9e3652075913"*/);
			DAT_183442b6c = '\x01';
		}
		SStack_18 = (System_Guid_Fields)ZEXT816(0);
		System_Guid___ctor((System_Guid_o *)&SStack_18,"f6fe76f8-be2a-4db2-b853-9e3652075913");
		pRVar1 = Rewired_FlightPedalsTemplate_TypeInfo->static_fields;
		(pRVar1->typeGuid)._a = SStack_18._a;
		(pRVar1->typeGuid)._b = SStack_18._b;
		(pRVar1->typeGuid)._c = SStack_18._c;
		(pRVar1->typeGuid)._d = SStack_18._d;
		(pRVar1->typeGuid)._e = SStack_18._e;
		(pRVar1->typeGuid)._f = SStack_18._f;
		(pRVar1->typeGuid)._g = SStack_18._g;
		(pRVar1->typeGuid)._h = SStack_18._h;
		(pRVar1->typeGuid)._i = SStack_18._i;
		(pRVar1->typeGuid)._j = SStack_18._j;
		(pRVar1->typeGuid)._k = SStack_18._k;
		return;
	}
}
