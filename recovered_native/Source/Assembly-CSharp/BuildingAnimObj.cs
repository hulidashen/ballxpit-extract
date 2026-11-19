// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingAnimObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BuildingAnimObj : MonoBehaviour // TypeDefIndex: 39
{
	// Fields
	protected bool _isActive; // 0x20

	// Methods

	// RVA: 0x3A83D0 Offset: 0x3A77D0 VA: 0x1803A83D0 Slot: 4
	public virtual void Init()
	{
		// Ghidra: void BuildingAnimObj__Init__ICF3(BuildingAnimObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->SetActive(1) /*virtual slot 5*/;
		return;
	}

	// RVA: 0x3A83F0 Offset: 0x3A77F0 VA: 0x1803A83F0 Slot: 5
	public virtual void SetActive(bool isActive)
	{
		// Ghidra: void BuildingAnimObj__SetActive(BuildingAnimObj_o *this, bool isActive, MethodInfo *method)
		if (this->_isActive != isActive) {
			this->_isActive = isActive;
		}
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
