// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SlicerTrackerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SlicerTrackerObject // TypeDefIndex: 1230
{
	// Fields
	public Vector2D firstPosition; // 0x10
	public Vector2D lastPosition; // 0x18
	public List<Vector2D> pointsList; // 0x20
	public bool tracking; // 0x28

	// Methods

	// RVA: 0x5B4310 Offset: 0x5B3710 VA: 0x1805B4310
	public List<Vector2D> GetLinearPoints()
	{
		// Ghidra: System_Collections_Generic_List_Vector2D__o * SlicerTrackerObject__GetLinearPoints(SlicerTrackerObject_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Vector2D_o *pVVar3;
		Vector2D_array *pVVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		System_Collections_Generic_List_Vector2D__o *pSVar7;

		if (DAT_1834429d7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429d7 = '\x01';
		}
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
		pVVar3 = this->firstPosition;
		if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			piVar1 = &pSVar7->_version;
			*piVar1 = *piVar1 + 1;
			pVVar4 = pSVar7->_items;
			if (pVVar4 == (Vector2D_array *)0x0) goto LAB_1805b444a;
			uVar2 = pSVar7->_size;
			if (uVar2 < *(uint *)&pVVar4->max_length) {
				pSVar7->_size = uVar2 + 1;
				if (*(uint *)&pVVar4->max_length <= uVar2) goto LAB_1805b4450;
				pVVar4->m_Items[(int)uVar2] = pVVar3;
				thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar3,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
			}
			pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pVVar3 = this->lastPosition;
			piVar1 = &pSVar7->_version;
			*piVar1 = *piVar1 + 1;
			pVVar4 = pSVar7->_items;
			if (pVVar4 != (Vector2D_array *)0x0) {
				uVar2 = pSVar7->_size;
				if (*(uint *)&pVVar4->max_length <= uVar2) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar3,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
					return pSVar7;
				}
				pSVar7->_size = uVar2 + 1;
				if (uVar2 < *(uint *)&pVVar4->max_length) {
					pVVar4->m_Items[(int)uVar2] = pVVar3;
					thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
					return pSVar7;
				}
	LAB_1805b4450:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
				return pSVar7;
			}
		}
	LAB_1805b444a:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
		return pSVar7;
	}

	// RVA: 0x5B4460 Offset: 0x5B3860 VA: 0x1805B4460
	public void .ctor()
	{
		// Ghidra: void SlicerTrackerObject___ctor(SlicerTrackerObject_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;

		if (DAT_1834429d8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429d8 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->pointsList = __this_00;
		thunk_FUN_180331db0(&this->pointsList);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
