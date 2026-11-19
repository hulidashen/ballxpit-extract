// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DLinearTrackerControllerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DLinearTrackerControllerObject : Slicer2DControllerObject // TypeDefIndex: 1652
{
	// Fields
	private List<Vector2D> pointsList; // 0x30
	public static LinearSlicerTracker linearTracker; // 0x0
	private float minVertexDistance; // 0x38

	// Methods

	// RVA: 0x682840 Offset: 0x681C40 VA: 0x180682840
	public void Update(Vector2 pos)
	{
		// Ghidra: void Slicer2D_Slicer2DLinearTrackerControllerObject__Update(Slicer2D_Slicer2DLinearTrackerControllerObject_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		Slicer2DInputController_o *pSVar3;
		System_Collections_Generic_List_Vector2D__o *pSVar4;
		Slicer2D_LinearSlicerTracker_o *pSVar5;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar6;
		code *pcVar7;
		bool bVar8;

		if (DAT_183443105 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
			DAT_183443105 = '\x01';
		}
		pSVar3 = this->super.input;
		if (pSVar3 == (Slicer2DInputController_o *)0x0) goto LAB_180682a71;
		bVar8 = Slicer2DInputController__GetInputClicked(pSVar3,0);
		if (bVar8) {
			pSVar4 = this->pointsList;
			if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180682a71;
			iVar2 = pSVar4->_size;
			piVar1 = &pSVar4->_version;
			*piVar1 = *piVar1 + 1;
			pSVar4->_size = 0;
			if (0 < iVar2) {
				System_Array__Clear((System_Array_o *)pSVar4->_items,0,iVar2);
			}
			pSVar5 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker;
			if ((pSVar5 == (Slicer2D_LinearSlicerTracker_o *)0x0) || (pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5->trackerList,pSVar6 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) goto LAB_180682a71;
			System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar6,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__);
			pSVar4 = this->pointsList;
			Extensions_Vector2Extension__ToVector2D(pos);
			if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180682a71;
			FUN_180001f30(pSVar4);
		}
		pSVar3 = this->super.input;
		if (pSVar3 != (Slicer2DInputController_o *)0x0) {
			bVar8 = Slicer2DInputController__GetInputPressed(pSVar3,0);
			if (bVar8) {
				pSVar4 = this->pointsList;
				if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180682a71;
				if (0 < pSVar4->_size) {
					pSVar5 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker;
					if (pSVar5 == (Slicer2D_LinearSlicerTracker_o *)0x0) goto LAB_180682a71;
					Slicer2D_LinearSlicerTracker__Update(pSVar5,pos,this->minVertexDistance);
				}
			}
			pSVar3 = this->super.input;
			if (pSVar3 != (Slicer2DInputController_o *)0x0) {
				bVar8 = Slicer2DInputController__GetInputReleased(pSVar3,0);
				if (!bVar8) {
					return;
				}
				pSVar4 = this->pointsList;
				if (pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
					iVar2 = pSVar4->_size;
					piVar1 = &pSVar4->_version;
					*piVar1 = *piVar1 + 1;
					pSVar4->_size = 0;
					if (0 < iVar2) {
						System_Array__Clear((System_Array_o *)pSVar4->_items,0,iVar2);
					}
					pSVar5 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker;
					if ((pSVar5 != (Slicer2D_LinearSlicerTracker_o *)0x0) && (pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5->trackerList,pSVar6 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
						System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar6,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__);
						return;
					}
				}
			}
		}
	LAB_180682a71:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x682740 Offset: 0x681B40 VA: 0x180682740
	public void Draw(Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DLinearTrackerControllerObject__Draw(Slicer2D_Slicer2DLinearTrackerControllerObject_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *pSVar1;
		Slicer2D_Slicer2DVisuals_o *pSVar2;
		Slicer2DInputController_o *__this_00;
		Slicer2D_LinearSlicerTracker_o *pSVar3;
		code *pcVar4;
		UnityEngine_Vector2_o pos;

		if (DAT_183443106 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
			DAT_183443106 = '\x01';
		}
		pSVar1 = this->pointsList;
		if ((pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0) && (pSVar2 = this->super.visuals, pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
			if (pSVar1->_size < 1) {
				Slicer2D_Slicer2DVisuals__Clear(pSVar2);
				return;
			}
			Slicer2D_Slicer2DVisuals__Clear(pSVar2);
			__this_00 = this->super.input;
			pSVar2 = this->super.visuals;
			if (__this_00 != (Slicer2DInputController_o *)0x0) {
				pos = Slicer2DInputController__GetInputPosition(__this_00,0);
				pSVar3 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker;
				if ((pSVar3 != (Slicer2D_LinearSlicerTracker_o *)0x0) && (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
					Slicer2D_Slicer2DVisuals__GenerateLinearTrackerMesh(pSVar2,pos,pSVar3->trackerList);
					pSVar2 = this->super.visuals;
					if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						Slicer2D_Slicer2DVisuals__Draw(pSVar2);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x682B60 Offset: 0x681F60 VA: 0x180682B60
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearTrackerControllerObject___ctor(Slicer2D_Slicer2DLinearTrackerControllerObject_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;

		if (DAT_183443107 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_183443107 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->pointsList = __this_00;
		thunk_FUN_180331db0(&this->pointsList);
		this->minVertexDistance = 1.0;
		Slicer2D_Slicer2DControllerObject___ctor((Slicer2D_Slicer2DControllerObject_o *)this);
		return;
	}

	// RVA: 0x682A80 Offset: 0x681E80 VA: 0x180682A80
	private static void .cctor()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearTrackerControllerObject___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Slicer2D_LinearSlicerTracker_o *msg;
		System_Collections_Generic_Dictionary_TKey__TValue__o *this;
		uint uVar4;

		if (DAT_183443108 == '\0') {
			FUN_1802b54c0(&Slicer2D_LinearSlicerTracker_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
			DAT_183443108 = '\x01';
		}
		msg = (Slicer2D_LinearSlicerTracker_o *)thunk_FUN_1802f0450(Slicer2D_LinearSlicerTracker_TypeInfo);
		if (DAT_18344311d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo);
			DAT_18344311d = '\x01';
		}
		this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(this,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__);
		msg->trackerList = (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *)this;
		thunk_FUN_180331db0(&msg->fields);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker = msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
