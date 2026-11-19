// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelEnemyItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelEnemyItem : MonoBehaviour // TypeDefIndex: 1091
{
	// Fields
	public Image Img; // 0x20

	// Methods

	// RVA: 0x543630 Offset: 0x542A30 VA: 0x180543630
	public void Init(LevelInfo lvl, GridPieceInfo inf)
	{
		// Ghidra: void LevelEnemyItem__Init(LevelEnemyItem_o *this, LevelInfo_o *lvl, GridPieceInfo_o *inf, MethodInfo *method)
		GridPieceViz_array *pGVar1;
		code *pcVar2;
		bool bVar3;
		uint uVar4;
		UnityEngine_Sprite_o *value;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;

		if (inf == (GridPieceInfo_o *)0x0) goto LAB_1805436fe;
		bVar3 = GridPieceInfo__HasAltMeshes(inf);
		if (bVar3) {
			if (lvl == (LevelInfo_o *)0x0) goto LAB_1805436fe;
			uVar4 = GridPieceInfo__GetAltMeshIdx(inf,lvl->Type);
			pGVar1 = inf->Viz;
			__this_01 = this->Img;
			if (pGVar1 == (GridPieceViz_array *)0x0) goto LAB_1805436fe;
			if (*(uint *)&pGVar1->max_length <= uVar4) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if ((pGVar1->m_Items[(int)uVar4] == (GridPieceViz_o *)0x0) || (__this_01 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1805436fe;
			value = (pGVar1->m_Items[(int)uVar4]->fields).Icon;
		}
		else {
			__this_01 = this->Img;
			if ((lvl == (LevelInfo_o *)0x0) || (value = GridPieceInfo__GetSprPreview(inf,lvl->Type),__this_01 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1805436fe;
		}
		UnityEngine_UI_Image__set_sprite(__this_01,value);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetAsLastSibling(__this_00);
			return;
		}
	LAB_1805436fe:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
