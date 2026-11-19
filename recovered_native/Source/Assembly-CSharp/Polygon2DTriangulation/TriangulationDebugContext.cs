// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.TriangulationDebugContext
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public abstract class TriangulationDebugContext // TypeDefIndex: 1548
{
	// Fields
	protected TriangulationContext _tcx; // 0x10

	// Methods

	// RVA: 0x5DDED0 Offset: 0x5DD2D0 VA: 0x1805DDED0
	public void .ctor(TriangulationContext tcx)
	{
		// Ghidra: void Mono_Btls_MonoBtlsBio___ctor__ICF176(Mono_Btls_MonoBtlsBio_o *this, Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle, MethodInfo *method)
		// 注意: 这段机器码被 179 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: -1 Offset: -1 Slot: 4
	public abstract void Clear();
}
