// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FlyingWormConsole3.ConsoleProRemoteServer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FlyingWormConsole3
public class ConsoleProRemoteServer : MonoBehaviour // TypeDefIndex: 1568
{
	// Fields
	public bool useNATPunch; // 0x20
	public int port; // 0x24

	// Methods

	// RVA: 0x651740 Offset: 0x650B40 VA: 0x180651740
	public void Awake()
	{
		// Ghidra: void FlyingWormConsole3_ConsoleProRemoteServer__Awake(FlyingWormConsole3_ConsoleProRemoteServer_o *this, MethodInfo *method)
		if (DAT_183443013 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10344/*"Console Pro Remote Server is disabled in release mode, please use a Development build or define DEBUG to use it"*/);
			DAT_183443013 = '\x01';
		}
		UnityEngine_Debug__Log((Il2CppObject *)"Console Pro Remote Server is disabled in release mode, please use a Development build or define DEBUG to use it");
		return;
	}

	// RVA: 0x6517A0 Offset: 0x650BA0 VA: 0x1806517A0
	public void .ctor()
	{
		// Ghidra: void FlyingWormConsole3_ConsoleProRemoteServer___ctor(FlyingWormConsole3_ConsoleProRemoteServer_o *this, MethodInfo *method)
		this->port = 51000;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
