/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingMatSet :: public void InitRuntime(Material overlayMat) { } | RVA 0x739DA0 | VA 0x180739DA0 | Ghidra 函数: BuildingMatSet$$InitRuntime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMatSet__InitRuntime
               (BuildingMatSet_o *__this,UnityEngine_Material_o *overlayMat,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Material_array *pUVar2;
  UnityEngine_Material_o *pUVar3;
  longlong lVar4;
  UnityEngine_Material_o *pUVar5;
  undefined8 uVar6;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834435c0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13766);
    FUN_1802b54c0(&StringLiteral_15040);
    FUN_1802b54c0(&StringLiteral_13780);
    FUN_1802b54c0(&StringLiteral_14802);
    FUN_1802b54c0(&StringLiteral_15271);
    DAT_1834435c0 = '\x01';
  }
  pUVar2 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,8);
  (__this->fields).Mats = pUVar2;
  thunk_FUN_180331db0(&(__this->fields).Mats,pUVar2);
  pUVar2 = (__this->fields).Mats;
  pUVar5 = (__this->fields).DefaultMat;
  pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
  UnityEngine_Material___ctor(pUVar3,pUVar5,(MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    if (*(int *)&pUVar2->max_length == 0) {
LAB_18073a4e6:
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pUVar2->m_Items[0] = pUVar3;
    thunk_FUN_180331db0(pUVar2->m_Items,pUVar3);
    pUVar2 = (__this->fields).Mats;
    if (pUVar2 != (UnityEngine_Material_array *)0x0) {
      if (*(int *)&pUVar2->max_length == 0) goto LAB_18073a4e6;
      if (pUVar2->m_Items[0] != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetTexture
                  (pUVar2->m_Items[0],StringLiteral_13766,
                   (UnityEngine_Texture_o *)(__this->fields).Tex,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).Mats;
        pUVar5 = (__this->fields).DefaultMat;
        pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
        UnityEngine_Material___ctor(pUVar3,pUVar5,(MethodInfo *)0x0);
        if (pUVar2 != (UnityEngine_Material_array *)0x0) {
          if (pUVar3 != (UnityEngine_Material_o *)0x0) {
            lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
            if (lVar4 == 0) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          if (*(uint *)&pUVar2->max_length < 8) goto LAB_18073a4e6;
          pUVar2->m_Items[7] = pUVar3;
          thunk_FUN_180331db0(pUVar2->m_Items + 7,pUVar3);
          pUVar2 = (__this->fields).Mats;
          if (pUVar2 != (UnityEngine_Material_array *)0x0) {
            if (*(uint *)&pUVar2->max_length < 8) goto LAB_18073a4e6;
            if (pUVar2->m_Items[7] != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__SetFloat
                        (pUVar2->m_Items[7],StringLiteral_14802,1.0,(MethodInfo *)0x0);
              pUVar5 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar5,overlayMat,(MethodInfo *)0x0);
              if (pUVar5 != (UnityEngine_Material_o *)0x0) {
                UnityEngine_Material__SetTexture
                          (pUVar5,StringLiteral_15040,(UnityEngine_Texture_o *)(__this->fields).Tex,
                           (MethodInfo *)0x0);
                pUVar2 = (__this->fields).Mats;
                pUVar3 = (UnityEngine_Material_o *)
                         thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                UnityEngine_Material___ctor(pUVar3,pUVar5,(MethodInfo *)0x0);
                if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                    lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
                    if (lVar4 == 0) {
                      uVar6 = thunk_FUN_1802c9ca0();
                      FUN_1802b56d0(uVar6,0);
                      pcVar1 = (code *)swi(3);
                      (*pcVar1)();
                      return;
                    }
                  }
                  if (*(uint *)&pUVar2->max_length < 2) goto LAB_18073a4e6;
                  pUVar2->m_Items[1] = pUVar3;
                  thunk_FUN_180331db0(pUVar2->m_Items + 1,pUVar3);
                  pUVar2 = (__this->fields).Mats;
                  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                    if (*(uint *)&pUVar2->max_length < 2) goto LAB_18073a4e6;
                    if (pUVar2->m_Items[1] != (UnityEngine_Material_o *)0x0) {
                      UStack_18.fields.r = 0.0;
                      UStack_18.fields.g = 0.0;
                      UStack_18.fields.b = 0.0;
                      UStack_18.fields.a = 1.0;
                      UnityEngine_Material__SetColor
                                (pUVar2->m_Items[1],StringLiteral_15271,&UStack_18,(MethodInfo *)0x0
                                );
                      pUVar2 = (__this->fields).Mats;
                      if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                        if (*(uint *)&pUVar2->max_length < 2) goto LAB_18073a4e6;
                        if (pUVar2->m_Items[1] != (UnityEngine_Material_o *)0x0) {
                          UnityEngine_Material__SetFloat
                                    (pUVar2->m_Items[1],StringLiteral_13780,0.5,(MethodInfo *)0x0);
                          pUVar2 = (__this->fields).Mats;
                          pUVar3 = (UnityEngine_Material_o *)
                                   thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                          UnityEngine_Material___ctor(pUVar3,pUVar5,(MethodInfo *)0x0);
                          if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                            if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                              lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).
                                                                 element_class);
                              if (lVar4 == 0) {
                                uVar6 = thunk_FUN_1802c9ca0();
                                FUN_1802b56d0(uVar6,0);
                                pcVar1 = (code *)swi(3);
                                (*pcVar1)();
                                return;
                              }
                            }
                            if (*(uint *)&pUVar2->max_length < 3) goto LAB_18073a4e6;
                            pUVar2->m_Items[2] = pUVar3;
                            thunk_FUN_180331db0(pUVar2->m_Items + 2,pUVar3);
                            pUVar2 = (__this->fields).Mats;
                            if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                              if (*(uint *)&pUVar2->max_length < 3) goto LAB_18073a4e6;
                              if (pUVar2->m_Items[2] != (UnityEngine_Material_o *)0x0) {
                                UStack_18.fields.r = 0.0;
                                UStack_18.fields.g = 1.0;
                                UStack_18.fields.b = 0.0;
                                UStack_18.fields.a = 0.4;
                                UnityEngine_Material__SetColor
                                          (pUVar2->m_Items[2],StringLiteral_15271,&UStack_18,
                                           (MethodInfo *)0x0);
                                pUVar2 = (__this->fields).Mats;
                                pUVar3 = (UnityEngine_Material_o *)
                                         thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                                UnityEngine_Material___ctor(pUVar3,pUVar5,(MethodInfo *)0x0);
                                if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                                    lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).klass)->_1).
                                                                       element_class);
                                    if (lVar4 == 0) {
                                      uVar6 = thunk_FUN_1802c9ca0();
                                      FUN_1802b56d0(uVar6,0);
                                      pcVar1 = (code *)swi(3);
                                      (*pcVar1)();
                                      return;
                                    }
                                  }
                                  if (*(uint *)&pUVar2->max_length < 4) goto LAB_18073a4e6;
                                  pUVar2->m_Items[3] = pUVar3;
                                  thunk_FUN_180331db0(pUVar2->m_Items + 3,pUVar3);
                                  pUVar2 = (__this->fields).Mats;
                                  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                    if (*(uint *)&pUVar2->max_length < 4) goto LAB_18073a4e6;
                                    if (pUVar2->m_Items[3] != (UnityEngine_Material_o *)0x0) {
                                      UStack_18.fields.r = 1.0;
                                      UStack_18.fields.g = 1.0;
                                      UStack_18.fields.b = 0.0;
                                      UStack_18.fields.a = 0.8;
                                      UnityEngine_Material__SetColor
                                                (pUVar2->m_Items[3],StringLiteral_15271,&UStack_18,
                                                 (MethodInfo *)0x0);
                                      pUVar2 = (__this->fields).Mats;
                                      if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                        if (*(uint *)&pUVar2->max_length < 4) goto LAB_18073a4e6;
                                        if (pUVar2->m_Items[3] != (UnityEngine_Material_o *)0x0) {
                                          UnityEngine_Material__SetFloat
                                                    (pUVar2->m_Items[3],StringLiteral_13780,0.2,
                                                     (MethodInfo *)0x0);
                                          pUVar2 = (__this->fields).Mats;
                                          pUVar3 = (UnityEngine_Material_o *)
                                                   thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo
                                                                      );
                                          UnityEngine_Material___ctor
                                                    (pUVar3,pUVar5,(MethodInfo *)0x0);
                                          if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                            if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                                              lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->obj).
                                                                                  klass)->_1).
                                                                                 element_class);
                                              if (lVar4 == 0) {
                                                uVar6 = thunk_FUN_1802c9ca0();
                                                FUN_1802b56d0(uVar6,0);
                                                pcVar1 = (code *)swi(3);
                                                (*pcVar1)();
                                                return;
                                              }
                                            }
                                            if (*(uint *)&pUVar2->max_length < 5)
                                            goto LAB_18073a4e6;
                                            pUVar2->m_Items[4] = pUVar3;
                                            thunk_FUN_180331db0(pUVar2->m_Items + 4,pUVar3);
                                            pUVar2 = (__this->fields).Mats;
                                            if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                              if (*(uint *)&pUVar2->max_length < 5)
                                              goto LAB_18073a4e6;
                                              if (pUVar2->m_Items[4] !=
                                                  (UnityEngine_Material_o *)0x0) {
                                                UStack_18.fields.r = 1.0;
                                                UStack_18.fields.g = 0.0;
                                                UStack_18.fields.b = 0.0;
                                                UStack_18.fields.a = 0.4;
                                                UnityEngine_Material__SetColor
                                                          (pUVar2->m_Items[4],StringLiteral_15271,
                                                           &UStack_18,(MethodInfo *)0x0);
                                                pUVar2 = (__this->fields).Mats;
                                                pUVar3 = (UnityEngine_Material_o *)
                                                         thunk_FUN_1802f0450(
                                                  UnityEngine_Material_TypeInfo);
                                                UnityEngine_Material___ctor
                                                          (pUVar3,pUVar5,(MethodInfo *)0x0);
                                                if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                                  if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                                                    lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->
                                                  obj).klass)->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    (*pcVar1)();
                                                    return;
                                                  }
                                                  }
                                                  if (*(uint *)&pUVar2->max_length < 6)
                                                  goto LAB_18073a4e6;
                                                  pUVar2->m_Items[5] = pUVar3;
                                                  thunk_FUN_180331db0(pUVar2->m_Items + 5,pUVar3);
                                                  pUVar2 = (__this->fields).Mats;
                                                  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                                    if (*(uint *)&pUVar2->max_length < 6)
                                                    goto LAB_18073a4e6;
                                                    if (pUVar2->m_Items[5] !=
                                                        (UnityEngine_Material_o *)0x0) {
                                                      UStack_18.fields.r = 0.0;
                                                      UStack_18.fields.g = 0.5;
                                                      UStack_18.fields.b = 1.0;
                                                      UStack_18.fields.a = 0.4;
                                                      UnityEngine_Material__SetColor
                                                                (pUVar2->m_Items[5],
                                                                 StringLiteral_15271,&UStack_18,
                                                                 (MethodInfo *)0x0);
                                                      pUVar2 = (__this->fields).Mats;
                                                      pUVar3 = (UnityEngine_Material_o *)
                                                               thunk_FUN_1802f0450(
                                                  UnityEngine_Material_TypeInfo);
                                                  UnityEngine_Material___ctor
                                                            (pUVar3,pUVar5,(MethodInfo *)0x0);
                                                  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                                    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                                                      lVar4 = thunk_FUN_1802ef2d0(pUVar3,(((pUVar2->
                                                  obj).klass)->_1).element_class);
                                                  if (lVar4 == 0) {
                                                    uVar6 = thunk_FUN_1802c9ca0();
                                                    FUN_1802b56d0(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    (*pcVar1)();
                                                    return;
                                                  }
                                                  }
                                                  if (*(uint *)&pUVar2->max_length < 7)
                                                  goto LAB_18073a4e6;
                                                  pUVar2->m_Items[6] = pUVar3;
                                                  thunk_FUN_180331db0(pUVar2->m_Items + 6,pUVar3);
                                                  pUVar2 = (__this->fields).Mats;
                                                  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
                                                    if (*(uint *)&pUVar2->max_length < 7)
                                                    goto LAB_18073a4e6;
                                                    if (pUVar2->m_Items[6] !=
                                                        (UnityEngine_Material_o *)0x0) {
                                                      UStack_18.fields.r = 1.0;
                                                      UStack_18.fields.g = 0.0;
                                                      UStack_18.fields.b = 0.0;
                                                      UStack_18.fields.a = 0.4;
                                                      UnityEngine_Material__SetColor
                                                                (pUVar2->m_Items[6],
                                                                 StringLiteral_15271,&UStack_18,
                                                                 (MethodInfo *)0x0);
                                                      pUVar2 = (__this->fields).Mats;
                                                      if (pUVar2 != (UnityEngine_Material_array *)
                                                                    0x0) {
                                                        if (*(uint *)&pUVar2->max_length < 7)
                                                        goto LAB_18073a4e6;
                                                        if (pUVar2->m_Items[6] !=
                                                            (UnityEngine_Material_o *)0x0) {
                                                          UnityEngine_Material__SetFloat
                                                                    (pUVar2->m_Items[6],
                                                                     StringLiteral_13780,0.5,
                                                                     (MethodInfo *)0x0);
                                                          return;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildingMatSet :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
