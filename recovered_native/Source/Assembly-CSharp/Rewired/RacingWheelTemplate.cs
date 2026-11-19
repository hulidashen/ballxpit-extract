// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.RacingWheelTemplate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired
public sealed class RacingWheelTemplate : ControllerTemplate, IRacingWheelTemplate, IControllerTemplate // TypeDefIndex: 1304
{
	// Fields
	public static readonly Guid typeGuid; // 0x0
	public const int elementId_wheel = 0;
	public const int elementId_accelerator = 1;
	public const int elementId_brake = 2;
	public const int elementId_clutch = 3;
	public const int elementId_shiftDown = 4;
	public const int elementId_shiftUp = 5;
	public const int elementId_wheelButton1 = 6;
	public const int elementId_wheelButton2 = 7;
	public const int elementId_wheelButton3 = 8;
	public const int elementId_wheelButton4 = 9;
	public const int elementId_wheelButton5 = 10;
	public const int elementId_wheelButton6 = 11;
	public const int elementId_wheelButton7 = 12;
	public const int elementId_wheelButton8 = 13;
	public const int elementId_wheelButton9 = 14;
	public const int elementId_wheelButton10 = 15;
	public const int elementId_consoleButton1 = 16;
	public const int elementId_consoleButton2 = 17;
	public const int elementId_consoleButton3 = 18;
	public const int elementId_consoleButton4 = 19;
	public const int elementId_consoleButton5 = 20;
	public const int elementId_consoleButton6 = 21;
	public const int elementId_consoleButton7 = 22;
	public const int elementId_consoleButton8 = 23;
	public const int elementId_consoleButton9 = 24;
	public const int elementId_consoleButton10 = 25;
	public const int elementId_shifter1 = 26;
	public const int elementId_shifter2 = 27;
	public const int elementId_shifter3 = 28;
	public const int elementId_shifter4 = 29;
	public const int elementId_shifter5 = 30;
	public const int elementId_shifter6 = 31;
	public const int elementId_shifter7 = 32;
	public const int elementId_shifter8 = 33;
	public const int elementId_shifter9 = 34;
	public const int elementId_shifter10 = 35;
	public const int elementId_reverseGear = 44;
	public const int elementId_select = 36;
	public const int elementId_start = 37;
	public const int elementId_systemButton = 38;
	public const int elementId_horn = 43;
	public const int elementId_dPadUp = 39;
	public const int elementId_dPadRight = 40;
	public const int elementId_dPadDown = 41;
	public const int elementId_dPadLeft = 42;
	public const int elementId_dPad = 45;

	// Properties
	private IControllerTemplateAxis Rewired.IRacingWheelTemplate.wheel { get; }
	private IControllerTemplateAxis Rewired.IRacingWheelTemplate.accelerator { get; }
	private IControllerTemplateAxis Rewired.IRacingWheelTemplate.brake { get; }
	private IControllerTemplateAxis Rewired.IRacingWheelTemplate.clutch { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shiftDown { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shiftUp { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton1 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton2 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton3 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton4 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton5 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton6 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton7 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton8 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton9 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.wheelButton10 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton1 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton2 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton3 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton4 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton5 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton6 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton7 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton8 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton9 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.consoleButton10 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter1 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter2 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter3 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter4 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter5 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter6 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter7 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter8 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter9 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.shifter10 { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.reverseGear { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.select { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.start { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.systemButton { get; }
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.horn { get; }
	private IControllerTemplateDPad Rewired.IRacingWheelTemplate.dPad { get; }

	// Methods

	// RVA: 0x5C7C20 Offset: 0x5C7020 VA: 0x1805C7C20 Slot: 20
	private IControllerTemplateAxis Rewired.IRacingWheelTemplate.get_wheel()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheel(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab3 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442ab3 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C71E0 Offset: 0x5C65E0 VA: 0x1805C71E0 Slot: 21
	private IControllerTemplateAxis Rewired.IRacingWheelTemplate.get_accelerator()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_accelerator(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab4 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442ab4 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,1,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C7220 Offset: 0x5C6620 VA: 0x1805C7220 Slot: 22
	private IControllerTemplateAxis Rewired.IRacingWheelTemplate.get_brake()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_brake(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab5 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442ab5 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,2,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C7260 Offset: 0x5C6660 VA: 0x1805C7260 Slot: 23
	private IControllerTemplateAxis Rewired.IRacingWheelTemplate.get_clutch()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_clutch(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab6 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442ab6 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,3,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C7620 Offset: 0x5C6A20 VA: 0x1805C7620 Slot: 24
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shiftDown()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shiftDown(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab7 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ab7 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,4,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7660 Offset: 0x5C6A60 VA: 0x1805C7660 Slot: 25
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shiftUp()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shiftUp(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab8 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ab8 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,5,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C79E0 Offset: 0x5C6DE0 VA: 0x1805C79E0 Slot: 26
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton1(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ab9 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ab9 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,6,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7A20 Offset: 0x5C6E20 VA: 0x1805C7A20 Slot: 27
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton2(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aba == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aba = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,7,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7A60 Offset: 0x5C6E60 VA: 0x1805C7A60 Slot: 28
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton3(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442abb == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442abb = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,8,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7AA0 Offset: 0x5C6EA0 VA: 0x1805C7AA0 Slot: 29
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton4(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442abc == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442abc = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,9,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7AE0 Offset: 0x5C6EE0 VA: 0x1805C7AE0 Slot: 30
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton5(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442abd == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442abd = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7B20 Offset: 0x5C6F20 VA: 0x1805C7B20 Slot: 31
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton6(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442abe == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442abe = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7B60 Offset: 0x5C6F60 VA: 0x1805C7B60 Slot: 32
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton7(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442abf == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442abf = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xc,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7BA0 Offset: 0x5C6FA0 VA: 0x1805C7BA0 Slot: 33
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton8(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac0 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac0 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xd,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7BE0 Offset: 0x5C6FE0 VA: 0x1805C7BE0 Slot: 34
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton9(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac1 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac1 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xe,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C79A0 Offset: 0x5C6DA0 VA: 0x1805C79A0 Slot: 35
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_wheelButton10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_wheelButton10(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac2 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac2 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xf,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C72E0 Offset: 0x5C66E0 VA: 0x1805C72E0 Slot: 36
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton1(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac3 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac3 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7320 Offset: 0x5C6720 VA: 0x1805C7320 Slot: 37
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton2(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac4 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac4 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x11,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7360 Offset: 0x5C6760 VA: 0x1805C7360 Slot: 38
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton3(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac5 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac5 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x12,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C73A0 Offset: 0x5C67A0 VA: 0x1805C73A0 Slot: 39
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton4(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac6 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac6 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x13,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C73E0 Offset: 0x5C67E0 VA: 0x1805C73E0 Slot: 40
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton5(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac7 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac7 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x14,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7420 Offset: 0x5C6820 VA: 0x1805C7420 Slot: 41
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton6(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac8 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac8 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x15,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7460 Offset: 0x5C6860 VA: 0x1805C7460 Slot: 42
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton7(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ac9 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ac9 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x16,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C74A0 Offset: 0x5C68A0 VA: 0x1805C74A0 Slot: 43
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton8(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442aca == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442aca = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x17,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C74E0 Offset: 0x5C68E0 VA: 0x1805C74E0 Slot: 44
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton9(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442acb == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442acb = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x18,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C72A0 Offset: 0x5C66A0 VA: 0x1805C72A0 Slot: 45
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_consoleButton10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_consoleButton10(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442acc == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442acc = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x19,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C76E0 Offset: 0x5C6AE0 VA: 0x1805C76E0 Slot: 46
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter1(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442acd == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442acd = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7720 Offset: 0x5C6B20 VA: 0x1805C7720 Slot: 47
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter2(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ace == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ace = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7760 Offset: 0x5C6B60 VA: 0x1805C7760 Slot: 48
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter3(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442acf == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442acf = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C77A0 Offset: 0x5C6BA0 VA: 0x1805C77A0 Slot: 49
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter4(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad0 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad0 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1d,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C77E0 Offset: 0x5C6BE0 VA: 0x1805C77E0 Slot: 50
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter5(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad1 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad1 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1e,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7820 Offset: 0x5C6C20 VA: 0x1805C7820 Slot: 51
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter6(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad2 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad2 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1f,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7860 Offset: 0x5C6C60 VA: 0x1805C7860 Slot: 52
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter7(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad3 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad3 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x20,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C78A0 Offset: 0x5C6CA0 VA: 0x1805C78A0 Slot: 53
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter8(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad4 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad4 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x21,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C78E0 Offset: 0x5C6CE0 VA: 0x1805C78E0 Slot: 54
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter9(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad5 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad5 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x22,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C76A0 Offset: 0x5C6AA0 VA: 0x1805C76A0 Slot: 55
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_shifter10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_shifter10(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad6 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad6 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x23,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C75A0 Offset: 0x5C69A0 VA: 0x1805C75A0 Slot: 56
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_reverseGear()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_reverseGear(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad7 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad7 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C75E0 Offset: 0x5C69E0 VA: 0x1805C75E0 Slot: 57
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_select()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_select(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad8 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad8 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x24,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7920 Offset: 0x5C6D20 VA: 0x1805C7920 Slot: 58
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_start()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_start(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ad9 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ad9 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x25,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7960 Offset: 0x5C6D60 VA: 0x1805C7960 Slot: 59
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_systemButton()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_systemButton(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442ada == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442ada = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x26,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7560 Offset: 0x5C6960 VA: 0x1805C7560 Slot: 60
	private IControllerTemplateButton Rewired.IRacingWheelTemplate.get_horn()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_horn(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442adb == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442adb = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C7520 Offset: 0x5C6920 VA: 0x1805C7520 Slot: 61
	private IControllerTemplateDPad Rewired.IRacingWheelTemplate.get_dPad()
	{
		// Ghidra: Rewired_IControllerTemplateDPad_o * Rewired_RacingWheelTemplate__Rewired_IRacingWheelTemplate_get_dPad(Rewired_RacingWheelTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442adc == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateDPad>__);
			DAT_183442adc = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x2d,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateDPad>__);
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

	// RVA: 0x5C7C60 Offset: 0x5C7060 VA: 0x1805C7C60
	private static void .cctor()
	{
		// Ghidra: void Rewired_RacingWheelTemplate___cctor(MethodInfo *method)
		Rewired_RacingWheelTemplate_StaticFields *pRVar1;
		System_Guid_Fields SStack_18;

		if (DAT_183442add == '\0') {
			FUN_1802b54c0(&Rewired_RacingWheelTemplate_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14203/*"104e31d8-9115-4dd5-a398-2e54d35e6c83"*/);
			DAT_183442add = '\x01';
		}
		SStack_18 = (System_Guid_Fields)ZEXT816(0);
		System_Guid___ctor((System_Guid_o *)&SStack_18,"104e31d8-9115-4dd5-a398-2e54d35e6c83");
		pRVar1 = Rewired_RacingWheelTemplate_TypeInfo->static_fields;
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
