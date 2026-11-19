// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Particle2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Particle2D // TypeDefIndex: 1691
{
	// Fields
	private float speed; // 0x10
	private float rotation; // 0x14
	public VirtualTransform transform; // 0x18
	private static Material material; // 0x0
	private static Mesh mesh; // 0x8
	private static Vector2D vec2D; // 0x10

	// Methods

	// RVA: 0x6967B0 Offset: 0x695BB0 VA: 0x1806967B0
	public void Draw()
	{
		// Ghidra: void Slicer2D_Particle2D__Draw(Slicer2D_Particle2D_o *this, MethodInfo *method)
		VirtualTransform_o *pVVar1;
		UnityEngine_Object_o *x;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		bool bVar19;
		UnityEngine_Matrix4x4_o *pUVar20;
		Slicer2D_VisualMesh_o *__this_00;
		UnityEngine_Mesh_o *pUVar21;
		UnityEngine_Material_o *material;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Quaternion_o UStack_98;
		UnityEngine_Matrix4x4_o aUStack_88 [2];

		if (DAT_183443181 == '\0') {
			FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
			DAT_183443181 = '\x01';
		}
		pVVar1 = this->transform;
		if (pVVar1 != (VirtualTransform_o *)0x0) {
			UStack_b8.x = pVVar1->lossyScale.x;
			UStack_b8.y = pVVar1->lossyScale.y;
			UStack_b8.z = pVVar1->lossyScale.z;
			UStack_a8.x = pVVar1->position.x;
			UStack_a8.y = pVVar1->position.y;
			UStack_98.x = pVVar1->rotation.x;
			UStack_98.y = pVVar1->rotation.y;
			UStack_98.z = pVVar1->rotation.z;
			UStack_98.w = pVVar1->rotation.w;
			UStack_a8.z = pVVar1->position.z;
			pUVar20 = UnityEngine_Matrix4x4__TRS(aUStack_88,&UStack_a8,&UStack_98,&UStack_b8);
			fVar3 = pUVar20->m00;
			fVar4 = pUVar20->m10;
			fVar5 = pUVar20->m20;
			fVar6 = pUVar20->m30;
			fVar7 = pUVar20->m01;
			fVar8 = pUVar20->m11;
			fVar9 = pUVar20->m21;
			fVar10 = pUVar20->m31;
			fVar11 = pUVar20->m02;
			fVar12 = pUVar20->m12;
			fVar13 = pUVar20->m22;
			fVar14 = pUVar20->m32;
			fVar15 = pUVar20->m03;
			fVar16 = pUVar20->m13;
			fVar17 = pUVar20->m23;
			fVar18 = pUVar20->m33;
			if (DAT_183443185 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
				FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
				DAT_183443185 = '\x01';
			}
			x = (UnityEngine_Object_o *)Slicer2D_Particle2D_TypeInfo->static_fields->mesh;
			bVar19 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (bVar19) {
				__this_00 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
				Slicer2D_VisualMesh___ctor(__this_00);
				if (__this_00 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180696a4f;
				Slicer2D_VisualMesh__CreateBox(__this_00,0.25);
				pUVar21 = Slicer2D_VisualMesh__Export(__this_00,0);
				Slicer2D_Particle2D_TypeInfo->static_fields->mesh = pUVar21;
				thunk_FUN_180331db0(&Slicer2D_Particle2D_TypeInfo->static_fields->mesh,pUVar21);
			}
			pUVar21 = Slicer2D_Particle2D_TypeInfo->static_fields->mesh;
			material = Slicer2D_Particle2D__GetMaterial();
			aUStack_88[0].m00 = fVar3;
			aUStack_88[0].m10 = fVar4;
			aUStack_88[0].m20 = fVar5;
			aUStack_88[0].m30 = fVar6;
			aUStack_88[0].m01 = fVar7;
			aUStack_88[0].m11 = fVar8;
			aUStack_88[0].m21 = fVar9;
			aUStack_88[0].m31 = fVar10;
			aUStack_88[0].m02 = fVar11;
			aUStack_88[0].m12 = fVar12;
			aUStack_88[0].m22 = fVar13;
			aUStack_88[0].m32 = fVar14;
			aUStack_88[0].m03 = fVar15;
			aUStack_88[0].m13 = fVar16;
			aUStack_88[0].m23 = fVar17;
			aUStack_88[0].m33 = fVar18;
			UnityEngine_Graphics__DrawMesh(pUVar21,aUStack_88,material,0);
			return;
		}
	LAB_180696a4f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x696E30 Offset: 0x696230 VA: 0x180696E30
	public bool Update()
	{
		// Ghidra: bool Slicer2D_Particle2D__Update(Slicer2D_Particle2D_o *this, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		Vector2D_o *pVVar3;
		VirtualTransform_o *pVVar4;
		code *pcVar5;
		undefined uVar6;
		float fVar7;

		if (DAT_183443182 == '\0') {
			FUN_1802b54c0();
			DAT_183443182 = '\x01';
		}
		fVar2 = this->speed;
		fVar7 = UnityEngine_Time__get_deltaTime();
		this->speed = (1.0 - (fVar7 + fVar7)) * fVar2;
		pVVar3 = Slicer2D_Particle2D_TypeInfo->static_fields->vec2D;
		if (pVVar3 != (Vector2D_o *)0x0) {
			Vector2D__RotToVecItself(pVVar3,(double)(this->rotation * 0.01745329));
			pVVar4 = this->transform;
			if ((pVVar4 != (VirtualTransform_o *)0x0) && (pVVar3 = Slicer2D_Particle2D_TypeInfo->static_fields->vec2D, pVVar3 != (Vector2D_o *)0x0)) {
				pVVar4->position.x = (float)pVVar3->x * this->speed + pVVar4->position.x;
				pVVar4 = this->transform;
				if ((pVVar4 != (VirtualTransform_o *)0x0) && (pVVar3 = Slicer2D_Particle2D_TypeInfo->static_fields->vec2D, pVVar3 != (Vector2D_o *)0x0)) {
					pVVar4->position.y = (float)pVVar3->y * this->speed + pVVar4->position.y;
					pVVar4 = this->transform;
					if (pVVar4 != (VirtualTransform_o *)0x0) {
						fVar2 = pVVar4->lossyScale.x;
						fVar7 = UnityEngine_Time__get_deltaTime();
						pVVar4->lossyScale.x = (1.0 - fVar7 * 5.0) * fVar2;
						pVVar4 = this->transform;
						if (pVVar4 != (VirtualTransform_o *)0x0) {
							fVar2 = pVVar4->lossyScale.y;
							fVar7 = UnityEngine_Time__get_deltaTime();
							pVVar4->lossyScale.y = (1.0 - fVar7 * 5.0) * fVar2;
							pVVar4 = this->transform;
							if (pVVar4 != (VirtualTransform_o *)0x0) {
								pfVar1 = &pVVar4->lossyScale.y;
								return 0.05 < *pfVar1 || *pfVar1 == 0.05;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
	}

	// RVA: 0x696630 Offset: 0x695A30 VA: 0x180696630
	public static Particle2D Create(float rotation, Vector3 position)
	{
		// Ghidra: Slicer2D_Particle2D_o * Slicer2D_Particle2D__Create(float rotation, UnityEngine_Vector3_o *position, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		int32_t iVar5;
		int32_t iVar6;
		Slicer2D_Particle2D_o *pSVar7;
		VirtualTransform_o *pVVar8;
		UnityEngine_Quaternion_o *pUVar9;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Quaternion_o aUStack_38 [3];

		if (DAT_183443183 == '\0') {
			FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
			DAT_183443183 = '\x01';
		}
		pSVar7 = (Slicer2D_Particle2D_o *)thunk_FUN_1802f0450(Slicer2D_Particle2D_TypeInfo);
		if (DAT_183443186 == '\0') {
			FUN_1802b54c0(&VirtualTransform_TypeInfo);
			DAT_183443186 = '\x01';
		}
		pSVar7->speed = 0.25;
		pVVar8 = (VirtualTransform_o *)thunk_FUN_1802f0450(VirtualTransform_TypeInfo);
		VirtualTransform___ctor(pVVar8);
		pSVar7->transform = pVVar8;
		thunk_FUN_180331db0(&pSVar7->transform);
		Mathk__Log__ICF1633((Il2CppObject *)pSVar7);
		pVVar8 = pSVar7->transform;
		pSVar7->rotation = rotation;
		pSVar7->speed = 0.025;
		iVar5 = UnityEngine_Random__Range__ICF2(5,0xf);
		iVar6 = UnityEngine_Random__Range__ICF2(5,0xf);
		if (pVVar8 != (VirtualTransform_o *)0x0) {
			UStack_48.z = rotation * 0.01745329;
			pVVar8->lossyScale.x = (float)(int)CONCAT44((float)iVar6,(float)iVar5);
			pVVar8->lossyScale.y = (float)(int)(CONCAT44((float)iVar6,(float)iVar5) >> 0x20);
			pVVar8->lossyScale.z = 1.0;
			pVVar8 = pSVar7->transform;
			UStack_48.x = 0.0;
			UStack_48.y = 0.0;
			pUVar9 = UnityEngine_Quaternion__Internal_FromEulerRad(aUStack_38,&UStack_48);
			fVar1 = pUVar9->y;
			fVar3 = pUVar9->z;
			fVar4 = pUVar9->w;
			if (pVVar8 != (VirtualTransform_o *)0x0) {
				pVVar8->rotation.x = pUVar9->x;
				pVVar8->rotation.y = fVar1;
				pVVar8->rotation.z = fVar3;
				pVVar8->rotation.w = fVar4;
				pVVar8 = pSVar7->transform;
				if (pVVar8 != (VirtualTransform_o *)0x0) {
					fVar1 = position->z;
					fVar3 = position->y;
					pVVar8->position.x = position->x;
					pVVar8->position.y = fVar3;
					pVVar8->position.z = fVar1;
					return pSVar7;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar7 = (Slicer2D_Particle2D_o *)(*pcVar2)();
		return pSVar7;
	}

	// RVA: 0x696A60 Offset: 0x695E60 VA: 0x180696A60
	public static Material GetMaterial()
	{
		// Ghidra: UnityEngine_Material_o * Slicer2D_Particle2D__GetMaterial(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		Slicer2D_SmartMaterial_o *pSVar3;
		Slicer2D_SmartMaterial_o *this;
		UnityEngine_Texture_o *value;
		UnityEngine_Material_o *pUVar4;

		if (DAT_183443184 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Resources_Load<Texture>__);
			FUN_1802b54c0(&StringLiteral_12132/*"Sprites/Flare"*/);
			DAT_183443184 = '\x01';
		}
		pUVar4 = Slicer2D_Particle2D_TypeInfo->static_fields->material;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
		if (!bVar2) goto LAB_180696c9c;
		if (DAT_183443165 == '\0') {
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			DAT_183443165 = '\x01';
		}
		if (DAT_183443161 == '\0') {
			FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16371/*"Mobile/Particles/Additive"*/);
			DAT_183443161 = '\x01';
		}
		if (Slicer2D_MaterialManager_TypeInfo->static_fields->additive == (Slicer2D_SmartMaterial_o *)0x0) {
	LAB_180696b9d:
			pSVar3 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
			Slicer2D_SmartMaterial___ctor(pSVar3,"Mobile/Particles/Additive");
			Slicer2D_MaterialManager_TypeInfo->static_fields->additive = pSVar3;
			thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->additive,pSVar3);
		}
		else {
			pUVar4 = (Slicer2D_MaterialManager_TypeInfo->static_fields->additive->fields).material;
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
			if (bVar2) goto LAB_180696b9d;
		}
		pSVar3 = Slicer2D_MaterialManager_TypeInfo->static_fields->additive;
		this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(this,pSVar3);
		if (this != (Slicer2D_SmartMaterial_o *)0x0) {
			pUVar4 = this->material;
			Slicer2D_Particle2D_TypeInfo->static_fields->material = pUVar4;
			thunk_FUN_180331db0(Slicer2D_Particle2D_TypeInfo->static_fields,pUVar4);
			pUVar4 = Slicer2D_Particle2D_TypeInfo->static_fields->material;
			value = (UnityEngine_Texture_o *)UnityEngine_Resources__Load<object> ("Sprites/Flare",(MethodInfo_9C6420 *)Method_UnityEngine_Resources_Load<Texture>__);
			if (pUVar4 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__set_mainTexture(pUVar4,value);
	LAB_180696c9c:
				return Slicer2D_Particle2D_TypeInfo->static_fields->material;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar4 = (UnityEngine_Material_o *)(*pcVar1)();
		return pUVar4;
	}

	// RVA: 0x696CE0 Offset: 0x6960E0 VA: 0x180696CE0
	public static Mesh GetMesh()
	{
		// Ghidra: UnityEngine_Mesh_o * Slicer2D_Particle2D__GetMesh(MethodInfo *method)
		UnityEngine_Object_o *x;
		code *pcVar1;
		bool bVar2;
		Slicer2D_VisualMesh_o *this;
		UnityEngine_Mesh_o *pUVar3;

		if (DAT_183443185 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
			FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
			DAT_183443185 = '\x01';
		}
		x = (UnityEngine_Object_o *)Slicer2D_Particle2D_TypeInfo->static_fields->mesh;
		bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			this = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
			Slicer2D_VisualMesh___ctor(this);
			if (this == (Slicer2D_VisualMesh_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pUVar3 = (UnityEngine_Mesh_o *)(*pcVar1)();
				return pUVar3;
			}
			Slicer2D_VisualMesh__CreateBox(this,0.25);
			pUVar3 = Slicer2D_VisualMesh__Export(this,0);
			Slicer2D_Particle2D_TypeInfo->static_fields->mesh = pUVar3;
			thunk_FUN_180331db0(&Slicer2D_Particle2D_TypeInfo->static_fields->mesh,pUVar3);
		}
		return Slicer2D_Particle2D_TypeInfo->static_fields->mesh;
	}

	// RVA: 0x6970A0 Offset: 0x6964A0 VA: 0x1806970A0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Particle2D___ctor(Slicer2D_Particle2D_o *this, MethodInfo *method)
		VirtualTransform_o *__this_00;

		if (DAT_183443186 == '\0') {
			FUN_1802b54c0(&VirtualTransform_TypeInfo);
			DAT_183443186 = '\x01';
		}
		this->speed = 0.25;
		__this_00 = (VirtualTransform_o *)thunk_FUN_1802f0450(VirtualTransform_TypeInfo);
		VirtualTransform___ctor(__this_00);
		this->transform = __this_00;
		thunk_FUN_180331db0(&this->transform);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x696FF0 Offset: 0x6963F0 VA: 0x180696FF0
	private static void .cctor()
	{
		// Ghidra: void Slicer2D_Particle2D___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Vector2D_o *pVVar4;
		uint uVar5;

		if (DAT_183443187 == '\0') {
			FUN_1802b54c0(&Slicer2D_Particle2D_TypeInfo);
			DAT_183443187 = '\x01';
		}
		Slicer2D_Particle2D_TypeInfo->static_fields->material = (UnityEngine_Material_o *)0x0;
		thunk_FUN_180331db0(Slicer2D_Particle2D_TypeInfo->static_fields,0);
		Slicer2D_Particle2D_TypeInfo->static_fields->mesh = (UnityEngine_Mesh_o *)0x0;
		thunk_FUN_180331db0(&Slicer2D_Particle2D_TypeInfo->static_fields->mesh,0);
		pVVar4 = Vector2D__Zero();
		Slicer2D_Particle2D_TypeInfo->static_fields->vec2D = pVVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&Slicer2D_Particle2D_TypeInfo->static_fields->vec2D >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
