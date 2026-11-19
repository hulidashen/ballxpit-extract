// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseElevatorAnimator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
public class BaseElevatorAnimator : MonoBehaviour // TypeDefIndex: 24
{
	// Fields
	public MeshRenderer[] ropes; // 0x20
	public ElevatorGear[] gears; // 0x28
	public MaterialPropertyBlock ropesPropertyBlock; // 0x30
	public float speed; // 0x38
	private float time; // 0x3C

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3A2650 Offset: 0x3A1A50 VA: 0x1803A2650
	private void Update()
	{
		// Ghidra: void BaseElevatorAnimator__Update(BaseElevatorAnimator_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		UnityEngine_Renderer_o *__this_00;
		ElevatorGear_array *pEVar3;
		code *pcVar4;
		UnityEngine_MaterialPropertyBlock_o *pUVar5;
		UnityEngine_MeshRenderer_array *pUVar6;
		uint uVar7;
		uint uVar8;
		longlong lVar9;
		float fVar10;

		if (DAT_183441c78 == '\0') {
			FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
			FUN_1802b54c0();
			DAT_183441c78 = '\x01';
		}
		fVar1 = this->time;
		fVar2 = this->speed;
		fVar10 = UnityEngine_Time__get_deltaTime();
		this->time = fVar10 * fVar2 + fVar1;
		if (this->ropesPropertyBlock == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
			pUVar5 = (UnityEngine_MaterialPropertyBlock_o *)thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
			UnityEngine_MaterialPropertyBlock___ctor(pUVar5);
			this->ropesPropertyBlock = pUVar5;
			thunk_FUN_180331db0(&this->ropesPropertyBlock,pUVar5);
		}
		pUVar6 = this->ropes;
		uVar7 = 0;
		uVar8 = 0;
		if (pUVar6 != (UnityEngine_MeshRenderer_array *)0x0) {
			lVar9 = 0x20;
			do {
				if (*(int *)&pUVar6->max_length <= (int)uVar8) {
					pEVar3 = this->gears;
					goto joined_r0x0001803a277d;
				}
				pUVar5 = this->ropesPropertyBlock;
				if (pUVar5 == (UnityEngine_MaterialPropertyBlock_o *)0x0) break;
				UnityEngine_MaterialPropertyBlock__SetFloat(pUVar5,"_ScrollTime",this->time);
				pUVar6 = this->ropes;
				if (pUVar6 == (UnityEngine_MeshRenderer_array *)0x0) break;
				if (*(uint *)&pUVar6->max_length <= uVar8) goto LAB_1803a27d8;
				__this_00 = *(UnityEngine_Renderer_o **)((longlong)pUVar6->m_Items + lVar9 + -0x20);
				if (__this_00 == (UnityEngine_Renderer_o *)0x0) break;
				UnityEngine_Renderer__SetPropertyBlock__ICF2(__this_00,this->ropesPropertyBlock);
				pUVar6 = this->ropes;
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 8;
			} while (pUVar6 != (UnityEngine_MeshRenderer_array *)0x0);
		}
	LAB_1803a27d2:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	joined_r0x0001803a277d:
		if (pEVar3 == (ElevatorGear_array *)0x0) goto LAB_1803a27d2;
		if (*(int *)&pEVar3->max_length <= (int)uVar7) {
			return;
		}
		pEVar3 = this->gears;
		if (pEVar3 == (ElevatorGear_array *)0x0) goto LAB_1803a27d2;
		if (*(uint *)&pEVar3->max_length <= uVar7) {
	LAB_1803a27d8:
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		ElevatorGear__SetRotation(pEVar3->m_Items + (int)uVar7,this->time);
		pEVar3 = this->gears;
		uVar7 = uVar7 + 1;
		goto joined_r0x0001803a277d;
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
