// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.ColliderLineRenderer2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[ExecuteInEditMode]
public class ColliderLineRenderer2D : MonoBehaviour // TypeDefIndex: 1685
{
	// Fields
	public bool customColor; // 0x20
	public Color color; // 0x24
	public float lineWidth; // 0x34
	private VisualMesh visualMesh; // 0x38
	private Polygon2D polygon; // 0x40
	private float lineWidthSet; // 0x48
	private SmartMaterial material; // 0x50
	private static SmartMaterial staticMaterial; // 0x0
	public bool drawEdgeCollider; // 0x58
	private const float lineOffset = -0.01;

	// Methods

	// RVA: 0x6856D0 Offset: 0x684AD0 VA: 0x1806856D0
	public SmartMaterial GetMaterial()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_ColliderLineRenderer2D__GetMaterial(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		UnityEngine_Material_o *x;
		bool bVar1;
		Slicer2D_SmartMaterial_o *met;
		Slicer2D_SmartMaterial_o *__this_00;

		if (DAT_183443157 == '\0') {
			FUN_1802b54c0();
			DAT_183443157 = '\x01';
		}
		if (this->material != (Slicer2D_SmartMaterial_o *)0x0) {
			x = ((this->material)->fields).material;
			bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar1) goto LAB_18068578c;
		}
		if (DAT_183443164 == '\0') {
			FUN_1802b54c0();
			DAT_183443164 = '\x01';
		}
		met = Slicer2D_MaterialManager__GetVertexLit();
		__this_00 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(__this_00,met);
		this->material = __this_00;
		thunk_FUN_180331db0(&this->material,__this_00);
	LAB_18068578c:
		return this->material;
	}

	// RVA: 0x685820 Offset: 0x684C20 VA: 0x180685820
	public SmartMaterial GetStaticMaterial()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_ColliderLineRenderer2D__GetStaticMaterial(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		UnityEngine_Material_o *x;
		code *pcVar1;
		bool bVar2;
		Slicer2D_SmartMaterial_o *pSVar3;
		Slicer2D_SmartMaterial_o *__this_00;
		UnityEngine_Color_o UStack_18;

		if (DAT_183443158 == '\0') {
			FUN_1802b54c0(&Slicer2D_ColliderLineRenderer2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443158 = '\x01';
		}
		if (Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial != (Slicer2D_SmartMaterial_o *)0x0) {
			x = (Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial->fields).material;
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) goto LAB_18068593b;
		}
		if (DAT_183443164 == '\0') {
			FUN_1802b54c0();
			DAT_183443164 = '\x01';
		}
		pSVar3 = Slicer2D_MaterialManager__GetVertexLit();
		__this_00 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(__this_00,pSVar3);
		Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial = __this_00;
		thunk_FUN_180331db0(Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields,__this_00);
		pSVar3 = Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial;
		if (pSVar3 == (Slicer2D_SmartMaterial_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar3 = (Slicer2D_SmartMaterial_o *)(*pcVar1)();
			return pSVar3;
		}
		UStack_18.r = 0.0;
		UStack_18.g = 0.0;
		UStack_18.b = 0.0;
		UStack_18.a = 1.0;
		Slicer2D_SmartMaterial__SetColor(pSVar3,&UStack_18);
	LAB_18068593b:
		return Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial;
	}

	// RVA: 0x685960 Offset: 0x684D60 VA: 0x180685960
	private void Start()
	{
		// Ghidra: void Slicer2D_ColliderLineRenderer2D__Start__ICF2(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->polygon = (Polygon2D_o *)0x0;
		thunk_FUN_180331db0(&this->polygon);
		Slicer2D_ColliderLineRenderer2D__GenerateMesh(this);
		Slicer2D_ColliderLineRenderer2D__Draw(this);
		return;
	}

	// RVA: 0x685960 Offset: 0x684D60 VA: 0x180685960
	public void Initialize()
	{
		// Ghidra: void Slicer2D_ColliderLineRenderer2D__Start__ICF2(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->polygon = (Polygon2D_o *)0x0;
		thunk_FUN_180331db0(&this->polygon);
		Slicer2D_ColliderLineRenderer2D__GenerateMesh(this);
		Slicer2D_ColliderLineRenderer2D__Draw(this);
		return;
	}

	// RVA: 0x6859F0 Offset: 0x684DF0 VA: 0x1806859F0
	private void OnDestroy()
	{
		// Ghidra: void Slicer2D_ColliderLineRenderer2D__OnDestroy(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		Slicer2D_VisualMesh_o *pSVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *pUVar4;

		if (DAT_183443159 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443159 = '\x01';
		}
		bVar3 = UnityEngine_Application__get_isPlaying();
		if (!bVar3) {
			return;
		}
		pSVar1 = this->visualMesh;
		if (pSVar1 != (Slicer2D_VisualMesh_o *)0x0) {
			pUVar4 = (UnityEngine_Object_o *)Slicer2D_VisualMesh__GetMesh(pSVar1,0);
			bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return;
			}
			pSVar1 = this->visualMesh;
			if (pSVar1 != (Slicer2D_VisualMesh_o *)0x0) {
				pUVar4 = (UnityEngine_Object_o *)Slicer2D_VisualMesh__GetMesh(pSVar1,0);
				UnityEngine_Object__Destroy(pUVar4);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6859A0 Offset: 0x684DA0 VA: 0x1806859A0
	public void LateUpdate()
	{
		// Ghidra: void Slicer2D_ColliderLineRenderer2D__LateUpdate(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		float *pfVar1;

		if (this->lineWidth != this->lineWidthSet) {
			pfVar1 = &this->lineWidth;
			if (*pfVar1 <= 0.01 && *pfVar1 != 0.01) {
				this->lineWidth = 0.01;
			}
			Slicer2D_ColliderLineRenderer2D__GenerateMesh(this);
		}
		Slicer2D_ColliderLineRenderer2D__Draw(this);
		return;
	}

	// RVA: 0x6857A0 Offset: 0x684BA0 VA: 0x1806857A0
	public Polygon2D GetPolygon()
	{
		// Ghidra: Polygon2D_o * Slicer2D_ColliderLineRenderer2D__GetPolygon(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_List_Polygon2D__o *__this_00;
		Polygon2D_o *pPVar2;

		if (DAT_18344315a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			DAT_18344315a = '\x01';
		}
		if (this->polygon == (Polygon2D_o *)0x0) {
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			__this_00 = Polygon2DList__CreateFromGameObject(gameObject);
			if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pPVar2 = (Polygon2D_o *)(*pcVar1)();
				return pPVar2;
			}
			pPVar2 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			this->polygon = pPVar2;
			thunk_FUN_180331db0(&this->polygon,pPVar2);
		}
		return this->polygon;
	}

	// RVA: 0x6855E0 Offset: 0x6849E0 VA: 0x1806855E0
	public void GenerateMesh()
	{
		// Ghidra: void Slicer2D_ColliderLineRenderer2D__GenerateMesh(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		Slicer2D_VisualMesh_o *pSVar1;
		code *pcVar2;
		UnityEngine_Transform_o *transform;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_List_Polygon2D__o *__this_00;
		Polygon2D_o *pPVar3;

		pSVar1 = this->visualMesh;
		this->lineWidthSet = this->lineWidth;
		transform = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_18344315a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			DAT_18344315a = '\x01';
		}
		if (this->polygon == (Polygon2D_o *)0x0) {
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			__this_00 = Polygon2DList__CreateFromGameObject(gameObject);
			if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1806856c0;
			pPVar3 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			this->polygon = pPVar3;
			thunk_FUN_180331db0(&this->polygon,pPVar3);
		}
		if (pSVar1 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__CreatePolygon(pSVar1,transform,this->polygon,-0.01,this->lineWidth,this->drawEdgeCollider == false);
			pSVar1 = this->visualMesh;
			if (pSVar1 != (Slicer2D_VisualMesh_o *)0x0) {
				Slicer2D_VisualMesh__Export(pSVar1,0);
				return;
			}
		}
	LAB_1806856c0:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x685380 Offset: 0x684780 VA: 0x180685380
	public void Draw()
	{
		// Ghidra: void Slicer2D_ColliderLineRenderer2D__Draw(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		UnityEngine_Material_o *pUVar1;
		Slicer2D_VisualMesh_o *__this_00;
		code *pcVar2;
		bool bVar3;
		Slicer2D_SmartMaterial_o *pSVar4;
		Slicer2D_SmartMaterial_o *pSVar5;
		UnityEngine_Transform_o *transform;
		UnityEngine_Color_o UStack_18;

		if (this->customColor == false) {
			if (DAT_183443158 == '\0') {
				FUN_1802b54c0(&Slicer2D_ColliderLineRenderer2D_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183443158 = '\x01';
			}
			if (Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
	LAB_180685409:
				if (DAT_183443164 == '\0') {
					FUN_1802b54c0();
					DAT_183443164 = '\x01';
				}
				pSVar4 = Slicer2D_MaterialManager__GetVertexLit();
				pSVar5 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
				Slicer2D_SmartMaterial___ctor(pSVar5,pSVar4);
				Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial = pSVar5;
				thunk_FUN_180331db0(Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields,pSVar5);
				pSVar4 = Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial;
				if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_1806855cf;
				UStack_18.r = 0.0;
				UStack_18.g = 0.0;
				UStack_18.b = 0.0;
				UStack_18.a = 1.0;
				Slicer2D_SmartMaterial__SetColor(pSVar4,&UStack_18);
			}
			else {
				pUVar1 = (Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial->fields).material;
				bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
				if (bVar3) goto LAB_180685409;
			}
			pSVar4 = Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial;
			if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) {
				return;
			}
		}
		else {
			if (DAT_183443157 == '\0') {
				FUN_1802b54c0();
				DAT_183443157 = '\x01';
			}
			if (this->material == (Slicer2D_SmartMaterial_o *)0x0) {
	LAB_180685551:
				if (DAT_183443164 == '\0') {
					FUN_1802b54c0();
					DAT_183443164 = '\x01';
				}
				pSVar4 = Slicer2D_MaterialManager__GetVertexLit();
				pSVar5 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
				Slicer2D_SmartMaterial___ctor(pSVar5,pSVar4);
				this->material = pSVar5;
				thunk_FUN_180331db0(&this->material,pSVar5);
			}
			else {
				pUVar1 = ((this->material)->fields).material;
				bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
				if (bVar3) goto LAB_180685551;
			}
			pSVar4 = this->material;
			if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) {
				return;
			}
			UStack_18.r = this->color.r;
			UStack_18.g = this->color.g;
			UStack_18.b = this->color.b;
			UStack_18.a = this->color.a;
			Slicer2D_SmartMaterial__SetColor(pSVar4,&UStack_18);
		}
		__this_00 = this->visualMesh;
		transform = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (Slicer2D_VisualMesh_o *)0x0) {
			Slicer2D_VisualMesh__Draw(__this_00,transform,pSVar4->material,0);
			return;
		}
	LAB_1806855cf:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x685AE0 Offset: 0x684EE0 VA: 0x180685AE0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_ColliderLineRenderer2D___ctor(Slicer2D_ColliderLineRenderer2D_o *this, MethodInfo *method)
		Slicer2D_VisualMesh_o *__this_00;

		if (DAT_18344315b == '\0') {
			FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
			DAT_18344315b = '\x01';
		}
		this->color.r = 1.0;
		this->color.g = 1.0;
		this->color.b = 1.0;
		this->color.a = 1.0;
		this->lineWidth = 1.0;
		__this_00 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
		Slicer2D_VisualMesh___ctor(__this_00);
		this->visualMesh = __this_00;
		thunk_FUN_180331db0(&this->visualMesh);
		this->lineWidthSet = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
