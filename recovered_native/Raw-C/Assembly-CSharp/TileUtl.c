/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TileUtl :: public static void BoxFill(Tilemap t, TileBase tile, int startX, int startY, int endX, int endY) { } | RVA 0x465C90 | VA 0x180465C90 | Ghidra 函数: TileUtl$$BoxFill ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TileUtl__BoxFill(UnityEngine_Tilemaps_Tilemap_o *t,UnityEngine_Tilemaps_TileBase_o *tile,
                     int32_t startX,int32_t startY,int32_t endX,int32_t endY,MethodInfo *method)

{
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
          UStack_38.fields.m_Y = iVar2;
          UStack_38.fields.m_X = startX;
          UStack_38.fields.m_Z = 0;
          UnityEngine_Tilemaps_Tilemap__SetTile(t,&UStack_38,tile,(MethodInfo *)0x0);
          iVar2 = iVar2 + 1;
        } while (iVar2 <= endY);
      }
      startX = startX + 1;
    } while (startX <= endX);
  }
  return;
}
