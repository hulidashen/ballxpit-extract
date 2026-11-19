// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SelectionOutlineObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
[RequireComponent(typeof(Renderer))]
public class SelectionOutlineObj : MonoBehaviour // TypeDefIndex: 1278
{
	// Fields
	[CompilerGenerated]
	private MeshRenderer <Renderer>k__BackingField; // 0x20
	public Mesh Mesh; // 0x28
	public Material Material; // 0x30

	// Properties
	public MeshRenderer Renderer { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public MeshRenderer get_Renderer()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	[CompilerGenerated]
	// RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70
	private void set_Renderer(MeshRenderer value)
	{
		// Ghidra: void Rewired_InputMapper__set_options__ICF190(Rewired_InputMapper_o *this, Rewired_InputMapper_Options_o *value, MethodInfo *method)
		// 注意: 这段机器码被 191 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->RgDepPByCZUeljCktXPoOlMsmYJEb = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

	// RVA: 0x5C7D70 Offset: 0x5C7170 VA: 0x1805C7D70
	private void OnEnable()
	{
		// Ghidra: void SelectionOutlineObj__OnEnable(SelectionOutlineObj_o *this, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		UnityEngine_Material_o *x;
		System_Collections_Generic_List_SelectionOutlineObj__o *__this_00;
		SelectionOutlineObj_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		UnityEngine_MeshRenderer_o *pUVar9;
		UnityEngine_MeshFilter_o *__this_01;
		UnityEngine_Mesh_o *pUVar10;
		SelectionOutlineSystem_o *pSVar11;
		uint uVar12;

		if (DAT_183442a7e == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442a7e = '\x01';
		}
		pUVar9 = (UnityEngine_MeshRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
		this->_Renderer_k__BackingField = pUVar9;
		thunk_FUN_180331db0(&this->_Renderer_k__BackingField,pUVar9);
		__this_01 = (UnityEngine_MeshFilter_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__);
		if (__this_01 != (UnityEngine_MeshFilter_o *)0x0) {
			pUVar10 = UnityEngine_MeshFilter__get_sharedMesh(__this_01);
			this->Mesh = pUVar10;
			thunk_FUN_180331db0(&this->Mesh);
			x = this->Material;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar8) {
				return;
			}
			pSVar11 = SelectionOutlineSystem__get_Instance();
			if (pSVar11 != (SelectionOutlineSystem_o *)0x0) {
				if (DAT_183442a81 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Add__);
					DAT_183442a81 = '\x01';
				}
				pMVar7 = Method_System_Collections_Generic_List<SelectionOutlineObj>_Add__;
				__this_00 = pSVar11->objectsToDraw;
				if (__this_00 != (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) {
					piVar1 = &__this_00->_version;
					*piVar1 = *piVar1 + 1;
					pSVar5 = __this_00->_items;
					if (pSVar5 != (SelectionOutlineObj_array *)0x0) {
						uVar12 = __this_00->_size;
						if (*(uint *)&pSVar5->max_length <= uVar12) {
							System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							return;
						}
						__this_00->_size = uVar12 + 1;
						if (uVar12 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[(int)uVar12] = this;
							if (_DAT_183459b48 != 0) {
								uVar12 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar12) >> 0xc);
								puVar2 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar4 = *puVar2;
									LOCK();
									uVar3 = *puVar2;
									if (uVar4 == uVar3) {
										*puVar2 = uVar4 | 1L << (uVar12 & 0x3f);
									}
									UNLOCK();
								} while (uVar4 != uVar3);
							}
							return;
						}
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x5C7CE0 Offset: 0x5C70E0 VA: 0x1805C7CE0
	private void OnDisable()
	{
		// Ghidra: void SelectionOutlineObj__OnDisable(SelectionOutlineObj_o *this, MethodInfo *method)
		System_Collections_Generic_List_SelectionOutlineObj__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		SelectionOutlineSystem_o *pSVar4;

		pSVar4 = SelectionOutlineSystem__get_Instance();
		if (pSVar4 != (SelectionOutlineSystem_o *)0x0) {
			if (DAT_183442a82 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Contains__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<SelectionOutlineObj>_Remove__);
				DAT_183442a82 = '\x01';
			}
			pSVar1 = pSVar4->objectsToDraw;
			if (pSVar1 != (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) {
				bVar3 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)this,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_Contains__);
				if (bVar3) {
					pSVar1 = pSVar4->objectsToDraw;
					if (pSVar1 == (System_Collections_Generic_List_SelectionOutlineObj__o *)0x0) goto LAB_1805c7d63;
					System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)this,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<SelectionOutlineObj>_Remove__);
				}
				return;
			}
		}
	LAB_1805c7d63:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5C7EE0 Offset: 0x5C72E0 VA: 0x1805C7EE0
	public void SetOutline(Color c)
	{
		// Ghidra: void SelectionOutlineObj__SetOutline(SelectionOutlineObj_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		CamMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442a7f == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183442a7f = '\x01';
		}
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,true);
		__this_00 = CamMgr_TypeInfo->static_fields->I;
		if (__this_00 != (CamMgr_o *)0x0) {
			UStack_18.r = c->r;
			UStack_18.g = c->g;
			UStack_18.b = c->b;
			UStack_18.a = c->a;
			CamMgr__SetOutlineColor(__this_00,&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5C7CD0 Offset: 0x5C70D0 VA: 0x1805C7CD0
	public void ClearOutline()
	{
		// Ghidra: void SelectionOutlineObj__ClearOutline(SelectionOutlineObj_o *this, MethodInfo *method)
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,false);
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
