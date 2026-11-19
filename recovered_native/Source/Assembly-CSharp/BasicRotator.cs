// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BasicRotator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BasicRotator : MonoBehaviour // TypeDefIndex: 1285
{
	// Fields
	public Vector3 rotationSpeed; // 0x20

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5BA280 Offset: 0x5B9680 VA: 0x1805BA280
	private void Update()
	{
		// Ghidra: void BasicRotator__Update(BasicRotator_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		float fVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		uVar1._0_4_ = this->rotationSpeed.x;
		uVar1._4_4_ = this->rotationSpeed.y;
		fVar2 = this->rotationSpeed.z;
		fVar4 = UnityEngine_Time__get_deltaTime();
		aUStack_28[0].z = fVar2 * fVar4;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].y = SUB84(uVar1,4) * fVar4;
			aUStack_28[0].x = (float)uVar1 * fVar4;
			UnityEngine_Transform__Rotate(__this_00,aUStack_28,1);
			return;
		}
		aUStack_28[0]._0_8_ = uVar1;
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
