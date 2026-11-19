// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.ShapeMatch
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class ShapeMatch : MonoBehaviour // TypeDefIndex: 1675
{
	// Fields
	public ShapeMatchType type; // 0x20
	public ShapeObject shapeA; // 0x28
	public ShapeObject shapeB; // 0x30
	public bool visualisation; // 0x38
	public bool guiInfo; // 0x39

	// Methods

	// RVA: 0x678300 Offset: 0x677700 VA: 0x180678300
	public static ShapeMatchResult GetMatch(ShapeObject shapeA, ShapeObject shapeB, ShapeMatchType type = 0)
	{
		// Ghidra: ShapeMatchResult_o * Slicer2D_ShapeMatch__GetMatch(ShapeObject_o *shapeA, ShapeObject_o *shapeB, int32_t type, MethodInfo *method)
		ShapeMatchResult_o *this;

		if (DAT_183443138 == '\0') {
			FUN_1802b54c0(&ShapeMatchResult_TypeInfo);
			DAT_183443138 = '\x01';
		}
		this = (ShapeMatchResult_o *)thunk_FUN_1802f0450(ShapeMatchResult_TypeInfo);
		ShapeMatchResult___ctor(this,shapeA,shapeB,type);
		return this;
	}

	// RVA: 0x678710 Offset: 0x677B10 VA: 0x180678710
	public void Update()
	{
		// Ghidra: void Slicer2D_ShapeMatch__Update(Slicer2D_ShapeMatch_o *this, MethodInfo *method)
		if ((this->type == 0) && (this->visualisation != false)) {
			Slicer2D_ShapeDraw__DrawMatch(this->shapeA,this->shapeB);
			return;
		}
		return;
	}

	// RVA: 0x678380 Offset: 0x677780 VA: 0x180678380
	public void OnGUI()
	{
		// Ghidra: void Slicer2D_ShapeMatch__OnGUI(Slicer2D_ShapeMatch_o *this, MethodInfo *method)
		int32_t type;
		ShapeObject_o *pSVar1;
		ShapeObject_o *shapeB;
		System_Collections_Generic_List_Vector2D__o *pSVar2;
		code *pcVar3;
		ShapeMatchResult_o *__this_00;
		System_String_array *pSVar4;
		System_String_o *pSVar5;
		int aiStackX_8 [2];
		UnityEngine_Rect_o UStack_28;

		if (DAT_183443139 == '\0') {
			FUN_1802b54c0(&UnityEngine_GUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_3995/*"Points Count: "*/);
			FUN_1802b54c0(&StringLiteral_3798/*" + "*/);
			FUN_1802b54c0(&StringLiteral_4008/*" = "*/);
			FUN_1802b54c0(&StringLiteral_4009/*"Points Similarity: "*/);
			FUN_1802b54c0(&StringLiteral_7507/*"%)"*/);
			FUN_1802b54c0(&StringLiteral_3686/*" ("*/);
			DAT_183443139 = '\x01';
		}
		if (this->guiInfo == false) {
			return;
		}
		pSVar1 = this->shapeA;
		shapeB = this->shapeB;
		type = this->type;
		if (DAT_183443138 == '\0') {
			FUN_1802b54c0(&ShapeMatchResult_TypeInfo);
			DAT_183443138 = '\x01';
		}
		__this_00 = (ShapeMatchResult_o *)thunk_FUN_1802f0450(ShapeMatchResult_TypeInfo);
		ShapeMatchResult___ctor(__this_00,pSVar1,shapeB,type);
		pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
		if (pSVar4 == (System_String_array *)0x0) {
	LAB_1806786f6:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		if (*(int *)&pSVar4->max_length != 0) {
			pSVar4->m_Items[0] = "Points Count: ";
			thunk_FUN_180331db0(pSVar4->m_Items);
			pSVar1 = this->shapeA;
			if ((pSVar1 == (ShapeObject_o *)0x0) || (pSVar2 = pSVar1->pointsIn,pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_1806786f6;
			aiStackX_8[0] = pSVar2->_size;
			pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
			if (1 < *(uint *)&pSVar4->max_length) {
				pSVar4->m_Items[1] = pSVar5;
				thunk_FUN_180331db0(pSVar4->m_Items + 1,pSVar5);
				if (2 < *(uint *)&pSVar4->max_length) {
					pSVar4->m_Items[2] = " + ";
					thunk_FUN_180331db0(pSVar4->m_Items + 2);
					pSVar1 = this->shapeB;
					if ((pSVar1 == (ShapeObject_o *)0x0) || (pSVar2 = pSVar1->pointsIn,pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_1806786f6;
					aiStackX_8[0] = pSVar2->_size;
					pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
					if (3 < *(uint *)&pSVar4->max_length) {
						pSVar4->m_Items[3] = pSVar5;
						thunk_FUN_180331db0(pSVar4->m_Items + 3,pSVar5);
						if (4 < *(uint *)&pSVar4->max_length) {
							pSVar4->m_Items[4] = " = ";
							thunk_FUN_180331db0(pSVar4->m_Items + 4);
							if (__this_00 == (ShapeMatchResult_o *)0x0) goto LAB_1806786f6;
							pSVar5 = System_Int32__ToString((int)__this_00 + 0x10);
							if (5 < *(uint *)&pSVar4->max_length) {
								pSVar4->m_Items[5] = pSVar5;
								thunk_FUN_180331db0(pSVar4->m_Items + 5);
								pSVar5 = System_String__Concat(pSVar4);
								UStack_28.m_XMin = 0.0;
								UStack_28.m_YMin = 0.0;
								UStack_28.m_Width = 500.0;
								UStack_28.m_Height = 500.0;
								UnityEngine_GUI__Label(&UStack_28,pSVar5);
								pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
								if (pSVar4 == (System_String_array *)0x0) goto LAB_1806786f6;
								if (*(int *)&pSVar4->max_length != 0) {
									pSVar4->m_Items[0] = "Points Similarity: ";
									thunk_FUN_180331db0(pSVar4->m_Items);
									pSVar5 = System_Int32__ToString((int)__this_00 + 0x14);
									if (1 < *(uint *)&pSVar4->max_length) {
										pSVar4->m_Items[1] = pSVar5;
										thunk_FUN_180331db0(pSVar4->m_Items + 1,pSVar5);
										if (2 < *(uint *)&pSVar4->max_length) {
											pSVar4->m_Items[2] = " (";
											thunk_FUN_180331db0(pSVar4->m_Items + 2);
											aiStackX_8[0] = (int)(__this_00->percentage * 100.0);
											pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
											if (3 < *(uint *)&pSVar4->max_length) {
												pSVar4->m_Items[3] = pSVar5;
												thunk_FUN_180331db0(pSVar4->m_Items + 3,pSVar5);
												if (4 < *(uint *)&pSVar4->max_length) {
													pSVar4->m_Items[4] = "%)";
													thunk_FUN_180331db0(pSVar4->m_Items + 4);
													pSVar5 = System_String__Concat(pSVar4);
													UStack_28.m_XMin = 0.0;
													UStack_28.m_YMin = 20.0;
													UStack_28.m_Width = 500.0;
													UStack_28.m_Height = 500.0;
													UnityEngine_GUI__Label(&UStack_28,pSVar5);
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
		FUN_1802b5700();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x678730 Offset: 0x677B30 VA: 0x180678730
	public void .ctor()
	{
		// Ghidra: void Slicer2D_ShapeMatch___ctor(Slicer2D_ShapeMatch_o *this, MethodInfo *method)
		this->visualisation = true;
		this->guiInfo = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
