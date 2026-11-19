// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DLinearCutControllerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DLinearCutControllerObject : Slicer2DControllerObject // TypeDefIndex: 1651
{
	// Fields
	private Pair2 linearPair; // 0x30
	public float cutSize; // 0x40

	// Methods

	// RVA: 0x6825A0 Offset: 0x6819A0 VA: 0x1806825A0
	public void Update(Vector2 pos)
	{
		// Ghidra: void Slicer2D_Slicer2DLinearCutControllerObject__Update(Slicer2D_Slicer2DLinearCutControllerObject_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Slicer2DInputController_o *pSVar1;
		Slicer2D_Slicer2DVisuals_o *pSVar2;
		Slicer2D_Slice2DLayer_o *layer;
		code *pcVar3;
		bool bVar4;
		LinearCut_o *linearCut;
		float fVar5;
		Pair2_o aPStack_28 [2];

		if (DAT_183443103 == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16770/*"Mouse ScrollWheel"*/);
			DAT_183443103 = '\x01';
		}
		fVar5 = UnityEngine_Input__GetAxis("Mouse ScrollWheel");
		fVar5 = fVar5 + this->cutSize;
		if (0.05 < fVar5) {
			this->cutSize = fVar5;
		}
		pSVar1 = this->super.input;
		if (pSVar1 != (Slicer2DInputController_o *)0x0) {
			bVar4 = Slicer2DInputController__GetInputClicked(pSVar1,0);
			if (bVar4) {
				this->linearPair.a.fields = pos.fields;
			}
			pSVar1 = this->super.input;
			if (pSVar1 != (Slicer2DInputController_o *)0x0) {
				bVar4 = Slicer2DInputController__GetInputHolding(pSVar1,0);
				if (bVar4) {
					this->linearPair.b.fields = pos.fields;
				}
				pSVar1 = this->super.input;
				if (pSVar1 != (Slicer2DInputController_o *)0x0) {
					bVar4 = Slicer2DInputController__GetInputReleased(pSVar1,0);
					if (bVar4) {
						pSVar2 = this->super.visuals;
						if (pSVar2 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_1806826bb;
						aPStack_28[0].a.x = this->linearPair.a.x;
						aPStack_28[0].a.y = this->linearPair.a.y;
						aPStack_28[0].b.x = this->linearPair.b.x;
						aPStack_28[0].b.y = this->linearPair.b.y;
						linearCut = LinearCut__Create(aPStack_28,pSVar2->visualScale * this->cutSize);
						layer = this->super.sliceLayer;
						Slicer2D_Slicer2D__LinearCutSliceAll(linearCut,layer);
					}
					return;
				}
			}
		}
	LAB_1806826bb:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x682520 Offset: 0x681920 VA: 0x180682520
	public void Draw(Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DLinearCutControllerObject__Draw(Slicer2D_Slicer2DLinearCutControllerObject_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Slicer2DInputController_o *__this_00;
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		code *pcVar2;
		bool bVar3;
		Pair2_o PStack_18;

		__this_00 = this->super.input;
		if (__this_00 != (Slicer2DInputController_o *)0x0) {
			bVar3 = Slicer2DInputController__GetInputHolding(__this_00,0);
			pSVar1 = this->super.visuals;
			if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				if (!bVar3) {
					Slicer2D_Slicer2DVisuals__Clear(pSVar1);
					return;
				}
				Slicer2D_Slicer2DVisuals__Clear(pSVar1);
				pSVar1 = this->super.visuals;
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					PStack_18.a.x = this->linearPair.a.x;
					PStack_18.a.y = this->linearPair.a.y;
					PStack_18.b.x = this->linearPair.b.x;
					PStack_18.b.y = this->linearPair.b.y;
					Slicer2D_Slicer2DVisuals__GenerateLinearCutMesh(pSVar1,&PStack_18,this->cutSize);
					pSVar1 = this->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						Slicer2D_Slicer2DVisuals__Draw(pSVar1);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6826D0 Offset: 0x681AD0 VA: 0x1806826D0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearCutControllerObject___ctor(Slicer2D_Slicer2DLinearCutControllerObject_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Pair2_StaticFields *pPVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;

		if (DAT_183443104 == '\0') {
			FUN_1802b54c0(&Pair2_TypeInfo);
			DAT_183443104 = '\x01';
		}
		pPVar1 = Pair2_TypeInfo->static_fields;
		fVar2 = (pPVar1->zero).a.x;
		fVar3 = (pPVar1->zero).a.y;
		fVar4 = (pPVar1->zero).b.x;
		fVar5 = (pPVar1->zero).b.y;
		this->cutSize = 0.5;
		this->linearPair.a.x = fVar2;
		this->linearPair.a.y = fVar3;
		this->linearPair.b.x = fVar4;
		this->linearPair.b.y = fVar5;
		Slicer2D_Slicer2DControllerObject___ctor((Slicer2D_Slicer2DControllerObject_o *)this);
		return;
	}
}
