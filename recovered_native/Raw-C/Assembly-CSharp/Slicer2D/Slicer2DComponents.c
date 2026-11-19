/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DComponents :: public static void CopyRigidbody2D(Rigidbody2D originalRigidBody, Slicer2D slicer, Polygon2D id, double originArea) { } | RVA 0x67FFF0 | VA 0x18067FFF0 | Ghidra 函数: Slicer2D.Slicer2DComponents$$CopyRigidbody2D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComponents__CopyRigidbody2D
               (UnityEngine_Rigidbody2D_o *originalRigidBody,Slicer2D_Slicer2D_o *slicer,
               Polygon2D_o *id,double originArea,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Rigidbody2D_o *__this;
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
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Implicit
                    ((UnityEngine_Object_o *)originalRigidBody,(MethodInfo *)0x0);
  if (bVar2) {
    if (((slicer == (Slicer2D_Slicer2D_o *)0x0) ||
        (__this = Slicer2D_Slicer2D__GetRigibody(slicer,(MethodInfo *)0x0),
        originalRigidBody == (UnityEngine_Rigidbody2D_o *)0x0)) ||
       (UVar4 = UnityEngine_Rigidbody2D__get_position(originalRigidBody,(MethodInfo *)0x0),
       __this == (UnityEngine_Rigidbody2D_o *)0x0)) {
LAB_180680206:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_Rigidbody2D__set_position(__this,UVar4,(MethodInfo *)0x0);
    bVar2 = UnityEngine_Rigidbody2D__get_isKinematic(originalRigidBody,(MethodInfo *)0x0);
    UnityEngine_Rigidbody2D__set_isKinematic(__this,bVar2,(MethodInfo *)0x0);
    UVar4 = UnityEngine_Rigidbody2D__get_velocity__ICF2(originalRigidBody,(MethodInfo *)0x0);
    UnityEngine_Rigidbody2D__set_linearVelocity(__this,UVar4,(MethodInfo *)0x0);
    fVar5 = UnityEngine_Rigidbody2D__get_linearDamping(originalRigidBody,(MethodInfo *)0x0);
    UnityEngine_Rigidbody2D__set_linearDamping(__this,fVar5,(MethodInfo *)0x0);
    fVar5 = UnityEngine_Rigidbody2D__get_angularVelocity(originalRigidBody,(MethodInfo *)0x0);
    UnityEngine_Rigidbody2D__set_angularVelocity(__this,fVar5,(MethodInfo *)0x0);
    fVar5 = UnityEngine_Rigidbody2D__get_angularDamping(originalRigidBody,(MethodInfo *)0x0);
    UnityEngine_Rigidbody2D__set_angularDamping(__this,fVar5,(MethodInfo *)0x0);
    iVar3 = UnityEngine_Rigidbody2D__get_constraints(originalRigidBody,(MethodInfo *)0x0);
    UnityEngine_Rigidbody2D__set_constraints(__this,iVar3,(MethodInfo *)0x0);
    fVar5 = UnityEngine_Rigidbody2D__get_gravityScale(originalRigidBody,(MethodInfo *)0x0);
    UnityEngine_Rigidbody2D__set_gravityScale(__this,fVar5,(MethodInfo *)0x0);
    iVar3 = UnityEngine_Rigidbody2D__get_collisionDetectionMode(originalRigidBody,(MethodInfo *)0x0)
    ;
    UnityEngine_Rigidbody2D__set_collisionDetectionMode(__this,iVar3,(MethodInfo *)0x0);
    value = UnityEngine_Rigidbody2D__get_sharedMaterial(originalRigidBody,(MethodInfo *)0x0);
    UnityEngine_Rigidbody2D__set_sharedMaterial(__this,value,(MethodInfo *)0x0);
    if ((slicer->fields).recalculateMass == false) {
      fVar5 = UnityEngine_Rigidbody2D__get_mass(originalRigidBody,(MethodInfo *)0x0);
      UnityEngine_Rigidbody2D__set_mass(__this,fVar5,(MethodInfo *)0x0);
    }
    else {
      transform = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)slicer,(MethodInfo *)0x0);
      if ((id == (Polygon2D_o *)0x0) ||
         (__this_00 = Polygon2D__ToLocalSpace(id,transform,(MethodInfo *)0x0),
         __this_00 == (Polygon2D_o *)0x0)) goto LAB_180680206;
      dVar6 = Polygon2D__GetArea(__this_00,(MethodInfo *)0x0);
      fVar5 = UnityEngine_Rigidbody2D__get_mass(originalRigidBody,(MethodInfo *)0x0);
      UnityEngine_Rigidbody2D__set_mass
                (__this,(float)((double)(float)dVar6 / originArea) * fVar5,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Slicer2D.Slicer2DComponents :: public static void Copy(Slicer2D slicer, GameObject gObject) { } | RVA 0x680210 | VA 0x180680210 | Ghidra 函数: Slicer2D.Slicer2DComponents$$Copy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComponents__Copy
               (Slicer2D_Slicer2D_o *slicer,UnityEngine_GameObject_o *gObject,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_FieldInfo_o *__this;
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
    FUN_1802b54c0(&StringLiteral_6273);
    FUN_1802b54c0(&StringLiteral_6322);
    FUN_1802b54c0(&StringLiteral_6245);
    FUN_1802b54c0(&StringLiteral_6252);
    FUN_1802b54c0(&StringLiteral_6259);
    FUN_1802b54c0(&StringLiteral_6294);
    FUN_1802b54c0(&StringLiteral_6315);
    FUN_1802b54c0(&StringLiteral_6308);
    FUN_1802b54c0(&StringLiteral_6231);
    DAT_183443146 = '\x01';
  }
  if ((slicer != (Slicer2D_Slicer2D_o *)0x0) &&
     (__this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)slicer,(MethodInfo *)0x0),
     __this_02 != (UnityEngine_GameObject_o *)0x0)) {
    pSVar3 = UnityEngine_GameObject__GetComponents<object>
                       (__this_02,
                        (MethodInfo_901CF0 *)
                        Method_UnityEngine_GameObject_GetComponents<Component>__);
    uVar9 = 0;
    if (pSVar3 != (System_Object_array *)0x0) {
      ppIVar7 = pSVar3->m_Items;
      for (; (int)uVar9 < *(int *)&pSVar3->max_length; uVar9 = uVar9 + 1) {
        if (*(uint *)&pSVar3->max_length <= uVar9) goto LAB_180680736;
        x = (UnityEngine_Object_o *)*ppIVar7;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (!bVar2) {
          if ((x == (UnityEngine_Object_o *)0x0) ||
             (pSVar4 = System_Object__GetType((Il2CppObject *)x,(MethodInfo *)0x0),
             pSVar4 == (System_Type_o *)0x0)) goto LAB_18068073c;
          a = (System_String_o *)
              (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                        (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
          bVar2 = System_String__Equals__ICF2(a,StringLiteral_6322,(MethodInfo *)0x0);
          if (((!bVar2) &&
              (((bVar2 = System_String__Equals__ICF2(a,StringLiteral_6294,(MethodInfo *)0x0), !bVar2
                && (bVar2 = System_String__Equals__ICF2(a,StringLiteral_6273,(MethodInfo *)0x0),
                   !bVar2)) &&
               (bVar2 = System_String__Equals__ICF2(a,StringLiteral_6245,(MethodInfo *)0x0), !bVar2)
               ))) && ((bVar2 = System_String__Equals__ICF2(a,StringLiteral_6259,(MethodInfo *)0x0),
                       !bVar2 && (bVar2 = System_String__Equals__ICF2
                                                    (a,StringLiteral_6252,(MethodInfo *)0x0), !bVar2
                                 )))) {
            uVar8 = (slicer->fields).textureType;
            b = StringLiteral_6315;
            if (uVar8 < 2) {
LAB_1806804a1:
              bVar2 = System_String__Equals__ICF2(a,b,(MethodInfo *)0x0);
              if (bVar2) goto LAB_1806805d8;
            }
            else if (uVar8 == 4) {
              bVar2 = System_String__Equals__ICF2(a,StringLiteral_6315,(MethodInfo *)0x0);
              b = StringLiteral_6231;
              if (bVar2) goto LAB_1806805d8;
              goto LAB_1806804a1;
            }
            bVar2 = System_String__Equals__ICF2(a,StringLiteral_6308,(MethodInfo *)0x0);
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
              __this_03 = (UnityEngine_Joint2D_o *)
                          UnityEngine_GameObject__AddComponent<object>
                                    (gObject,(MethodInfo_900DA0 *)
                                             Method_UnityEngine_GameObject_AddComponent<SpringJoint2D>__
                                    );
              value_00 = UnityEngine_Joint2D__get_connectedBody
                                   ((UnityEngine_Joint2D_o *)__this_05,(MethodInfo *)0x0);
              if (__this_03 == (UnityEngine_Joint2D_o *)0x0) goto LAB_18068073c;
              UnityEngine_Joint2D__set_connectedBody(__this_03,value_00,(MethodInfo *)0x0);
            }
            else {
              if (gObject == (UnityEngine_GameObject_o *)0x0) goto LAB_18068073c;
              UnityEngine_GameObject__AddComponent__ICF2(gObject,pSVar4,(MethodInfo *)0x0);
              pSVar5 = System_Type__GetFields(pSVar4,(MethodInfo *)0x0);
              uVar8 = 0;
              ppSVar11 = pSVar5->m_Items;
              if (pSVar5 == (System_Reflection_FieldInfo_array *)0x0) goto LAB_18068073c;
              for (; (int)uVar8 < (int)*(uint *)&pSVar5->max_length; uVar8 = uVar8 + 1) {
                if (*(uint *)&pSVar5->max_length <= uVar8) goto LAB_180680736;
                __this = *ppSVar11;
                obj = UnityEngine_GameObject__GetComponent(gObject,pSVar4,(MethodInfo *)0x0);
                if (__this == (System_Reflection_FieldInfo_o *)0x0) goto LAB_18068073c;
                value = (Il2CppObject *)
                        (*(__this->klass->vtable)._25_unknown.methodPtr)
                                  (__this,x,(__this->klass->vtable)._25_unknown.method);
                System_Reflection_FieldInfo__SetValue
                          (__this,(Il2CppObject *)obj,value,(MethodInfo *)0x0);
                ppSVar11 = ppSVar11 + 1;
              }
            }
          }
        }
LAB_1806805d8:
        ppIVar7 = ppIVar7 + 1;
      }
      if (gObject != (UnityEngine_GameObject_o *)0x0) {
        pSVar3 = UnityEngine_GameObject__GetComponentsInChildren<object>
                           (gObject,(MethodInfo_9019E0 *)
                                    Method_UnityEngine_GameObject_GetComponentsInChildren<Behaviour>__
                           );
        pSVar6 = UnityEngine_Component__GetComponentsInChildren<object>
                           ((UnityEngine_Component_o *)slicer,
                            (MethodInfo_8B6C20 *)
                            Method_UnityEngine_Component_GetComponentsInChildren<Behaviour>__);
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
            pSVar4 = System_Object__GetType((Il2CppObject *)__this_00,(MethodInfo *)0x0);
            uVar8 = 0;
            ppIVar10 = pSVar6->m_Items;
            if (pSVar6 == (System_Object_array *)0x0) break;
            for (; (int)uVar8 < (int)*(uint *)&pSVar6->max_length; uVar8 = uVar8 + 1) {
              if (*(uint *)&pSVar6->max_length <= uVar8) goto LAB_180680736;
              __this_01 = (UnityEngine_Behaviour_o *)*ppIVar10;
              if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18068073c;
              __this_04 = System_Object__GetType((Il2CppObject *)__this_01,(MethodInfo *)0x0);
              if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
                il2cpp_runtime_class_init();
              }
              bVar2 = System_Object__Equals__ICF25
                                ((Il2CppObject *)__this_04,(Il2CppObject *)pSVar4,(MethodInfo *)0x0)
              ;
              if (bVar2) {
                bVar2 = UnityEngine_Behaviour__get_enabled(__this_01,(MethodInfo *)0x0);
                UnityEngine_Behaviour__set_enabled(__this_00,bVar2,(MethodInfo *)0x0);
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

/* ==================== Slicer2D.Slicer2DComponents :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
