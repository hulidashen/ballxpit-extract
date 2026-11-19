// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.MeshAnimationEvent（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
[Serializable]
public class MeshAnimationEvent // TypeDefIndex: 1823
{
	// Fields
	public string methodName; // 0x10
	public int frame; // 0x18
	public MeshAnimationEvent.Mode eventType; // 0x1C
	public string stringValue; // 0x20
	public float floatValue; // 0x28
	public Object data; // 0x30

	// Methods

	// RVA: 0x6DF820 Offset: 0x6DEC20 VA: 0x1806DF820
	public void FireEvent(GameObject eventReciever)
	{
		// Ghidra: void FSG_MeshAnimator_MeshAnimationEvent__FireEvent(FSG_MeshAnimator_MeshAnimationEvent_o *this, UnityEngine_GameObject_o *eventReciever, MethodInfo *method)
		System_String_o *methodName;
		code *pcVar1;
		Il2CppObject *value;
		bool bVar2;
		float afStackX_10 [2];

		if (DAT_1834433b4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834433b4 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)eventReciever);
		if (bVar2) {
			if (this->eventType == 0) {
				if (eventReciever != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SendMessage(eventReciever,this->methodName,(Il2CppObject *)this->data,1);
					return;
				}
	LAB_1806df942:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if (this->eventType == 2) {
				afStackX_10[0] = this->floatValue;
				methodName = this->methodName;
				value = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_10);
				if (eventReciever == (UnityEngine_GameObject_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				UnityEngine_GameObject__SendMessage(eventReciever,methodName,value,1);
			}
			else if (this->eventType == 1) {
				if (eventReciever != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SendMessage(eventReciever,this->methodName,(Il2CppObject *)this->stringValue,1);
					return;
				}
				goto LAB_1806df942;
			}
		}
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public enum MeshAnimationEvent.Mode // TypeDefIndex: 1822
{
	// Fields
	public byte value__; // 0x0
	public const MeshAnimationEvent.Mode Data = 0;
	public const MeshAnimationEvent.Mode String = 1;
	public const MeshAnimationEvent.Mode Float = 2;
}
