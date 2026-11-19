// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.MySlicer2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class MySlicer2D : Slicer2D // TypeDefIndex: 1606
{
	// Fields
	public DestructionPart DestPart; // 0xB0

	// Methods

	// RVA: 0x652720 Offset: 0x651B20 VA: 0x180652720 Slot: 4
	public override List<GameObject> PerformResult(List<Polygon2D> result, Slice2D slice)
	{
		// Ghidra: System_Collections_Generic_List_GameObject__o * Slicer2D_MySlicer2D__PerformResult(Slicer2D_MySlicer2D_o *this, System_Collections_Generic_List_Polygon2D__o *result, Slice2D_o *slice, MethodInfo *method)
		Slicer2DEventHandling_o *__this_00;
		Slicer2D_Slicer2DShape_o *__this_01;
		DestructionPart_o *pDVar1;
		UnityEngine_Collider2D_o *__this_02;
		code *pcVar2;
		bool bVar3;
		System_Collections_Generic_List_GameObject__o *pSVar4;
		UnityEngine_GameObject_o *pUVar5;
		Polygon2D_o *__this_03;

		if (DAT_18344306e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
			DAT_18344306e = '\x01';
		}
		pSVar4 = (System_Collections_Generic_List_GameObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
		if (result != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
			if (result->_size < 1) {
				return pSVar4;
			}
			if (slice != (Slice2D_o *)0x0) {
				Slice2D__SetPolygons(slice,result);
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				slice->originGameObject = pUVar5;
				thunk_FUN_180331db0(&slice->originGameObject,pUVar5);
				__this_00 = this->super.eventHandler;
				if (__this_00 != (Slicer2DEventHandling_o *)0x0) {
					bVar3 = Slicer2DEventHandling__SliceEvent(__this_00,slice);
					if ((bVar3) && (bVar3 = Slicer2DEventHandling__GlobalSliceEvent(slice), bVar3)) {
						if (this->super.recalculateMass != false) {
							__this_01 = this->super.shape;
							if ((__this_01 == (Slicer2D_Slicer2DShape_o *)0x0) || (__this_03 = Slicer2D_Slicer2DShape__GetLocal(__this_01),__this_03 == (Polygon2D_o *)0x0)) goto LAB_180652866;
							Polygon2D__GetArea(__this_03);
						}
						pDVar1 = this->DestPart;
						if ((pDVar1 == (DestructionPart_o *)0x0) || (__this_02 = (UnityEngine_Collider2D_o *)pDVar1->Col,__this_02 == (UnityEngine_Collider2D_o *)0x0)) goto LAB_180652866;
						UnityEngine_Collider2D__get_sharedMaterial(__this_02);
						UnityEngine_Collider2D__get_isTrigger(__this_02);
					}
					return pSVar4;
				}
			}
		}
	LAB_180652866:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_List_GameObject__o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x652870 Offset: 0x651C70 VA: 0x180652870
	public void .ctor()
	{
		// Ghidra: void Slicer2D_MySlicer2D___ctor(Slicer2D_MySlicer2D_o *this, MethodInfo *method)
		Slicer2D_MaterialSettings_o *__this_00;
		Slicer2D_Slicer2DLimit_o *__this_01;
		Slicer2DEventHandling_o *__this_02;
		System_Collections_Generic_List_Joint2D__o *__this_03;
		Slicer2D_Slicer2DShape_o *__this_04;
		Slicer2D_Slicer2DAnchor_o *__this_05;

		if (DAT_18344306f == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_18344306f = '\x01';
		}
		if (DAT_1834430a7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
			FUN_1802b54c0(&Slicer2D_MaterialSettings_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DAnchor_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DLimit_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DShape_TypeInfo);
			DAT_1834430a7 = '\x01';
		}
		__this_00 = (Slicer2D_MaterialSettings_o *)thunk_FUN_1802f0450(Slicer2D_MaterialSettings_TypeInfo);
		Slicer2D_MaterialSettings___ctor(__this_00);
		this->super.materialSettings = __this_00;
		thunk_FUN_180331db0(&this->super.materialSettings);
		__this_01 = (Slicer2D_Slicer2DLimit_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DLimit_TypeInfo);
		Slicer2D_Slicer2DLimit___ctor(__this_01);
		this->super.limit = __this_01;
		thunk_FUN_180331db0(&this->super.limit);
		__this_02 = (Slicer2DEventHandling_o *)thunk_FUN_1802f0450(Slicer2DEventHandling_TypeInfo);
		Mathd___ctor__ICF1881((Mathd_o *)__this_02);
		this->super.eventHandler = __this_02;
		thunk_FUN_180331db0(&this->super.eventHandler,__this_02);
		__this_03 = (System_Collections_Generic_List_Joint2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_03,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
		this->super.joints = __this_03;
		thunk_FUN_180331db0(&this->super.joints);
		__this_04 = (Slicer2D_Slicer2DShape_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DShape_TypeInfo);
		Slicer2D_Slicer2DShape___ctor(__this_04);
		this->super.shape = __this_04;
		thunk_FUN_180331db0(&this->super.shape);
		__this_05 = (Slicer2D_Slicer2DAnchor_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DAnchor_TypeInfo);
		Slicer2D_Slicer2DAnchor___ctor(__this_05);
		this->super.anchor = __this_05;
		thunk_FUN_180331db0(&this->super.anchor);
		this->super.afterSliceRemoveOrigin = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
