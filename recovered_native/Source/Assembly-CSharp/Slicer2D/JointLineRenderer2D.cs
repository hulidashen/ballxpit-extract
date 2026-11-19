// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.JointLineRenderer2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[ExecuteInEditMode]
public class JointLineRenderer2D : MonoBehaviour // TypeDefIndex: 1686
{
	// Fields
	public bool customColor; // 0x20
	public Color color; // 0x24
	public float lineWidth; // 0x34
	private List<Joint2D> joints; // 0x38
	private SmartMaterial material; // 0x40
	private static SmartMaterial staticMaterial; // 0x0
	private VisualMesh visualMesh; // 0x48
	private const float lineOffset = -0.001;

	// Methods

	// RVA: 0x694710 Offset: 0x693B10 VA: 0x180694710
	public SmartMaterial GetMaterial()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_JointLineRenderer2D__GetMaterial(Slicer2D_JointLineRenderer2D_o *this, MethodInfo *method)
		UnityEngine_Material_o *x;
		bool bVar1;
		Slicer2D_SmartMaterial_o *met;
		Slicer2D_SmartMaterial_o *__this_00;

		if (DAT_18344315c == '\0') {
			FUN_1802b54c0();
			DAT_18344315c = '\x01';
		}
		if (this->material != (Slicer2D_SmartMaterial_o *)0x0) {
			x = ((this->material)->fields).material;
			bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar1) goto LAB_1806947cc;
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
	LAB_1806947cc:
		return this->material;
	}

	// RVA: 0x6947E0 Offset: 0x693BE0 VA: 0x1806947E0
	public SmartMaterial GetStaticMaterial()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_JointLineRenderer2D__GetStaticMaterial(Slicer2D_JointLineRenderer2D_o *this, MethodInfo *method)
		UnityEngine_Material_o *x;
		code *pcVar1;
		bool bVar2;
		Slicer2D_SmartMaterial_o *pSVar3;
		Slicer2D_SmartMaterial_o *__this_00;
		UnityEngine_Color_o UStack_18;

		if (DAT_18344315d == '\0') {
			FUN_1802b54c0(&Slicer2D_JointLineRenderer2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344315d = '\x01';
		}
		if (Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial != (Slicer2D_SmartMaterial_o *)0x0) {
			x = (Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial->fields).material;
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) goto LAB_1806948fb;
		}
		if (DAT_183443164 == '\0') {
			FUN_1802b54c0();
			DAT_183443164 = '\x01';
		}
		pSVar3 = Slicer2D_MaterialManager__GetVertexLit();
		__this_00 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
		Slicer2D_SmartMaterial___ctor(__this_00,pSVar3);
		Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial = __this_00;
		thunk_FUN_180331db0(Slicer2D_JointLineRenderer2D_TypeInfo->static_fields,__this_00);
		pSVar3 = Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial;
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
	LAB_1806948fb:
		return Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial;
	}

	// RVA: 0x694920 Offset: 0x693D20 VA: 0x180694920
	public void Start()
	{
		// Ghidra: void Slicer2D_JointLineRenderer2D__Start(Slicer2D_JointLineRenderer2D_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_List_Joint2D__o *pSVar4;
		uint uVar5;

		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		pSVar4 = Joint2D__GetJoints(gameObject);
		this->joints = pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->joints >> 0xc);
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

	// RVA: 0x694950 Offset: 0x693D50 VA: 0x180694950
	public void Update()
	{
		// Ghidra: void Slicer2D_JointLineRenderer2D__Update(Slicer2D_JointLineRenderer2D_o *this, MethodInfo *method)
		System_Collections_Generic_List_Joint2D__o *__this_00;
		UnityEngine_Joint2D_o *__this_01;
		code *pcVar1;
		Il2CppObject *pIVar2;
		bool bVar3;
		MethodInfo *pMVar4;
		UnityEngine_Vector2_Fields UVar5;
		UnityEngine_Vector2_Fields *pUVar6;
		UnityEngine_Vector2_Fields UVar7;
		UnityEngine_Object_o *pUVar8;
		UnityEngine_Component_o *pUVar9;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *__return_storage_ptr__;
		Pair2_o PStack_108;
		undefined auStack_f8 [8];
		undefined8 uStack_f0;
		Il2CppObject *pIStack_e8;
		UnityEngine_Vector2_Fields UStack_d8;
		undefined4 uStack_d0;
		UnityEngine_Vector2_Fields UStack_c8;
		undefined4 uStack_c0;
		UnityEngine_Vector2_Fields UStack_b8;
		undefined4 uStack_b0;
		undefined4 uStack_a8;
		undefined4 uStack_a4;
		int32_t iStack_a0;
		int32_t iStack_9c;
		Il2CppObject *pIStack_98;
		Pair2_Fields PStack_90;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_18344315e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Pair2_TypeInfo);
			DAT_18344315e = '\x01';
		}
		PStack_90 = (Pair2_Fields)ZEXT816(0);
		__this_00 = this->joints;
		if (__this_00 == (System_Collections_Generic_List_Joint2D__o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_f8,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
		uStack_a8 = auStack_f8._0_4_;
		uStack_a4 = auStack_f8._4_4_;
		iStack_a0 = (int32_t)uStack_f0;
		iStack_9c = uStack_f0._4_4_;
		pIStack_98 = pIStack_e8;
		auStack_f8 = (undefined  [8])0x0;
		uStack_f0 = (Il2CppObject *)&uStack_a8;
	LAB_180694a40:
		do {
			do {
				bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
				pIVar2 = pIStack_98;
				if (!bVar3) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_a8,Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
					return;
				}
				if (pIStack_98 == (Il2CppObject *)0x0) goto LAB_180694dc6;
				pUVar8 = (UnityEngine_Object_o *)pIStack_98[1].monitor;
				bVar3 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
			} while (bVar3);
			pUVar8 = (UnityEngine_Object_o *)pIVar2[6].monitor;
			bVar3 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
		} while (bVar3);
		if ((UnityEngine_Behaviour_o *)pIVar2[6].monitor != (UnityEngine_Behaviour_o *)0x0) {
			bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pIVar2[6].monitor);
			if (!bVar3) goto LAB_180694a40;
			pMVar4 = (MethodInfo *)UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor != (UnityEngine_AnchoredJoint2D_o *)0x0) {
				UVar5 = (UnityEngine_Vector2_Fields) UnityEngine_AnchoredJoint2D__get_anchor((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor);
				if (pMVar4 != (MethodInfo *)0x0) {
					uStack_d0 = 0;
					UStack_d8 = UVar5;
					pUVar6 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__TransformPoint(&UStack_78,(UnityEngine_Transform_o *)pMVar4,(UnityEngine_Vector3_o *)&UStack_d8);
					UVar5 = *pUVar6;
					PStack_108.b.x = pUVar6[1].x;
					PStack_108.a.fields = UVar5;
					UVar7 = (UnityEngine_Vector2_Fields) UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,pMVar4);
					if ((UnityEngine_Joint2D_o *)pIVar2[6].monitor != (UnityEngine_Joint2D_o *)0x0) {
						pUVar8 = (UnityEngine_Object_o *)UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)pIVar2[6].monitor);
						bVar3 = UnityEngine_Object__op_Inequality(pUVar8,(UnityEngine_Object_o *)0x0);
						if (!bVar3) {
	LAB_180694c66:
							Pair2___ctor__ICF4((Pair2_o *)&PStack_90,(UnityEngine_Vector2_o)UVar5,(UnityEngine_Vector2_o)UVar7);
							PStack_108.a = PStack_90.a;
							PStack_108.b.x = PStack_90.b.x;
							PStack_108.b.y = PStack_90.b.y;
							Slicer2D_JointLineRenderer2D__Draw(this,&PStack_108);
							goto LAB_180694a40;
						}
						__this_01 = (UnityEngine_Joint2D_o *)pIVar2[6].monitor;
						if (*(int *)&pIVar2[1].klass == 3) {
							if (__this_01 != (UnityEngine_Joint2D_o *)0x0) {
								pUVar9 = (UnityEngine_Component_o *)UnityEngine_Joint2D__get_connectedBody(__this_01);
								if (pUVar9 != (UnityEngine_Component_o *)0x0) {
									pMVar4 = (MethodInfo *)0x0;
									__this_02 = UnityEngine_Component__get_transform(pUVar9);
									UVar7 = (UnityEngine_Vector2_Fields) UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,pMVar4);
									if (__this_02 != (UnityEngine_Transform_o *)0x0) {
										uStack_b0 = 0;
										pUVar6 = &UStack_b8;
										__return_storage_ptr__ = aUStack_58;
										UStack_b8 = UVar7;
	LAB_180694c40:
										pUVar6 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__TransformPoint(__return_storage_ptr__,__this_02,(UnityEngine_Vector3_o *)pUVar6);
										UVar7 = *pUVar6;
										PStack_108.b.x = pUVar6[1].x;
										PStack_108.a.fields = UVar7;
										goto LAB_180694c66;
									}
									goto LAB_180694da3;
								}
								goto LAB_180694da8;
							}
						}
						else {
							if (__this_01 != (UnityEngine_Joint2D_o *)0x0) {
								pUVar9 = (UnityEngine_Component_o *)UnityEngine_Joint2D__get_connectedBody(__this_01);
								if (pUVar9 != (UnityEngine_Component_o *)0x0) {
									__this_02 = UnityEngine_Component__get_transform(pUVar9);
									if ((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor != (UnityEngine_AnchoredJoint2D_o *)0x0) {
										UVar7 = (UnityEngine_Vector2_Fields) UnityEngine_AnchoredJoint2D__get_connectedAnchor((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor);
										if (__this_02 != (UnityEngine_Transform_o *)0x0) {
											uStack_c0 = 0;
											pUVar6 = &UStack_c8;
											__return_storage_ptr__ = &UStack_68;
											UStack_c8 = UVar7;
											goto LAB_180694c40;
										}
										FUN_1802b5710();
									}
									FUN_1802b5710();
								}
								FUN_1802b5710();
							}
							FUN_1802b5710();
	LAB_180694da3:
							FUN_1802b5710();
	LAB_180694da8:
							FUN_1802b5710();
						}
						FUN_1802b5710();
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
	LAB_180694dc6:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6943F0 Offset: 0x6937F0 VA: 0x1806943F0
	public void Draw(Pair2 pair)
	{
		// Ghidra: void Slicer2D_JointLineRenderer2D__Draw(Slicer2D_JointLineRenderer2D_o *this, Pair2_o *pair, MethodInfo *method)
		float lineWidth;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar3;
		Slicer2D_SmartMaterial_o *pSVar4;
		Slicer2D_SmartMaterial_o *pSVar5;
		Slicer2D_VisualMesh_o *pSVar6;
		UnityEngine_Material_o *pUVar7;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Color_o aUStack_38 [3];

		pSVar6 = this->visualMesh;
		lineWidth = this->lineWidth;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_180694709;
		pUVar3 = UnityEngine_Transform__get_position(&UStack_48,__this_00);
		if (pSVar6 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180694709;
		UStack_48.x = 1.0;
		UStack_48.y = 1.0;
		aUStack_38[0].r = pair->a.x;
		aUStack_38[0].g = pair->a.y;
		aUStack_38[0].b = pair->b.x;
		aUStack_38[0].a = pair->b.y;
		UStack_48.z = 1.0;
		Slicer2D_VisualMesh__CreateLine(pSVar6,(Pair2_o *)aUStack_38,&UStack_48,lineWidth,pUVar3->z - 0.001);
		pSVar6 = this->visualMesh;
		if (pSVar6 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180694709;
		Slicer2D_VisualMesh__Export(pSVar6,0);
		if (this->customColor != false) {
			pSVar4 = this->material;
			if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180694709;
			aUStack_38[0].r = this->color.r;
			aUStack_38[0].g = this->color.g;
			aUStack_38[0].b = this->color.b;
			aUStack_38[0].a = this->color.a;
			Slicer2D_SmartMaterial__SetColor(pSVar4,aUStack_38);
			pSVar6 = this->visualMesh;
			if (DAT_18344315c == '\0') {
				FUN_1802b54c0();
				DAT_18344315c = '\x01';
			}
			if (this->material == (Slicer2D_SmartMaterial_o *)0x0) {
	LAB_180694696:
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
				pUVar7 = ((this->material)->fields).material;
				bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
				if (bVar2) goto LAB_180694696;
			}
			pSVar4 = this->material;
			if ((pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) || (pSVar6 == (Slicer2D_VisualMesh_o *)0x0)) goto LAB_180694709;
			pUVar7 = pSVar4->material;
			goto LAB_1806945fa;
		}
		pSVar6 = this->visualMesh;
		if (DAT_18344315d == '\0') {
			FUN_1802b54c0(&Slicer2D_JointLineRenderer2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344315d = '\x01';
		}
		if (Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
	LAB_18069452b:
			if (DAT_183443164 == '\0') {
				FUN_1802b54c0();
				DAT_183443164 = '\x01';
			}
			pSVar4 = Slicer2D_MaterialManager__GetVertexLit();
			pSVar5 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
			Slicer2D_SmartMaterial___ctor(pSVar5,pSVar4);
			Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial = pSVar5;
			thunk_FUN_180331db0(Slicer2D_JointLineRenderer2D_TypeInfo->static_fields,pSVar5);
			pSVar4 = Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial;
			if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180694709;
			aUStack_38[0].r = 0.0;
			aUStack_38[0].g = 0.0;
			aUStack_38[0].b = 0.0;
			aUStack_38[0].a = 1.0;
			Slicer2D_SmartMaterial__SetColor(pSVar4,aUStack_38);
		}
		else {
			pUVar7 = (Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial->fields).material;
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
			if (bVar2) goto LAB_18069452b;
		}
		pSVar4 = Slicer2D_JointLineRenderer2D_TypeInfo->static_fields->staticMaterial;
		if ((pSVar4 != (Slicer2D_SmartMaterial_o *)0x0) && (pSVar6 != (Slicer2D_VisualMesh_o *)0x0)) {
			pUVar7 = pSVar4->material;
	LAB_1806945fa:
			Slicer2D_VisualMesh__Draw(pSVar6,pUVar7,0);
			return;
		}
	LAB_180694709:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x694DE0 Offset: 0x6941E0 VA: 0x180694DE0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_JointLineRenderer2D___ctor(Slicer2D_JointLineRenderer2D_o *this, MethodInfo *method)
		System_Collections_Generic_List_Joint2D__o *__this_00;
		Slicer2D_VisualMesh_o *__this_01;

		if (DAT_18344315f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
			FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
			DAT_18344315f = '\x01';
		}
		this->color.r = 1.0;
		this->color.g = 1.0;
		this->color.b = 1.0;
		this->color.a = 1.0;
		this->lineWidth = 1.0;
		__this_00 = (System_Collections_Generic_List_Joint2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
		this->joints = __this_00;
		thunk_FUN_180331db0(&this->joints);
		__this_01 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
		Slicer2D_VisualMesh___ctor(__this_01);
		this->visualMesh = __this_01;
		thunk_FUN_180331db0(&this->visualMesh);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
