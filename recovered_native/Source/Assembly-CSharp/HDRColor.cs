// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HDRColor
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public struct HDRColor // TypeDefIndex: 883
{
	// Fields
	public Color BaseColor; // 0x0
	public float Intensity; // 0x10

	// Methods

	// RVA: 0x4C8030 Offset: 0x4C7430 VA: 0x1804C8030
	public void .ctor(Color hdrColor)
	{
		// Ghidra: void HDRColor___ctor(HDRColor_o *this, UnityEngine_Color_o *hdrColor, MethodInfo *method)
		UnityEngine_Color32_o UStackX_8;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442401 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183442401 = '\x01';
		}
		UStackX_8.rgba = 0;
		UStack_18.r = hdrColor->r;
		UStack_18.g = hdrColor->g;
		UStack_18.b = hdrColor->b;
		UStack_18.a = hdrColor->a;
		Mathk__DecomposeHdrColor(&UStack_18,&UStackX_8,&this->Intensity);
		this->BaseColor.r = (float)(UStackX_8.rgba & 0xff) / 255.0;
		this->BaseColor.g = (float)((uint)UStackX_8.rgba >> 8 & 0xff) / 255.0;
		this->BaseColor.b = (float)((uint)UStackX_8.rgba >> 0x10 & 0xff) / 255.0;
		this->BaseColor.a = (float)((uint)UStackX_8.rgba >> 0x18) / 255.0;
		return;
	}

	// RVA: 0x4C7FA0 Offset: 0x4C73A0 VA: 0x1804C7FA0
	public Color ToColor()
	{
		// Ghidra: UnityEngine_Color_o * HDRColor__ToColor(UnityEngine_Color_o *__return_storage_ptr__, HDRColor_o *this, MethodInfo *method)
		UnityEngine_Color_Fields UVar1;
		float fVar2;

		fVar2 = (float)FUN_18034a740(0x40000000,this->Intensity);
		UVar1.g = fVar2 * this->BaseColor.g;
		UVar1.r = fVar2 * this->BaseColor.r;
		UVar1.b = fVar2 * this->BaseColor.b;
		UVar1.a = fVar2 * this->BaseColor.a;
		__return_storage_ptr__->fields = UVar1;
		return __return_storage_ptr__;
	}

	// RVA: 0x4C7E70 Offset: 0x4C7270 VA: 0x1804C7E70 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool HDRColor__Equals(HDRColor_o *this, Il2CppObject *obj, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int iVar3;
		int32_t iVar4;

		if (obj != (Il2CppObject *)0x0) {
			iVar3 = (*obj->klass->vtable[2].methodPtr)(obj);
			iVar4 = HDRColor__GetHashCode(this);
			return iVar3 == iVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x4C7EC0 Offset: 0x4C72C0 VA: 0x1804C7EC0 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t HDRColor__GetHashCode(HDRColor_o *this, MethodInfo *method)
		uint uVar1;
		int32_t iVar2;
		int32_t iVar3;
		uint uVar4;
		float __this_00;
		float __this_01;
		float __this_02;

		FUN_18034a740(0x40000000,this->Intensity);
		uVar1 = System_Single__GetHashCode(this->BaseColor.b);
		iVar2 = System_Single__GetHashCode(__this_00);
		iVar3 = System_Single__GetHashCode(__this_01);
		uVar4 = System_Single__GetHashCode(__this_02);
		return (int)(uVar4 ^ iVar3 >> 1) >> 1 ^ iVar2 * 4 ^ uVar1;
	}

	// RVA: 0x4C8110 Offset: 0x4C7510 VA: 0x1804C8110
	public static bool op_Equality(HDRColor c1, HDRColor c2)
	{
		// Ghidra: bool HDRColor__op_Equality(HDRColor_o *c1, HDRColor_o *c2, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;

		fVar2 = c1->BaseColor.r - c2->BaseColor.r;
		fVar3 = c1->BaseColor.g - c2->BaseColor.g;
		fVar1 = c1->BaseColor.b - c2->BaseColor.b;
		fVar4 = c1->BaseColor.a - c2->BaseColor.a;
		if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4 < 9.999999e-11) && (c1->Intensity == c2->Intensity)) {
			return true;
		}
		return false;
	}

	// RVA: 0x4C81A0 Offset: 0x4C75A0 VA: 0x1804C81A0
	public static bool op_Inequality(HDRColor c1, HDRColor c2)
	{
		// Ghidra: bool HDRColor__op_Inequality(HDRColor_o *c1, HDRColor_o *c2, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;

		fVar2 = c1->BaseColor.r - c2->BaseColor.r;
		fVar3 = c1->BaseColor.g - c2->BaseColor.g;
		fVar1 = c1->BaseColor.b - c2->BaseColor.b;
		fVar4 = c1->BaseColor.a - c2->BaseColor.a;
		if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4 < 9.999999e-11) && (c1->Intensity == c2->Intensity)) {
			return false;
		}
		return true;
	}
}
