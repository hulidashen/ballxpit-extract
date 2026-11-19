/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Joint2D :: public void .ctor(Joint2D.Type type) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== Joint2D :: public static List<Joint2D> GetJoints(GameObject gameObject) { } | RVA 0x5C1980 | VA 0x1805C1980 | Ghidra 函数: Joint2D$$GetJoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Joint2D__o *
Joint2D__GetJoints(UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Component_o *pUVar3;
  Joint2D_array *pJVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  System_Collections_Generic_List_Joint2D__o *pSVar7;
  System_Object_array *pSVar8;
  Joint2D_o *pJVar9;
  UnityEngine_GameObject_o *pUVar10;
  uint uVar11;
  uint uVar12;
  Il2CppObject **ppIVar13;
  
  if (DAT_183442a59 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<TargetJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
    FUN_1802b54c0(&Joint2D_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
    DAT_183442a59 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_Joint2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
  if (gameObject != (UnityEngine_GameObject_o *)0x0) {
    pSVar8 = UnityEngine_GameObject__GetComponents<object>
                       (gameObject,
                        (MethodInfo_901CF0 *)
                        Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
    uVar12 = 0;
    uVar11 = 0;
    if (pSVar8 != (System_Object_array *)0x0) {
      ppIVar13 = pSVar8->m_Items;
      while ((int)uVar11 < *(int *)&pSVar8->max_length) {
        if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
        pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
        pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
        Mathk__Log__ICF1633((Il2CppObject *)pJVar9,(MethodInfo *)0x0);
        (pJVar9->fields).jointType = 0;
        (pJVar9->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)pUVar3;
        thunk_FUN_180331db0(&(pJVar9->fields).distanceJoint2D,pUVar3);
        (pJVar9->fields).anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
        thunk_FUN_180331db0(&(pJVar9->fields).anchoredJoint2D);
        if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
        pUVar10 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
        (pJVar9->fields).gameObject = pUVar10;
        thunk_FUN_180331db0(&(pJVar9->fields).gameObject,pUVar10);
        pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
        if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        pJVar4 = (pSVar7->fields)._items;
        if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
        uVar2 = (pSVar7->fields)._size;
        if (uVar2 < *(uint *)&pJVar4->max_length) {
          (pSVar7->fields)._size = uVar2 + 1;
          if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
          pJVar4->m_Items[(int)uVar2] = pJVar9;
          thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
          uVar11 = uVar11 + 1;
          ppIVar13 = ppIVar13 + 1;
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,
                     (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          uVar11 = uVar11 + 1;
          ppIVar13 = ppIVar13 + 1;
        }
      }
      pSVar8 = UnityEngine_GameObject__GetComponents<object>
                         (gameObject,
                          (MethodInfo_901CF0 *)
                          Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
      uVar11 = 0;
      if (pSVar8 != (System_Object_array *)0x0) {
        ppIVar13 = pSVar8->m_Items;
        while ((int)uVar11 < *(int *)&pSVar8->max_length) {
          if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
          pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
          pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633((Il2CppObject *)pJVar9,(MethodInfo *)0x0);
          (pJVar9->fields).jointType = 1;
          (pJVar9->fields).fixedJoint2D = (UnityEngine_FixedJoint2D_o *)pUVar3;
          thunk_FUN_180331db0(&(pJVar9->fields).fixedJoint2D,pUVar3);
          (pJVar9->fields).anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
          thunk_FUN_180331db0(&(pJVar9->fields).anchoredJoint2D);
          if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
          pUVar10 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
          (pJVar9->fields).gameObject = pUVar10;
          thunk_FUN_180331db0(&(pJVar9->fields).gameObject,pUVar10);
          pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
          if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
          piVar1 = &(pSVar7->fields)._version;
          *piVar1 = *piVar1 + 1;
          pJVar4 = (pSVar7->fields)._items;
          if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
          uVar2 = (pSVar7->fields)._size;
          if (uVar2 < *(uint *)&pJVar4->max_length) {
            (pSVar7->fields)._size = uVar2 + 1;
            if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
            pJVar4->m_Items[(int)uVar2] = pJVar9;
            thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
            uVar11 = uVar11 + 1;
            ppIVar13 = ppIVar13 + 1;
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,
                       (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
            uVar11 = uVar11 + 1;
            ppIVar13 = ppIVar13 + 1;
          }
        }
        pSVar8 = UnityEngine_GameObject__GetComponents<object>
                           (gameObject,
                            (MethodInfo_901CF0 *)
                            Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
        uVar11 = 0;
        if (pSVar8 != (System_Object_array *)0x0) {
          ppIVar13 = pSVar8->m_Items;
          while ((int)uVar11 < *(int *)&pSVar8->max_length) {
            if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
            pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
            pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
            Mathk__Log__ICF1633((Il2CppObject *)pJVar9,(MethodInfo *)0x0);
            (pJVar9->fields).jointType = 2;
            (pJVar9->fields).frictionJoint2D = (UnityEngine_FrictionJoint2D_o *)pUVar3;
            thunk_FUN_180331db0(&(pJVar9->fields).frictionJoint2D,pUVar3);
            (pJVar9->fields).anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
            thunk_FUN_180331db0(&(pJVar9->fields).anchoredJoint2D);
            if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
            pUVar10 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
            (pJVar9->fields).gameObject = pUVar10;
            thunk_FUN_180331db0(&(pJVar9->fields).gameObject,pUVar10);
            pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
            if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            pJVar4 = (pSVar7->fields)._items;
            if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
            uVar2 = (pSVar7->fields)._size;
            if (uVar2 < *(uint *)&pJVar4->max_length) {
              (pSVar7->fields)._size = uVar2 + 1;
              if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
              pJVar4->m_Items[(int)uVar2] = pJVar9;
              thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
              uVar11 = uVar11 + 1;
              ppIVar13 = ppIVar13 + 1;
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pJVar9,
                         (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
              uVar11 = uVar11 + 1;
              ppIVar13 = ppIVar13 + 1;
            }
          }
          pSVar8 = UnityEngine_GameObject__GetComponents<object>
                             (gameObject,
                              (MethodInfo_901CF0 *)
                              Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
          uVar11 = 0;
          if (pSVar8 != (System_Object_array *)0x0) {
            ppIVar13 = pSVar8->m_Items;
            while ((int)uVar11 < *(int *)&pSVar8->max_length) {
              if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
              pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
              pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
              Mathk__Log__ICF1633((Il2CppObject *)pJVar9,(MethodInfo *)0x0);
              (pJVar9->fields).jointType = 3;
              (pJVar9->fields).hingeJoint2D = (UnityEngine_HingeJoint2D_o *)pUVar3;
              thunk_FUN_180331db0(&(pJVar9->fields).hingeJoint2D,pUVar3);
              (pJVar9->fields).anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
              thunk_FUN_180331db0(&(pJVar9->fields).anchoredJoint2D);
              if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
              pUVar10 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
              (pJVar9->fields).gameObject = pUVar10;
              thunk_FUN_180331db0(&(pJVar9->fields).gameObject,pUVar10);
              pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
              if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
              piVar1 = &(pSVar7->fields)._version;
              *piVar1 = *piVar1 + 1;
              pJVar4 = (pSVar7->fields)._items;
              if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
              uVar2 = (pSVar7->fields)._size;
              if (uVar2 < *(uint *)&pJVar4->max_length) {
                (pSVar7->fields)._size = uVar2 + 1;
                if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
                pJVar4->m_Items[(int)uVar2] = pJVar9;
                thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
                uVar11 = uVar11 + 1;
                ppIVar13 = ppIVar13 + 1;
              }
              else {
                System_Collections_Generic_List<object>__AddWithResize
                          ((System_Collections_Generic_List_object__o *)pSVar7,
                           (Il2CppObject *)pJVar9,
                           (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
                uVar11 = uVar11 + 1;
                ppIVar13 = ppIVar13 + 1;
              }
            }
            pSVar8 = UnityEngine_GameObject__GetComponents<object>
                               (gameObject,
                                (MethodInfo_901CF0 *)
                                Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
            uVar11 = 0;
            if (pSVar8 != (System_Object_array *)0x0) {
              ppIVar13 = pSVar8->m_Items;
              while ((int)uVar11 < *(int *)&pSVar8->max_length) {
                if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
                pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
                pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
                Mathk__Log__ICF1633((Il2CppObject *)pJVar9,(MethodInfo *)0x0);
                (pJVar9->fields).jointType = 5;
                (pJVar9->fields).sliderJoint2D = (UnityEngine_SliderJoint2D_o *)pUVar3;
                thunk_FUN_180331db0(&(pJVar9->fields).sliderJoint2D,pUVar3);
                (pJVar9->fields).anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
                thunk_FUN_180331db0(&(pJVar9->fields).anchoredJoint2D);
                if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
                pUVar10 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
                (pJVar9->fields).gameObject = pUVar10;
                thunk_FUN_180331db0(&(pJVar9->fields).gameObject,pUVar10);
                pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
                if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c2386;
                piVar1 = &(pSVar7->fields)._version;
                *piVar1 = *piVar1 + 1;
                pJVar4 = (pSVar7->fields)._items;
                if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
                uVar2 = (pSVar7->fields)._size;
                if (uVar2 < *(uint *)&pJVar4->max_length) {
                  (pSVar7->fields)._size = uVar2 + 1;
                  if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
                  pJVar4->m_Items[(int)uVar2] = pJVar9;
                  thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
                  uVar11 = uVar11 + 1;
                  ppIVar13 = ppIVar13 + 1;
                }
                else {
                  System_Collections_Generic_List<object>__AddWithResize
                            ((System_Collections_Generic_List_object__o *)pSVar7,
                             (Il2CppObject *)pJVar9,
                             (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
                  uVar11 = uVar11 + 1;
                  ppIVar13 = ppIVar13 + 1;
                }
              }
              pSVar8 = UnityEngine_GameObject__GetComponents<object>
                                 (gameObject,
                                  (MethodInfo_901CF0 *)
                                  Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
              uVar11 = 0;
              if (pSVar8 != (System_Object_array *)0x0) {
                ppIVar13 = pSVar8->m_Items;
                while ((int)uVar11 < *(int *)&pSVar8->max_length) {
                  if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
                  pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
                  pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
                  Mathk__Log__ICF1633((Il2CppObject *)pJVar9,(MethodInfo *)0x0);
                  (pJVar9->fields).jointType = 6;
                  (pJVar9->fields).springJoint2D = (UnityEngine_SpringJoint2D_o *)pUVar3;
                  thunk_FUN_180331db0(&(pJVar9->fields).springJoint2D,pUVar3);
                  (pJVar9->fields).anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
                  thunk_FUN_180331db0(&(pJVar9->fields).anchoredJoint2D);
                  if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
                  pUVar10 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
                  (pJVar9->fields).gameObject = pUVar10;
                  thunk_FUN_180331db0(&(pJVar9->fields).gameObject,pUVar10);
                  pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
                  if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0)
                  goto LAB_1805c2386;
                  piVar1 = &(pSVar7->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pJVar4 = (pSVar7->fields)._items;
                  if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
                  uVar2 = (pSVar7->fields)._size;
                  if (uVar2 < *(uint *)&pJVar4->max_length) {
                    (pSVar7->fields)._size = uVar2 + 1;
                    if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
                    pJVar4->m_Items[(int)uVar2] = pJVar9;
                    thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
                    uVar11 = uVar11 + 1;
                    ppIVar13 = ppIVar13 + 1;
                  }
                  else {
                    System_Collections_Generic_List<object>__AddWithResize
                              ((System_Collections_Generic_List_object__o *)pSVar7,
                               (Il2CppObject *)pJVar9,
                               (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
                    uVar11 = uVar11 + 1;
                    ppIVar13 = ppIVar13 + 1;
                  }
                }
                pSVar8 = UnityEngine_GameObject__GetComponents<object>
                                   (gameObject,
                                    (MethodInfo_901CF0 *)
                                    Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
                uVar11 = 0;
                if (pSVar8 != (System_Object_array *)0x0) {
                  ppIVar13 = pSVar8->m_Items;
                  for (; (int)uVar11 < *(int *)&pSVar8->max_length; uVar11 = uVar11 + 1) {
                    if (*(uint *)&pSVar8->max_length <= uVar11) goto LAB_1805c238c;
                    pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
                    pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
                    Mathk__Log__ICF1633((Il2CppObject *)pJVar9,(MethodInfo *)0x0);
                    (pJVar9->fields).jointType = 8;
                    (pJVar9->fields).wheelJoint2D = (UnityEngine_WheelJoint2D_o *)pUVar3;
                    thunk_FUN_180331db0(&(pJVar9->fields).wheelJoint2D,pUVar3);
                    (pJVar9->fields).anchoredJoint2D = (UnityEngine_AnchoredJoint2D_o *)pUVar3;
                    thunk_FUN_180331db0(&(pJVar9->fields).anchoredJoint2D,pUVar3);
                    pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
                    if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0)
                    goto LAB_1805c2386;
                    piVar1 = &(pSVar7->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    pJVar4 = (pSVar7->fields)._items;
                    if (pJVar4 == (Joint2D_array *)0x0) goto LAB_1805c2386;
                    uVar2 = (pSVar7->fields)._size;
                    if (uVar2 < *(uint *)&pJVar4->max_length) {
                      (pSVar7->fields)._size = uVar2 + 1;
                      if (*(uint *)&pJVar4->max_length <= uVar2) goto LAB_1805c238c;
                      pJVar4->m_Items[(int)uVar2] = pJVar9;
                      thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar2);
                    }
                    else {
                      System_Collections_Generic_List<object>__AddWithResize
                                ((System_Collections_Generic_List_object__o *)pSVar7,
                                 (Il2CppObject *)pJVar9,
                                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
                    }
                    if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1805c2386;
                    pUVar10 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
                    (pJVar9->fields).gameObject = pUVar10;
                    thunk_FUN_180331db0(&(pJVar9->fields).gameObject);
                    ppIVar13 = ppIVar13 + 1;
                  }
                  pSVar8 = UnityEngine_GameObject__GetComponents<object>
                                     (gameObject,
                                      (MethodInfo_901CF0 *)
                                      Method_UnityEngine_GameObject_GetComponents<TargetJoint2D>__);
                  if (pSVar8 != (System_Object_array *)0x0) {
                    ppIVar13 = pSVar8->m_Items;
                    do {
                      if (*(int *)&pSVar8->max_length <= (int)uVar12) {
                        return pSVar7;
                      }
                      if (*(uint *)&pSVar8->max_length <= uVar12) {
LAB_1805c238c:
                        FUN_1802b5700();
                        pcVar5 = (code *)swi(3);
                        pSVar7 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar5)();
                        return pSVar7;
                      }
                      pUVar3 = (UnityEngine_Component_o *)*ppIVar13;
                      pJVar9 = (Joint2D_o *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
                      Mathk__Log__ICF1633((Il2CppObject *)pJVar9,(MethodInfo *)0x0);
                      (pJVar9->fields).jointType = 6;
                      (pJVar9->fields).targetJoint2D = (UnityEngine_TargetJoint2D_o *)pUVar3;
                      thunk_FUN_180331db0(&(pJVar9->fields).targetJoint2D);
                      if (pUVar3 == (UnityEngine_Component_o *)0x0) break;
                      pUVar10 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
                      (pJVar9->fields).gameObject = pUVar10;
                      thunk_FUN_180331db0(&(pJVar9->fields).gameObject,pUVar10);
                      pMVar6 = Method_System_Collections_Generic_List<Joint2D>_Add__;
                      if (pSVar7 == (System_Collections_Generic_List_Joint2D__o *)0x0) break;
                      piVar1 = &(pSVar7->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      pJVar4 = (pSVar7->fields)._items;
                      if (pJVar4 == (Joint2D_array *)0x0) break;
                      uVar11 = (pSVar7->fields)._size;
                      if (uVar11 < *(uint *)&pJVar4->max_length) {
                        (pSVar7->fields)._size = uVar11 + 1;
                        if (*(uint *)&pJVar4->max_length <= uVar11) goto LAB_1805c238c;
                        pJVar4->m_Items[(int)uVar11] = pJVar9;
                        thunk_FUN_180331db0(pJVar4->m_Items + (int)uVar11);
                        uVar12 = uVar12 + 1;
                        ppIVar13 = ppIVar13 + 1;
                      }
                      else {
                        System_Collections_Generic_List<object>__AddWithResize
                                  ((System_Collections_Generic_List_object__o *)pSVar7,
                                   (Il2CppObject *)pJVar9,
                                   (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
                        uVar12 = uVar12 + 1;
                        ppIVar13 = ppIVar13 + 1;
                      }
                    } while( true );
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805c2386:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar5)();
  return pSVar7;
}

/* ==================== Joint2D :: public static List<Joint2D> GetJointsConnected(Rigidbody2D connected) { } | RVA 0x5C06E0 | VA 0x1805C06E0 | Ghidra 函数: Joint2D$$GetJointsConnected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Joint2D__o *
Joint2D__GetJointsConnected(UnityEngine_Rigidbody2D_o *connected,MethodInfo *method)

{
  UnityEngine_Component_o *__this;
  Il2CppClass *pIVar1;
  UnityEngine_Component_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_Joint2D__o *pSVar5;
  System_Object_array *pSVar6;
  Il2CppObject **ppIVar7;
  UnityEngine_Object_o *pUVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  uint uVar12;
  Il2CppObject **ppIVar13;
  uint uStackX_18;
  
  if (DAT_183442a5a == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
    FUN_1802b54c0(&Joint2D_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<AnchoredJoint2D>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a5a = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_Joint2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar6 = UnityEngine_Object__FindObjectsOfType<object>
                     ((MethodInfo_95C2D0 *)
                      Method_UnityEngine_Object_FindObjectsOfType<AnchoredJoint2D>__);
  uStackX_18 = 0;
  if (pSVar6 == (System_Object_array *)0x0) {
LAB_1805c1029:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pSVar5 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar3)();
    return pSVar5;
  }
  ppIVar7 = pSVar6->m_Items;
  do {
    if (*(int *)&pSVar6->max_length <= (int)uStackX_18) {
      return pSVar5;
    }
    if (*(uint *)&pSVar6->max_length <= uStackX_18) {
LAB_1805c102f:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pSVar5 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar3)();
      return pSVar5;
    }
    __this = (UnityEngine_Component_o *)*ppIVar7;
    if (__this == (UnityEngine_Component_o *)0x0) goto LAB_1805c1029;
    pUVar8 = (UnityEngine_Object_o *)
             UnityEngine_Joint2D__get_connectedBody
                       ((UnityEngine_Joint2D_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      (pUVar8,(UnityEngine_Object_o *)connected,(MethodInfo *)0x0);
    if (bVar4) {
      pUVar9 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
      pSVar10 = UnityEngine_GameObject__GetComponents<object>
                          (pUVar9,(MethodInfo_901CF0 *)
                                  Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
      uVar12 = 0;
      ppIVar13 = pSVar10->m_Items;
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
      for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
        if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
        pIVar1 = (Il2CppClass *)*ppIVar13;
        if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c1029;
        pUVar8 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar8,(UnityEngine_Object_o *)connected,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar11[1].klass = 0;
          pIVar11[2].klass = pIVar1;
          thunk_FUN_180331db0(pIVar11 + 2,pIVar1);
          pIVar11[6].monitor = pIVar1;
          thunk_FUN_180331db0(&pIVar11[6].monitor);
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0);
          pIVar11[1].monitor = pUVar9;
          thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
          FUN_180001f30(pSVar5);
        }
        ppIVar13 = ppIVar13 + 1;
      }
      pUVar9 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
      pSVar10 = UnityEngine_GameObject__GetComponents<object>
                          (pUVar9,(MethodInfo_901CF0 *)
                                  Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
      uVar12 = 0;
      ppIVar13 = pSVar10->m_Items;
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
      for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
        if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
        pUVar2 = (UnityEngine_Component_o *)*ppIVar13;
        if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c1029;
        pUVar8 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pUVar2,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar8,(UnityEngine_Object_o *)connected,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar11[1].klass = 1;
          pIVar11[2].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar11[2].monitor,pUVar2);
          pIVar11[6].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar11[6].monitor);
          pUVar9 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0);
          pIVar11[1].monitor = pUVar9;
          thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
          FUN_180001f30(pSVar5);
        }
        ppIVar13 = ppIVar13 + 1;
      }
      pUVar9 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
      pSVar10 = UnityEngine_GameObject__GetComponents<object>
                          (pUVar9,(MethodInfo_901CF0 *)
                                  Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
      uVar12 = 0;
      ppIVar13 = pSVar10->m_Items;
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
      for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
        if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
        pIVar1 = (Il2CppClass *)*ppIVar13;
        if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c1029;
        pUVar8 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar8,(UnityEngine_Object_o *)connected,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar11[1].klass = 2;
          pIVar11[3].klass = pIVar1;
          thunk_FUN_180331db0(pIVar11 + 3,pIVar1);
          pIVar11[6].monitor = pIVar1;
          thunk_FUN_180331db0(&pIVar11[6].monitor);
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0);
          pIVar11[1].monitor = pUVar9;
          thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
          FUN_180001f30(pSVar5);
        }
        ppIVar13 = ppIVar13 + 1;
      }
      pUVar9 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
      pSVar10 = UnityEngine_GameObject__GetComponents<object>
                          (pUVar9,(MethodInfo_901CF0 *)
                                  Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
      uVar12 = 0;
      ppIVar13 = pSVar10->m_Items;
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
      for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
        if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
        pUVar2 = (UnityEngine_Component_o *)*ppIVar13;
        if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c1029;
        pUVar8 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pUVar2,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar8,(UnityEngine_Object_o *)connected,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar11[1].klass = 3;
          pIVar11[3].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar11[3].monitor,pUVar2);
          pIVar11[6].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar11[6].monitor);
          pUVar9 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0);
          pIVar11[1].monitor = pUVar9;
          thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
          FUN_180001f30(pSVar5);
        }
        ppIVar13 = ppIVar13 + 1;
      }
      pUVar9 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
      pSVar10 = UnityEngine_GameObject__GetComponents<object>
                          (pUVar9,(MethodInfo_901CF0 *)
                                  Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
      uVar12 = 0;
      ppIVar13 = pSVar10->m_Items;
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
      for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
        if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
        pUVar2 = (UnityEngine_Component_o *)*ppIVar13;
        if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c1029;
        pUVar8 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pUVar2,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar8,(UnityEngine_Object_o *)connected,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar11[1].klass = 5;
          pIVar11[4].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar11[4].monitor,pUVar2);
          pIVar11[6].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar11[6].monitor);
          pUVar9 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0);
          pIVar11[1].monitor = pUVar9;
          thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
          FUN_180001f30(pSVar5);
        }
        ppIVar13 = ppIVar13 + 1;
      }
      pUVar9 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
      pSVar10 = UnityEngine_GameObject__GetComponents<object>
                          (pUVar9,(MethodInfo_901CF0 *)
                                  Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
      uVar12 = 0;
      ppIVar13 = pSVar10->m_Items;
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
      for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
        if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
        pIVar1 = (Il2CppClass *)*ppIVar13;
        if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c1029;
        pUVar8 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar8,(UnityEngine_Object_o *)connected,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar11[1].klass = 6;
          pIVar11[5].klass = pIVar1;
          thunk_FUN_180331db0(pIVar11 + 5,pIVar1);
          pIVar11[6].monitor = pIVar1;
          thunk_FUN_180331db0(&pIVar11[6].monitor);
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0);
          pIVar11[1].monitor = pUVar9;
          thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
          FUN_180001f30(pSVar5);
        }
        ppIVar13 = ppIVar13 + 1;
      }
      pUVar9 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c1029;
      pSVar10 = UnityEngine_GameObject__GetComponents<object>
                          (pUVar9,(MethodInfo_901CF0 *)
                                  Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
      uVar12 = 0;
      ppIVar13 = pSVar10->m_Items;
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805c1029;
      for (; (int)uVar12 < (int)*(uint *)&pSVar10->max_length; uVar12 = uVar12 + 1) {
        if (*(uint *)&pSVar10->max_length <= uVar12) goto LAB_1805c102f;
        pIVar1 = (Il2CppClass *)*ppIVar13;
        pUVar8 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)__this,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar8,(UnityEngine_Object_o *)connected,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar11[1].klass = 8;
          pIVar11[6].klass = pIVar1;
          thunk_FUN_180331db0(pIVar11 + 6,pIVar1);
          pIVar11[6].monitor = pIVar1;
          thunk_FUN_180331db0(&pIVar11[6].monitor);
          if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c1029;
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0);
          pIVar11[1].monitor = pUVar9;
          thunk_FUN_180331db0(&pIVar11[1].monitor,pUVar9);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c1029;
          FUN_180001f30(pSVar5);
        }
        ppIVar13 = ppIVar13 + 1;
      }
    }
    uStackX_18 = uStackX_18 + 1;
    ppIVar7 = ppIVar7 + 1;
  } while( true );
}

/* ==================== Joint2D :: public static List<Joint2D> GetJointsConnected() { } | RVA 0x5C1040 | VA 0x1805C1040 | Ghidra 函数: Joint2D$$GetJointsConnected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Joint2D__o * Joint2D__GetJointsConnected(MethodInfo *method)

{
  UnityEngine_Component_o *__this;
  Il2CppClass *pIVar1;
  UnityEngine_Component_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_Joint2D__o *pSVar5;
  System_Object_array *pSVar6;
  UnityEngine_Object_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  uint uVar11;
  Il2CppObject **ppIVar12;
  uint uVar13;
  Il2CppObject **ppIVar14;
  
  if (DAT_183442a5b == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
    FUN_1802b54c0(&Joint2D_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<AnchoredJoint2D>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a5b = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_Joint2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar6 = UnityEngine_Object__FindObjectsOfType<object>
                     ((MethodInfo_95C2D0 *)
                      Method_UnityEngine_Object_FindObjectsOfType<AnchoredJoint2D>__);
  uVar13 = 0;
  if (pSVar6 == (System_Object_array *)0x0) {
LAB_1805c196d:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pSVar5 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar3)();
    return pSVar5;
  }
  ppIVar12 = pSVar6->m_Items;
  do {
    if (*(int *)&pSVar6->max_length <= (int)uVar13) {
      return pSVar5;
    }
    if (*(uint *)&pSVar6->max_length <= uVar13) {
LAB_1805c1973:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pSVar5 = (System_Collections_Generic_List_Joint2D__o *)(*pcVar3)();
      return pSVar5;
    }
    __this = (UnityEngine_Component_o *)*ppIVar12;
    if (__this == (UnityEngine_Component_o *)0x0) goto LAB_1805c196d;
    pUVar7 = (UnityEngine_Object_o *)
             UnityEngine_Joint2D__get_connectedBody
                       ((UnityEngine_Joint2D_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      pUVar8 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
      pSVar9 = UnityEngine_GameObject__GetComponents<object>
                         (pUVar8,(MethodInfo_901CF0 *)
                                 Method_UnityEngine_GameObject_GetComponents<DistanceJoint2D>__);
      uVar11 = 0;
      ppIVar14 = pSVar9->m_Items;
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
      for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
        if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
        pIVar1 = (Il2CppClass *)*ppIVar14;
        if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c196d;
        pUVar7 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar10[1].klass = 0;
          pIVar10[2].klass = pIVar1;
          thunk_FUN_180331db0(pIVar10 + 2,pIVar1);
          pIVar10[6].monitor = pIVar1;
          thunk_FUN_180331db0(&pIVar10[6].monitor);
          pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0);
          pIVar10[1].monitor = pUVar8;
          thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
          FUN_180001f30(pSVar5);
        }
        ppIVar14 = ppIVar14 + 1;
      }
      pUVar8 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
      pSVar9 = UnityEngine_GameObject__GetComponents<object>
                         (pUVar8,(MethodInfo_901CF0 *)
                                 Method_UnityEngine_GameObject_GetComponents<FixedJoint2D>__);
      uVar11 = 0;
      ppIVar14 = pSVar9->m_Items;
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
      for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
        if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
        pUVar2 = (UnityEngine_Component_o *)*ppIVar14;
        if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c196d;
        pUVar7 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pUVar2,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar10[1].klass = 1;
          pIVar10[2].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar10[2].monitor,pUVar2);
          pIVar10[6].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar10[6].monitor);
          pUVar8 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0);
          pIVar10[1].monitor = pUVar8;
          thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
          FUN_180001f30(pSVar5);
        }
        ppIVar14 = ppIVar14 + 1;
      }
      pUVar8 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
      pSVar9 = UnityEngine_GameObject__GetComponents<object>
                         (pUVar8,(MethodInfo_901CF0 *)
                                 Method_UnityEngine_GameObject_GetComponents<FrictionJoint2D>__);
      uVar11 = 0;
      ppIVar14 = pSVar9->m_Items;
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
      for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
        if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
        pIVar1 = (Il2CppClass *)*ppIVar14;
        if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c196d;
        pUVar7 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar10[1].klass = 2;
          pIVar10[3].klass = pIVar1;
          thunk_FUN_180331db0(pIVar10 + 3,pIVar1);
          pIVar10[6].monitor = pIVar1;
          thunk_FUN_180331db0(&pIVar10[6].monitor);
          pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0);
          pIVar10[1].monitor = pUVar8;
          thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
          FUN_180001f30(pSVar5);
        }
        ppIVar14 = ppIVar14 + 1;
      }
      pUVar8 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
      pSVar9 = UnityEngine_GameObject__GetComponents<object>
                         (pUVar8,(MethodInfo_901CF0 *)
                                 Method_UnityEngine_GameObject_GetComponents<HingeJoint2D>__);
      uVar11 = 0;
      ppIVar14 = pSVar9->m_Items;
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
      for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
        if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
        pUVar2 = (UnityEngine_Component_o *)*ppIVar14;
        if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c196d;
        pUVar7 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pUVar2,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar10[1].klass = 3;
          pIVar10[3].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar10[3].monitor,pUVar2);
          pIVar10[6].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar10[6].monitor);
          pUVar8 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0);
          pIVar10[1].monitor = pUVar8;
          thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
          FUN_180001f30(pSVar5);
        }
        ppIVar14 = ppIVar14 + 1;
      }
      pUVar8 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
      pSVar9 = UnityEngine_GameObject__GetComponents<object>
                         (pUVar8,(MethodInfo_901CF0 *)
                                 Method_UnityEngine_GameObject_GetComponents<SliderJoint2D>__);
      uVar11 = 0;
      ppIVar14 = pSVar9->m_Items;
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
      for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
        if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
        pUVar2 = (UnityEngine_Component_o *)*ppIVar14;
        if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1805c196d;
        pUVar7 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pUVar2,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar10[1].klass = 5;
          pIVar10[4].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar10[4].monitor,pUVar2);
          pIVar10[6].monitor = pUVar2;
          thunk_FUN_180331db0(&pIVar10[6].monitor);
          pUVar8 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0);
          pIVar10[1].monitor = pUVar8;
          thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
          FUN_180001f30(pSVar5);
        }
        ppIVar14 = ppIVar14 + 1;
      }
      pUVar8 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
      pSVar9 = UnityEngine_GameObject__GetComponents<object>
                         (pUVar8,(MethodInfo_901CF0 *)
                                 Method_UnityEngine_GameObject_GetComponents<SpringJoint2D>__);
      uVar11 = 0;
      ppIVar14 = pSVar9->m_Items;
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
      for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
        if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
        pIVar1 = (Il2CppClass *)*ppIVar14;
        if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c196d;
        pUVar7 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar10[1].klass = 6;
          pIVar10[5].klass = pIVar1;
          thunk_FUN_180331db0(pIVar10 + 5,pIVar1);
          pIVar10[6].monitor = pIVar1;
          thunk_FUN_180331db0(&pIVar10[6].monitor);
          pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0);
          pIVar10[1].monitor = pUVar8;
          thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
          FUN_180001f30(pSVar5);
        }
        ppIVar14 = ppIVar14 + 1;
      }
      pUVar8 = UnityEngine_Component__get_gameObject(__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c196d;
      pSVar9 = UnityEngine_GameObject__GetComponents<object>
                         (pUVar8,(MethodInfo_901CF0 *)
                                 Method_UnityEngine_GameObject_GetComponents<WheelJoint2D>__);
      uVar11 = 0;
      ppIVar14 = pSVar9->m_Items;
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1805c196d;
      for (; (int)uVar11 < (int)*(uint *)&pSVar9->max_length; uVar11 = uVar11 + 1) {
        if (*(uint *)&pSVar9->max_length <= uVar11) goto LAB_1805c1973;
        pIVar1 = (Il2CppClass *)*ppIVar14;
        if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1805c196d;
        pUVar7 = (UnityEngine_Object_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Joint2D_TypeInfo);
          Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar10[1].klass = 8;
          pIVar10[6].klass = pIVar1;
          thunk_FUN_180331db0(pIVar10 + 6,pIVar1);
          pIVar10[6].monitor = pIVar1;
          thunk_FUN_180331db0(&pIVar10[6].monitor);
          pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0);
          pIVar10[1].monitor = pUVar8;
          thunk_FUN_180331db0(&pIVar10[1].monitor,pUVar8);
          if (pSVar5 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_1805c196d;
          FUN_180001f30(pSVar5);
        }
        ppIVar14 = ppIVar14 + 1;
      }
    }
    uVar13 = uVar13 + 1;
    ppIVar12 = ppIVar12 + 1;
  } while( true );
}
