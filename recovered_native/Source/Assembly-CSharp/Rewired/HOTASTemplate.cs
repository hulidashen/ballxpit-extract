// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.HOTASTemplate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired
public sealed class HOTASTemplate : ControllerTemplate, IHOTASTemplate, IControllerTemplate // TypeDefIndex: 1305
{
	// Fields
	public static readonly Guid typeGuid; // 0x0
	public const int elementId_stickX = 0;
	public const int elementId_stickY = 1;
	public const int elementId_stickRotate = 2;
	public const int elementId_stickMiniStick1X = 78;
	public const int elementId_stickMiniStick1Y = 79;
	public const int elementId_stickMiniStick1Press = 80;
	public const int elementId_stickMiniStick2X = 81;
	public const int elementId_stickMiniStick2Y = 82;
	public const int elementId_stickMiniStick2Press = 83;
	public const int elementId_stickTrigger = 3;
	public const int elementId_stickTriggerStage2 = 4;
	public const int elementId_stickPinkyButton = 5;
	public const int elementId_stickPinkyTrigger = 154;
	public const int elementId_stickButton1 = 6;
	public const int elementId_stickButton2 = 7;
	public const int elementId_stickButton3 = 8;
	public const int elementId_stickButton4 = 9;
	public const int elementId_stickButton5 = 10;
	public const int elementId_stickButton6 = 11;
	public const int elementId_stickButton7 = 12;
	public const int elementId_stickButton8 = 13;
	public const int elementId_stickButton9 = 14;
	public const int elementId_stickButton10 = 15;
	public const int elementId_stickBaseButton1 = 18;
	public const int elementId_stickBaseButton2 = 19;
	public const int elementId_stickBaseButton3 = 20;
	public const int elementId_stickBaseButton4 = 21;
	public const int elementId_stickBaseButton5 = 22;
	public const int elementId_stickBaseButton6 = 23;
	public const int elementId_stickBaseButton7 = 24;
	public const int elementId_stickBaseButton8 = 25;
	public const int elementId_stickBaseButton9 = 26;
	public const int elementId_stickBaseButton10 = 27;
	public const int elementId_stickBaseButton11 = 161;
	public const int elementId_stickBaseButton12 = 162;
	public const int elementId_stickHat1Up = 28;
	public const int elementId_stickHat1UpRight = 29;
	public const int elementId_stickHat1Right = 30;
	public const int elementId_stickHat1DownRight = 31;
	public const int elementId_stickHat1Down = 32;
	public const int elementId_stickHat1DownLeft = 33;
	public const int elementId_stickHat1Left = 34;
	public const int elementId_stickHat1Up_Left = 35;
	public const int elementId_stickHat2Up = 36;
	public const int elementId_stickHat2Up_right = 37;
	public const int elementId_stickHat2Right = 38;
	public const int elementId_stickHat2Down_Right = 39;
	public const int elementId_stickHat2Down = 40;
	public const int elementId_stickHat2Down_Left = 41;
	public const int elementId_stickHat2Left = 42;
	public const int elementId_stickHat2Up_Left = 43;
	public const int elementId_stickHat3Up = 84;
	public const int elementId_stickHat3Up_Right = 85;
	public const int elementId_stickHat3Right = 86;
	public const int elementId_stickHat3Down_Right = 87;
	public const int elementId_stickHat3Down = 88;
	public const int elementId_stickHat3Down_Left = 89;
	public const int elementId_stickHat3Left = 90;
	public const int elementId_stickHat3Up_Left = 91;
	public const int elementId_stickHat4Up = 92;
	public const int elementId_stickHat4Up_Right = 93;
	public const int elementId_stickHat4Right = 94;
	public const int elementId_stickHat4Down_Right = 95;
	public const int elementId_stickHat4Down = 96;
	public const int elementId_stickHat4Down_Left = 97;
	public const int elementId_stickHat4Left = 98;
	public const int elementId_stickHat4Up_Left = 99;
	public const int elementId_mode1 = 44;
	public const int elementId_mode2 = 45;
	public const int elementId_mode3 = 46;
	public const int elementId_throttle1Axis = 49;
	public const int elementId_throttle2Axis = 155;
	public const int elementId_throttle1MinDetent = 166;
	public const int elementId_throttle2MinDetent = 167;
	public const int elementId_throttleButton1 = 50;
	public const int elementId_throttleButton2 = 51;
	public const int elementId_throttleButton3 = 52;
	public const int elementId_throttleButton4 = 53;
	public const int elementId_throttleButton5 = 54;
	public const int elementId_throttleButton6 = 55;
	public const int elementId_throttleButton7 = 56;
	public const int elementId_throttleButton8 = 57;
	public const int elementId_throttleButton9 = 58;
	public const int elementId_throttleButton10 = 59;
	public const int elementId_throttleBaseButton1 = 60;
	public const int elementId_throttleBaseButton2 = 61;
	public const int elementId_throttleBaseButton3 = 62;
	public const int elementId_throttleBaseButton4 = 63;
	public const int elementId_throttleBaseButton5 = 64;
	public const int elementId_throttleBaseButton6 = 65;
	public const int elementId_throttleBaseButton7 = 66;
	public const int elementId_throttleBaseButton8 = 67;
	public const int elementId_throttleBaseButton9 = 68;
	public const int elementId_throttleBaseButton10 = 69;
	public const int elementId_throttleBaseButton11 = 132;
	public const int elementId_throttleBaseButton12 = 133;
	public const int elementId_throttleBaseButton13 = 134;
	public const int elementId_throttleBaseButton14 = 135;
	public const int elementId_throttleBaseButton15 = 136;
	public const int elementId_throttleSlider1 = 70;
	public const int elementId_throttleSlider2 = 71;
	public const int elementId_throttleSlider3 = 72;
	public const int elementId_throttleSlider4 = 73;
	public const int elementId_throttleDial1 = 74;
	public const int elementId_throttleDial2 = 142;
	public const int elementId_throttleDial3 = 143;
	public const int elementId_throttleDial4 = 144;
	public const int elementId_throttleMiniStickX = 75;
	public const int elementId_throttleMiniStickY = 76;
	public const int elementId_throttleMiniStickPress = 77;
	public const int elementId_throttleWheel1Forward = 145;
	public const int elementId_throttleWheel1Back = 146;
	public const int elementId_throttleWheel1Press = 147;
	public const int elementId_throttleWheel2Forward = 148;
	public const int elementId_throttleWheel2Back = 149;
	public const int elementId_throttleWheel2Press = 150;
	public const int elementId_throttleWheel3Forward = 151;
	public const int elementId_throttleWheel3Back = 152;
	public const int elementId_throttleWheel3Press = 153;
	public const int elementId_throttleHat1Up = 100;
	public const int elementId_throttleHat1Up_Right = 101;
	public const int elementId_throttleHat1Right = 102;
	public const int elementId_throttleHat1Down_Right = 103;
	public const int elementId_throttleHat1Down = 104;
	public const int elementId_throttleHat1Down_Left = 105;
	public const int elementId_throttleHat1Left = 106;
	public const int elementId_throttleHat1Up_Left = 107;
	public const int elementId_throttleHat2Up = 108;
	public const int elementId_throttleHat2Up_Right = 109;
	public const int elementId_throttleHat2Right = 110;
	public const int elementId_throttleHat2Down_Right = 111;
	public const int elementId_throttleHat2Down = 112;
	public const int elementId_throttleHat2Down_Left = 113;
	public const int elementId_throttleHat2Left = 114;
	public const int elementId_throttleHat2Up_Left = 115;
	public const int elementId_throttleHat3Up = 116;
	public const int elementId_throttleHat3Up_Right = 117;
	public const int elementId_throttleHat3Right = 118;
	public const int elementId_throttleHat3Down_Right = 119;
	public const int elementId_throttleHat3Down = 120;
	public const int elementId_throttleHat3Down_Left = 121;
	public const int elementId_throttleHat3Left = 122;
	public const int elementId_throttleHat3Up_Left = 123;
	public const int elementId_throttleHat4Up = 124;
	public const int elementId_throttleHat4Up_Right = 125;
	public const int elementId_throttleHat4Right = 126;
	public const int elementId_throttleHat4Down_Right = 127;
	public const int elementId_throttleHat4Down = 128;
	public const int elementId_throttleHat4Down_Left = 129;
	public const int elementId_throttleHat4Left = 130;
	public const int elementId_throttleHat4Up_Left = 131;
	public const int elementId_leftPedal = 168;
	public const int elementId_rightPedal = 169;
	public const int elementId_slidePedals = 170;
	public const int elementId_stick = 171;
	public const int elementId_stickMiniStick1 = 172;
	public const int elementId_stickMiniStick2 = 173;
	public const int elementId_stickHat1 = 174;
	public const int elementId_stickHat2 = 175;
	public const int elementId_stickHat3 = 176;
	public const int elementId_stickHat4 = 177;
	public const int elementId_throttle1 = 178;
	public const int elementId_throttle2 = 179;
	public const int elementId_throttleMiniStick = 180;
	public const int elementId_throttleHat1 = 181;
	public const int elementId_throttleHat2 = 182;
	public const int elementId_throttleHat3 = 183;
	public const int elementId_throttleHat4 = 184;

	// Properties
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickTrigger { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickTriggerStage2 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickPinkyButton { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickPinkyTrigger { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton1 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton2 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton3 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton4 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton5 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton6 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton7 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton8 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton9 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickButton10 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton1 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton2 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton3 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton4 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton5 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton6 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton7 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton8 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton9 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton10 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton11 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.stickBaseButton12 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.mode1 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.mode2 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.mode3 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton1 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton2 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton3 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton4 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton5 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton6 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton7 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton8 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton9 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleButton10 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton1 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton2 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton3 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton4 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton5 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton6 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton7 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton8 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton9 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton10 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton11 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton12 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton13 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton14 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleBaseButton15 { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.throttleSlider1 { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.throttleSlider2 { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.throttleSlider3 { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.throttleSlider4 { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.throttleDial1 { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.throttleDial2 { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.throttleDial3 { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.throttleDial4 { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel1Forward { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel1Back { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel1Press { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel2Forward { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel2Back { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel2Press { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel3Forward { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel3Back { get; }
	private IControllerTemplateButton Rewired.IHOTASTemplate.throttleWheel3Press { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.leftPedal { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.rightPedal { get; }
	private IControllerTemplateAxis Rewired.IHOTASTemplate.slidePedals { get; }
	private IControllerTemplateStick Rewired.IHOTASTemplate.stick { get; }
	private IControllerTemplateThumbStick Rewired.IHOTASTemplate.stickMiniStick1 { get; }
	private IControllerTemplateThumbStick Rewired.IHOTASTemplate.stickMiniStick2 { get; }
	private IControllerTemplateHat Rewired.IHOTASTemplate.stickHat1 { get; }
	private IControllerTemplateHat Rewired.IHOTASTemplate.stickHat2 { get; }
	private IControllerTemplateHat Rewired.IHOTASTemplate.stickHat3 { get; }
	private IControllerTemplateHat Rewired.IHOTASTemplate.stickHat4 { get; }
	private IControllerTemplateThrottle Rewired.IHOTASTemplate.throttle1 { get; }
	private IControllerTemplateThrottle Rewired.IHOTASTemplate.throttle2 { get; }
	private IControllerTemplateThumbStick Rewired.IHOTASTemplate.throttleMiniStick { get; }
	private IControllerTemplateHat Rewired.IHOTASTemplate.throttleHat1 { get; }
	private IControllerTemplateHat Rewired.IHOTASTemplate.throttleHat2 { get; }
	private IControllerTemplateHat Rewired.IHOTASTemplate.throttleHat3 { get; }
	private IControllerTemplateHat Rewired.IHOTASTemplate.throttleHat4 { get; }

	// Methods

	// RVA: 0x5BF6F0 Offset: 0x5BEAF0 VA: 0x1805BF6F0 Slot: 20
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickTrigger()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickTrigger(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ade == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ade = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,3,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF6B0 Offset: 0x5BEAB0 VA: 0x1805BF6B0 Slot: 21
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickTriggerStage2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickTriggerStage2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442adf == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442adf = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,4,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF630 Offset: 0x5BEA30 VA: 0x1805BF630 Slot: 22
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickPinkyButton()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickPinkyButton(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae0 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae0 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,5,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF670 Offset: 0x5BEA70 VA: 0x1805BF670 Slot: 23
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickPinkyTrigger()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickPinkyTrigger(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae1 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae1 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x9a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF270 Offset: 0x5BE670 VA: 0x1805BF270 Slot: 24
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae2 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae2 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,6,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF2B0 Offset: 0x5BE6B0 VA: 0x1805BF2B0 Slot: 25
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae3 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae3 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,7,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF2F0 Offset: 0x5BE6F0 VA: 0x1805BF2F0 Slot: 26
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae4 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae4 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,8,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF330 Offset: 0x5BE730 VA: 0x1805BF330 Slot: 27
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton4(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae5 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae5 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,9,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF370 Offset: 0x5BE770 VA: 0x1805BF370 Slot: 28
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton5(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae6 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae6 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF3B0 Offset: 0x5BE7B0 VA: 0x1805BF3B0 Slot: 29
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton6(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae7 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae7 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF3F0 Offset: 0x5BE7F0 VA: 0x1805BF3F0 Slot: 30
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton7(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae8 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae8 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xc,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF430 Offset: 0x5BE830 VA: 0x1805BF430 Slot: 31
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton8(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ae9 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ae9 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xd,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF470 Offset: 0x5BE870 VA: 0x1805BF470 Slot: 32
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton9(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aea == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aea = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xe,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF230 Offset: 0x5BE630 VA: 0x1805BF230 Slot: 33
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickButton10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickButton10(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aeb == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aeb = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xf,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BEFF0 Offset: 0x5BE3F0 VA: 0x1805BEFF0 Slot: 34
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aec == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aec = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x12,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF030 Offset: 0x5BE430 VA: 0x1805BF030 Slot: 35
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aed == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aed = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x13,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF070 Offset: 0x5BE470 VA: 0x1805BF070 Slot: 36
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aee == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aee = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x14,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF0B0 Offset: 0x5BE4B0 VA: 0x1805BF0B0 Slot: 37
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton4(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aef == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aef = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x15,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF0F0 Offset: 0x5BE4F0 VA: 0x1805BF0F0 Slot: 38
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton5(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af0 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af0 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x16,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF130 Offset: 0x5BE530 VA: 0x1805BF130 Slot: 39
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton6(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af1 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af1 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x17,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF170 Offset: 0x5BE570 VA: 0x1805BF170 Slot: 40
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton7(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af2 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af2 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x18,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF1B0 Offset: 0x5BE5B0 VA: 0x1805BF1B0 Slot: 41
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton8(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af3 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af3 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x19,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF1F0 Offset: 0x5BE5F0 VA: 0x1805BF1F0 Slot: 42
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton9(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af4 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af4 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BEF30 Offset: 0x5BE330 VA: 0x1805BEF30 Slot: 43
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton10(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af5 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af5 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BEF70 Offset: 0x5BE370 VA: 0x1805BEF70 Slot: 44
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton11()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton11(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af6 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af6 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xa1,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BEFB0 Offset: 0x5BE3B0 VA: 0x1805BEFB0 Slot: 45
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_stickBaseButton12()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickBaseButton12(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af7 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af7 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xa2,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BEDF0 Offset: 0x5BE1F0 VA: 0x1805BEDF0 Slot: 46
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_mode1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_mode1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af8 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af8 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BEE30 Offset: 0x5BE230 VA: 0x1805BEE30 Slot: 47
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_mode2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_mode2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442af9 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442af9 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2d,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BEE70 Offset: 0x5BE270 VA: 0x1805BEE70 Slot: 48
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_mode3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_mode3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442afa == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442afa = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2e,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFBF0 Offset: 0x5BEFF0 VA: 0x1805BFBF0 Slot: 49
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442afb == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442afb = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x32,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFC30 Offset: 0x5BF030 VA: 0x1805BFC30 Slot: 50
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442afc == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442afc = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x33,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFC70 Offset: 0x5BF070 VA: 0x1805BFC70 Slot: 51
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442afd == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442afd = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x34,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFCB0 Offset: 0x5BF0B0 VA: 0x1805BFCB0 Slot: 52
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton4(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442afe == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442afe = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x35,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFCF0 Offset: 0x5BF0F0 VA: 0x1805BFCF0 Slot: 53
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton5(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aff == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aff = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x36,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFD30 Offset: 0x5BF130 VA: 0x1805BFD30 Slot: 54
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton6(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b00 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b00 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x37,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFD70 Offset: 0x5BF170 VA: 0x1805BFD70 Slot: 55
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton7(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b01 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b01 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x38,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFDB0 Offset: 0x5BF1B0 VA: 0x1805BFDB0 Slot: 56
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton8(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b02 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b02 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x39,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFDF0 Offset: 0x5BF1F0 VA: 0x1805BFDF0 Slot: 57
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton9(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b03 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b03 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFBB0 Offset: 0x5BEFB0 VA: 0x1805BFBB0 Slot: 58
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleButton10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleButton10(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b04 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b04 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF970 Offset: 0x5BED70 VA: 0x1805BF970 Slot: 59
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b05 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b05 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF9B0 Offset: 0x5BEDB0 VA: 0x1805BF9B0 Slot: 60
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b06 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b06 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3d,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF9F0 Offset: 0x5BEDF0 VA: 0x1805BF9F0 Slot: 61
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b07 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b07 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3e,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFA30 Offset: 0x5BEE30 VA: 0x1805BFA30 Slot: 62
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton4(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b08 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b08 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3f,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFA70 Offset: 0x5BEE70 VA: 0x1805BFA70 Slot: 63
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton5(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b09 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b09 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x40,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFAB0 Offset: 0x5BEEB0 VA: 0x1805BFAB0 Slot: 64
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton6(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b0a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b0a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x41,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFAF0 Offset: 0x5BEEF0 VA: 0x1805BFAF0 Slot: 65
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton7(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b0b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b0b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x42,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFB30 Offset: 0x5BEF30 VA: 0x1805BFB30 Slot: 66
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton8(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b0c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b0c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x43,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BFB70 Offset: 0x5BEF70 VA: 0x1805BFB70 Slot: 67
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton9(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b0d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b0d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x44,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF7F0 Offset: 0x5BEBF0 VA: 0x1805BF7F0 Slot: 68
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton10(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b0e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b0e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x45,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF830 Offset: 0x5BEC30 VA: 0x1805BF830 Slot: 69
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton11()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton11(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b0f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b0f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x84,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF870 Offset: 0x5BEC70 VA: 0x1805BF870 Slot: 70
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton12()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton12(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b10 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b10 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x85,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF8B0 Offset: 0x5BECB0 VA: 0x1805BF8B0 Slot: 71
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton13()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton13(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b11 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b11 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x86,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF8F0 Offset: 0x5BECF0 VA: 0x1805BF8F0 Slot: 72
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton14()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton14(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b12 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b12 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x87,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BF930 Offset: 0x5BED30 VA: 0x1805BF930 Slot: 73
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleBaseButton15()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleBaseButton15(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b13 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b13 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x88,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C0070 Offset: 0x5BF470 VA: 0x1805C0070 Slot: 74
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_throttleSlider1()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleSlider1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b14 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b14 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x46,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C00B0 Offset: 0x5BF4B0 VA: 0x1805C00B0 Slot: 75
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_throttleSlider2()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleSlider2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b15 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b15 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x47,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C00F0 Offset: 0x5BF4F0 VA: 0x1805C00F0 Slot: 76
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_throttleSlider3()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleSlider3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b16 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b16 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x48,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C0130 Offset: 0x5BF530 VA: 0x1805C0130 Slot: 77
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_throttleSlider4()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleSlider4(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b17 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b17 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x49,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BFE30 Offset: 0x5BF230 VA: 0x1805BFE30 Slot: 78
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_throttleDial1()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleDial1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b18 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b18 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x4a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BFE70 Offset: 0x5BF270 VA: 0x1805BFE70 Slot: 79
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_throttleDial2()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleDial2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b19 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b19 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x8e,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BFEB0 Offset: 0x5BF2B0 VA: 0x1805BFEB0 Slot: 80
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_throttleDial3()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleDial3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b1a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b1a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x8f,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BFEF0 Offset: 0x5BF2F0 VA: 0x1805BFEF0 Slot: 81
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_throttleDial4()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleDial4(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b1b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b1b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x90,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C01B0 Offset: 0x5BF5B0 VA: 0x1805C01B0 Slot: 82
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel1Forward()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel1Forward(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b1c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b1c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x91,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C0170 Offset: 0x5BF570 VA: 0x1805C0170 Slot: 83
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel1Back()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel1Back(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b1d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b1d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x92,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C01F0 Offset: 0x5BF5F0 VA: 0x1805C01F0 Slot: 84
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel1Press()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel1Press(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b1e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b1e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x93,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C0270 Offset: 0x5BF670 VA: 0x1805C0270 Slot: 85
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel2Forward()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel2Forward(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b1f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b1f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x94,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C0230 Offset: 0x5BF630 VA: 0x1805C0230 Slot: 86
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel2Back()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel2Back(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b20 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b20 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x95,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C02B0 Offset: 0x5BF6B0 VA: 0x1805C02B0 Slot: 87
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel2Press()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel2Press(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b21 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b21 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x96,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C0330 Offset: 0x5BF730 VA: 0x1805C0330 Slot: 88
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel3Forward()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel3Forward(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b22 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b22 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x97,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C02F0 Offset: 0x5BF6F0 VA: 0x1805C02F0 Slot: 89
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel3Back()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel3Back(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b23 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b23 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x98,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C0370 Offset: 0x5BF770 VA: 0x1805C0370 Slot: 90
	private IControllerTemplateButton Rewired.IHOTASTemplate.get_throttleWheel3Press()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleWheel3Press(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b24 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b24 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x99,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5BEDB0 Offset: 0x5BE1B0 VA: 0x1805BEDB0 Slot: 91
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_leftPedal()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_leftPedal(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b25 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b25 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xa8,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BEEB0 Offset: 0x5BE2B0 VA: 0x1805BEEB0 Slot: 92
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_rightPedal()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_rightPedal(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b26 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b26 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xa9,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BEEF0 Offset: 0x5BE2F0 VA: 0x1805BEEF0 Slot: 93
	private IControllerTemplateAxis Rewired.IHOTASTemplate.get_slidePedals()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_slidePedals(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b27 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b27 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xaa,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5BF730 Offset: 0x5BEB30 VA: 0x1805BF730 Slot: 94
	private IControllerTemplateStick Rewired.IHOTASTemplate.get_stick()
	{
		// Ghidra: Rewired_IControllerTemplateStick_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stick(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b28 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateStick>__);
			DAT_183442b28 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xab,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateStick>__);
		return (Rewired_IControllerTemplateStick_o *)pIVar1;
	}

	// RVA: 0x5BF5B0 Offset: 0x5BE9B0 VA: 0x1805BF5B0 Slot: 95
	private IControllerTemplateThumbStick Rewired.IHOTASTemplate.get_stickMiniStick1()
	{
		// Ghidra: Rewired_IControllerTemplateThumbStick_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickMiniStick1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b29 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
			DAT_183442b29 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xac,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
		return (Rewired_IControllerTemplateThumbStick_o *)pIVar1;
	}

	// RVA: 0x5BF5F0 Offset: 0x5BE9F0 VA: 0x1805BF5F0 Slot: 96
	private IControllerTemplateThumbStick Rewired.IHOTASTemplate.get_stickMiniStick2()
	{
		// Ghidra: Rewired_IControllerTemplateThumbStick_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickMiniStick2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b2a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
			DAT_183442b2a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xad,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
		return (Rewired_IControllerTemplateThumbStick_o *)pIVar1;
	}

	// RVA: 0x5BF4B0 Offset: 0x5BE8B0 VA: 0x1805BF4B0 Slot: 97
	private IControllerTemplateHat Rewired.IHOTASTemplate.get_stickHat1()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickHat1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b2b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b2b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xae,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BF4F0 Offset: 0x5BE8F0 VA: 0x1805BF4F0 Slot: 98
	private IControllerTemplateHat Rewired.IHOTASTemplate.get_stickHat2()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickHat2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b2c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b2c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xaf,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BF530 Offset: 0x5BE930 VA: 0x1805BF530 Slot: 99
	private IControllerTemplateHat Rewired.IHOTASTemplate.get_stickHat3()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickHat3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b2d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b2d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb0,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BF570 Offset: 0x5BE970 VA: 0x1805BF570 Slot: 100
	private IControllerTemplateHat Rewired.IHOTASTemplate.get_stickHat4()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_stickHat4(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b2e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b2e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb1,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BF770 Offset: 0x5BEB70 VA: 0x1805BF770 Slot: 101
	private IControllerTemplateThrottle Rewired.IHOTASTemplate.get_throttle1()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttle1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b2f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b2f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb2,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5BF7B0 Offset: 0x5BEBB0 VA: 0x1805BF7B0 Slot: 102
	private IControllerTemplateThrottle Rewired.IHOTASTemplate.get_throttle2()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttle2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b30 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b30 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb3,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5C0030 Offset: 0x5BF430 VA: 0x1805C0030 Slot: 103
	private IControllerTemplateThumbStick Rewired.IHOTASTemplate.get_throttleMiniStick()
	{
		// Ghidra: Rewired_IControllerTemplateThumbStick_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleMiniStick(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b31 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
			DAT_183442b31 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb4,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThumbStick>__);
		return (Rewired_IControllerTemplateThumbStick_o *)pIVar1;
	}

	// RVA: 0x5BFF30 Offset: 0x5BF330 VA: 0x1805BFF30 Slot: 104
	private IControllerTemplateHat Rewired.IHOTASTemplate.get_throttleHat1()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleHat1(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b32 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b32 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb5,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BFF70 Offset: 0x5BF370 VA: 0x1805BFF70 Slot: 105
	private IControllerTemplateHat Rewired.IHOTASTemplate.get_throttleHat2()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleHat2(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b33 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b33 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb6,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BFFB0 Offset: 0x5BF3B0 VA: 0x1805BFFB0 Slot: 106
	private IControllerTemplateHat Rewired.IHOTASTemplate.get_throttleHat3()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleHat3(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b34 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b34 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb7,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5BFFF0 Offset: 0x5BF3F0 VA: 0x1805BFFF0 Slot: 107
	private IControllerTemplateHat Rewired.IHOTASTemplate.get_throttleHat4()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_HOTASTemplate__Rewired_IHOTASTemplate_get_throttleHat4(Rewired_HOTASTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b35 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b35 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb8,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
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

	// RVA: 0x5C03B0 Offset: 0x5BF7B0 VA: 0x1805C03B0
	private static void .cctor()
	{
		// Ghidra: void Rewired_HOTASTemplate___cctor(MethodInfo *method)
		Rewired_HOTASTemplate_StaticFields *pRVar1;
		System_Guid_Fields SStack_18;

		if (DAT_183442b36 == '\0') {
			FUN_1802b54c0(&Rewired_HOTASTemplate_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13160/*"061a00cf-d8c2-4f8d-8cb5-a15a010bc53e"*/);
			DAT_183442b36 = '\x01';
		}
		SStack_18 = (System_Guid_Fields)ZEXT816(0);
		System_Guid___ctor((System_Guid_o *)&SStack_18,"061a00cf-d8c2-4f8d-8cb5-a15a010bc53e");
		pRVar1 = Rewired_HOTASTemplate_TypeInfo->static_fields;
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
