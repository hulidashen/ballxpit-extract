// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DControllerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DControllerObject // TypeDefIndex: 1636
{
	// Fields
	public Slicer2DInputController input; // 0x10
	public Slicer2DControllerEventHandling eventHandler; // 0x18
	public Slicer2DVisuals visuals; // 0x20
	public Slice2DLayer sliceLayer; // 0x28

	// Methods

	// RVA: 0x680750 Offset: 0x67FB50 VA: 0x180680750
	public void SetController(GameObject gameObject, Slicer2DInputController inputController, Slicer2DVisuals visualsSettings, Slice2DLayer layerObject, Slicer2DControllerEventHandling eventHandling)
	{
		// Ghidra: void Slicer2D_Slicer2DControllerObject__SetController(Slicer2D_Slicer2DControllerObject_o *this, UnityEngine_GameObject_o *gameObject, Slicer2DInputController_o *inputController, Slicer2D_Slicer2DVisuals_o *visualsSettings, Slicer2D_Slice2DLayer_o *layerObject, Slicer2DControllerEventHandling_o *eventHandling, MethodInfo *method)
		Slicer2D_Slicer2DVisuals_o *__this_00;
		code *pcVar1;

		this->input = inputController;
		thunk_FUN_180331db0(&this->fields,inputController);
		this->visuals = visualsSettings;
		thunk_FUN_180331db0(&this->visuals,visualsSettings);
		this->sliceLayer = layerObject;
		thunk_FUN_180331db0(&this->sliceLayer);
		this->eventHandler = eventHandling;
		thunk_FUN_180331db0(&this->eventHandler);
		__this_00 = this->visuals;
		if (__this_00 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
			Slicer2D_Slicer2DVisuals__SetGameObject(__this_00,gameObject);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6807E0 Offset: 0x67FBE0 VA: 0x1806807E0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DControllerObject___ctor(Slicer2D_Slicer2DControllerObject_o *this, MethodInfo *method)
		Slicer2DInputController_o *__this_00;
		Slicer2DControllerEventHandling_o *__this_01;
		Slicer2D_Slicer2DVisuals_o *__this_02;
		Slicer2D_Slice2DLayer_o *msg;
		System_Boolean_array *pSVar1;

		if (DAT_1834430df == '\0') {
			FUN_1802b54c0(&Slicer2DControllerEventHandling_TypeInfo);
			FUN_1802b54c0(&Slicer2DInputController_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_TypeInfo);
			DAT_1834430df = '\x01';
		}
		__this_00 = (Slicer2DInputController_o *)thunk_FUN_1802f0450(Slicer2DInputController_TypeInfo);
		Slicer2DInputController___ctor(__this_00);
		this->input = __this_00;
		thunk_FUN_180331db0(&this->fields);
		__this_01 = (Slicer2DControllerEventHandling_o *)thunk_FUN_1802f0450(Slicer2DControllerEventHandling_TypeInfo);
		Mathd___ctor__ICF1881((Mathd_o *)__this_01);
		this->eventHandler = __this_01;
		thunk_FUN_180331db0(&this->eventHandler);
		__this_02 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
		Slicer2D_Slicer2DVisuals___ctor(__this_02);
		this->visuals = __this_02;
		thunk_FUN_180331db0(&this->visuals,__this_02);
		if (DAT_18344313d == '\0') {
			FUN_1802b54c0(&Slicer2D_Slice2DLayer_TypeInfo);
			DAT_18344313d = '\x01';
		}
		msg = (Slicer2D_Slice2DLayer_o *)thunk_FUN_1802f0450(Slicer2D_Slice2DLayer_TypeInfo);
		if (DAT_18344313f == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			DAT_18344313f = '\x01';
		}
		pSVar1 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
		msg->layers = pSVar1;
		thunk_FUN_180331db0(&msg->layers);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		this->sliceLayer = msg;
		thunk_FUN_180331db0(&this->sliceLayer);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
