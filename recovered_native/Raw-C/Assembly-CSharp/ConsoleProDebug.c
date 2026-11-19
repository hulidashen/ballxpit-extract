/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ConsoleProDebug :: public static void Clear() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ConsoleProDebug :: public static void LogToFilter(string inLog, string inFilterName, Object inContext) { } | RVA 0x5A05E0 | VA 0x1805A05E0 | Ghidra 函数: ConsoleProDebug$$LogToFilter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConsoleProDebug__LogToFilter
               (System_String_o *inLog,System_String_o *inFilterName,UnityEngine_Object_o *inContext
               ,MethodInfo *method)

{
  System_String_o *message;
  
  if (DAT_183442961 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6703);
    FUN_1802b54c0(&StringLiteral_3086);
    DAT_183442961 = '\x01';
  }
  message = System_String__Concat
                      (inLog,StringLiteral_3086,inFilterName,StringLiteral_6703,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)message,inContext,(MethodInfo *)0x0);
  return;
}

/* ==================== ConsoleProDebug :: public static void LogAsType(string inLog, string inTypeName, Object inContext) { } | RVA 0x5A0530 | VA 0x1805A0530 | Ghidra 函数: ConsoleProDebug$$LogAsType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConsoleProDebug__LogAsType
               (System_String_o *inLog,System_String_o *inTypeName,UnityEngine_Object_o *inContext,
               MethodInfo *method)

{
  System_String_o *message;
  
  if (DAT_183442962 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3093);
    FUN_1802b54c0(&StringLiteral_6703);
    DAT_183442962 = '\x01';
  }
  message = System_String__Concat
                      (inLog,StringLiteral_3093,inTypeName,StringLiteral_6703,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)message,inContext,(MethodInfo *)0x0);
  return;
}

/* ==================== ConsoleProDebug :: public static void Watch(string inName, string inValue) { } | RVA 0x5A0710 | VA 0x1805A0710 | Ghidra 函数: ConsoleProDebug$$Watch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConsoleProDebug__Watch(System_String_o *inName,System_String_o *inValue,MethodInfo *method)

{
  code *pcVar1;
  System_String_array *values;
  System_String_o *message;
  
  if (DAT_183442963 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_3945);
    FUN_1802b54c0(&StringLiteral_3107);
    FUN_1802b54c0(&StringLiteral_6703);
    DAT_183442963 = '\x01';
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = inName;
      thunk_FUN_180331db0(values->m_Items,inName);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = StringLiteral_3945;
        thunk_FUN_180331db0(values->m_Items + 1);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = inValue;
          thunk_FUN_180331db0(values->m_Items + 2,inValue);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = StringLiteral_3107;
            thunk_FUN_180331db0(values->m_Items + 3);
            if (4 < *(uint *)&values->max_length) {
              values->m_Items[4] = inName;
              thunk_FUN_180331db0(values->m_Items + 4,inName);
              if (5 < *(uint *)&values->max_length) {
                values->m_Items[5] = StringLiteral_6703;
                thunk_FUN_180331db0(values->m_Items + 5);
                message = System_String__Concat(values,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ConsoleProDebug :: public static void Search(string inText) { } | RVA 0x5A0690 | VA 0x1805A0690 | Ghidra 函数: ConsoleProDebug$$Search ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConsoleProDebug__Search(System_String_o *inText,MethodInfo *method)

{
  System_String_o *message;
  
  if (DAT_183442964 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3100);
    FUN_1802b54c0(&StringLiteral_6703);
    DAT_183442964 = '\x01';
  }
  message = System_String__Concat(StringLiteral_3100,inText,StringLiteral_6703,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
  return;
}
