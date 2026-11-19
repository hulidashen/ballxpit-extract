// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PartSysCompDustColor
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PartSysCompDustColor : PartSysComponent // TypeDefIndex: 376
{
	// Methods

	// RVA: 0x7457C0 Offset: 0x744BC0 VA: 0x1807457C0 Slot: 4
	public override void Init(PartSys partSys)
	{
		// Ghidra: void PartSysCompDustColor__Init(PartSysCompDustColor_o *this, PartSys_o *partSys, MethodInfo *method)
		LevelMgr_o *pLVar1;
		LevelInfo_o *pLVar2;
		code *pcVar3;
		UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar4;
		UnityEngine_ParticleSystem_o *pUStackX_10;
		UnityEngine_Color_o UStack_98;
		undefined auStack_88 [8];
		undefined4 uStack_80;
		undefined4 uStack_7c;
		undefined4 uStack_78;
		undefined4 uStack_74;
		float fStack_70;
		float fStack_6c;
		float fStack_68;
		float fStack_64;
		float fStack_60;
		float fStack_5c;
		undefined8 uStack_58;
		UnityEngine_ParticleSystem_MinMaxGradient_o UStack_48;

		if (DAT_1834435ff == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_1834435ff = '\x01';
		}
		if (partSys != (PartSys_o *)0x0) {
			pUStackX_10 = partSys->_main.m_ParticleSystem;
			pLVar1 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar1 != (LevelMgr_o *)0x0) && (pLVar2 = pLVar1->CurLevelInfo, pLVar2 != (LevelInfo_o *)0x0)) {
				UStack_98.r = pLVar2->DustColor.r;
				UStack_98.g = pLVar2->DustColor.g;
				UStack_98.b = pLVar2->DustColor.b;
				UStack_98.a = pLVar2->DustColor.a;
				pUVar4 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit(&UStack_48,&UStack_98);
				auStack_88._0_4_ = pUVar4->m_Mode;
				auStack_88._4_4_ = *(undefined4 *)&pUVar4->field_0x4;
				uStack_80 = *(undefined4 *)&pUVar4->m_GradientMin;
				uStack_7c = *(undefined4 *)((longlong)&pUVar4->m_GradientMin + 4);
				uStack_78 = *(undefined4 *)&pUVar4->m_GradientMax;
				uStack_74 = *(undefined4 *)((longlong)&pUVar4->m_GradientMax + 4);
				fStack_70 = pUVar4->m_ColorMin.r;
				fStack_6c = pUVar4->m_ColorMin.g;
				fStack_68 = pUVar4->m_ColorMin.b;
				fStack_64 = pUVar4->m_ColorMin.a;
				fStack_60 = pUVar4->m_ColorMax.r;
				fStack_5c = pUVar4->m_ColorMax.g;
				uStack_58._0_4_ = pUVar4->m_ColorMax.b;
				uStack_58._4_4_ = pUVar4->m_ColorMax.a;
				UnityEngine_ParticleSystem_MainModule__set_startColor((UnityEngine_ParticleSystem_MainModule_o)&pUStackX_10,(UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_88);
				return;
			}
		}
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
