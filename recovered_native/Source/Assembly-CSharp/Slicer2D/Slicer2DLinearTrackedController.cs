// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DLinearTrackedController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DLinearTrackedController : MonoBehaviour // TypeDefIndex: 1612
{
	// Fields
	public LinearSlicerTracker trackerObject; // 0x20
	public float lineWidth; // 0x28
	private Mesh mesh; // 0x30
	private static SmartMaterial material; // 0x0

	// Methods

	// RVA: 0x661C70 Offset: 0x661070 VA: 0x180661C70
	public Material GetStaticMaterial()
	{
		// Ghidra: UnityEngine_Material_o * Slicer2D_Slicer2DLinearTrackedController__GetStaticMaterial(Slicer2D_Slicer2DLinearTrackedController_o *this, MethodInfo *method)
		code *pcVar1;
		Slicer2D_SmartMaterial_o *pSVar2;
		UnityEngine_Material_o *pUVar3;
		UnityEngine_Color_o UStack_18;

		if (DAT_183443085 == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackedController_TypeInfo);
			DAT_183443085 = '\x01';
		}
		if (Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields->material == (Slicer2D_SmartMaterial_o *)0x0) {
			pSVar2 = Slicer2D_MaterialManager__GetVertexLitCopy();
			Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields->material = pSVar2;
			thunk_FUN_180331db0(Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields,pSVar2);
			pSVar2 = Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields->material;
			if (pSVar2 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180661d22;
			UStack_18.r = 0.0;
			UStack_18.g = 0.0;
			UStack_18.b = 0.0;
			UStack_18.a = 1.0;
			Slicer2D_SmartMaterial__SetColor(pSVar2,&UStack_18);
		}
		pSVar2 = Slicer2D_Slicer2DLinearTrackedController_TypeInfo->static_fields->material;
		if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
			return pSVar2->material;
		}
	LAB_180661d22:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
		return pUVar3;
	}

	// RVA: 0x661D90 Offset: 0x661190 VA: 0x180661D90
	private void Update()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearTrackedController__Update(Slicer2D_Slicer2DLinearTrackedController_o *this, MethodInfo *method)
		Slicer2D_LinearSlicerTracker_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector2_Fields *pUVar2;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = this->trackerObject;
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(&UStack_18,__this_01);
			if (__this_00 != (Slicer2D_LinearSlicerTracker_o *)0x0) {
				Slicer2D_LinearSlicerTracker__Update(__this_00,(UnityEngine_Vector2_o)*pUVar2,1.0);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x661D30 Offset: 0x661130 VA: 0x180661D30
	private void OnEnable()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearTrackedController__OnEnable(Slicer2D_Slicer2DLinearTrackedController_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Slicer2D_LinearSlicerTracker_o *__this_00;
		uint uVar4;

		if (DAT_183443086 == '\0') {
			FUN_1802b54c0(&Slicer2D_LinearSlicerTracker_TypeInfo);
			DAT_183443086 = '\x01';
		}
		__this_00 = (Slicer2D_LinearSlicerTracker_o *)thunk_FUN_1802f0450(Slicer2D_LinearSlicerTracker_TypeInfo);
		Slicer2D_LinearSlicerTracker___ctor(__this_00);
		this->trackerObject = __this_00;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->trackerObject >> 0xc);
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

	// RVA: 0x661DF0 Offset: 0x6611F0 VA: 0x180661DF0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearTrackedController___ctor(Slicer2D_Slicer2DLinearTrackedController_o *this, MethodInfo *method)
		Slicer2D_LinearSlicerTracker_o *__this_00;

		if (DAT_183443087 == '\0') {
			FUN_1802b54c0(&Slicer2D_LinearSlicerTracker_TypeInfo);
			DAT_183443087 = '\x01';
		}
		__this_00 = (Slicer2D_LinearSlicerTracker_o *)thunk_FUN_1802f0450(Slicer2D_LinearSlicerTracker_TypeInfo);
		Slicer2D_LinearSlicerTracker___ctor(__this_00);
		this->trackerObject = __this_00;
		thunk_FUN_180331db0(&this->trackerObject);
		this->lineWidth = 0.25;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
