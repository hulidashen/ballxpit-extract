// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.SmartMaterial
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class SmartMaterial // TypeDefIndex: 1689
{
	// Fields
	public Material material; // 0x10

	// Methods

	// RVA: 0x69AC20 Offset: 0x69A020 VA: 0x18069AC20
	public void .ctor(string path)
	{
		// Ghidra: void Slicer2D_SmartMaterial___ctor(Slicer2D_SmartMaterial_o *this, System_String_o *path, MethodInfo *method)
		bool bVar1;
		UnityEngine_Object_o *x;
		System_String_o *message;
		UnityEngine_Material_o *__this_00;

		if (DAT_18344317b == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344317b = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (DAT_18344317d == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10398/*"Shader Not Found: "*/);
			DAT_18344317d = '\x01';
		}
		x = (UnityEngine_Object_o *)UnityEngine_Shader__Find(path);
		bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			message = System_String__Concat("Shader Not Found: ",path);
			UnityEngine_Debug__Log((Il2CppObject *)message);
			x = (UnityEngine_Object_o *)0x0;
		}
		bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_00,(UnityEngine_Shader_o *)x);
			this->material = __this_00;
			thunk_FUN_180331db0(&this->fields,__this_00);
		}
		return;
	}

	// RVA: 0x69AB20 Offset: 0x699F20 VA: 0x18069AB20
	public void .ctor(SmartMaterial met)
	{
		// Ghidra: void Slicer2D_SmartMaterial___ctor(Slicer2D_SmartMaterial_o *this, Slicer2D_SmartMaterial_o *met, MethodInfo *method)
		UnityEngine_Material_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Material_o *pUVar4;
		UnityEngine_Texture_o *value;

		if (DAT_18344317c == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344317c = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (met != (Slicer2D_SmartMaterial_o *)0x0) {
			pUVar1 = met->material;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return;
			}
			pUVar1 = met->material;
			pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(pUVar4,pUVar1);
			this->material = pUVar4;
			thunk_FUN_180331db0(&this->fields);
			pUVar1 = met->material;
			pUVar4 = this->material;
			if ((pUVar1 != (UnityEngine_Material_o *)0x0) && (value = UnityEngine_Material__get_mainTexture(pUVar1),pUVar4 != (UnityEngine_Material_o *)0x0)) {
				UnityEngine_Material__set_mainTexture(pUVar4,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x69A960 Offset: 0x699D60 VA: 0x18069A960
	public static Shader LoadShader(string path)
	{
		// Ghidra: UnityEngine_Shader_o * Slicer2D_SmartMaterial__LoadShader(System_String_o *path, MethodInfo *method)
		bool bVar1;
		UnityEngine_Object_o *x;
		System_String_o *message;

		if (DAT_18344317d == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10398/*"Shader Not Found: "*/);
			DAT_18344317d = '\x01';
		}
		x = (UnityEngine_Object_o *)UnityEngine_Shader__Find(path);
		bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar1) {
			return (UnityEngine_Shader_o *)x;
		}
		message = System_String__Concat("Shader Not Found: ",path);
		UnityEngine_Debug__Log((Il2CppObject *)message);
		return (UnityEngine_Shader_o *)0x0;
	}

	// RVA: 0x69AB00 Offset: 0x699F00 VA: 0x18069AB00
	public void SetTexture(Texture texture)
	{
		// Ghidra: void Slicer2D_SmartMaterial__SetTexture(Slicer2D_SmartMaterial_o *this, UnityEngine_Texture_o *texture, MethodInfo *method)
		UnityEngine_Material_o *__this_00;
		code *pcVar1;

		__this_00 = this->material;
		if (__this_00 != (UnityEngine_Material_o *)0x0) {
			UnityEngine_Material__set_mainTexture(__this_00,texture);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x69AA30 Offset: 0x699E30 VA: 0x18069AA30
	public void SetColor(Color color)
	{
		// Ghidra: void Slicer2D_SmartMaterial__SetColor(Slicer2D_SmartMaterial_o *this, UnityEngine_Color_o *color, MethodInfo *method)
		UnityEngine_Material_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_Color_o UStack_18;

		if (DAT_18344317e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14508/*"_Emission"*/);
			DAT_18344317e = '\x01';
		}
		pUVar1 = this->material;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			iVar4 = Slicer2D_Slicer2DSettings__GetRenderingPipeline();
			pUVar1 = this->material;
			if (pUVar1 == (UnityEngine_Material_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UStack_18.r = color->r;
			UStack_18.g = color->g;
			UStack_18.b = color->b;
			UStack_18.a = color->a;
			if (iVar4 == 0) {
				UnityEngine_Material__SetColor(pUVar1,"_Emission",&UStack_18);
				return;
			}
			UnityEngine_Material__set_color(pUVar1,&UStack_18);
		}
		return;
	}
}
