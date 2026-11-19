// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.SixDofControllerTemplate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired
public sealed class SixDofControllerTemplate : ControllerTemplate, ISixDofControllerTemplate, IControllerTemplate // TypeDefIndex: 1308
{
	// Fields
	public static readonly Guid typeGuid; // 0x0
	public const int elementId_positionX = 1;
	public const int elementId_positionY = 2;
	public const int elementId_positionZ = 0;
	public const int elementId_rotationX = 3;
	public const int elementId_rotationY = 5;
	public const int elementId_rotationZ = 4;
	public const int elementId_throttle1Axis = 6;
	public const int elementId_throttle1MinDetent = 50;
	public const int elementId_throttle2Axis = 7;
	public const int elementId_throttle2MinDetent = 51;
	public const int elementId_extraAxis1 = 8;
	public const int elementId_extraAxis2 = 9;
	public const int elementId_extraAxis3 = 10;
	public const int elementId_extraAxis4 = 11;
	public const int elementId_button1 = 12;
	public const int elementId_button2 = 13;
	public const int elementId_button3 = 14;
	public const int elementId_button4 = 15;
	public const int elementId_button5 = 16;
	public const int elementId_button6 = 17;
	public const int elementId_button7 = 18;
	public const int elementId_button8 = 19;
	public const int elementId_button9 = 20;
	public const int elementId_button10 = 21;
	public const int elementId_button11 = 22;
	public const int elementId_button12 = 23;
	public const int elementId_button13 = 24;
	public const int elementId_button14 = 25;
	public const int elementId_button15 = 26;
	public const int elementId_button16 = 27;
	public const int elementId_button17 = 28;
	public const int elementId_button18 = 29;
	public const int elementId_button19 = 30;
	public const int elementId_button20 = 31;
	public const int elementId_button21 = 55;
	public const int elementId_button22 = 56;
	public const int elementId_button23 = 57;
	public const int elementId_button24 = 58;
	public const int elementId_button25 = 59;
	public const int elementId_button26 = 60;
	public const int elementId_button27 = 61;
	public const int elementId_button28 = 62;
	public const int elementId_button29 = 63;
	public const int elementId_button30 = 64;
	public const int elementId_button31 = 65;
	public const int elementId_button32 = 66;
	public const int elementId_hat1Up = 32;
	public const int elementId_hat1UpRight = 33;
	public const int elementId_hat1Right = 34;
	public const int elementId_hat1DownRight = 35;
	public const int elementId_hat1Down = 36;
	public const int elementId_hat1DownLeft = 37;
	public const int elementId_hat1Left = 38;
	public const int elementId_hat1UpLeft = 39;
	public const int elementId_hat2Up = 40;
	public const int elementId_hat2UpRight = 41;
	public const int elementId_hat2Right = 42;
	public const int elementId_hat2DownRight = 43;
	public const int elementId_hat2Down = 44;
	public const int elementId_hat2DownLeft = 45;
	public const int elementId_hat2Left = 46;
	public const int elementId_hat2UpLeft = 47;
	public const int elementId_hat1 = 48;
	public const int elementId_hat2 = 49;
	public const int elementId_throttle1 = 52;
	public const int elementId_throttle2 = 53;
	public const int elementId_stick = 54;

	// Properties
	private IControllerTemplateAxis Rewired.ISixDofControllerTemplate.extraAxis1 { get; }
	private IControllerTemplateAxis Rewired.ISixDofControllerTemplate.extraAxis2 { get; }
	private IControllerTemplateAxis Rewired.ISixDofControllerTemplate.extraAxis3 { get; }
	private IControllerTemplateAxis Rewired.ISixDofControllerTemplate.extraAxis4 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button1 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button2 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button3 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button4 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button5 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button6 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button7 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button8 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button9 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button10 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button11 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button12 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button13 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button14 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button15 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button16 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button17 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button18 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button19 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button20 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button21 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button22 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button23 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button24 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button25 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button26 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button27 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button28 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button29 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button30 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button31 { get; }
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.button32 { get; }
	private IControllerTemplateHat Rewired.ISixDofControllerTemplate.hat1 { get; }
	private IControllerTemplateHat Rewired.ISixDofControllerTemplate.hat2 { get; }
	private IControllerTemplateThrottle Rewired.ISixDofControllerTemplate.throttle1 { get; }
	private IControllerTemplateThrottle Rewired.ISixDofControllerTemplate.throttle2 { get; }
	private IControllerTemplateStick6D Rewired.ISixDofControllerTemplate.stick { get; }

	// Methods

	// RVA: 0x5C95B0 Offset: 0x5C89B0 VA: 0x1805C95B0 Slot: 20
	private IControllerTemplateAxis Rewired.ISixDofControllerTemplate.get_extraAxis1()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_extraAxis1(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b6d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b6d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,8,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C95F0 Offset: 0x5C89F0 VA: 0x1805C95F0 Slot: 21
	private IControllerTemplateAxis Rewired.ISixDofControllerTemplate.get_extraAxis2()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_extraAxis2(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b6e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b6e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,9,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C9630 Offset: 0x5C8A30 VA: 0x1805C9630 Slot: 22
	private IControllerTemplateAxis Rewired.ISixDofControllerTemplate.get_extraAxis3()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_extraAxis3(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b6f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b6f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C9670 Offset: 0x5C8A70 VA: 0x1805C9670 Slot: 23
	private IControllerTemplateAxis Rewired.ISixDofControllerTemplate.get_extraAxis4()
	{
		// Ghidra: Rewired_IControllerTemplateAxis_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_extraAxis4(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b70 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
			DAT_183442b70 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xb,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateAxis>__);
		return (Rewired_IControllerTemplateAxis_o *)pIVar1;
	}

	// RVA: 0x5C9030 Offset: 0x5C8430 VA: 0x1805C9030 Slot: 24
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button1()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button1(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b71 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b71 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xc,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C92F0 Offset: 0x5C86F0 VA: 0x1805C92F0 Slot: 25
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button2()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button2(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b72 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b72 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xd,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C93F0 Offset: 0x5C87F0 VA: 0x1805C93F0 Slot: 26
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button3()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button3(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b73 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b73 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xe,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9430 Offset: 0x5C8830 VA: 0x1805C9430 Slot: 27
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button4()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button4(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b74 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b74 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0xf,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9470 Offset: 0x5C8870 VA: 0x1805C9470 Slot: 28
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button5()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button5(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b75 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b75 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x10,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C94B0 Offset: 0x5C88B0 VA: 0x1805C94B0 Slot: 29
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button6()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button6(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b76 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b76 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x11,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C94F0 Offset: 0x5C88F0 VA: 0x1805C94F0 Slot: 30
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button7()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button7(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b77 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b77 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x12,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9530 Offset: 0x5C8930 VA: 0x1805C9530 Slot: 31
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button8()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button8(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b78 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b78 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x13,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9570 Offset: 0x5C8970 VA: 0x1805C9570 Slot: 32
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button9()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button9(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b79 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b79 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x14,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8DB0 Offset: 0x5C81B0 VA: 0x1805C8DB0 Slot: 33
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button10()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button10(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b7a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b7a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x15,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8DF0 Offset: 0x5C81F0 VA: 0x1805C8DF0 Slot: 34
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button11()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button11(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b7b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b7b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x16,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8E30 Offset: 0x5C8230 VA: 0x1805C8E30 Slot: 35
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button12()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button12(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b7c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b7c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x17,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8E70 Offset: 0x5C8270 VA: 0x1805C8E70 Slot: 36
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button13()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button13(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b7d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b7d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x18,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8EB0 Offset: 0x5C82B0 VA: 0x1805C8EB0 Slot: 37
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button14()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button14(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b7e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b7e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x19,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8EF0 Offset: 0x5C82F0 VA: 0x1805C8EF0 Slot: 38
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button15()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button15(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b7f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b7f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8F30 Offset: 0x5C8330 VA: 0x1805C8F30 Slot: 39
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button16()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button16(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b80 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b80 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8F70 Offset: 0x5C8370 VA: 0x1805C8F70 Slot: 40
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button17()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button17(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b81 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b81 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8FB0 Offset: 0x5C83B0 VA: 0x1805C8FB0 Slot: 41
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button18()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button18(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b82 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b82 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1d,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C8FF0 Offset: 0x5C83F0 VA: 0x1805C8FF0 Slot: 42
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button19()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button19(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b83 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b83 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1e,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9070 Offset: 0x5C8470 VA: 0x1805C9070 Slot: 43
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button20()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button20(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b84 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b84 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x1f,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C90B0 Offset: 0x5C84B0 VA: 0x1805C90B0 Slot: 44
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button21()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button21(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b85 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b85 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x37,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C90F0 Offset: 0x5C84F0 VA: 0x1805C90F0 Slot: 45
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button22()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button22(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b86 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b86 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x38,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9130 Offset: 0x5C8530 VA: 0x1805C9130 Slot: 46
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button23()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button23(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b87 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b87 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x39,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9170 Offset: 0x5C8570 VA: 0x1805C9170 Slot: 47
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button24()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button24(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b88 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b88 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3a,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C91B0 Offset: 0x5C85B0 VA: 0x1805C91B0 Slot: 48
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button25()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button25(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b89 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b89 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3b,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C91F0 Offset: 0x5C85F0 VA: 0x1805C91F0 Slot: 49
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button26()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button26(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b8a == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b8a = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3c,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9230 Offset: 0x5C8630 VA: 0x1805C9230 Slot: 50
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button27()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button27(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b8b == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b8b = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3d,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9270 Offset: 0x5C8670 VA: 0x1805C9270 Slot: 51
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button28()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button28(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b8c == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b8c = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3e,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C92B0 Offset: 0x5C86B0 VA: 0x1805C92B0 Slot: 52
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button29()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button29(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b8d == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b8d = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x3f,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9330 Offset: 0x5C8730 VA: 0x1805C9330 Slot: 53
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button30()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button30(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b8e == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b8e = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x40,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C9370 Offset: 0x5C8770 VA: 0x1805C9370 Slot: 54
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button31()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button31(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b8f == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b8f = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x41,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C93B0 Offset: 0x5C87B0 VA: 0x1805C93B0 Slot: 55
	private IControllerTemplateButton Rewired.ISixDofControllerTemplate.get_button32()
	{
		// Ghidra: Rewired_IControllerTemplateButton_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_button32(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b90 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
			DAT_183442b90 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x42,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateButton>__);
		return (Rewired_IControllerTemplateButton_o *)pIVar1;
	}

	// RVA: 0x5C96B0 Offset: 0x5C8AB0 VA: 0x1805C96B0 Slot: 56
	private IControllerTemplateHat Rewired.ISixDofControllerTemplate.get_hat1()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_hat1(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b91 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b91 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x30,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5C96F0 Offset: 0x5C8AF0 VA: 0x1805C96F0 Slot: 57
	private IControllerTemplateHat Rewired.ISixDofControllerTemplate.get_hat2()
	{
		// Ghidra: Rewired_IControllerTemplateHat_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_hat2(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b92 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
			DAT_183442b92 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x31,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateHat>__);
		return (Rewired_IControllerTemplateHat_o *)pIVar1;
	}

	// RVA: 0x5C9770 Offset: 0x5C8B70 VA: 0x1805C9770 Slot: 58
	private IControllerTemplateThrottle Rewired.ISixDofControllerTemplate.get_throttle1()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_throttle1(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b93 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b93 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x34,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5C97B0 Offset: 0x5C8BB0 VA: 0x1805C97B0 Slot: 59
	private IControllerTemplateThrottle Rewired.ISixDofControllerTemplate.get_throttle2()
	{
		// Ghidra: Rewired_IControllerTemplateThrottle_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_throttle2(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b94 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
			DAT_183442b94 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x35,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateThrottle>__);
		return (Rewired_IControllerTemplateThrottle_o *)pIVar1;
	}

	// RVA: 0x5C9730 Offset: 0x5C8B30 VA: 0x1805C9730 Slot: 60
	private IControllerTemplateStick6D Rewired.ISixDofControllerTemplate.get_stick()
	{
		// Ghidra: Rewired_IControllerTemplateStick6D_o * Rewired_SixDofControllerTemplate__Rewired_ISixDofControllerTemplate_get_stick(Rewired_SixDofControllerTemplate_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		if (DAT_183442b95 == '\0') {
			FUN_1802b54c0(&Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateStick6D>__);
			DAT_183442b95 = '\x01';
		}
		pIVar1 = Rewired_ControllerTemplate__GetElement<object> ((Rewired_ControllerTemplate_o *)this,0x36,(MethodInfo_8B84A0 *)Method_Rewired_ControllerTemplate_GetElement<IControllerTemplateStick6D>__);
		return (Rewired_IControllerTemplateStick6D_o *)pIVar1;
	}

	// RVA: 0x5BD230 Offset: 0x5BC630 VA: 0x1805BD230
	public void .ctor(object payload)
	{
		// Ghidra: void Rewired_HOTASTemplate___ctor__ICF6(Rewired_HOTASTemplate_o *this, Il2CppObject *payload, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_ControllerTemplate___ctor((Rewired_ControllerTemplate_o *)this,payload);
		return;
	}

	// RVA: 0x5C97F0 Offset: 0x5C8BF0 VA: 0x1805C97F0
	private static void .cctor()
	{
		// Ghidra: void Rewired_SixDofControllerTemplate___cctor(MethodInfo *method)
		Rewired_SixDofControllerTemplate_StaticFields *pRVar1;
		System_Guid_Fields SStack_18;

		if (DAT_183442b96 == '\0') {
			FUN_1802b54c0(&Rewired_SixDofControllerTemplate_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14616/*"2599beb3-522b-43dd-a4ef-93fd60e5eafa"*/);
			DAT_183442b96 = '\x01';
		}
		SStack_18 = (System_Guid_Fields)ZEXT816(0);
		System_Guid___ctor((System_Guid_o *)&SStack_18,"2599beb3-522b-43dd-a4ef-93fd60e5eafa");
		pRVar1 = Rewired_SixDofControllerTemplate_TypeInfo->static_fields;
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
