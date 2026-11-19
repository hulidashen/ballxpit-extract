// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DShape
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DShape // TypeDefIndex: 1676
{
	// Fields
	private Polygon2D polygon; // 0x10
	private Polygon2D polygon_world; // 0x18
	private Polygon2D polygon_world_cache; // 0x20
	private Slicer2D slicer; // 0x28
	public Slicer2DMovement movement; // 0x30

	// Methods

	// RVA: 0x683DE0 Offset: 0x6831E0 VA: 0x180683DE0
	public void ForceUpdate()
	{
		// Ghidra: void Slicer2D_Slicer2DShape__ForceUpdate(Slicer2D_Slicer2DShape_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Slicer2D_Slicer2DMovement_o *__this_00;
		code *pcVar4;
		uint uVar5;

		__this_00 = this->movement;
		if (__this_00 == (Slicer2D_Slicer2DMovement_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		ShapeMovement__ForceUpdate__ICF9((ShapeMovement_o *)__this_00);
		this->polygon = (Polygon2D_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		this->polygon_world = (Polygon2D_o *)0x0;
		thunk_FUN_180331db0(&this->polygon_world,0);
		this->polygon_world_cache = (Polygon2D_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->polygon_world_cache >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5F6400 Offset: 0x5F5800 VA: 0x1805F6400
	public void SetSlicer2D(Slicer2D slicerPass)
	{
		// Ghidra: void TMPro_TMP_SubMesh__set_spriteAsset__ICF124(TMPro_TMP_SubMesh_o *this, TMPro_TMP_SpriteAsset_o *value, MethodInfo *method)
		// 注意: 这段机器码被 125 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_spriteAsset = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_spriteAsset >> 0xc);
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

	// RVA: 0x683E40 Offset: 0x683240 VA: 0x180683E40
	public Polygon2D GetLocal()
	{
		// Ghidra: Polygon2D_o * Slicer2D_Slicer2DShape__GetLocal(Slicer2D_Slicer2DShape_o *this, MethodInfo *method)
		Slicer2D_Slicer2D_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_List_Polygon2D__o *__this_01;
		Polygon2D_o *pPVar2;

		if (DAT_18344313a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			DAT_18344313a = '\x01';
		}
		if (this->polygon == (Polygon2D_o *)0x0) {
			__this_00 = this->slicer;
			if (__this_00 != (Slicer2D_Slicer2D_o *)0x0) {
				gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				__this_01 = Polygon2DList__CreateFromGameObject(gameObject);
				if (__this_01 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
					pPVar2 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
					this->polygon = pPVar2;
					thunk_FUN_180331db0(&this->fields,pPVar2);
					goto LAB_180683eac;
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pPVar2 = (Polygon2D_o *)(*pcVar1)();
			return pPVar2;
		}
	LAB_180683eac:
		return this->polygon;
	}

	// RVA: 0x683EC0 Offset: 0x6832C0 VA: 0x180683EC0
	public Polygon2D GetWorld()
	{
		// Ghidra: Polygon2D_o * Slicer2D_Slicer2DShape__GetWorld(Slicer2D_Slicer2DShape_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		Slicer2D_Slicer2DMovement_o *pSVar3;
		System_Collections_Generic_List_Vector2D__o *__this_00;
		Slicer2D_Slicer2D_o *pSVar4;
		System_Collections_Generic_List_Vector2D__o *pSVar5;
		System_Collections_Generic_List_Polygon2D__o *pSVar6;
		System_Collections_Generic_List_long__o *__this_01;
		code *pcVar7;
		Polygon2D_o *pPVar8;
		UnityEngine_Transform_o *pUVar9;
		Vector2D_o *pVVar10;
		UnityEngine_Vector2_Fields UVar11;
		UnityEngine_Vector3_o *pUVar12;
		int64_t iVar13;
		Polygon2D_o *pPVar14;
		Polygon2D_o **ppPVar15;
		int32_t iVar16;
		int index;
		float fStack_68;
		float fStack_64;
		UnityEngine_Vector2_Fields UStack_58;
		undefined4 uStack_50;
		UnityEngine_Vector3_o aUStack_48 [2];

		if (DAT_18344313b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
			DAT_18344313b = '\x01';
		}
		pSVar3 = this->movement;
		if (pSVar3 != (Slicer2D_Slicer2DMovement_o *)0x0) {
			Slicer2D_Slicer2DMovement__Update(pSVar3,this->slicer);
			pSVar3 = this->movement;
			if (pSVar3 != (Slicer2D_Slicer2DMovement_o *)0x0) {
				if (pSVar3->update != false) {
					pSVar3->update = false;
					this->polygon_world = (Polygon2D_o *)0x0;
					thunk_FUN_180331db0(&this->polygon_world);
				}
				if (this->polygon_world != (Polygon2D_o *)0x0) {
	LAB_1806842cb:
					return this->polygon_world;
				}
				if (this->polygon_world_cache == (Polygon2D_o *)0x0) {
					pPVar14 = Slicer2D_Slicer2DShape__GetLocal(this);
					pSVar4 = this->slicer;
					if ((pSVar4 != (Slicer2D_Slicer2D_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar4),pPVar14 != (Polygon2D_o *)0x0)) {
						pPVar14 = Polygon2D__ToWorldSpace(pPVar14,pUVar9);
						this->polygon_world = pPVar14;
						thunk_FUN_180331db0(&this->polygon_world,pPVar14);
						pPVar14 = this->polygon_world;
						ppPVar15 = &this->polygon_world_cache;
						this->polygon_world_cache = pPVar14;
	LAB_1806842c6:
						thunk_FUN_180331db0(ppPVar15,pPVar14);
						goto LAB_1806842cb;
					}
				}
				else {
					pPVar14 = this->polygon_world_cache;
					pPVar8 = Slicer2D_Slicer2DShape__GetLocal(this);
					if (pPVar8 != (Polygon2D_o *)0x0) {
						__this_00 = pPVar8->pointsList;
						iVar16 = 0;
						if (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
							for (; iVar16 < __this_00->_size; iVar16 = iVar16 + 1) {
								pSVar4 = this->slicer;
								if (pSVar4 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180684301;
								pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar4);
								pVVar10 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
								if ((pVVar10 == (Vector2D_o *)0x0) || (UVar11 = (UnityEngine_Vector2_Fields) Vector2D__ToVector2(pVVar10),pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_180684301;
								uStack_50 = 0;
								UStack_58 = UVar11;
								pUVar12 = UnityEngine_Transform__TransformPoint(aUStack_48,pUVar9,(UnityEngine_Vector3_o *)&UStack_58);
								uVar1._0_4_ = pUVar12->x;
								uVar1._4_4_ = pUVar12->y;
								pSVar5 = pPVar14->pointsList;
								if ((pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__),iVar13 == 0)) goto LAB_180684301;
								fStack_68 = (float)uVar1;
								pSVar5 = pPVar14->pointsList;
								*(double *)(iVar13 + 0x10) = (double)fStack_68;
								if ((pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__),iVar13 == 0)) goto LAB_180684301;
								fStack_64 = (float)((ulonglong)uVar1 >> 0x20);
								*(double *)(iVar13 + 0x18) = (double)fStack_64;
							}
							iVar16 = 0;
							while (pSVar6 = pPVar14->holesList,pSVar6 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
								if (pSVar6->_size <= iVar16) {
									this->polygon_world = pPVar14;
									ppPVar15 = &this->polygon_world;
									goto LAB_1806842c6;
								}
								pSVar6 = pPVar8->holesList;
								if ((pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__),iVar13 == 0)) break;
								__this_01 = *(System_Collections_Generic_List_long__o **)(iVar13 + 0x10);
								index = 0;
								if (__this_01 == (System_Collections_Generic_List_long__o *)0x0) break;
								for (; index < __this_01->_size; index = index + 1) {
									pSVar4 = this->slicer;
									if (pSVar4 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180684301;
									pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar4);
									pVVar10 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2(__this_01,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
									if ((pVVar10 == (Vector2D_o *)0x0) || (UVar11 = (UnityEngine_Vector2_Fields) Vector2D__ToVector2(pVVar10),pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_180684301;
									uStack_50 = 0;
									UStack_58 = UVar11;
									pUVar12 = UnityEngine_Transform__TransformPoint(aUStack_48,pUVar9,(UnityEngine_Vector3_o *)&UStack_58);
									uVar2._0_4_ = pUVar12->x;
									uVar2._4_4_ = pUVar12->y;
									pSVar6 = pPVar14->holesList;
									if ((pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) || (((iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__), iVar13 == 0 || (*(System_Collections_Generic_List_long__o **)(iVar13 + 0x10) == (System_Collections_Generic_List_long__o *)0x0)) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar13 + 0x10),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__), iVar13 == 0)))) goto LAB_180684301;
									fStack_68 = (float)uVar2;
									pSVar6 = pPVar14->holesList;
									*(double *)(iVar13 + 0x10) = (double)fStack_68;
									if ((((pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar16,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__), iVar13 == 0)) || (*(System_Collections_Generic_List_long__o **)(iVar13 + 0x10) == (System_Collections_Generic_List_long__o *)0x0)) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar13 + 0x10),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__), iVar13 == 0)) goto LAB_180684301;
									fStack_64 = (float)((ulonglong)uVar2 >> 0x20);
									*(double *)(iVar13 + 0x18) = (double)fStack_64;
								}
								iVar16 = iVar16 + 1;
							}
						}
					}
				}
			}
		}
	LAB_180684301:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		pPVar14 = (Polygon2D_o *)(*pcVar7)();
		return pPVar14;
	}

	// RVA: 0x684310 Offset: 0x683710 VA: 0x180684310
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DShape___ctor(Slicer2D_Slicer2DShape_o *this, MethodInfo *method)
		Slicer2D_Slicer2DMovement_o *__this_00;

		if (DAT_18344313c == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2DMovement_TypeInfo);
			DAT_18344313c = '\x01';
		}
		__this_00 = (Slicer2D_Slicer2DMovement_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DMovement_TypeInfo);
		ShapeMovement___ctor__ICF2((ShapeMovement_o *)__this_00);
		this->movement = __this_00;
		thunk_FUN_180331db0(&this->movement);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
