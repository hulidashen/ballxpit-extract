// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ChunkCoverObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ChunkCoverObj : MonoBehaviour // TypeDefIndex: 41
{
	// Fields
	public ChunkCoverType Type; // 0x20
	public MeshFilter Filt; // 0x28
	public MeshRenderer Rend; // 0x30
	public SelectionOutlineObj OutlineObj; // 0x38

	// Methods

	// RVA: 0x3A8CB0 Offset: 0x3A80B0 VA: 0x1803A8CB0
	public void Init(Random rnd)
	{
		// Ghidra: void ChunkCoverObj__Init(ChunkCoverObj_o *this, System_Random_o *rnd, MethodInfo *method)
		int iVar1;
		SelectionOutlineObj_o *pSVar2;
		BaseGridMgr_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Mesh_o *value;
		UnityEngine_Mesh_array *l1;
		UnityEngine_MeshFilter_o *__this_00;

		if (DAT_183441ca5 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomItem<Mesh>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441ca5 = '\x01';
		}
		pSVar2 = this->OutlineObj;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pSVar2 = this->OutlineObj;
			if (pSVar2 == (SelectionOutlineObj_o *)0x0) goto LAB_1803a8e40;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar2,false);
		}
		iVar1 = this->Type;
		if (iVar1 == 0) {
			__this_00 = this->Filt;
			pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1803a8e40;
			l1 = pBVar3->ChunkCoverMeshes;
		}
		else if (iVar1 == 1) {
			__this_00 = this->Filt;
			pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1803a8e40;
			l1 = pBVar3->ChunkVerticalCoverMeshes;
		}
		else if (iVar1 == 2) {
			__this_00 = this->Filt;
			pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1803a8e40;
			l1 = pBVar3->ChunkHorizontalCoverMeshes;
		}
		else {
			if (iVar1 != 3) {
				return;
			}
			__this_00 = this->Filt;
			pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1803a8e40;
			l1 = pBVar3->ChunkCornerCoverMeshes;
		}
		value = (UnityEngine_Mesh_o *)ListUtl__PickRandomItem<object> ((System_Object_array *)l1,rnd,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<Mesh>__);
		if (__this_00 != (UnityEngine_MeshFilter_o *)0x0) {
			UnityEngine_MeshFilter__set_mesh(__this_00,value);
			return;
		}
	LAB_1803a8e40:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3A8E50 Offset: 0x3A8250 VA: 0x1803A8E50
	public void SetHover(bool isOn)
	{
		// Ghidra: void ChunkCoverObj__SetHover(ChunkCoverObj_o *this, bool isOn, MethodInfo *method)
		SelectionOutlineObj_o *__this_00;
		code *pcVar1;

		__this_00 = this->OutlineObj;
		if (__this_00 == (SelectionOutlineObj_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if (!isOn) {
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false);
			return;
		}
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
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
