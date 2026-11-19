// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.ShapeFillResult
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class ShapeFillResult // TypeDefIndex: 1674
{
	// Fields
	public int allPoints; // 0x10
	public int pointsIn; // 0x14
	public float percentage; // 0x18

	// Methods

	// RVA: 0x677A60 Offset: 0x676E60 VA: 0x180677A60
	public void .ctor(ShapeFill shapeFill)
	{
		// Ghidra: void Slicer2D_ShapeFillResult___ctor(Slicer2D_ShapeFillResult_o *this, Slicer2D_ShapeFill_o *shapeFill, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		System_Collections_Generic_List_Vector2D__o *pSVar3;
		code *pcVar4;
		Vector2D_o *__this_00;
		bool bVar5;
		Vector2D_o *point;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector2_Fields UVar6;
		UnityEngine_Vector3_o *pUVar7;
		float fStack_98;
		float fStack_94;
		UnityEngine_Vector2_Fields UStack_88;
		undefined4 uStack_80;
		UnityEngine_Vector3_o UStack_78;
		undefined auStack_68 [8];
		undefined8 uStack_60;
		Vector2D_o *pVStack_58;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		int32_t iStack_48;
		int32_t iStack_44;
		Vector2D_o *pVStack_40;

		if (DAT_183443137 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&ShapeObject_TypeInfo);
			DAT_183443137 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if ((shapeFill != (Slicer2D_ShapeFill_o *)0x0) && (pSVar3 = shapeFill->pointsIn,pSVar3 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			this->allPoints = pSVar3->_size;
			this->pointsIn = 0;
			point = Vector2D__Zero();
			pSVar3 = shapeFill->pointsIn;
			if (pSVar3 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,(System_Collections_Generic_List_object__o *)pSVar3,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
				uStack_50 = auStack_68._0_4_;
				uStack_4c = auStack_68._4_4_;
				iStack_48 = (int32_t)uStack_60;
				iStack_44 = uStack_60._4_4_;
				pVStack_40 = pVStack_58;
				auStack_68 = (undefined  [8])0x0;
				uStack_60 = (Il2CppObject *)&uStack_50;
				while( true ) {
					bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
					__this_00 = pVStack_40;
					if (!bVar5) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_50,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
						this->percentage = (float)this->pointsIn / (float)this->allPoints;
						return;
					}
					__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shapeFill);
					if (__this_00 == (Vector2D_o *)0x0) break;
					UVar6 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(__this_00);
					if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_180677cbf;
					uStack_80 = 0;
					UStack_88 = UVar6;
					pUVar7 = UnityEngine_Transform__TransformPoint(&UStack_78,__this_01,(UnityEngine_Vector3_o *)&UStack_88);
					uVar2._0_4_ = pUVar7->x;
					uVar2._4_4_ = pUVar7->y;
					if (point == (Vector2D_o *)0x0) goto LAB_180677cb9;
					fStack_98 = (float)uVar2;
					point->x = (double)fStack_98;
					fStack_94 = (float)((ulonglong)uVar2 >> 0x20);
					point->y = (double)fStack_94;
					bVar5 = ShapeObject__PointInShapes(point);
					if (!bVar5) {
						piVar1 = &this->pointsIn;
						*piVar1 = *piVar1 + 1;
					}
				}
				goto LAB_180677cc4;
			}
		}
		FUN_1802b5710();
	LAB_180677cb9:
		FUN_1802b5710();
	LAB_180677cbf:
		FUN_1802b5710();
	LAB_180677cc4:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}
