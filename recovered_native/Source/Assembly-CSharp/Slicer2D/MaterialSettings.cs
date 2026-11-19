// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.MaterialSettings
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class MaterialSettings // TypeDefIndex: 1690
{
	// Fields
	public PolygonTriangulator2D.Triangulation triangulation; // 0x10
	public Material material; // 0x18
	public Material sideMaterial; // 0x20
	public Vector2 scale; // 0x28
	public Vector2 offset; // 0x30
	public float depth; // 0x38
	public bool batchMaterial; // 0x3C

	// Methods

	// RVA: 0x696330 Offset: 0x695730 VA: 0x180696330
	public MaterialSettings Copy()
	{
		// Ghidra: Slicer2D_MaterialSettings_o * Slicer2D_MaterialSettings__Copy(Slicer2D_MaterialSettings_o *this, MethodInfo *method)
		float fVar1;
		Slicer2D_MaterialSettings_o *msg;

		if (DAT_18344317f == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialSettings_TypeInfo);
			DAT_18344317f = '\x01';
		}
		msg = (Slicer2D_MaterialSettings_o *)thunk_FUN_1802f0450(Slicer2D_MaterialSettings_TypeInfo);
		msg->scale.x = 1.0;
		msg->scale.y = 1.0;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		msg->offset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		msg->offset.y = fVar1;
		msg->depth = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		fVar1 = this->offset.x;
		msg->offset.y = this->offset.y;
		msg->offset.x = fVar1;
		fVar1 = this->scale.x;
		msg->scale.y = this->scale.y;
		msg->scale.x = fVar1;
		msg->material = this->material;
		thunk_FUN_180331db0(&msg->material);
		msg->sideMaterial = this->sideMaterial;
		thunk_FUN_180331db0(&msg->sideMaterial);
		msg->triangulation = this->triangulation;
		msg->batchMaterial = this->batchMaterial;
		return msg;
	}

	// RVA: 0x696430 Offset: 0x695830 VA: 0x180696430
	public void CreateMesh(GameObject gameObject, Polygon2D polygon)
	{
		// Ghidra: void Slicer2D_MaterialSettings__CreateMesh(Slicer2D_MaterialSettings_o *this, UnityEngine_GameObject_o *gameObject, Polygon2D_o *polygon, MethodInfo *method)
		UnityEngine_Material_o *source;
		code *pcVar1;
		UnityEngine_Vector2_Fields UVOffset;
		UnityEngine_Vector2_Fields UVScale;
		bool bVar2;
		int32_t triangulation;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Material_o *pUVar3;

		if (DAT_183443180 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443180 = '\x01';
		}
		UVScale = this->scale.fields;
		UVOffset = this->offset.fields;
		triangulation = Slicer2D_Slicer2DSettings__GetTriangulation(this->triangulation);
		if (polygon == (Polygon2D_o *)0x0) {
	LAB_1806965a4:
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		Polygon2D__CreateMesh(polygon,gameObject,(UnityEngine_Vector2_o)UVScale,(UnityEngine_Vector2_o)UVOffset,triangulation);
		pUVar3 = this->material;
		bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar3);
		if (bVar2) {
			if (gameObject == (UnityEngine_GameObject_o *)0x0) goto LAB_1806965a4;
			__this_00 = (UnityEngine_Renderer_o *)UnityEngine_GameObject__GetComponent<object> (gameObject,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
			bVar2 = Slicer2D_Slicer2DSettings__GetBatching(this->batchMaterial);
			if (bVar2) {
				Slicer2DProfiler__IncBatchingApplied();
				if (__this_00 == (UnityEngine_Renderer_o *)0x0) goto LAB_1806965a4;
				pUVar3 = this->material;
			}
			else {
				source = this->material;
				pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
				UnityEngine_Material___ctor(pUVar3,source);
				if (__this_00 == (UnityEngine_Renderer_o *)0x0) goto LAB_1806965a4;
			}
			UnityEngine_Renderer__SetMaterial__ICF3(__this_00,pUVar3);
		}
		return;
	}

	// RVA: 0x6965B0 Offset: 0x6959B0 VA: 0x1806965B0
	public PolygonTriangulator2D.Triangulation GetTriangulation()
	{
		// Ghidra: int32_t Slicer2D_MaterialSettings__GetTriangulation(Slicer2D_MaterialSettings_o *this, MethodInfo *method)
		int32_t iVar1;

		iVar1 = Slicer2D_Slicer2DSettings__GetTriangulation(this->triangulation);
		return iVar1;
	}

	// RVA: 0x6965C0 Offset: 0x6959C0 VA: 0x1806965C0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_MaterialSettings___ctor(Slicer2D_MaterialSettings_o *this, MethodInfo *method)
		float fVar1;

		this->scale.x = 1.0;
		this->scale.y = 1.0;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->offset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->offset.y = fVar1;
		this->depth = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
