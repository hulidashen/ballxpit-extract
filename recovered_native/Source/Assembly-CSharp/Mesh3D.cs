// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Mesh3D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Mesh3D : MonoBehaviour // TypeDefIndex: 1234
{
	// Fields
	public float size; // 0x20
	public PolygonTriangulator2D.Triangulation triangulation; // 0x24
	public Material material; // 0x28
	public string sortingLayerName; // 0x30
	public int sortingLayerID; // 0x38
	public int sortingOrder; // 0x3C
	private float zSize; // 0x40

	// Methods

	// RVA: 0x5A2EC0 Offset: 0x5A22C0 VA: 0x1805A2EC0
	private void Start()
	{
		// Ghidra: void Mesh3D__Start(Mesh3D_o *this, MethodInfo *method)
		float zSize;
		UnityEngine_Material_o *x;
		code *pcVar1;
		UnityEngine_Vector2_Fields UVScale;
		bool bVar2;
		UnityEngine_GameObject_o *pUVar3;
		System_Collections_Generic_List_Polygon2D__o *__this_00;
		Polygon2D_o *__this_01;
		UnityEngine_Renderer_o *__this_02;

		if (DAT_1834429dd == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834429dd = '\x01';
		}
		pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		__this_00 = Polygon2DList__CreateFromGameObject(pUVar3);
		if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
			__this_01 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			if (__this_01 != (Polygon2D_o *)0x0) {
				pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				zSize = this->size;
				if (DAT_183441d87 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d87 = '\x01';
				}
				UVScale = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
				if (DAT_183441d87 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d87 = '\x01';
				}
				Polygon2D__CreateMesh3D(__this_01,pUVar3,zSize,(UnityEngine_Vector2_o)UVScale,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,this->zSize,this->triangulation);
				x = this->material;
				bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					__this_02 = (UnityEngine_Renderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
					if (__this_02 == (UnityEngine_Renderer_o *)0x0) goto LAB_1805a30aa;
					UnityEngine_Renderer__SetMaterial__ICF3(__this_02,this->material);
					UnityEngine_Renderer__set_sortingLayerName(__this_02,this->sortingLayerName);
					UnityEngine_Renderer__set_sortingLayerID(__this_02,this->sortingLayerID);
					UnityEngine_Renderer__set_sortingOrder(__this_02,this->sortingOrder);
				}
			}
			return;
		}
	LAB_1805a30aa:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5A30B0 Offset: 0x5A24B0 VA: 0x1805A30B0
	public void .ctor()
	{
		// Ghidra: void Mesh3D___ctor(Mesh3D_o *this, MethodInfo *method)
		this->size = 1.0;
		this->zSize = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
