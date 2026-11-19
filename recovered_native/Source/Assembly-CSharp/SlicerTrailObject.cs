// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SlicerTrailObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SlicerTrailObject // TypeDefIndex: 1231
{
	// Fields
	public Vector2D lastPosition; // 0x10
	public List<TrailPoint> pointsList; // 0x18

	// Methods

	// RVA: 0x5B44E0 Offset: 0x5B38E0 VA: 0x1805B44E0
	public void .ctor()
	{
		// Ghidra: void SlicerTrailObject___ctor(SlicerTrailObject_o *this, MethodInfo *method)
		System_Collections_Generic_List_TrailPoint__o *__this_00;

		if (DAT_1834429d9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<TrailPoint>_TypeInfo);
			DAT_1834429d9 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_TrailPoint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TrailPoint>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TrailPoint>__ctor__);
		this->pointsList = __this_00;
		thunk_FUN_180331db0(&this->pointsList);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
