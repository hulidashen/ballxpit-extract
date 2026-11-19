// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PartSysCompEnemyMaterial
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PartSysCompEnemyMaterial : PartSysComponent // TypeDefIndex: 377
{
	// Methods

	// RVA: 0x7458A0 Offset: 0x744CA0 VA: 0x1807458A0 Slot: 4
	public override void Init(PartSys partSys)
	{
		// Ghidra: void PartSysCompEnemyMaterial__Init(PartSysCompEnemyMaterial_o *this, PartSys_o *partSys, MethodInfo *method)
		uint uVar1;
		UnityEngine_Renderer_o *__this_00;
		MatMgr_o *pMVar2;
		LevelMgr_o *pLVar3;
		UnityEngine_Material_array *pUVar4;
		code *pcVar5;

		if (DAT_183443600 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MatMgr_TypeInfo);
			DAT_183443600 = '\x01';
		}
		if (partSys != (PartSys_o *)0x0) {
			__this_00 = (UnityEngine_Renderer_o *)partSys->Rend;
			pMVar2 = MatMgr_TypeInfo->static_fields->I;
			pLVar3 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar3 != (LevelMgr_o *)0x0) {
				uVar1 = pLVar3->CurLevel;
				if (pMVar2 != (MatMgr_o *)0x0) {
					if (DAT_1834435c4 == '\0') {
						FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
						FUN_1802b54c0(&StringLiteral_15425/*"_RandomSeed"*/);
						DAT_1834435c4 = '\x01';
					}
					pUVar4 = pMVar2->MatPieceMesh;
					if (pUVar4 != (UnityEngine_Material_array *)0x0) {
						if (*(uint *)&pUVar4->max_length <= uVar1) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
							UnityEngine_Renderer__SetMaterial__ICF3(__this_00,pUVar4->m_Items[(int)uVar1]);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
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
