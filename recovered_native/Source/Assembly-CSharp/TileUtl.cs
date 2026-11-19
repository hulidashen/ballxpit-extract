// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TileUtl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Extension]
public static class TileUtl // TypeDefIndex: 786
{
	// Methods

	[Extension]
	// RVA: 0x465C90 Offset: 0x465090 VA: 0x180465C90
	public static void BoxFill(Tilemap t, TileBase tile, int startX, int startY, int endX, int endY)
	{
		// Ghidra: void TileUtl__BoxFill(UnityEngine_Tilemaps_Tilemap_o *t, UnityEngine_Tilemaps_TileBase_o *tile, int32_t startX, int32_t startY, int32_t endX, int32_t endY, MethodInfo *method)
		code *pcVar1;
		int iVar2;
		UnityEngine_Vector3Int_o UStack_38;

		if (startX <= endX) {
			do {
				iVar2 = startY;
				if (startY <= endY) {
					do {
						if (t == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
							FUN_1802b5710();
							pcVar1 = (code *)swi(3);
							(*pcVar1)();
							return;
						}
						UStack_38.m_Y = iVar2;
						UStack_38.m_X = startX;
						UStack_38.m_Z = 0;
						UnityEngine_Tilemaps_Tilemap__SetTile(t,&UStack_38,tile);
						iVar2 = iVar2 + 1;
					} while (iVar2 <= endY);
				}
				startX = startX + 1;
			} while (startX <= endX);
		}
		return;
	}
}
