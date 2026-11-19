// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DComponents
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DComponents // TypeDefIndex: 1679
{
	// Methods

	// RVA: 0x67FFF0 Offset: 0x67F3F0 VA: 0x18067FFF0
	public static void CopyRigidbody2D(Rigidbody2D originalRigidBody, Slicer2D slicer, Polygon2D id, double originArea)
	{
		// Ghidra: void Slicer2D_Slicer2DComponents__CopyRigidbody2D(UnityEngine_Rigidbody2D_o *originalRigidBody, Slicer2D_Slicer2D_o *slicer, Polygon2D_o *id, double originArea, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Rigidbody2D_o *this;
		UnityEngine_Vector2_o UVar4;
		UnityEngine_PhysicsMaterial2D_o *value;
		UnityEngine_Transform_o *transform;
		Polygon2D_o *__this_00;
		float fVar5;
		double dVar6;

		if (DAT_183443145 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443145 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)originalRigidBody);
		if (bVar2) {
			if (((slicer == (Slicer2D_Slicer2D_o *)0x0) || (this = Slicer2D_Slicer2D__GetRigibody(slicer),originalRigidBody == (UnityEngine_Rigidbody2D_o *)0x0)) || (UVar4 = UnityEngine_Rigidbody2D__get_position(originalRigidBody),this == (UnityEngine_Rigidbody2D_o *)0x0)) {
	LAB_180680206:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UnityEngine_Rigidbody2D__set_position(this,UVar4);
			bVar2 = UnityEngine_Rigidbody2D__get_isKinematic(originalRigidBody);
			UnityEngine_Rigidbody2D__set_isKinematic(this,bVar2);
			UVar4 = UnityEngine_Rigidbody2D__get_velocity__ICF2(originalRigidBody);
			UnityEngine_Rigidbody2D__set_linearVelocity(this,UVar4);
			fVar5 = UnityEngine_Rigidbody2D__get_linearDamping(originalRigidBody);
			UnityEngine_Rigidbody2D__set_linearDamping(this,fVar5);
			fVar5 = UnityEngine_Rigidbody2D__get_angularVelocity(originalRigidBody);
			UnityEngine_Rigidbody2D__set_angularVelocity(this,fVar5);
			fVar5 = UnityEngine_Rigidbody2D__get_angularDamping(originalRigidBody);
			UnityEngine_Rigidbody2D__set_angularDamping(this,fVar5);
			iVar3 = UnityEngine_Rigidbody2D__get_constraints(originalRigidBody);
			UnityEngine_Rigidbody2D__set_constraints(this,iVar3);
			fVar5 = UnityEngine_Rigidbody2D__get_gravityScale(originalRigidBody);
			UnityEngine_Rigidbody2D__set_gravityScale(this,fVar5);
			iVar3 = UnityEngine_Rigidbody2D__get_collisionDetectionMode(originalRigidBody);
			UnityEngine_Rigidbody2D__set_collisionDetectionMode(this,iVar3);
			value = UnityEngine_Rigidbody2D__get_sharedMaterial(originalRigidBody);
			UnityEngine_Rigidbody2D__set_sharedMaterial(this,value);
			if (slicer->recalculateMass == false) {
				fVar5 = UnityEngine_Rigidbody2D__get_mass(originalRigidBody);
				UnityEngine_Rigidbody2D__set_mass(this,fVar5);
			}
			else {
				transform = UnityEngine_Component__get_transform((UnityEngine_Component_o *)slicer);
				if ((id == (Polygon2D_o *)0x0) || (__this_00 = Polygon2D__ToLocalSpace(id,transform),__this_00 == (Polygon2D_o *)0x0)) goto LAB_180680206;
				dVar6 = Polygon2D__GetArea(__this_00);
				fVar5 = UnityEngine_Rigidbody2D__get_mass(originalRigidBody);
				UnityEngine_Rigidbody2D__set_mass(this,(float)((double)(float)dVar6 / originArea) * fVar5);
			}
		}
		return;
	}

	// RVA: 0x680210 Offset: 0x67F610 VA: 0x180680210
	public static void Copy(Slicer2D slicer, GameObject gObject)
	{
		// Ghidra: void Slicer2D_Slicer2DComponents__Copy(Slicer2D_Slicer2D_o *slicer, UnityEngine_GameObject_o *gObject, MethodInfo *method)
		UnityEngine_Object_o *x;
		System_Reflection_FieldInfo_o *this;
		UnityEngine_Behaviour_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *__this_02;
		System_Object_array *pSVar3;
		System_Type_o *pSVar4;
		System_String_o *a;
		System_Reflection_FieldInfo_array *pSVar5;
		UnityEngine_Component_o *obj;
		Il2CppObject *value;
		UnityEngine_Joint2D_o *__this_03;
		UnityEngine_Rigidbody2D_o *value_00;
		System_Object_array *pSVar6;
		Il2CppObject **ppIVar7;
		System_Type_o *__this_04;
		System_String_o *b;
		uint uVar8;
		UnityEngine_Object_o *__this_05;
		uint uVar9;
		Il2CppObject **ppIVar10;
		System_Reflection_FieldInfo_o **ppSVar11;

		if (DAT_183443146 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<Behaviour>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<SpringJoint2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponentsInChildren<Behaviour>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<Component>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_SpringJoint2D_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6273/*"UnityEngine.EdgeCollider2D"*/);
			FUN_1802b54c0(&StringLiteral_6322/*"UnityEngine.Transform"*/);
			FUN_1802b54c0(&StringLiteral_6245/*"UnityEngine.BoxCollider2D"*/);
			FUN_1802b54c0(&StringLiteral_6252/*"UnityEngine.CapsuleCollider2D"*/);
			FUN_1802b54c0(&StringLiteral_6259/*"UnityEngine.CircleCollider2D"*/);
			FUN_1802b54c0(&StringLiteral_6294/*"UnityEngine.PolygonCollider2D"*/);
			FUN_1802b54c0(&StringLiteral_6315/*"UnityEngine.SpriteRenderer"*/);
			FUN_1802b54c0(&StringLiteral_6308/*"UnityEngine.SpringJoint2D"*/);
			FUN_1802b54c0(&StringLiteral_6231/*"UnityEngine.Animator"*/);
			DAT_183443146 = '\x01';
		}
		if ((slicer != (Slicer2D_Slicer2D_o *)0x0) && (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)slicer),__this_02 != (UnityEngine_GameObject_o *)0x0)) {
			pSVar3 = UnityEngine_GameObject__GetComponents<object> (__this_02,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<Component>__);
			uVar9 = 0;
			if (pSVar3 != (System_Object_array *)0x0) {
				ppIVar7 = pSVar3->m_Items;
				for (; (int)uVar9 < *(int *)&pSVar3->max_length; uVar9 = uVar9 + 1) {
					if (*(uint *)&pSVar3->max_length <= uVar9) goto LAB_180680736;
					x = (UnityEngine_Object_o *)*ppIVar7;
					bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
					if (!bVar2) {
						if ((x == (UnityEngine_Object_o *)0x0) || (pSVar4 = System_Object__GetType((Il2CppObject *)x),pSVar4 == (System_Type_o *)0x0)) goto LAB_18068073c;
						a = (System_String_o *)pSVar4->ToString() /*virtual slot 3*/;
						bVar2 = System_String__Equals__ICF2(a,"UnityEngine.Transform");
						if (((!bVar2) && (((bVar2 = System_String__Equals__ICF2(a,"UnityEngine.PolygonCollider2D"), !bVar2 && (bVar2 = System_String__Equals__ICF2(a,"UnityEngine.EdgeCollider2D"),!bVar2)) && (bVar2 = System_String__Equals__ICF2(a,"UnityEngine.BoxCollider2D"), !bVar2)))) && ((bVar2 = System_String__Equals__ICF2(a,"UnityEngine.CircleCollider2D"),!bVar2 && (bVar2 = System_String__Equals__ICF2(a,"UnityEngine.CapsuleCollider2D"), !bVar2)))) {
							uVar8 = slicer->textureType;
							b = "UnityEngine.SpriteRenderer";
							if (uVar8 < 2) {
	LAB_1806804a1:
								bVar2 = System_String__Equals__ICF2(a,b);
								if (bVar2) goto LAB_1806805d8;
							}
							else if (uVar8 == 4) {
								bVar2 = System_String__Equals__ICF2(a,"UnityEngine.SpriteRenderer");
								b = "UnityEngine.Animator";
								if (bVar2) goto LAB_1806805d8;
								goto LAB_1806804a1;
							}
							bVar2 = System_String__Equals__ICF2(a,"UnityEngine.SpringJoint2D");
							if (bVar2) {
								__this_05 = (UnityEngine_Object_o *)0x0;
								if (x->klass == (UnityEngine_Object_c *)UnityEngine_SpringJoint2D_TypeInfo) {
									__this_05 = x;
								}
								if (__this_05 == (UnityEngine_Object_o *)0x0) {
									FUN_1802b4830(x);
									pcVar1 = (code *)swi(3);
									(*pcVar1)();
									return;
								}
								if (gObject == (UnityEngine_GameObject_o *)0x0) goto LAB_18068073c;
								__this_03 = (UnityEngine_Joint2D_o *)UnityEngine_GameObject__AddComponent<object> (gObject,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<SpringJoint2D>__);
								value_00 = UnityEngine_Joint2D__get_connectedBody((UnityEngine_Joint2D_o *)__this_05);
								if (__this_03 == (UnityEngine_Joint2D_o *)0x0) goto LAB_18068073c;
								UnityEngine_Joint2D__set_connectedBody(__this_03,value_00);
							}
							else {
								if (gObject == (UnityEngine_GameObject_o *)0x0) goto LAB_18068073c;
								UnityEngine_GameObject__AddComponent__ICF2(gObject,pSVar4);
								pSVar5 = System_Type__GetFields(pSVar4);
								uVar8 = 0;
								ppSVar11 = pSVar5->m_Items;
								if (pSVar5 == (System_Reflection_FieldInfo_array *)0x0) goto LAB_18068073c;
								for (; (int)uVar8 < (int)*(uint *)&pSVar5->max_length; uVar8 = uVar8 + 1) {
									if (*(uint *)&pSVar5->max_length <= uVar8) goto LAB_180680736;
									this = *ppSVar11;
									obj = UnityEngine_GameObject__GetComponent(gObject,pSVar4);
									if (this == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18068073c;
									value = (Il2CppObject *)this->unknown(x) /*virtual slot 25*/;
									System_Reflection_FieldInfo__SetValue(this,(Il2CppObject *)obj,value);
									ppSVar11 = ppSVar11 + 1;
								}
							}
						}
					}
	LAB_1806805d8:
					ppIVar7 = ppIVar7 + 1;
				}
				if (gObject != (UnityEngine_GameObject_o *)0x0) {
					pSVar3 = UnityEngine_GameObject__GetComponentsInChildren<object> (gObject,(MethodInfo_9019E0 *)Method_UnityEngine_GameObject_GetComponentsInChildren<Behaviour>__);
					pSVar6 = UnityEngine_Component__GetComponentsInChildren<object> ((UnityEngine_Component_o *)slicer,(MethodInfo_8B6C20 *)Method_UnityEngine_Component_GetComponentsInChildren<Behaviour>__);
					uVar9 = 0;
					if (pSVar3 != (System_Object_array *)0x0) {
						ppIVar7 = pSVar3->m_Items;
						do {
							if (*(int *)&pSVar3->max_length <= (int)uVar9) {
								return;
							}
							if (*(uint *)&pSVar3->max_length <= uVar9) {
	LAB_180680736:
								FUN_1802b5700();
								pcVar1 = (code *)swi(3);
								(*pcVar1)();
								return;
							}
							__this_00 = (UnityEngine_Behaviour_o *)*ppIVar7;
							if (__this_00 == (UnityEngine_Behaviour_o *)0x0) break;
							pSVar4 = System_Object__GetType((Il2CppObject *)__this_00);
							uVar8 = 0;
							ppIVar10 = pSVar6->m_Items;
							if (pSVar6 == (System_Object_array *)0x0) break;
							for (; (int)uVar8 < (int)*(uint *)&pSVar6->max_length; uVar8 = uVar8 + 1) {
								if (*(uint *)&pSVar6->max_length <= uVar8) goto LAB_180680736;
								__this_01 = (UnityEngine_Behaviour_o *)*ppIVar10;
								if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18068073c;
								__this_04 = System_Object__GetType((Il2CppObject *)__this_01);
								if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
									il2cpp_runtime_class_init();
								}
								bVar2 = System_Object__Equals__ICF25((Il2CppObject *)__this_04,(Il2CppObject *)pSVar4);
								if (bVar2) {
									bVar2 = UnityEngine_Behaviour__get_enabled(__this_01);
									UnityEngine_Behaviour__set_enabled(__this_00,bVar2);
									break;
								}
								ppIVar10 = ppIVar10 + 1;
							}
							uVar9 = uVar9 + 1;
							ppIVar7 = ppIVar7 + 1;
						} while( true );
					}
				}
			}
		}
	LAB_18068073c:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
