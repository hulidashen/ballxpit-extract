// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CutsceneMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CutsceneMgr : MonoBehaviour // TypeDefIndex: 194
{
	// Fields
	public static CutsceneMgr I; // 0x0
	public static CutsceneType sTgtCutscene; // 0x8
	[NamedArray(typeof(CutsceneType))]
	public CutsceneObj[] Cutscenes; // 0x20

	// Methods

	// RVA: 0x497C70 Offset: 0x497070 VA: 0x180497C70
	private void Awake()
	{
		// Ghidra: void CutsceneMgr__Awake(CutsceneMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442313 == '\0') {
			FUN_1802b54c0(&CutsceneMgr_TypeInfo);
			DAT_183442313 = '\x01';
		}
		CutsceneMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)CutsceneMgr_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x497D10 Offset: 0x497110 VA: 0x180497D10
	private void Start()
	{
		// Ghidra: void CutsceneMgr__Start(CutsceneMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		CutsceneObj_array *pCVar1;
		UnityEngine_Component_o *__this_00;
		CutsceneObj_o *pCVar2;
		code *pcVar3;
		CutsceneObj_array *pCVar4;
		UnityEngine_GameObject_o *__this_01;
		uint uVar5;
		longlong lVar6;

		if (DAT_183442314 == '\0') {
			FUN_1802b54c0(&CutsceneMgr_TypeInfo);
			DAT_183442314 = '\x01';
		}
		pCVar4 = this->Cutscenes;
		uVar5 = 0;
		if (pCVar4 != (CutsceneObj_array *)0x0) {
			lVar6 = 0x20;
			while (pCVar1 = this->Cutscenes, (int)uVar5 < *(int *)&pCVar4->max_length) {
				if (pCVar1 == (CutsceneObj_array *)0x0) goto LAB_180497e03;
				if (*(uint *)&pCVar1->max_length <= uVar5) goto LAB_180497e09;
				__this_00 = *(UnityEngine_Component_o **)((longlong)pCVar1->m_Items + lVar6 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180497e03;
				UnityEngine_GameObject__SetActive(__this_01,uVar5 == CutsceneMgr_TypeInfo->static_fields->sTgtCutscene);
				pCVar4 = this->Cutscenes;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
				if (pCVar4 == (CutsceneObj_array *)0x0) goto LAB_180497e03;
			}
			if (pCVar1 != (CutsceneObj_array *)0x0) {
				uVar5 = CutsceneMgr_TypeInfo->static_fields->sTgtCutscene;
				if (*(uint *)&pCVar1->max_length <= uVar5) {
	LAB_180497e09:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pCVar2 = pCVar1->m_Items[(int)uVar5];
				if (pCVar2 != (CutsceneObj_o *)0x0) {
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pCVar2->Play() /*virtual slot 4*/;
					return;
				}
			}
		}
	LAB_180497e03:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x497CD0 Offset: 0x4970D0 VA: 0x180497CD0
	public static void LoadCutscene(CutsceneType ct)
	{
		// Ghidra: void CutsceneMgr__LoadCutscene(int32_t ct, MethodInfo *method)
		if (DAT_183442315 == '\0') {
			FUN_1802b54c0(&CutsceneMgr_TypeInfo);
			DAT_183442315 = '\x01';
		}
		CutsceneMgr_TypeInfo->static_fields->sTgtCutscene = ct;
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
