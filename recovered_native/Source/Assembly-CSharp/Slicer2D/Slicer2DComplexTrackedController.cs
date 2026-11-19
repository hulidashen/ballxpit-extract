// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DComplexTrackedController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DComplexTrackedController : MonoBehaviour // TypeDefIndex: 1611
{
	// Fields
	public ComplexSlicerTracker trackerObject; // 0x20
	public Color color; // 0x28
	public float lineWidth; // 0x38
	public float zPosition; // 0x3C
	private Mesh mesh; // 0x40
	private static SmartMaterial material; // 0x0
	public Slicer2DVisuals visuals; // 0x48

	// Methods

	// RVA: 0x65FD70 Offset: 0x65F170 VA: 0x18065FD70
	public Material GetStaticMaterial()
	{
		// Ghidra: UnityEngine_Material_o * Slicer2D_Slicer2DComplexTrackedController__GetStaticMaterial(Slicer2D_Slicer2DComplexTrackedController_o *this, MethodInfo *method)
		code *pcVar1;
		Slicer2D_SmartMaterial_o *pSVar2;
		UnityEngine_Material_o *pUVar3;
		UnityEngine_Color_o UStack_18;

		if (DAT_183443082 == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2DComplexTrackedController_TypeInfo);
			DAT_183443082 = '\x01';
		}
		if (Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields->material == (Slicer2D_SmartMaterial_o *)0x0) {
			pSVar2 = Slicer2D_MaterialManager__GetVertexLitCopy();
			Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields->material = pSVar2;
			thunk_FUN_180331db0(Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields,pSVar2);
			pSVar2 = Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields->material;
			if (pSVar2 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_18065fe22;
			UStack_18.r = 0.0;
			UStack_18.g = 0.0;
			UStack_18.b = 0.0;
			UStack_18.a = 1.0;
			Slicer2D_SmartMaterial__SetColor(pSVar2,&UStack_18);
		}
		pSVar2 = Slicer2D_Slicer2DComplexTrackedController_TypeInfo->static_fields->material;
		if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
			return pSVar2->material;
		}
	LAB_18065fe22:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
		return pUVar3;
	}

	// RVA: 0x65FD20 Offset: 0x65F120 VA: 0x18065FD20
	private void Awake()
	{
		// Ghidra: void Slicer2D_Slicer2DComplexTrackedController__Awake(Slicer2D_Slicer2DComplexTrackedController_o *this, MethodInfo *method)
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *setGameObject;

		pSVar1 = this->visuals;
		setGameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
			Slicer2D_Slicer2DVisuals__SetGameObject(pSVar1,setGameObject);
			pSVar1 = this->visuals;
			if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				pSVar1->lineEndSize = 0.0;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x65FE90 Offset: 0x65F290 VA: 0x18065FE90
	private void Update()
	{
		// Ghidra: void Slicer2D_Slicer2DComplexTrackedController__Update(Slicer2D_Slicer2DComplexTrackedController_o *this, MethodInfo *method)
		Slicer2D_ComplexSlicerTracker_o *pSVar1;
		Slicer2D_Slicer2DVisuals_o *pSVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector2_Fields *pUVar8;
		UnityEngine_Vector2_Fields UStack_18;
		float fStack_10;

		pSVar1 = this->trackerObject;
		pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
			pUVar8 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,pUVar7);
			UStack_18 = *pUVar8;
			fStack_10 = pUVar8[1].x;
			if (pSVar1 != (Slicer2D_ComplexSlicerTracker_o *)0x0) {
				Slicer2D_ComplexSlicerTracker__Update(pSVar1,(UnityEngine_Vector2_o)UStack_18,1.0);
				pSVar2 = this->visuals;
				if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					pSVar2->lineWidth = this->lineWidth;
					pSVar2 = this->visuals;
					if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						pSVar2->zPosition = this->zPosition;
						pSVar2 = this->visuals;
						fVar4 = this->color.g;
						fVar5 = this->color.b;
						fVar6 = this->color.a;
						if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							pSVar2->slicerColor.r = this->color.r;
							pSVar2->slicerColor.g = fVar4;
							pSVar2->slicerColor.b = fVar5;
							pSVar2->slicerColor.a = fVar6;
							pSVar2 = this->visuals;
							if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								Slicer2D_Slicer2DVisuals__Clear(pSVar2);
								pSVar2 = this->visuals;
								pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
									pUVar8 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,pUVar7);
									pSVar1 = this->trackerObject;
									if ((pSVar1 != (Slicer2D_ComplexSlicerTracker_o *)0x0) && (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
										Slicer2D_Slicer2DVisuals__GenerateComplexTrackerMesh(pSVar2,(UnityEngine_Vector2_o)*pUVar8,pSVar1->trackerList);
										pSVar2 = this->visuals;
										if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
											Slicer2D_Slicer2DVisuals__Draw(pSVar2);
											return;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x65FE30 Offset: 0x65F230 VA: 0x18065FE30
	private void OnEnable()
	{
		// Ghidra: void Slicer2D_Slicer2DComplexTrackedController__OnEnable(Slicer2D_Slicer2DComplexTrackedController_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Slicer2D_ComplexSlicerTracker_o *__this_00;
		uint uVar4;

		if (DAT_183443083 == '\0') {
			FUN_1802b54c0(&Slicer2D_ComplexSlicerTracker_TypeInfo);
			DAT_183443083 = '\x01';
		}
		__this_00 = (Slicer2D_ComplexSlicerTracker_o *)thunk_FUN_1802f0450(Slicer2D_ComplexSlicerTracker_TypeInfo);
		Slicer2D_ComplexSlicerTracker___ctor(__this_00);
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

	// RVA: 0x65FFC0 Offset: 0x65F3C0 VA: 0x18065FFC0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DComplexTrackedController___ctor(Slicer2D_Slicer2DComplexTrackedController_o *this, MethodInfo *method)
		Slicer2D_ComplexSlicerTracker_o *__this_00;
		Slicer2D_Slicer2DVisuals_o *__this_01;

		if (DAT_183443084 == '\0') {
			FUN_1802b54c0(&Slicer2D_ComplexSlicerTracker_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_TypeInfo);
			DAT_183443084 = '\x01';
		}
		__this_00 = (Slicer2D_ComplexSlicerTracker_o *)thunk_FUN_1802f0450(Slicer2D_ComplexSlicerTracker_TypeInfo);
		Slicer2D_ComplexSlicerTracker___ctor(__this_00);
		this->trackerObject = __this_00;
		thunk_FUN_180331db0(&this->trackerObject);
		this->color.r = 0.0;
		this->color.g = 0.0;
		this->color.b = 0.0;
		this->color.a = 1.0;
		this->lineWidth = 0.25;
		__this_01 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
		Slicer2D_Slicer2DVisuals___ctor(__this_01);
		this->visuals = __this_01;
		thunk_FUN_180331db0(&this->visuals);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
