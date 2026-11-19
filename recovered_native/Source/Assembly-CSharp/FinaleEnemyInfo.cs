// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FinaleEnemyInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public struct FinaleEnemyInfo // TypeDefIndex: 306
{
	// Fields
	public float Theta; // 0x0
	public float Radius; // 0x4
	public float ThetaSpeed; // 0x8
	public float LocalRot; // 0xC
	public float RotSpeed; // 0x10

	// Methods

	// RVA: 0x712520 Offset: 0x711920 VA: 0x180712520
	public void .ctor(float t, float r, float s)
	{
		// Ghidra: void FinaleEnemyInfo___ctor(FinaleEnemyInfo_o *this, float t, float r, float s, MethodInfo *method)
		this->Theta = t;
		this->LocalRot = 0.0;
		this->RotSpeed = 0.0;
		this->Radius = r;
		this->ThetaSpeed = s;
		return;
	}

	// RVA: 0x712500 Offset: 0x711900 VA: 0x180712500
	public void .ctor(FinaleEnemyInfo f)
	{
		// Ghidra: void FinaleEnemyInfo___ctor(FinaleEnemyInfo_o *this, FinaleEnemyInfo_o *f, MethodInfo *method)
		this->Theta = f->Theta;
		this->Radius = f->Radius;
		this->ThetaSpeed = f->ThetaSpeed;
		this->LocalRot = f->LocalRot;
		this->RotSpeed = f->RotSpeed;
		return;
	}
}
