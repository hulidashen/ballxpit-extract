// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SelectionOutlineSystem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SelectionOutlineSystem // TypeDefIndex: 1279
{
	// Fields
	private static SelectionOutlineSystem m_Instance; // 0x0
	private readonly List<SelectionOutlineObj> objectsToDraw; // 0x10

	// Properties
	public static SelectionOutlineSystem Instance { get; }

	// Methods

	// RVA: 0x5C8900 Offset: 0x5C7D00 VA: 0x1805C8900
	public static SelectionOutlineSystem get_Instance()
	{
		// Ghidra: SelectionOutlineSystem_o * SelectionOutlineSystem__get_Instance(MethodInfo *method)
		SelectionOutlineSystem_o *msg;
		System_Collections_Generic_List_SelectionOutlineObj__o *this;
		SelectionOutlineSystem_StaticFields *pSVar1;

		if (DAT_183442a80 == '\0') {
			FUN_1802b54c0(&SelectionOutlineSystem_TypeInfo);
			DAT_183442a80 = '\x01';
		}
		pSVar1 = SelectionOutlineSystem_TypeInfo->static_fields;
		if (pSVar1->m_Instance == (SelectionOutlineSystem_o *)0x0) {
			msg = (SelectionOutlineSystem_o *)thunk_FUN_1802f0450();
			if (DAT_183442a84 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>__ctor__);
				FUN_1802b54c0(&System_Collections_Generic_List<SelectionOutlineObj>_TypeInfo);
				DAT_183442a84 = '\x01';
			}
			this = (System_Collections_Generic_List_SelectionOutlineObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<SelectionOutlineObj>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<SelectionOutlineObj>__ctor__);
			msg->objectsToDraw = this;
			thunk_FUN_180331db0(&msg->fields);
			Mathk__Log__ICF1633((Il2CppObject *)msg);
			SelectionOutlineSystem_TypeInfo->static_fields->m_Instance = msg;
			thunk_FUN_180331db0(SelectionOutlineSystem_TypeInfo->static_fields,msg);
			pSVar1 = SelectionOutlineSystem_TypeInfo->static_fields;
		}
		return pSVar1->m_Instance;
	}

	// RVA: 0x5C87D0 Offset: 0x5C7BD0 VA: 0x1805C87D0
	public void Register(SelectionOutlineObj objToAdd)
	{
		// Ghidra: void SelectionOutlineSystem__Register(SelectionOutlineSystem_o *this, SelectionOutlineObj_o *objToAdd, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_SelectionOutlineObj__o *__this_00;
		SelectionOutlineObj_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		uint uVar8;

		if (DAT_183442a81 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Add__);
			DAT_183442a81 = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<SelectionOutlineObj>_Add__;
		__this_00 = this->objectsToDraw;
		if (__this_00 != (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5 = __this_00->_items;
			if (pSVar5 != (SelectionOutlineObj_array *)0x0) {
				uVar8 = __this_00->_size;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)objToAdd,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar8 + 1;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar5->m_Items[(int)uVar8] = objToAdd;
				if (_DAT_183459b48 != 0) {
					uVar8 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar8) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x5C84C0 Offset: 0x5C78C0 VA: 0x1805C84C0
	public void Deregister(SelectionOutlineObj objToRemove)
	{
		// Ghidra: void SelectionOutlineSystem__Deregister(SelectionOutlineSystem_o *this, SelectionOutlineObj_o *objToRemove, MethodInfo *method)
		System_Collections_Generic_List_SelectionOutlineObj__o *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442a82 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Remove__);
			DAT_183442a82 = '\x01';
		}
		pSVar1 = this->objectsToDraw;
		if (pSVar1 != (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) {
			bVar3 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)objToRemove,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_Contains__);
			if (bVar3) {
				pSVar1 = this->objectsToDraw;
				if (pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) goto LAB_1805c8537;
				System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)objToRemove,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_Remove__);
			}
			return;
		}
	LAB_1805c8537:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5C8540 Offset: 0x5C7940 VA: 0x1805C8540
	public void PopulateCommandBuffer(CommandBuffer commandBuffer)
	{
		// Ghidra: void SelectionOutlineSystem__PopulateCommandBuffer(SelectionOutlineSystem_o *this, UnityEngine_Rendering_CommandBuffer_o *commandBuffer, MethodInfo *method)
		System_Collections_Generic_List_SelectionOutlineObj__o *pSVar1;
		UnityEngine_Mesh_o *mesh;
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
		UnityEngine_Object_o *pUVar20;
		int64_t iVar21;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Matrix4x4_o *pUVar22;
		int index;
		UnityEngine_Matrix4x4_o UStack_48;

		if (DAT_183442a83 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442a83 = '\x01';
		}
		index = 0;
		pSVar1 = this->objectsToDraw;
		while (pSVar1 != (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) {
			if (pSVar1->_size <= index) {
				return;
			}
			pSVar1 = this->objectsToDraw;
			if (pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) break;
			pUVar20 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_get_Item__);
			bVar19 = UnityEngine_Object__op_Equality(pUVar20,(UnityEngine_Object_o *)0x0);
			if (bVar19) {
	LAB_1805c8773:
				pSVar1 = this->objectsToDraw;
				if (pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) break;
				System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar1,index,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_RemoveAt__);
				index = index + -1;
			}
			else {
				pSVar1 = this->objectsToDraw;
				if ((pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) || (iVar21 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_get_Item__), iVar21 == 0)) break;
				pUVar20 = *(UnityEngine_Object_o **)(iVar21 + 0x28);
				bVar19 = UnityEngine_Object__op_Equality(pUVar20,(UnityEngine_Object_o *)0x0);
				if (bVar19) goto LAB_1805c8773;
				pSVar1 = this->objectsToDraw;
				if ((pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) || (iVar21 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_get_Item__), iVar21 == 0)) break;
				pSVar1 = this->objectsToDraw;
				mesh = *(UnityEngine_Mesh_o **)(iVar21 + 0x28);
				if ((pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) || ((__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_get_Item__), __this_00 == (UnityEngine_Component_o *)0x0 || (__this_01 = UnityEngine_Component__get_transform(__this_00),__this_01 == (UnityEngine_Transform_o *)0x0)))) break;
				pUVar22 = UnityEngine_Transform__get_localToWorldMatrix(&UStack_48,__this_01);
				pSVar1 = this->objectsToDraw;
				fVar3 = pUVar22->m00;
				fVar4 = pUVar22->m10;
				fVar5 = pUVar22->m20;
				fVar6 = pUVar22->m30;
				fVar7 = pUVar22->m01;
				fVar8 = pUVar22->m11;
				fVar9 = pUVar22->m21;
				fVar10 = pUVar22->m31;
				fVar11 = pUVar22->m02;
				fVar12 = pUVar22->m12;
				fVar13 = pUVar22->m22;
				fVar14 = pUVar22->m32;
				fVar15 = pUVar22->m03;
				fVar16 = pUVar22->m13;
				fVar17 = pUVar22->m23;
				fVar18 = pUVar22->m33;
				if ((pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) || ((iVar21 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_get_Item__), iVar21 == 0 || (commandBuffer == (UnityEngine_Rendering_CommandBuffer_o *)0x0)))) break;
				UStack_48.m00 = fVar3;
				UStack_48.m10 = fVar4;
				UStack_48.m20 = fVar5;
				UStack_48.m30 = fVar6;
				UStack_48.m01 = fVar7;
				UStack_48.m11 = fVar8;
				UStack_48.m21 = fVar9;
				UStack_48.m31 = fVar10;
				UStack_48.m02 = fVar11;
				UStack_48.m12 = fVar12;
				UStack_48.m22 = fVar13;
				UStack_48.m32 = fVar14;
				UStack_48.m03 = fVar15;
				UStack_48.m13 = fVar16;
				UStack_48.m23 = fVar17;
				UStack_48.m33 = fVar18;
				UnityEngine_Rendering_CommandBuffer__DrawMesh(commandBuffer,mesh,&UStack_48,*(UnityEngine_Material_o **)(iVar21 + 0x30),0);
			}
			index = index + 1;
			pSVar1 = this->objectsToDraw;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5C8880 Offset: 0x5C7C80 VA: 0x1805C8880
	public void .ctor()
	{
		// Ghidra: void SelectionOutlineSystem___ctor(SelectionOutlineSystem_o *this, MethodInfo *method)
		System_Collections_Generic_List_SelectionOutlineObj__o *__this_00;

		if (DAT_183442a84 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<SelectionOutlineObj>_TypeInfo);
			DAT_183442a84 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_SelectionOutlineObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<SelectionOutlineObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<SelectionOutlineObj>__ctor__);
		this->objectsToDraw = __this_00;
		thunk_FUN_180331db0(&this->fields);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
