// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ListBtn
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ListBtn : MonoBehaviour // TypeDefIndex: 129
{
	// Fields
	public CoolButton Btn; // 0x20
	public ListBtnViz Viz; // 0x28

	// Methods

	// RVA: 0x49A9B0 Offset: 0x499DB0 VA: 0x18049A9B0
	public void InitViz(int idx, bool isLast)
	{
		// Ghidra: void ListBtn__InitViz(ListBtn_o *this, int32_t idx, bool isLast, MethodInfo *method)
		ListBtnViz_o *pLVar1;
		code *pcVar2;
		bool bVar3;
		CoolButton_o *__this_00;
		CoolButtonViz_o *viz;

		if (DAT_183442292 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442292 = '\x01';
		}
		pLVar1 = this->Viz;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pLVar1 = this->Viz;
			if (idx == 0) {
				if ((pLVar1 == (ListBtnViz_o *)0x0) || (__this_00 = this->Btn, __this_00 == (CoolButton_o *)0x0)) goto LAB_18049aa74;
				viz = pLVar1->VizTop;
			}
			else {
				if (pLVar1 == (ListBtnViz_o *)0x0) {
	LAB_18049aa74:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = this->Btn;
				if (isLast) {
					if (__this_00 == (CoolButton_o *)0x0) goto LAB_18049aa74;
					viz = pLVar1->VizBot;
				}
				else {
					if (__this_00 == (CoolButton_o *)0x0) goto LAB_18049aa74;
					viz = pLVar1->VizMid;
				}
			}
			CoolButton__SetViz(__this_00,viz);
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
