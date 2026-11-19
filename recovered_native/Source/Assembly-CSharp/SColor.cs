// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SColor
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class SColor // TypeDefIndex: 84
{
	// Fields
	public float R; // 0x10
	public float G; // 0x14
	public float B; // 0x18
	public float A; // 0x1C

	// Methods

	// RVA: 0x3BBFA0 Offset: 0x3BB3A0 VA: 0x1803BBFA0
	public void .ctor(Color c)
	{
		// Ghidra: void SColor___ctor(SColor_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->R = c->r;
		this->G = c->g;
		this->B = c->b;
		this->A = c->a;
		return;
	}

	// RVA: 0x3BBFE0 Offset: 0x3BB3E0 VA: 0x1803BBFE0
	public void .ctor(float r, float g, float b, float a = 1)
	{
		// Ghidra: void SColor___ctor(SColor_o *this, float r, float g, float b, float a, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->R = r;
		this->G = g;
		this->B = b;
		this->A = a;
		return;
	}

	// RVA: 0x3BBF80 Offset: 0x3BB380 VA: 0x1803BBF80
	public Color ToColor()
	{
		// Ghidra: UnityEngine_Color_o * SColor__ToColor(UnityEngine_Color_o *__return_storage_ptr__, SColor_o *this, MethodInfo *method)
		__return_storage_ptr__->r = this->R;
		__return_storage_ptr__->g = this->G;
		__return_storage_ptr__->b = this->B;
		__return_storage_ptr__->a = this->A;
		return __return_storage_ptr__;
	}

	// RVA: 0x3BBF60 Offset: 0x3BB360 VA: 0x1803BBF60
	public void FillColor(Color c)
	{
		// Ghidra: void SColor__FillColor(SColor_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		this->R = c->r;
		this->G = c->g;
		this->B = c->b;
		this->A = c->a;
		return;
	}
}
