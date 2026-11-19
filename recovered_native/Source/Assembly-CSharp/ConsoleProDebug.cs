// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ConsoleProDebug
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public static class ConsoleProDebug // TypeDefIndex: 1197
{
	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void Clear()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5A05E0 Offset: 0x59F9E0 VA: 0x1805A05E0
	public static void LogToFilter(string inLog, string inFilterName, Object inContext)
	{
		// Ghidra: void ConsoleProDebug__LogToFilter(System_String_o *inLog, System_String_o *inFilterName, UnityEngine_Object_o *inContext , MethodInfo *method)
		System_String_o *message;

		if (DAT_183442961 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6703/*"\"}"*/);
			FUN_1802b54c0(&StringLiteral_3086/*"\nCPAPI:{\"cmd\":\"Filter\", \"name\":\""*/);
			DAT_183442961 = '\x01';
		}
		message = System_String__Concat(inLog,"\nCPAPI:{\"cmd\":\"Filter\", \"name\":\"",inFilterName,"\"}");
		UnityEngine_Debug__Log((Il2CppObject *)message,inContext);
		return;
	}

	// RVA: 0x5A0530 Offset: 0x59F930 VA: 0x1805A0530
	public static void LogAsType(string inLog, string inTypeName, Object inContext)
	{
		// Ghidra: void ConsoleProDebug__LogAsType(System_String_o *inLog, System_String_o *inTypeName, UnityEngine_Object_o *inContext, MethodInfo *method)
		System_String_o *message;

		if (DAT_183442962 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3093/*"\nCPAPI:{\"cmd\":\"LogType\", \"name\":\""*/);
			FUN_1802b54c0(&StringLiteral_6703/*"\"}"*/);
			DAT_183442962 = '\x01';
		}
		message = System_String__Concat(inLog,"\nCPAPI:{\"cmd\":\"LogType\", \"name\":\"",inTypeName,"\"}");
		UnityEngine_Debug__Log((Il2CppObject *)message,inContext);
		return;
	}

	// RVA: 0x5A0710 Offset: 0x59FB10 VA: 0x1805A0710
	public static void Watch(string inName, string inValue)
	{
		// Ghidra: void ConsoleProDebug__Watch(System_String_o *inName, System_String_o *inValue, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		System_String_o *message;

		if (DAT_183442963 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_3945/*" : "*/);
			FUN_1802b54c0(&StringLiteral_3107/*"\nCPAPI:{\"cmd\":\"Watch\", \"name\":\""*/);
			FUN_1802b54c0(&StringLiteral_6703/*"\"}"*/);
			DAT_183442963 = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = inName;
				thunk_FUN_180331db0(values->m_Items,inName);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = " : ";
					thunk_FUN_180331db0(values->m_Items + 1);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = inValue;
						thunk_FUN_180331db0(values->m_Items + 2,inValue);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = "\nCPAPI:{\"cmd\":\"Watch\", \"name\":\"";
							thunk_FUN_180331db0(values->m_Items + 3);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = inName;
								thunk_FUN_180331db0(values->m_Items + 4,inName);
								if (5 < *(uint *)&values->max_length) {
									values->m_Items[5] = "\"}";
									thunk_FUN_180331db0(values->m_Items + 5);
									message = System_String__Concat(values);
									UnityEngine_Debug__Log((Il2CppObject *)message);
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

	// RVA: 0x5A0690 Offset: 0x59FA90 VA: 0x1805A0690
	public static void Search(string inText)
	{
		// Ghidra: void ConsoleProDebug__Search(System_String_o *inText, MethodInfo *method)
		System_String_o *message;

		if (DAT_183442964 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3100/*"\nCPAPI:{\"cmd\":\"Search\", \"text\":\""*/);
			FUN_1802b54c0(&StringLiteral_6703/*"\"}"*/);
			DAT_183442964 = '\x01';
		}
		message = System_String__Concat("\nCPAPI:{\"cmd\":\"Search\", \"text\":\"",inText,"\"}");
		UnityEngine_Debug__Log((Il2CppObject *)message);
		return;
	}
}
