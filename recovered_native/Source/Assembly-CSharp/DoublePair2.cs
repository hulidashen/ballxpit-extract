// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DoublePair2
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public struct DoublePair2 // TypeDefIndex: 1247
{
	// Fields
	public Vector2 a; // 0x0
	public Vector2 b; // 0x8
	public Vector2 c; // 0x10

	// Methods

	// RVA: 0x5A0E00 Offset: 0x5A0200 VA: 0x1805A0E00
	public void .ctor(Vector2 pointA, Vector2 pointB, Vector2 pointC)
	{
		// Ghidra: void DoublePair2___ctor__ICF2(DoublePair2_o *this, UnityEngine_Vector2_o pointA, UnityEngine_Vector2_o pointB, UnityEngine_Vector2_o pointC, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->a.fields = pointA.fields;
		this->b.fields = pointB.fields;
		this->c.fields = pointC.fields;
		return;
	}

	// RVA: 0x5A0BF0 Offset: 0x59FFF0 VA: 0x1805A0BF0
	public static List<DoublePair2> GetList(Vector2List list, bool connect = True)
	{
		// Ghidra: System_Collections_Generic_List_DoublePair2__o * DoublePair2__GetList(Vector2List_o list, bool connect, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		UnityEngine_UIElements_StyleSheets_StyleValue_array *pUVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		int32_t iVar7;
		System_Collections_Generic_List_StyleValue__o *this;
		UnityEngine_Vector2_o UVar8;
		UnityEngine_Vector2_o UVar9;
		UnityEngine_Vector2_Fields UVar10;
		System_Collections_Generic_List_DoublePair2__o *pSVar11;
		undefined7 in_register_00000011;
		int index;
		Vector2List_o VStackX_8;
		float fStackX_20;
		float fStackX_24;
		float fStack_38;
		float fStack_34;
		undefined auStack_28 [32];

		VStackX_8.points = list.points;
		if (DAT_1834429f8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DoublePair2>_Add__,CONCAT71(in_register_00000011,connect));
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DoublePair2>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<DoublePair2>_TypeInfo);
			DAT_1834429f8 = '\x01';
		}
		this = (System_Collections_Generic_List_StyleValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DoublePair2>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DoublePair2>__ctor__);
		iVar7 = Vector2List__Count((Vector2List_o)&VStackX_8);
		if (0 < iVar7) {
			if (VStackX_8.points == (System_Collections_Generic_List_Vector2__o *)0x0) {
	LAB_1805a0def:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				pSVar11 = (System_Collections_Generic_List_DoublePair2__o *)(*pcVar5)();
				return pSVar11;
			}
			iVar2 = ((System_Collections_Generic_List_Vector2__Fields *)((longlong)VStackX_8.points + 0x10))->_size;
			index = 0;
			if (0 < iVar2) {
				do {
					if (((VStackX_8.points == (System_Collections_Generic_List_Vector2__o *)0x0) || (UVar8 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,(iVar2 + -1 + index) % iVar2,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__),VStackX_8.points == (System_Collections_Generic_List_Vector2__o *)0x0)) || (UVar9 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,index,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__),VStackX_8.points == (System_Collections_Generic_List_Vector2__o *)0x0)) goto LAB_1805a0def;
					UVar10 = (UnityEngine_Vector2_Fields) System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,(index + 1) % iVar2,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
					pMVar6 = Method_System_Collections_Generic_List<DoublePair2>_Add__;
					fStackX_20 = UVar8.x;
					fStackX_24 = UVar8.y;
					auStack_28._0_4_ = fStackX_20;
					fStack_38 = UVar9.x;
					auStack_28._4_4_ = fStackX_24;
					fStack_34 = UVar9.y;
					auStack_28._8_4_ = fStack_38;
					auStack_28._12_4_ = fStack_34;
					if (this == (System_Collections_Generic_List_StyleValue__o *)0x0) goto LAB_1805a0def;
					piVar1 = &this->_version;
					*piVar1 = *piVar1 + 1;
					pUVar4 = this->_items;
					if (pUVar4 == (UnityEngine_UIElements_StyleSheets_StyleValue_array *)0x0) goto LAB_1805a0def;
					uVar3 = this->_size;
					if (uVar3 < *(uint *)&pUVar4->max_length) {
						this->_size = uVar3 + 1;
						if (*(uint *)&pUVar4->max_length <= uVar3) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							pSVar11 = (System_Collections_Generic_List_DoublePair2__o *)(*pcVar5)();
							return pSVar11;
						}
						piVar1 = &pUVar4->m_Items[0].id + (longlong)(int)uVar3 * 6;
						*piVar1 = (int32_t)fStackX_20;
						piVar1[1] = (int32_t)fStackX_24;
						piVar1[2] = (int32_t)fStack_38;
						(((UnityEngine_UIElements_Length_o *)(piVar1 + 3))->fields).m_Value = fStack_34;
						*(UnityEngine_Vector2_Fields *)&(&pUVar4->m_Items[0].length)[(longlong)(int)uVar3 * 3].m_Unit = UVar10;
					}
					else {
						auStack_28._16_8_ = UVar10;
						System_Collections_Generic_List<StyleValue>__AddWithResize(this,(UnityEngine_UIElements_StyleSheets_StyleValue_o *)auStack_28,(MethodInfo_1363AE0 *)pMVar6->klass->rgctx_data[0xe].method);
					}
					index = index + 1;
				} while (index < iVar2);
			}
		}
		return (System_Collections_Generic_List_DoublePair2__o *)this;
	}
}
