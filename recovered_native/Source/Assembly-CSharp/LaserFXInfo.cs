// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LaserFXInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class LaserFXInfo // TypeDefIndex: 346
{
	// Fields
	public SpriteAnimClip ClipLoop; // 0x10
	public SpriteAnimClip ClipDissolve; // 0x18
	public float Margin; // 0x20
	public float ExtraWidth; // 0x24
	public float Thickness; // 0x28
	public float Duration; // 0x2C

	// Methods

	// RVA: 0x73A510 Offset: 0x739910 VA: 0x18073A510
	public void .ctor()
	{
		// Ghidra: void LaserFXInfo___ctor(LaserFXInfo_o *this, MethodInfo *method)
		this->Margin = 0.21875;
		this->ExtraWidth = 0.125;
		this->Thickness = 0.6875;
		this->Duration = 0.125;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
