// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: WorkerMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class WorkerMgr : MonoBehaviour // TypeDefIndex: 929
{
	// Fields
	public static WorkerMgr I; // 0x0

	// Methods

	// RVA: 0x4EF6A0 Offset: 0x4EEAA0 VA: 0x1804EF6A0
	private void Awake()
	{
		// Ghidra: void WorkerMgr__Awake(WorkerMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834424d2 == '\0') {
			FUN_1802b54c0(&WorkerMgr_TypeInfo);
			DAT_1834424d2 = '\x01';
		}
		WorkerMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)WorkerMgr_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x4EF700 Offset: 0x4EEB00 VA: 0x1804EF700
	public int GetNumWorkers()
	{
		// Ghidra: int32_t WorkerMgr__GetNumWorkers(WorkerMgr_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		MetaSaveData_o *pMVar2;
		CharMetaInst_array *pCVar3;
		MetaSaveData_o *pMVar4;
		longlong lVar5;
		code *pcVar6;
		uint uVar7;
		int32_t iVar8;
		uint uVar9;
		uint uVar10;
		longlong lVar11;

		if (DAT_1834424d3 == '\0') {
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_1834424d3 = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar1 != (SaveMgr_o *)0x0) {
			pMVar2 = pSVar1->MetaSave;
			uVar9 = 0;
			lVar11 = 0x20;
			uVar7 = uVar9;
			if (pMVar2 != (MetaSaveData_o *)0x0) {
				while (uVar10 = uVar7, pCVar3 = pMVar2->Chars, pCVar3 != (CharMetaInst_array *)0x0) {
					if (*(int *)&pCVar3->max_length <= (int)uVar9) {
						return uVar10;
					}
					pMVar4 = (SaveMgr_TypeInfo->static_fields->I->fields).MetaSave;
					if (pMVar4 == (MetaSaveData_o *)0x0) break;
					pCVar3 = pMVar4->Chars;
					if (*(uint *)&pCVar3->max_length <= uVar9) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						iVar8 = (*pcVar6)();
						return iVar8;
					}
					lVar5 = *(longlong *)((longlong)pCVar3->m_Items + lVar11 + -0x20);
					if (lVar5 == 0) break;
					uVar9 = uVar9 + 1;
					lVar11 = lVar11 + 8;
					uVar7 = uVar10 + 1;
					if (*(char *)(lVar5 + 0x40) == '\0') {
						uVar7 = uVar10;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		iVar8 = (*pcVar6)();
		return iVar8;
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
