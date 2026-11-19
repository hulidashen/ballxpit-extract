/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== InfoDB :: private void Awake() { } | RVA 0x4CE010 | VA 0x1804CE010 | Ghidra 函数: InfoDB$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfoDB__Awake(InfoDB_o *__this,MethodInfo *method)

{
  if (DAT_18344243c == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_18344243c = '\x01';
  }
  InfoDB_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(InfoDB_TypeInfo->static_fields,__this);
  InfoDB__InsertLvlBlueprint(__this,1,3,0x68,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,5,0,0x60,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,5,3,0x61,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,6,3,99,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,2,3,0x67,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,6,0,0x62,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,7,0,100,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,7,3,0x65,(MethodInfo *)0x0);
  return;
}

/* ==================== InfoDB :: private void InsertLvlBlueprint(int lvlIdx, int bpIdx, BuildingType buildingType) { } | RVA 0x4CE160 | VA 0x1804CE160 | Ghidra 函数: InfoDB$$InsertLvlBlueprint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfoDB__InsertLvlBlueprint
               (InfoDB_o *__this,int32_t lvlIdx,int32_t bpIdx,int32_t buildingType,
               MethodInfo *method)

{
  BuildingInfo_array *pBVar1;
  BuildingInfo_o *__this_00;
  System_Collections_Generic_List_BuildingInfo__array *pSVar2;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_18344243d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Insert__);
    DAT_18344243d = '\x01';
  }
  pBVar1 = (__this->fields).Buildings;
  if (pBVar1 != (BuildingInfo_array *)0x0) {
    if (*(uint *)&pBVar1->max_length <= (uint)buildingType) {
LAB_1804ce20d:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    __this_00 = pBVar1->m_Items[buildingType];
    if (__this_00 != (BuildingInfo_o *)0x0) {
      bVar4 = BuildingInfo__IncludeInGame(__this_00,(MethodInfo *)0x0);
      if (!bVar4) {
        return;
      }
      pSVar2 = (__this->fields).BlueprintsByLevel;
      if (pSVar2 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
        if (*(uint *)&pSVar2->max_length <= (uint)lvlIdx) goto LAB_1804ce20d;
        if (pSVar2->m_Items[lvlIdx] != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
          System_Collections_Generic_List<object>__Insert
                    ((System_Collections_Generic_List_object__o *)pSVar2->m_Items[lvlIdx],bpIdx,
                     (Il2CppObject *)__this_00,
                     (MethodInfo_13D5D10 *)
                     Method_System_Collections_Generic_List<BuildingInfo>_Insert__);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InfoDB :: public void AddPostLaunchBlueprints() { } | RVA 0x4CDF10 | VA 0x1804CDF10 | Ghidra 函数: InfoDB$$AddPostLaunchBlueprints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfoDB__AddPostLaunchBlueprints(InfoDB_o *__this,MethodInfo *method)

{
  InfoDB__InsertLvlBlueprint(__this,1,3,0x68,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,5,0,0x60,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,5,3,0x61,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,6,3,99,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,2,3,0x67,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,6,0,0x62,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,7,0,100,(MethodInfo *)0x0);
  InfoDB__InsertLvlBlueprint(__this,7,3,0x65,(MethodInfo *)0x0);
  return;
}

/* ==================== InfoDB :: public void RemovePostLaunchBlueprints() { } | RVA 0x4CE220 | VA 0x1804CE220 | Ghidra 函数: InfoDB$$RemovePostLaunchBlueprints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfoDB__RemovePostLaunchBlueprints(InfoDB_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  System_Collections_Generic_List_BuildingInfo__array *pSVar2;
  int64_t iVar3;
  int index;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_18344243e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0();
    DAT_18344243e = '\x01';
  }
  pSVar2 = (__this->fields).BlueprintsByLevel;
  uVar4 = 0;
  if (pSVar2 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pSVar2->max_length <= (int)uVar4) {
        return;
      }
      pSVar2 = (__this->fields).BlueprintsByLevel;
      if (pSVar2 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(System_Collections_Generic_List_object__o **)
                   ((longlong)pSVar2->m_Items + lVar5 + -0x20);
      index = 0;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
      for (; index < (__this_00->fields)._size; index = index + 1) {
        iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
        if (iVar3 == 0) goto LAB_1804ce32e;
        if (3 < *(int *)(iVar3 + 0x104)) {
          System_Collections_Generic_List<object>__RemoveAt
                    (__this_00,index,
                     (MethodInfo_13D6940 *)
                     Method_System_Collections_Generic_List<BuildingInfo>_RemoveAt__);
          index = index + -1;
        }
      }
      pSVar2 = (__this->fields).BlueprintsByLevel;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pSVar2 != (System_Collections_Generic_List_BuildingInfo__array *)0x0);
  }
LAB_1804ce32e:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InfoDB :: public void .ctor() { } | RVA 0x4CE340 | VA 0x1804CE340 | Ghidra 函数: InfoDB$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfoDB___ctor(InfoDB_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_HeroInfo__o *__this_00;
  System_Collections_Generic_List_PassiveInfo__o *__this_01;
  
  if (DAT_18344243f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInfo>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<HeroInfo>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<PassiveInfo>_TypeInfo);
    DAT_18344243f = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_HeroInfo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<HeroInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroInfo>__ctor__);
  (__this->fields).HeroOrder = __this_00;
  thunk_FUN_180331db0(&(__this->fields).HeroOrder,__this_00);
  __this_01 = (System_Collections_Generic_List_PassiveInfo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PassiveInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PassiveInfo>__ctor__);
  (__this->fields).PassiveOrder = __this_01;
  thunk_FUN_180331db0(&(__this->fields).PassiveOrder);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
