// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridSection
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridSection : MonoBehaviour // TypeDefIndex: 1049
{
	// Fields
	public CoolButton[][] NavGrid; // 0x20
	public GridLayoutGroup TgtGridLayoutGroup; // 0x28
	public RectTransform Xfm; // 0x30
	public int NumCols; // 0x38

	// Methods

	// RVA: 0x5286C0 Offset: 0x527AC0 VA: 0x1805286C0
	public void Init()
	{
		// Ghidra: void GridSection__Init(GridSection_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetAsLastSibling(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x528200 Offset: 0x527600 VA: 0x180528200
	public void InitNavGrid()
	{
		// Ghidra: void GridSection__InitNavGrid(GridSection_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		CoolButton_array *pCVar2;
		UnityEngine_Object_o *x;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		UnityEngine_Transform_o *pUVar6;
		CoolButton_array_array *pCVar7;
		longlong lVar8;
		longlong lVar9;
		CoolButton_o *pCVar10;
		undefined8 uVar11;
		uint uVar12;
		int index;
		uint y;
		int iVar13;
		int iVar14;
		ulonglong uVar15;
		longlong lVar16;
		ulonglong uVar17;
		longlong lVar18;
		double dVar19;

		if (DAT_18344269c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolButton>__);
			FUN_1802b54c0(&CoolButton_____TypeInfo);
			FUN_1802b54c0(&CoolButton___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344269c = '\x01';
		}
		uVar1 = this->NumCols;
		uVar15 = (ulonglong)(int)uVar1;
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
			iVar5 = UnityEngine_Transform__get_childCount(pUVar6);
			if (DAT_183441d8d == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441d8d = '\x01';
			}
			dVar19 = (double)FUN_18034a5b0((double)((float)iVar5 / (float)uVar1));
			iVar13 = (int)dVar19;
			pCVar7 = (CoolButton_array_array *)FUN_1802b4870(CoolButton_____TypeInfo,uVar1);
			this->NavGrid = pCVar7;
			thunk_FUN_180331db0(&this->NavGrid);
			uVar12 = 0;
			uVar17 = uVar15;
			if (0 < (int)uVar1) {
				lVar16 = 0;
				lVar18 = 0x20;
				do {
					pCVar7 = this->NavGrid;
					lVar8 = FUN_1802b4870(CoolButton___TypeInfo,iVar13);
					if (pCVar7 == (CoolButton_array_array *)0x0) goto LAB_18052868a;
					if ((lVar8 != 0) && (lVar9 = thunk_FUN_1802ef2d0(lVar8,(((pCVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
						uVar11 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar11,0);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if (*(uint *)&pCVar7->max_length <= uVar12) goto LAB_1805286b0;
					*(longlong *)((longlong)pCVar7->m_Items + lVar18 + -0x20) = lVar8;
					thunk_FUN_180331db0(pCVar7->m_Items + (int)uVar12);
					uVar12 = uVar12 + 1;
					lVar16 = lVar16 + 1;
					lVar18 = lVar18 + 8;
				} while (lVar16 < (longlong)uVar15);
				uVar17 = (ulonglong)uVar1;
			}
			index = 0;
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
				do {
					iVar5 = UnityEngine_Transform__get_childCount(pUVar6);
					iVar14 = (int)uVar17;
					if (iVar5 <= index) {
						uVar12 = 0;
						if (0 < iVar14) {
							lVar16 = 0;
							lVar18 = 0x20;
							do {
								y = 0;
								if (0 < iVar13) {
									lVar8 = 0x20;
									do {
										pCVar7 = this->NavGrid;
										if (pCVar7 == (CoolButton_array_array *)0x0) goto LAB_18052868a;
										if (*(uint *)&pCVar7->max_length <= uVar12) goto LAB_1805286b0;
										lVar9 = *(longlong *)((longlong)pCVar7->m_Items + lVar18 + -0x20);
										if (lVar9 == 0) goto LAB_18052868a;
										if (*(uint *)(lVar9 + 0x18) <= y) goto LAB_1805286b0;
										x = *(UnityEngine_Object_o **)(lVar8 + lVar9);
										bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
										if (bVar4) {
											pCVar7 = this->NavGrid;
											if (pCVar7 == (CoolButton_array_array *)0x0) goto LAB_18052868a;
											if (*(uint *)&pCVar7->max_length <= uVar12) goto LAB_1805286b0;
											lVar9 = *(longlong *)((longlong)pCVar7->m_Items + lVar18 + -0x20);
											if (lVar9 == 0) goto LAB_18052868a;
											if (*(uint *)(lVar9 + 0x18) <= y) goto LAB_1805286b0;
											lVar9 = *(longlong *)(lVar8 + lVar9);
											if (0 < (int)uVar12) {
												if (lVar9 == 0) goto LAB_18052868a;
												pCVar10 = GridSection__GetBtnAt(this,uVar12 - 1,y);
												*(CoolButton_o **)(lVar9 + 0x88) = pCVar10;
												thunk_FUN_180331db0(lVar9 + 0x88);
											}
											if ((int)uVar12 < (int)(uVar1 - 1)) {
												if (lVar9 == 0) goto LAB_18052868a;
												pCVar10 = GridSection__GetBtnAt(this,uVar12 + 1,y);
												*(CoolButton_o **)(lVar9 + 0x90) = pCVar10;
												thunk_FUN_180331db0(lVar9 + 0x90);
											}
											if (y != 0) {
												if (lVar9 == 0) goto LAB_18052868a;
												pCVar10 = GridSection__GetBtnAt(this,uVar12,y - 1);
												*(CoolButton_o **)(lVar9 + 0x78) = pCVar10;
												thunk_FUN_180331db0(lVar9 + 0x78);
											}
											if ((int)y < iVar13 + -1) {
												if (lVar9 == 0) goto LAB_18052868a;
												pCVar10 = GridSection__GetBtnAt(this,uVar12,y + 1);
												*(CoolButton_o **)(lVar9 + 0x80) = pCVar10;
												thunk_FUN_180331db0(lVar9 + 0x80);
											}
										}
										y = y + 1;
										lVar8 = lVar8 + 8;
									} while ((int)y < iVar13);
								}
								uVar12 = uVar12 + 1;
								lVar16 = lVar16 + 1;
								lVar18 = lVar18 + 8;
							} while (lVar16 < (longlong)uVar15);
						}
						return;
					}
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index),pUVar6 == (UnityEngine_Transform_o *)0x0)) break;
					pCVar10 = (CoolButton_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolButton>__);
					uVar12 = index / iVar14;
					bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar10,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pCVar7 = this->NavGrid;
						if (pCVar7 == (CoolButton_array_array *)0x0) break;
						if (*(uint *)&pCVar7->max_length <= (uint)(index % iVar14)) {
	LAB_1805286b0:
							FUN_1802b5700();
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						pCVar2 = pCVar7->m_Items[index % iVar14];
						if (pCVar2 == (CoolButton_array *)0x0) break;
						if ((pCVar10 != (CoolButton_o *)0x0) && (lVar16 = thunk_FUN_1802ef2d0(pCVar10,(((pCVar2->obj).klass)->_1).element_class),lVar16 == 0)) {
							uVar11 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar11,0);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						if (*(uint *)&pCVar2->max_length <= uVar12) goto LAB_1805286b0;
						pCVar2->m_Items[(int)uVar12] = pCVar10;
						thunk_FUN_180331db0(pCVar2->m_Items + (int)uVar12);
					}
					index = index + 1;
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
					uVar17 = (ulonglong)uVar1;
				} while( true );
			}
		}
	LAB_18052868a:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5286F0 Offset: 0x527AF0 VA: 0x1805286F0
	public void ReCalculateNumCols()
	{
		// Ghidra: void GridSection__ReCalculateNumCols(GridSection_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_UI_GridLayoutGroup_o *pUVar4;
		UnityEngine_RectOffset_o *pUVar5;
		code *pcVar6;
		float fVar7;
		int32_t iVar8;
		int32_t iVar9;
		UnityEngine_Rect_o *pUVar10;
		double dVar11;
		UnityEngine_Rect_o aUStack_28 [2];

		__this_00 = this->Xfm;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			pUVar10 = UnityEngine_RectTransform__get_rect(aUStack_28,__this_00);
			fVar7 = pUVar10->m_Width;
			pUVar4 = this->TgtGridLayoutGroup;
			if ((pUVar4 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) && (pUVar5 = pUVar4->super.m_Padding, pUVar5 != (UnityEngine_RectOffset_o *)0x0)) {
				iVar8 = UnityEngine_RectOffset__get_left(pUVar5);
				pUVar4 = this->TgtGridLayoutGroup;
				if ((pUVar4 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) && (pUVar5 = pUVar4->super.m_Padding, pUVar5 != (UnityEngine_RectOffset_o *)0x0)) {
					iVar9 = UnityEngine_RectOffset__get_right(pUVar5);
					pUVar4 = this->TgtGridLayoutGroup;
					if (pUVar4 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
						fVar1 = (float)pUVar4->m_Constraint;
						fVar2 = pUVar4->m_Spacing.x;
						fVar3 = (float)pUVar4->m_Constraint;
						if (DAT_183441c97 == '\0') {
							FUN_1802b54c0(&System_Math_TypeInfo);
							DAT_183441c97 = '\x01';
						}
						dVar11 = (double)FUN_18034a680((double)((((fVar7 - (float)iVar8) - (float)iVar9) - fVar3) / (fVar1 + fVar2)));
						this->NumCols = (int)dVar11;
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

	// RVA: 0x528090 Offset: 0x527490 VA: 0x180528090
	public CoolButton GetBtnAt(int x, int y)
	{
		// Ghidra: CoolButton_o * GridSection__GetBtnAt(GridSection_o *this, int32_t x, int32_t y, MethodInfo *method)
		CoolButton_array_array *pCVar1;
		CoolButton_array *pCVar2;
		code *pcVar3;
		CoolButton_o *pCVar4;

		pCVar1 = this->NavGrid;
		if (pCVar1 != (CoolButton_array_array *)0x0) {
			if ((uint)x < *(uint *)&pCVar1->max_length) {
				pCVar2 = pCVar1->m_Items[x];
				if (pCVar2 == (CoolButton_array *)0x0) goto LAB_1805280c2;
				if ((uint)y < *(uint *)&pCVar2->max_length) {
					return pCVar2->m_Items[y];
				}
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			pCVar4 = (CoolButton_o *)(*pcVar3)();
			return pCVar4;
		}
	LAB_1805280c2:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pCVar4 = (CoolButton_o *)(*pcVar3)();
		return pCVar4;
	}

	// RVA: 0x5280D0 Offset: 0x5274D0 VA: 0x1805280D0
	public int GetNumCols()
	{
		// Ghidra: int32_t GridSection__GetNumCols__ICF3(GridSection_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		CoolButton_array_array *pCVar1;
		code *pcVar2;
		int32_t iVar3;

		pCVar1 = this->NavGrid;
		if (pCVar1 != (CoolButton_array_array *)0x0) {
			return *(int32_t *)&pCVar1->max_length;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x5280F0 Offset: 0x5274F0 VA: 0x1805280F0
	public int GetNumRows()
	{
		// Ghidra: int32_t GridSection__GetNumRows(GridSection_o *this, MethodInfo *method)
		CoolButton_array_array *pCVar1;
		code *pcVar2;
		int32_t iVar3;

		pCVar1 = this->NavGrid;
		if (pCVar1 != (CoolButton_array_array *)0x0) {
			if (*(int *)&pCVar1->max_length == 0) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar3 = (*pcVar2)();
				return iVar3;
			}
			if (pCVar1->m_Items[0] != (CoolButton_array *)0x0) {
				return *(int32_t *)&pCVar1->m_Items[0]->max_length;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x528120 Offset: 0x527520 VA: 0x180528120
	public CoolButton GetTopBtn(int x)
	{
		// Ghidra: CoolButton_o * GridSection__GetTopBtn(GridSection_o *this, int32_t x, MethodInfo *method)
		CoolButton_array_array *pCVar1;
		CoolButton_array *pCVar2;
		code *pcVar3;
		bool bVar4;
		CoolButton_o *pCVar5;

		if (DAT_18344269d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344269d = '\x01';
		}
		pCVar1 = this->NavGrid;
		if (pCVar1 != (CoolButton_array_array *)0x0) {
			if ((uint)x < *(uint *)&pCVar1->max_length) {
				if ((pCVar1->m_Items[x] == (CoolButton_array *)0x0) || (pCVar2 = pCVar1->m_Items[x], pCVar2->max_length == 0)) {
					return (CoolButton_o *)0x0;
				}
				if (pCVar2 == (CoolButton_array *)0x0) goto LAB_1805281ef;
				if (*(int *)&pCVar2->max_length != 0) {
					pCVar5 = pCVar2->m_Items[0];
					bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0);
					if (!bVar4) {
						return (CoolButton_o *)0x0;
					}
					pCVar1 = this->NavGrid;
					if (pCVar1 == (CoolButton_array_array *)0x0) goto LAB_1805281ef;
					if ((uint)x < *(uint *)&pCVar1->max_length) {
						pCVar2 = pCVar1->m_Items[x];
						if (pCVar2 == (CoolButton_array *)0x0) goto LAB_1805281ef;
						if (*(int *)&pCVar2->max_length != 0) {
							return pCVar2->m_Items[0];
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			pCVar5 = (CoolButton_o *)(*pcVar3)();
			return pCVar5;
		}
	LAB_1805281ef:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pCVar5 = (CoolButton_o *)(*pcVar3)();
		return pCVar5;
	}

	// RVA: 0x527F50 Offset: 0x527350 VA: 0x180527F50
	public CoolButton GetBotBtn(int x)
	{
		// Ghidra: CoolButton_o * GridSection__GetBotBtn(GridSection_o *this, int32_t x, MethodInfo *method)
		CoolButton_array_array *pCVar1;
		CoolButton_array *pCVar2;
		UnityEngine_Object_o *x_00;
		code *pcVar3;
		bool bVar4;
		CoolButton_o *pCVar5;
		uint uVar6;
		longlong lVar7;
		longlong lVar8;

		if (DAT_18344269e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344269e = '\x01';
		}
		pCVar1 = this->NavGrid;
		if (pCVar1 != (CoolButton_array_array *)0x0) {
			if (*(int *)&pCVar1->max_length == 0) {
	LAB_18052807e:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pCVar5 = (CoolButton_o *)(*pcVar3)();
				return pCVar5;
			}
			if (pCVar1->m_Items[0] != (CoolButton_array *)0x0) {
				uVar6 = *(int *)&pCVar1->m_Items[0]->max_length - 1;
				lVar8 = (longlong)(int)uVar6;
				if (-1 < (int)uVar6) {
					lVar7 = lVar8 * 8 + 0x20;
					do {
						pCVar1 = this->NavGrid;
						if (pCVar1 == (CoolButton_array_array *)0x0) goto LAB_180528078;
						if (*(uint *)&pCVar1->max_length <= (uint)x) goto LAB_18052807e;
						pCVar2 = pCVar1->m_Items[x];
						if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180528078;
						if (*(uint *)&pCVar2->max_length <= uVar6) goto LAB_18052807e;
						x_00 = *(UnityEngine_Object_o **)((longlong)pCVar2->m_Items + lVar7 + -0x20);
						bVar4 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
						if (bVar4) {
							pCVar1 = this->NavGrid;
							if (pCVar1 == (CoolButton_array_array *)0x0) goto LAB_180528078;
							if (*(uint *)&pCVar1->max_length <= (uint)x) goto LAB_18052807e;
							pCVar2 = pCVar1->m_Items[x];
							if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180528078;
							if (uVar6 < *(uint *)&pCVar2->max_length) {
								return pCVar2->m_Items[(int)uVar6];
							}
							goto LAB_18052807e;
						}
						uVar6 = uVar6 - 1;
						lVar7 = lVar7 + -8;
						lVar8 = lVar8 + -1;
					} while (-1 < lVar8);
				}
				return (CoolButton_o *)0x0;
			}
		}
	LAB_180528078:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pCVar5 = (CoolButton_o *)(*pcVar3)();
		return pCVar5;
	}

	// RVA: 0x528800 Offset: 0x527C00 VA: 0x180528800
	public void StitchNav(GridSection prevSection)
	{
		// Ghidra: void GridSection__StitchNav(GridSection_o *this, GridSection_o *prevSection, MethodInfo *method)
		CoolButton_array_array *pCVar1;
		code *pcVar2;
		bool bVar3;
		CoolButton_o *x;
		CoolButton_o *x_00;
		int x_01;

		if (DAT_18344269f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344269f = '\x01';
		}
		x_01 = 0;
		pCVar1 = this->NavGrid;
		while (pCVar1 != (CoolButton_array_array *)0x0) {
			if (*(int *)&pCVar1->max_length <= x_01) {
				return;
			}
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)prevSection,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				x = GridSection__GetTopBtn(this,x_01);
				if (prevSection == (GridSection_o *)0x0) break;
				x_00 = GridSection__GetBotBtn(prevSection,x_01);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						if (x == (CoolButton_o *)0x0) break;
						x->super.Nav._selectOnUp = (CoolSelectable_o *)x_00;
						thunk_FUN_180331db0(&x->super.Nav._selectOnUp,x_00);
						if (x_00 == (CoolButton_o *)0x0) break;
						x_00->super.Nav._selectOnDown = (CoolSelectable_o *)x;
						thunk_FUN_180331db0(&x_00->super.Nav._selectOnDown);
					}
				}
			}
			x_01 = x_01 + 1;
			pCVar1 = this->NavGrid;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
