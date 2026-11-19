// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingMeshGroup
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BuildingMeshGroup : BuildingMeshObj // TypeDefIndex: 848
{
	// Fields
	public BuildingMeshObj[] SubMeshes; // 0xB0
	public int CurMeshIdx; // 0xB8

	// Methods

	// RVA: 0x4B4F80 Offset: 0x4B4380 VA: 0x1804B4F80 Slot: 4
	public override void Init(BuildingObj b)
	{
		// Ghidra: void BuildingMeshGroup__Init(BuildingMeshGroup_o *this, BuildingObj_o *b, MethodInfo *method)
		BuildingInst_o *pBVar1;
		Cost_o *__this_00;
		BuildingMeshObj_array *pBVar2;
		UnityEngine_Component_o *__this_01;
		BuildingMeshObj_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		UnityEngine_GameObject_o *__this_02;
		uint uVar7;
		BuildingMeshObj_array *pBVar8;
		uint uVar9;
		longlong lVar10;

		if (DAT_18344236a == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_18344236a = '\x01';
		}
		this->super._tgtBld = b;
		thunk_FUN_180331db0(&this->super._tgtBld);
		uVar9 = 0;
		uVar7 = 0;
		if ((b != (BuildingObj_o *)0x0) && (pBVar1 = b->Inst, pBVar1 != (BuildingInst_o *)0x0)) {
			iVar6 = pBVar1->Type;
			bVar5 = BuildingUtl__IsResource(iVar6);
			if (bVar5) {
				pBVar1 = b->Inst;
				if ((pBVar1 == (BuildingInst_o *)0x0) || (__this_00 = pBVar1->HeldResources, __this_00 == (Cost_o *)0x0)) goto LAB_1804b51ad;
				iVar6 = Cost__GetTotalAmount(__this_00);
				uVar7 = 0;
				if (iVar6 == 0) {
					uVar7 = 1;
				}
			}
			pBVar8 = this->SubMeshes;
			this->CurMeshIdx = uVar7;
			if (pBVar8 != (BuildingMeshObj_array *)0x0) {
				lVar10 = 0x20;
				while (pBVar2 = this->SubMeshes, (int)uVar9 < *(int *)&pBVar8->max_length) {
					if (pBVar2 == (BuildingMeshObj_array *)0x0) goto LAB_1804b51ad;
					if (*(uint *)&pBVar2->max_length <= uVar9) goto LAB_1804b51b3;
					__this_01 = *(UnityEngine_Component_o **)((longlong)pBVar2->m_Items + lVar10 + -0x20);
					if ((__this_01 == (UnityEngine_Component_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject(__this_01),__this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804b51ad;
					UnityEngine_GameObject__SetActive(__this_02,uVar9 == uVar7);
					pBVar8 = this->SubMeshes;
					uVar9 = uVar9 + 1;
					lVar10 = lVar10 + 8;
					if (pBVar8 == (BuildingMeshObj_array *)0x0) goto LAB_1804b51ad;
				}
				if (pBVar2 != (BuildingMeshObj_array *)0x0) {
					if (*(uint *)&pBVar2->max_length <= uVar7) {
	LAB_1804b51b3:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pBVar3 = pBVar2->m_Items[uVar7];
					if (pBVar3 != (BuildingMeshObj_o *)0x0) {
						this->super.BldMesh = pBVar3->BldMesh;
						thunk_FUN_180331db0(&this->super.BldMesh);
						this->super.BldFilt = pBVar3->BldFilt;
						thunk_FUN_180331db0(&this->super.BldFilt);
						this->super.OutlineObj = pBVar3->OutlineObj;
						thunk_FUN_180331db0(&this->super.OutlineObj);
						this->super.PlatformMesh = pBVar3->PlatformMesh;
						thunk_FUN_180331db0(&this->super.PlatformMesh);
						this->super.PlatformOutline = pBVar3->PlatformOutline;
						thunk_FUN_180331db0(&this->super.PlatformOutline);
						this->super.WrapperGroundSurrounding = pBVar3->WrapperGroundSurrounding;
						thunk_FUN_180331db0(&this->super.WrapperGroundSurrounding);
						(*(pBVar3->klass->vtable)._4_Init.methodPtr)(pBVar3,this->super._tgtBld);
						BuildingMeshObj__Init((BuildingMeshObj_o *)this,b);
						return;
					}
				}
			}
		}
	LAB_1804b51ad:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4B5210 Offset: 0x4B4610 VA: 0x1804B5210
	public void SetMeshIdx(int idx)
	{
		// Ghidra: void BuildingMeshGroup__SetMeshIdx(BuildingMeshGroup_o *this, int32_t idx, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		BuildingMeshObj_array *pBVar1;
		UnityEngine_Component_o *__this_00;
		BuildingMeshObj_o *pBVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_01;
		uint uVar4;
		longlong lVar5;
		BuildingMeshObj_array *pBVar6;

		uVar4 = 0;
		this->CurMeshIdx = idx;
		pBVar6 = this->SubMeshes;
		if (pBVar6 != (BuildingMeshObj_array *)0x0) {
			lVar5 = 0x20;
			while (pBVar1 = this->SubMeshes, (int)uVar4 < *(int *)&pBVar6->max_length) {
				if (pBVar1 == (BuildingMeshObj_array *)0x0) goto LAB_1804b5389;
				if (*(uint *)&pBVar1->max_length <= uVar4) goto LAB_1804b538f;
				__this_00 = *(UnityEngine_Component_o **)((longlong)pBVar1->m_Items + lVar5 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804b5389;
				UnityEngine_GameObject__SetActive(__this_01,uVar4 == idx);
				pBVar6 = this->SubMeshes;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
				if (pBVar6 == (BuildingMeshObj_array *)0x0) goto LAB_1804b5389;
			}
			if (pBVar1 != (BuildingMeshObj_array *)0x0) {
				if (*(uint *)&pBVar1->max_length <= (uint)idx) {
	LAB_1804b538f:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pBVar2 = pBVar1->m_Items[idx];
				if (pBVar2 != (BuildingMeshObj_o *)0x0) {
					this->super.BldMesh = pBVar2->BldMesh;
					thunk_FUN_180331db0(&this->super.BldMesh);
					this->super.BldFilt = pBVar2->BldFilt;
					thunk_FUN_180331db0(&this->super.BldFilt);
					this->super.OutlineObj = pBVar2->OutlineObj;
					thunk_FUN_180331db0(&this->super.OutlineObj);
					this->super.PlatformMesh = pBVar2->PlatformMesh;
					thunk_FUN_180331db0(&this->super.PlatformMesh);
					this->super.PlatformOutline = pBVar2->PlatformOutline;
					thunk_FUN_180331db0(&this->super.PlatformOutline);
					this->super.WrapperGroundSurrounding = pBVar2->WrapperGroundSurrounding;
					thunk_FUN_180331db0(&this->super.WrapperGroundSurrounding);
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pBVar2->Init(this->super._tgtBld) /*virtual slot 4*/;
					return;
				}
			}
		}
	LAB_1804b5389:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4B51C0 Offset: 0x4B45C0 VA: 0x1804B51C0 Slot: 5
	public override void SetLvl(int lvl)
	{
		// Ghidra: void BuildingMeshGroup__SetLvl(BuildingMeshGroup_o *this, int32_t lvl, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		BuildingMeshObj_array *pBVar2;
		BuildingMeshObj_o *pBVar3;
		code *pcVar4;

		pBVar2 = this->SubMeshes;
		if (pBVar2 != (BuildingMeshObj_array *)0x0) {
			uVar1 = this->CurMeshIdx;
			if (*(uint *)&pBVar2->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pBVar3 = pBVar2->m_Items[(int)uVar1];
			if (pBVar3 != (BuildingMeshObj_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pBVar3->SetLvl(lvl) /*virtual slot 5*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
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
