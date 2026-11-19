// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TimerHelper
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TimerHelper // TypeDefIndex: 1267
{
	// Fields
	public float time; // 0x10

	// Methods

	// RVA: 0x5CA8A0 Offset: 0x5C9CA0 VA: 0x1805CA8A0
	public void .ctor()
	{
		// Ghidra: void TimerHelper___ctor(TimerHelper_o *this, MethodInfo *method)
		float fVar1;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		fVar1 = UnityEngine_Time__get_realtimeSinceStartup();
		this->time = fVar1;
		return;
	}

	// RVA: 0x5CA880 Offset: 0x5C9C80 VA: 0x1805CA880
	public void Reset()
	{
		// Ghidra: void TimerHelper__Reset(TimerHelper_o *this, MethodInfo *method)
		float fVar1;

		fVar1 = UnityEngine_Time__get_realtimeSinceStartup();
		this->time = fVar1;
		return;
	}

	// RVA: 0x5CA7E0 Offset: 0x5C9BE0 VA: 0x1805CA7E0
	public static TimerHelper Create()
	{
		// Ghidra: TimerHelper_o * TimerHelper__Create(MethodInfo *method)
		TimerHelper_o *msg;
		float fVar1;

		if (DAT_183442a74 == '\0') {
			FUN_1802b54c0(&TimerHelper_TypeInfo);
			DAT_183442a74 = '\x01';
		}
		msg = (TimerHelper_o *)thunk_FUN_1802f0450(TimerHelper_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		fVar1 = UnityEngine_Time__get_realtimeSinceStartup();
		msg->time = fVar1;
		return msg;
	}

	// RVA: 0x5CA830 Offset: 0x5C9C30 VA: 0x1805CA830
	public float GetMillisecs()
	{
		// Ghidra: float TimerHelper__GetMillisecs(TimerHelper_o *this, MethodInfo *method)
		float fVar1;

		fVar1 = UnityEngine_Time__get_realtimeSinceStartup();
		return (fVar1 - this->time) * 1000.0;
	}

	// RVA: 0x5CA860 Offset: 0x5C9C60 VA: 0x1805CA860
	public float Get()
	{
		// Ghidra: float TimerHelper__Get(TimerHelper_o *this, MethodInfo *method)
		float fVar1;

		fVar1 = UnityEngine_Time__get_realtimeSinceStartup();
		return fVar1 - this->time;
	}
}
