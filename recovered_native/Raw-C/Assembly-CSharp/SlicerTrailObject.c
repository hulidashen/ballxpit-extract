/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SlicerTrailObject :: public void .ctor() { } | RVA 0x5B44E0 | VA 0x1805B44E0 | Ghidra 函数: SlicerTrailObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlicerTrailObject___ctor(SlicerTrailObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TrailPoint__o *__this_00;
  
  if (DAT_1834429d9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<TrailPoint>_TypeInfo);
    DAT_1834429d9 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_TrailPoint__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<TrailPoint>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TrailPoint>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsList);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
