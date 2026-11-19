// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.FlightYokeTemplate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired
public sealed class FlightYokeTemplate : ControllerTemplate, IFlightYokeTemplate, IControllerTemplate // TypeDefIndex: 1306
{
	// Fields
	public static readonly Guid typeGuid; // 0x0
	public const int elementId_rotateYoke = 0;
	public const int elementId_yokeZ = 1;
	public const int elementId_leftPaddle = 59;
	public const int elementId_rightPaddle = 60;
	public const int elementId_lever1Axis = 2;
	public const int elementId_lever1MinDetent = 64;
	public const int elementId_lever2Axis = 3;
	public const int elementId_lever2MinDetent = 65;
	public const int elementId_lever3Axis = 4;
	public const int elementId_lever3MinDetent = 66;
	public const int elementId_lever4Axis = 5;
	public const int elementId_lever4MinDetent = 67;
	public const int elementId_lever5Axis = 6;
	public const int elementId_lever5MinDetent = 68;
	public const int elementId_leftGripButton1 = 7;
	public const int elementId_leftGripButton2 = 8;
	public const int elementId_leftGripButton3 = 9;
	public const int elementId_leftGripButton4 = 10;
	public const int elementId_leftGripButton5 = 11;
	public const int elementId_leftGripButton6 = 12;
	public const int elementId_rightGripButton1 = 13;
	public const int elementId_rightGripButton2 = 14;
	public const int elementId_rightGripButton3 = 15;
	public const int elementId_rightGripButton4 = 16;
	public const int elementId_rightGripButton5 = 17;
	public const int elementId_rightGripButton6 = 18;
	public const int elementId_centerButton1 = 19;
	public const int elementId_centerButton2 = 20;
	public const int elementId_centerButton3 = 21;
	public const int elementId_centerButton4 = 22;
	public const int elementId_centerButton5 = 23;
	public const int elementId_centerButton6 = 24;
	public const int elementId_centerButton7 = 25;
	public const int elementId_centerButton8 = 26;
	public const int elementId_wheel1Up = 53;
	public const int elementId_wheel1Down = 54;
	public const int elementId_wheel1Press = 55;
	public const int elementId_wheel2Up = 56;
	public const int elementId_wheel2Down = 57;
	public const int elementId_wheel2Press = 58;
	public const int elementId_leftGripHatUp = 27;
	public const int elementId_leftGripHatUpRight = 28;
	public const int elementId_leftGripHatRight = 29;
	public const int elementId_leftGripHatDownRight = 30;
	public const int elementId_leftGripHatDown = 31;
	public const int elementId_leftGripHatDownLeft = 32;
	public const int elementId_leftGripHatLeft = 33;
	public const int elementId_leftGripHatUpLeft = 34;
	public const int elementId_rightGripHatUp = 35;
	public const int elementId_rightGripHatUpRight = 36;
	public const int elementId_rightGripHatRight = 37;
	public const int elementId_rightGripHatDownRight = 38;
	public const int elementId_rightGripHatDown = 39;
	public const int elementId_rightGripHatDownLeft = 40;
	public const int elementId_rightGripHatLeft = 41;
	public const int elementId_rightGripHatUpLeft = 42;
	public const int elementId_consoleButton1 = 43;
	public const int elementId_consoleButton2 = 44;
	public const int elementId_consoleButton3 = 45;
	public const int elementId_consoleButton4 = 46;
	public const int elementId_consoleButton5 = 47;
	public const int elementId_consoleButton6 = 48;
	public const int elementId_consoleButton7 = 49;
	public const int elementId_consoleButton8 = 50;
	public const int elementId_consoleButton9 = 51;
	public const int elementId_consoleButton10 = 52;
	public const int elementId_mode1 = 61;
	public const int elementId_mode2 = 62;
	public const int elementId_mode3 = 63;
	public const int elementId_yoke = 69;
	public const int elementId_lever1 = 70;
	public const int elementId_lever2 = 71;
	public const int elementId_lever3 = 72;
	public const int elementId_lever4 = 73;
	public const int elementId_lever5 = 74;
	public const int elementId_leftGripHat = 75;
	public const int elementId_rightGripHat = 76;

	// Properties
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.leftPaddle { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.rightPaddle { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.leftGripButton1 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.leftGripButton2 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.leftGripButton3 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.leftGripButton4 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.leftGripButton5 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.leftGripButton6 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.rightGripButton1 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.rightGripButton2 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.rightGripButton3 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.rightGripButton4 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.rightGripButton5 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.rightGripButton6 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.centerButton1 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.centerButton2 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.centerButton3 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.centerButton4 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.centerButton5 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.centerButton6 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.centerButton7 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.centerButton8 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.wheel1Up { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.wheel1Down { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.wheel1Press { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.wheel2Up { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.wheel2Down { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.wheel2Press { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton1 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton2 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton3 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton4 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton5 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton6 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton7 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton8 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton9 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.consoleButton10 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.mode1 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.mode2 { get; }
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.mode3 { get; }
	private IControllerTemplateYoke Rewired.IFlightYokeTemplate.yoke { get; }
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.lever1 { get; }
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.lever2 { get; }
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.lever3 { get; }
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.lever4 { get; }
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.lever5 { get; }
	private IControllerTemplateHat Rewired.IFlightYokeTemplate.leftGripHat { get; }
	private IControllerTemplateHat Rewired.IFlightYokeTemplate.rightGripHat { get; }

	// Methods

	// RVA: 0x5BD880 Offset: 0x5BCC80 VA: 0x1805BD880 Slot: 20
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_leftPaddle()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_leftPaddle(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b37 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b37 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDC80 Offset: 0x5BD080 VA: 0x1805BDC80 Slot: 21
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_rightPaddle()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_rightPaddle(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b38 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b38 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD6C0 Offset: 0x5BCAC0 VA: 0x1805BD6C0 Slot: 22
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_leftGripButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_leftGripButton1(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b39 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b39 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,7,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD700 Offset: 0x5BCB00 VA: 0x1805BD700 Slot: 23
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_leftGripButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_leftGripButton2(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b3a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b3a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,8,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD740 Offset: 0x5BCB40 VA: 0x1805BD740 Slot: 24
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_leftGripButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_leftGripButton3(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b3b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b3b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,9,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD780 Offset: 0x5BCB80 VA: 0x1805BD780 Slot: 25
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_leftGripButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_leftGripButton4(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b3c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b3c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD7C0 Offset: 0x5BCBC0 VA: 0x1805BD7C0 Slot: 26
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_leftGripButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_leftGripButton5(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b3d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b3d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD800 Offset: 0x5BCC00 VA: 0x1805BD800 Slot: 27
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_leftGripButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_leftGripButton6(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b3e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b3e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xc,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDAC0 Offset: 0x5BCEC0 VA: 0x1805BDAC0 Slot: 28
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_rightGripButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_rightGripButton1(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b3f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b3f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xd,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDB00 Offset: 0x5BCF00 VA: 0x1805BDB00 Slot: 29
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_rightGripButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_rightGripButton2(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b40 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b40 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xe,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDB40 Offset: 0x5BCF40 VA: 0x1805BDB40 Slot: 30
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_rightGripButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_rightGripButton3(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b41 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b41 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xf,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDB80 Offset: 0x5BCF80 VA: 0x1805BDB80 Slot: 31
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_rightGripButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_rightGripButton4(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b42 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b42 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDBC0 Offset: 0x5BCFC0 VA: 0x1805BDBC0 Slot: 32
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_rightGripButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_rightGripButton5(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b43 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b43 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x11,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDC00 Offset: 0x5BD000 VA: 0x1805BDC00 Slot: 33
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_rightGripButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_rightGripButton6(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b44 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b44 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x12,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD240 Offset: 0x5BC640 VA: 0x1805BD240 Slot: 34
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_centerButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_centerButton1(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b45 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b45 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x13,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD280 Offset: 0x5BC680 VA: 0x1805BD280 Slot: 35
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_centerButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_centerButton2(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b46 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b46 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x14,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD2C0 Offset: 0x5BC6C0 VA: 0x1805BD2C0 Slot: 36
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_centerButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_centerButton3(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b47 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b47 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x15,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD300 Offset: 0x5BC700 VA: 0x1805BD300 Slot: 37
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_centerButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_centerButton4(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b48 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b48 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x16,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD340 Offset: 0x5BC740 VA: 0x1805BD340 Slot: 38
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_centerButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_centerButton5(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b49 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b49 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x17,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD380 Offset: 0x5BC780 VA: 0x1805BD380 Slot: 39
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_centerButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_centerButton6(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b4a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b4a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x18,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD3C0 Offset: 0x5BC7C0 VA: 0x1805BD3C0 Slot: 40
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_centerButton7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_centerButton7(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b4b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b4b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x19,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD400 Offset: 0x5BC800 VA: 0x1805BD400 Slot: 41
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_centerButton8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_centerButton8(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b4c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b4c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDD40 Offset: 0x5BD140 VA: 0x1805BDD40 Slot: 42
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_wheel1Up()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_wheel1Up(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b4d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b4d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x35,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDCC0 Offset: 0x5BD0C0 VA: 0x1805BDCC0 Slot: 43
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_wheel1Down()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_wheel1Down(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b4e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b4e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x36,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDD00 Offset: 0x5BD100 VA: 0x1805BDD00 Slot: 44
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_wheel1Press()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_wheel1Press(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b4f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b4f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x37,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDE00 Offset: 0x5BD200 VA: 0x1805BDE00 Slot: 45
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_wheel2Up()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_wheel2Up(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b50 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b50 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x38,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDD80 Offset: 0x5BD180 VA: 0x1805BDD80 Slot: 46
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_wheel2Down()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_wheel2Down(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b51 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b51 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x39,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDDC0 Offset: 0x5BD1C0 VA: 0x1805BDDC0 Slot: 47
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_wheel2Press()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_wheel2Press(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b52 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b52 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD480 Offset: 0x5BC880 VA: 0x1805BD480 Slot: 48
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton1(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b53 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b53 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD4C0 Offset: 0x5BC8C0 VA: 0x1805BD4C0 Slot: 49
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton2(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b54 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b54 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD500 Offset: 0x5BC900 VA: 0x1805BD500 Slot: 50
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton3(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b55 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b55 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2d,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD540 Offset: 0x5BC940 VA: 0x1805BD540 Slot: 51
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton4(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b56 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b56 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2e,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD580 Offset: 0x5BC980 VA: 0x1805BD580 Slot: 52
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton5(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b57 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b57 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2f,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD5C0 Offset: 0x5BC9C0 VA: 0x1805BD5C0 Slot: 53
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton6(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b58 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b58 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x30,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD600 Offset: 0x5BCA00 VA: 0x1805BD600 Slot: 54
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton7(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b59 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b59 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x31,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD640 Offset: 0x5BCA40 VA: 0x1805BD640 Slot: 55
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton8(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b5a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b5a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x32,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD680 Offset: 0x5BCA80 VA: 0x1805BD680 Slot: 56
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton9(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b5b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b5b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x33,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BD440 Offset: 0x5BC840 VA: 0x1805BD440 Slot: 57
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_consoleButton10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_consoleButton10(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b5c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b5c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x34,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDA00 Offset: 0x5BCE00 VA: 0x1805BDA00 Slot: 58
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_mode1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_mode1(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b5d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b5d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3d,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDA40 Offset: 0x5BCE40 VA: 0x1805BDA40 Slot: 59
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_mode2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_mode2(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b5e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b5e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3e,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDA80 Offset: 0x5BCE80 VA: 0x1805BDA80 Slot: 60
	private IControllerTemplateButton Rewired.IFlightYokeTemplate.get_mode3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_mode3(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b5f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b5f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3f,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BDE40 Offset: 0x5BD240 VA: 0x1805BDE40 Slot: 61
	private IControllerTemplateYoke Rewired.IFlightYokeTemplate.get_yoke()
	{
		// Ghidra: Rewired_IControllerTemplateYoke_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_yoke(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b60 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateYoke>__);
			DAT_183442b60 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x45,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateYoke>__);
		return (Rewired_IControllerTemplateYoke_o *)pIVar1;
	}

	// RVA: 0x5BD8C0 Offset: 0x5BCCC0 VA: 0x1805BD8C0 Slot: 62
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.get_lever1()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_lever1(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b61 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b61 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x46,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5BD900 Offset: 0x5BCD00 VA: 0x1805BD900 Slot: 63
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.get_lever2()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_lever2(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b62 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b62 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x47,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5BD940 Offset: 0x5BCD40 VA: 0x1805BD940 Slot: 64
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.get_lever3()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_lever3(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b63 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b63 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x48,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5BD980 Offset: 0x5BCD80 VA: 0x1805BD980 Slot: 65
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.get_lever4()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_lever4(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b64 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b64 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x49,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5BD9C0 Offset: 0x5BCDC0 VA: 0x1805BD9C0 Slot: 66
	private IControllerTemplateThrottle Rewired.IFlightYokeTemplate.get_lever5()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_lever5(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b65 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b65 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x4a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5BD840 Offset: 0x5BCC40 VA: 0x1805BD840 Slot: 67
	private IControllerTemplateHat Rewired.IFlightYokeTemplate.get_leftGripHat()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_leftGripHat(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b66 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b66 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x4b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BDC40 Offset: 0x5BD040 VA: 0x1805BDC40 Slot: 68
	private IControllerTemplateHat Rewired.IFlightYokeTemplate.get_rightGripHat()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_FlightYokeTemplate__Rewired_IFlightYokeTemplate_get_rightGripHat(Rewired_FlightYokeTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b67 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b67 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x4c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BD230 Offset: 0x5BC630 VA: 0x1805BD230
	public void .ctor(object payload)
	{
		// Ghidra: void Rewired_HOTASTemplate___ctor__ICF6(Rewired_HOTASTemplate_o *this, Il2CppObject *payload, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_ControllerTemplate___ctor((Rewired_ControllerTemplate_o *)this,payload);
		return;
	}

	// RVA: 0x5BDE80 Offset: 0x5BD280 VA: 0x1805BDE80
	private static void .cctor()
	{
		// Ghidra: void Rewired_FlightYokeTemplate___cctor(MethodInfo *method)
		Rewired_FlightYokeTemplate_StaticFields *pRVar1;
		System_Guid_Fields SStack_18;

		if (DAT_183442b68 == '\0') {
			FUN_1802b54c0(&Rewired_FlightYokeTemplate_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11089/*"f311fa16-0ccc-41c0-ac4b-50f7100bb8ff"*/);
			DAT_183442b68 = '\x01';
		}
		SStack_18 = (System_Guid_Fields)ZEXT816(0);
		System_Guid___ctor((System_Guid_o *)&SStack_18,"f311fa16-0ccc-41c0-ac4b-50f7100bb8ff");
		pRVar1 = Rewired_FlightYokeTemplate_TypeInfo->static_fields;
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
