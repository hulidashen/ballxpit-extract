// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Mesh2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
public class Mesh2D : MonoBehaviour // TypeDefIndex: 1233
{
	// Fields
	public PolygonTriangulator2D.Triangulation triangulation; // 0x20
	public Material material; // 0x28
	public Vector2 materialScale; // 0x30
	public Vector2 materialOffset; // 0x38
	public string sortingLayerName; // 0x40
	public int sortingOrder; // 0x48
	private MeshFilter meshFilter; // 0x50
	private MeshRenderer meshRenderer; // 0x58

	// Methods

	// RVA: 0x5A2AE0 Offset: 0x5A1EE0 VA: 0x1805A2AE0
	public void Initialize()
	{
		// Ghidra: void Mesh2D__Initialize(Mesh2D_o *this, MethodInfo *method)
		UnityEngine_Material_o *x;
		UnityEngine_Renderer_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		System_Object_array *pSVar4;
		UnityEngine_GameObject_o *pUVar5;
		System_Collections_Generic_List_Polygon2D__o *__this_00;
		Polygon2D_o *__this_01;
		UnityEngine_MeshFilter_o *pUVar6;
		UnityEngine_MeshRenderer_o *pUVar7;

		if (DAT_1834429da == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponents<Mesh2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834429da = '\x01';
		}
		pSVar4 = UnityEngine_Component__GetComponents<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6FF0 *)Method_UnityEngine_Component_GetComponents<Mesh2D>__);
		if (pSVar4 == (System_Object_array *)0x0) {
	LAB_1805a2c90:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if (*(int *)&pSVar4->max_length < 2) {
			pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			__this_00 = Polygon2DList__CreateFromGameObject(pUVar5);
			if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1805a2c90;
			__this_01 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			if (__this_01 != (Polygon2D_o *)0x0) {
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				Polygon2D__CreateMesh(__this_01,pUVar5,(UnityEngine_Vector2_o)this->materialScale.fields,(UnityEngine_Vector2_o)this->materialOffset.fields,this->triangulation);
				pUVar6 = (UnityEngine_MeshFilter_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__);
				this->meshFilter = pUVar6;
				thunk_FUN_180331db0(&this->meshFilter);
				x = this->material;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					pUVar7 = (UnityEngine_MeshRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
					this->meshRenderer = pUVar7;
					thunk_FUN_180331db0(&this->meshRenderer,pUVar7);
					pUVar1 = (UnityEngine_Renderer_o *)this->meshRenderer;
					if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
						UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,this->material);
						pUVar1 = (UnityEngine_Renderer_o *)this->meshRenderer;
						if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
							UnityEngine_Renderer__set_sortingLayerName(pUVar1,this->sortingLayerName);
							pUVar1 = (UnityEngine_Renderer_o *)this->meshRenderer;
							if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
								UnityEngine_Renderer__set_sortingOrder(pUVar1,this->sortingOrder);
								return;
							}
						}
					}
					goto LAB_1805a2c90;
				}
			}
		}
		return;
	}

	// RVA: 0x5A2D70 Offset: 0x5A2170 VA: 0x1805A2D70
	private void Start()
	{
		// Ghidra: void Mesh2D__Start(Mesh2D_o *this, MethodInfo *method)
		Mesh2D__Initialize(this);
		return;
	}

	// RVA: 0x5A2D80 Offset: 0x5A2180 VA: 0x1805A2D80
	private void Update()
	{
		// Ghidra: void Mesh2D__Update(Mesh2D_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_Renderer_o *pUVar1;
		UnityEngine_Material_o *x_00;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Material_o *y;

		if (DAT_1834429db == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834429db = '\x01';
		}
		x = (UnityEngine_Object_o *)this->meshRenderer;
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = (UnityEngine_Renderer_o *)this->meshRenderer;
			x_00 = this->material;
			if (pUVar1 == (UnityEngine_Renderer_o *)0x0) {
	LAB_1805a2e3b:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			y = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1);
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)y);
			if (bVar3) {
				pUVar1 = (UnityEngine_Renderer_o *)this->meshRenderer;
				if (pUVar1 == (UnityEngine_Renderer_o *)0x0) goto LAB_1805a2e3b;
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,this->material);
			}
		}
		return;
	}

	// RVA: 0x5A2CA0 Offset: 0x5A20A0 VA: 0x1805A2CA0
	public void OnDestroy()
	{
		// Ghidra: void Mesh2D__OnDestroy(Mesh2D_o *this, MethodInfo *method)
		UnityEngine_MeshFilter_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *pUVar4;

		if (DAT_1834429dc == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834429dc = '\x01';
		}
		pUVar4 = (UnityEngine_Object_o *)this->meshFilter;
		bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->meshFilter;
			if (pUVar1 == (UnityEngine_MeshFilter_o *)0x0) {
	LAB_1805a2d69:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pUVar4 = (UnityEngine_Object_o *)UnityEngine_MeshFilter__get_sharedMesh(pUVar1);
			bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pUVar1 = this->meshFilter;
				if (pUVar1 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1805a2d69;
				pUVar4 = (UnityEngine_Object_o *)UnityEngine_MeshFilter__get_sharedMesh(pUVar1);
				UnityEngine_Object__DestroyImmediate(pUVar4);
			}
		}
		return;
	}

	// RVA: 0x5A2E50 Offset: 0x5A2250 VA: 0x1805A2E50
	public void .ctor()
	{
		// Ghidra: void Mesh2D___ctor(Mesh2D_o *this, MethodInfo *method)
		float fVar1;

		this->materialScale.x = 1.0;
		this->materialScale.y = 1.0;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->materialOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->materialOffset.y = fVar1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
