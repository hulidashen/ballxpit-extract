// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.GamepadTemplate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired
public sealed class GamepadTemplate : ControllerTemplate, IGamepadTemplate, IControllerTemplate // TypeDefIndex: 1303
{
	// Fields
	public static readonly Guid typeGuid; // 0x0
	public const int elementId_leftStickX = 0;
	public const int elementId_leftStickY = 1;
	public const int elementId_rightStickX = 2;
	public const int elementId_rightStickY = 3;
	public const int elementId_actionBottomRow1 = 4;
	public const int elementId_a = 4;
	public const int elementId_actionBottomRow2 = 5;
	public const int elementId_b = 5;
	public const int elementId_actionBottomRow3 = 6;
	public const int elementId_c = 6;
	public const int elementId_actionTopRow1 = 7;
	public const int elementId_x = 7;
	public const int elementId_actionTopRow2 = 8;
	public const int elementId_y = 8;
	public const int elementId_actionTopRow3 = 9;
	public const int elementId_z = 9;
	public const int elementId_leftShoulder1 = 10;
	public const int elementId_leftBumper = 10;
	public const int elementId_leftShoulder2 = 11;
	public const int elementId_leftTrigger = 11;
	public const int elementId_rightShoulder1 = 12;
	public const int elementId_rightBumper = 12;
	public const int elementId_rightShoulder2 = 13;
	public const int elementId_rightTrigger = 13;
	public const int elementId_center1 = 14;
	public const int elementId_back = 14;
	public const int elementId_center2 = 15;
	public const int elementId_start = 15;
	public const int elementId_center3 = 16;
	public const int elementId_guide = 16;
	public const int elementId_leftStickButton = 17;
	public const int elementId_rightStickButton = 18;
	public const int elementId_dPadUp = 19;
	public const int elementId_dPadRight = 20;
	public const int elementId_dPadDown = 21;
	public const int elementId_dPadLeft = 22;
	public const int elementId_leftStick = 23;
	public const int elementId_rightStick = 24;
	public const int elementId_dPad = 25;

	// Properties
	private IControllerTemplateButton Rewired.IGamepadTemplate.actionBottomRow1 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.a { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.actionBottomRow2 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.b { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.actionBottomRow3 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.c { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.actionTopRow1 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.x { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.actionTopRow2 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.y { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.actionTopRow3 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.z { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.leftShoulder1 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.leftBumper { get; }
	private IControllerTemplateAxis Rewired.IGamepadTemplate.leftShoulder2 { get; }
	private IControllerTemplateAxis Rewired.IGamepadTemplate.leftTrigger { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.rightShoulder1 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.rightBumper { get; }
	private IControllerTemplateAxis Rewired.IGamepadTemplate.rightShoulder2 { get; }
	private IControllerTemplateAxis Rewired.IGamepadTemplate.rightTrigger { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.center1 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.back { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.center2 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.start { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.center3 { get; }
	private IControllerTemplateButton Rewired.IGamepadTemplate.guide { get; }
	private IControllerTemplateThumbStick Rewired.IGamepadTemplate.leftStick { get; }
	private IControllerTemplateThumbStick Rewired.IGamepadTemplate.rightStick { get; }
	private IControllerTemplateDPad Rewired.IGamepadTemplate.dPad { get; }

	// Methods

	// RVA: 0x5BE1F0 Offset: 0x5BD5F0 VA: 0x1805BE1F0 Slot: 20
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_actionBottomRow1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_actionBottomRow1(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a95 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a95 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,4,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE1B0 Offset: 0x5BD5B0 VA: 0x1805BE1B0 Slot: 21
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_a()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_a(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a96 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a96 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,4,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE230 Offset: 0x5BD630 VA: 0x1805BE230 Slot: 22
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_actionBottomRow2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_actionBottomRow2(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a97 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a97 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,5,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE370 Offset: 0x5BD770 VA: 0x1805BE370 Slot: 23
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_b()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_b(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a98 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a98 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,5,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE270 Offset: 0x5BD670 VA: 0x1805BE270 Slot: 24
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_actionBottomRow3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_actionBottomRow3(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a99 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a99 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,6,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE3F0 Offset: 0x5BD7F0 VA: 0x1805BE3F0 Slot: 25
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_c()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_c(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a9a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a9a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,6,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE2B0 Offset: 0x5BD6B0 VA: 0x1805BE2B0 Slot: 26
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_actionTopRow1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_actionTopRow1(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a9b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a9b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,7,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE830 Offset: 0x5BDC30 VA: 0x1805BE830 Slot: 27
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_x()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_x(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a9c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a9c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,7,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE2F0 Offset: 0x5BD6F0 VA: 0x1805BE2F0 Slot: 28
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_actionTopRow2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_actionTopRow2(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a9d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a9d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,8,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE870 Offset: 0x5BDC70 VA: 0x1805BE870 Slot: 29
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_y()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_y(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a9e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a9e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,8,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE330 Offset: 0x5BD730 VA: 0x1805BE330 Slot: 30
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_actionTopRow3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_actionTopRow3(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442a9f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442a9f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,9,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE8B0 Offset: 0x5BDCB0 VA: 0x1805BE8B0 Slot: 31
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_z()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_z(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa0 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aa0 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,9,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE5B0 Offset: 0x5BD9B0 VA: 0x1805BE5B0 Slot: 32
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_leftShoulder1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_leftShoulder1(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa1 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aa1 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE570 Offset: 0x5BD970 VA: 0x1805BE570 Slot: 33
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_leftBumper()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_leftBumper(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa2 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aa2 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE5F0 Offset: 0x5BD9F0 VA: 0x1805BE5F0 Slot: 34
	private IControllerTemplateAxis Rewired.IGamepadTemplate.get_leftShoulder2()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_leftShoulder2(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa3 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442aa3 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BE670 Offset: 0x5BDA70 VA: 0x1805BE670 Slot: 35
	private IControllerTemplateAxis Rewired.IGamepadTemplate.get_leftTrigger()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_leftTrigger(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa4 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442aa4 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BE6F0 Offset: 0x5BDAF0 VA: 0x1805BE6F0 Slot: 36
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_rightShoulder1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_rightShoulder1(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa5 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aa5 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xc,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE6B0 Offset: 0x5BDAB0 VA: 0x1805BE6B0 Slot: 37
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_rightBumper()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_rightBumper(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa6 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aa6 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xc,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE730 Offset: 0x5BDB30 VA: 0x1805BE730 Slot: 38
	private IControllerTemplateAxis Rewired.IGamepadTemplate.get_rightShoulder2()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_rightShoulder2(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa7 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442aa7 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xd,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BE7B0 Offset: 0x5BDBB0 VA: 0x1805BE7B0 Slot: 39
	private IControllerTemplateAxis Rewired.IGamepadTemplate.get_rightTrigger()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_rightTrigger(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa8 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442aa8 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xd,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BE430 Offset: 0x5BD830 VA: 0x1805BE430 Slot: 40
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_center1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_center1(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aa9 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aa9 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xe,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE3B0 Offset: 0x5BD7B0 VA: 0x1805BE3B0 Slot: 41
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_back()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_back(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aaa == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aaa = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xe,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE470 Offset: 0x5BD870 VA: 0x1805BE470 Slot: 42
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_center2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_center2(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aab == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aab = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xf,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE7F0 Offset: 0x5BDBF0 VA: 0x1805BE7F0 Slot: 43
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_start()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_start(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aac == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aac = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xf,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE4B0 Offset: 0x5BD8B0 VA: 0x1805BE4B0 Slot: 44
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_center3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_center3(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aad == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aad = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE530 Offset: 0x5BD930 VA: 0x1805BE530 Slot: 45
	private IControllerTemplateButton Rewired.IGamepadTemplate.get_guide()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_guide(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aae == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aae = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BE630 Offset: 0x5BDA30 VA: 0x1805BE630 Slot: 46
	private IControllerTemplateThumbStick Rewired.IGamepadTemplate.get_leftStick()
	{
		// Ghidra: Rewired_IControllerTemplateThumbStick_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_leftStick(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aaf == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
			DAT_183442aaf = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x17,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
		return (Rewired_IControllerTemplateThumbStick_o *)pIVar1;
	}

	// RVA: 0x5BE770 Offset: 0x5BDB70 VA: 0x1805BE770 Slot: 47
	private IControllerTemplateThumbStick Rewired.IGamepadTemplate.get_rightStick()
	{
		// Ghidra: Rewired_IControllerTemplateThumbStick_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_rightStick(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab0 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
			DAT_183442ab0 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x18,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
		return (Rewired_IControllerTemplateThumbStick_o *)pIVar1;
	}

	// RVA: 0x5BE4F0 Offset: 0x5BD8F0 VA: 0x1805BE4F0 Slot: 48
	private IControllerTemplateDPad Rewired.IGamepadTemplate.get_dPad()
	{
		// Ghidra: Rewired_IControllerTemplateDPad_o * Rewired_GamepadTemplate__Rewired_IGamepadTemplate_get_dPad(Rewired_GamepadTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab1 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateDPad>__);
			DAT_183442ab1 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x19,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateDPad>__);
		return (Rewired_IControllerTemplateDPad_o *)pIVar1;
	}

	// RVA: 0x5BD230 Offset: 0x5BC630 VA: 0x1805BD230
	public void .ctor(object payload)
	{
		// Ghidra: void Rewired_HOTASTemplate___ctor__ICF6(Rewired_HOTASTemplate_o *this, Il2CppObject *payload, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_ControllerTemplate___ctor((Rewired_ControllerTemplate_o *)this,payload);
		return;
	}

	// RVA: 0x5BE8F0 Offset: 0x5BDCF0 VA: 0x1805BE8F0
	private static void .cctor()
	{
		// Ghidra: void Rewired_GamepadTemplate___cctor(MethodInfo *method)
		Rewired_GamepadTemplate_StaticFields *pRVar1;
		System_Guid_Fields SStack_18;

		if (DAT_183442ab2 == '\0') {
			FUN_1802b54c0(&Rewired_GamepadTemplate_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14847/*"83b427e4-086f-47f3-bb06-be266abd1ca5"*/);
			DAT_183442ab2 = '\x01';
		}
		SStack_18 = (System_Guid_Fields)ZEXT816(0);
		System_Guid___ctor((System_Guid_o *)&SStack_18,"83b427e4-086f-47f3-bb06-be266abd1ca5");
		pRVar1 = Rewired_GamepadTemplate_TypeInfo->static_fields;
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
