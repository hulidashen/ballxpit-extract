// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DPolygonControllerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DPolygonControllerObject : Slicer2DControllerObject // TypeDefIndex: 1649
{
	// Fields
	public Polygon2D.PolygonType polygonType; // 0x30
	public float polygonSize; // 0x34
	public bool polygonDestroy; // 0x38
	public int edgeCount; // 0x3C

	// Methods

	// RVA: 0x683550 Offset: 0x682950 VA: 0x180683550
	public void Update(Vector2 pos)
	{
		// Ghidra: void Slicer2D_Slicer2DPolygonControllerObject__Update(Slicer2D_Slicer2DPolygonControllerObject_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		float fVar1;
		int32_t iVar2;
		Slicer2DInputController_o *__this_00;
		Slicer2D_Slicer2DVisuals_o *pSVar3;
		Slicer2D_Slice2DLayer_o *layer;
		code *pcVar4;
		bool bVar5;
		Polygon2D_o *slicePolygon;
		Vector2D_o *position;
		float fVar6;

		if (DAT_1834430fc == '\0') {
			FUN_1802b54c0(&StringLiteral_16770/*"Mouse ScrollWheel"*/);
			DAT_1834430fc = '\x01';
		}
		fVar1 = this->polygonSize;
		fVar6 = UnityEngine_Input__GetAxis("Mouse ScrollWheel");
		fVar6 = fVar6 + fVar1;
		if (0.05 < fVar6) {
			this->polygonSize = fVar6;
		}
		__this_00 = this->super.input;
		if (__this_00 != (Slicer2DInputController_o *)0x0) {
			bVar5 = Slicer2DInputController__GetInputClicked(__this_00,0);
			if (bVar5) {
				if (DAT_1834430fd == '\0') {
					FUN_1802b54c0(&Polygon2D_TypeInfo);
					FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
					DAT_1834430fd = '\x01';
				}
				iVar2 = this->edgeCount;
				Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = iVar2;
				pSVar3 = this->super.visuals;
				if (pSVar3 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_1806836b5;
				slicePolygon = Polygon2D__Create(this->polygonType,pSVar3->visualScale * this->polygonSize);
				position = Extensions_Vector2Extension__ToVector2D(pos);
				bVar5 = this->polygonDestroy;
				layer = this->super.sliceLayer;
				Slicer2D_Slicer2D__PolygonSliceAll(position,slicePolygon,bVar5,layer);
			}
			return;
		}
	LAB_1806836b5:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x683450 Offset: 0x682850 VA: 0x180683450
	private void PolygonSlice(Vector2 pos)
	{
		// Ghidra: void Slicer2D_Slicer2DPolygonControllerObject__PolygonSlice(Slicer2D_Slicer2DPolygonControllerObject_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		bool destroy;
		int32_t iVar1;
		Slicer2D_Slicer2DVisuals_o *pSVar2;
		Slicer2D_Slice2DLayer_o *layer;
		code *pcVar3;
		Polygon2D_o *slicePolygon;
		Vector2D_o *position;

		if (DAT_1834430fd == '\0') {
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_1834430fd = '\x01';
		}
		iVar1 = this->edgeCount;
		Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = iVar1;
		pSVar2 = this->super.visuals;
		if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
			slicePolygon = Polygon2D__Create(this->polygonType,pSVar2->visualScale * this->polygonSize);
			position = Extensions_Vector2Extension__ToVector2D(pos);
			destroy = this->polygonDestroy;
			layer = this->super.sliceLayer;
			Slicer2D_Slicer2D__PolygonSliceAll(position,slicePolygon,destroy,layer);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x676CF0 Offset: 0x6760F0 VA: 0x180676CF0
	public void Draw(Transform transform)
	{
		// Ghidra: void Slicer2D_Merger2DPolygonControllerObject__Draw__ICF2(Slicer2D_Merger2DPolygonControllerObject_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		Slicer2DInputController_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_o pos;

		pSVar1 = this->super.visuals;
		if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
			Slicer2D_Slicer2DVisuals__Clear(pSVar1);
			__this_00 = this->super.input;
			pSVar1 = this->super.visuals;
			if (__this_00 != (Slicer2DInputController_o *)0x0) {
				pos = Slicer2DInputController__GetInputPosition(__this_00,0);
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					Slicer2D_Slicer2DVisuals__GeneratePolygonMesh(pSVar1,pos,this->polygonType,this->polygonSize);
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

	// RVA: 0x6836C0 Offset: 0x682AC0 VA: 0x1806836C0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DPolygonControllerObject___ctor(Slicer2D_Slicer2DPolygonControllerObject_o *this, MethodInfo *method)
		this->polygonType = 1;
		this->polygonSize = 1.0;
		this->polygonDestroy = true;
		this->edgeCount = 0x1e;
		Slicer2D_Slicer2DControllerObject___ctor((Slicer2D_Slicer2DControllerObject_o *)this);
		return;
	}
}
