// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slice2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Slice2D // TypeDefIndex: 1229
{
	// Fields
	public Slice2DType sliceType; // 0x10
	public List<Vector2D> slice; // 0x18
	public List<List<Vector2D>> slices; // 0x20
	public GameObject originGameObject; // 0x28
	private List<Vector2D> collisions; // 0x30
	private List<GameObject> gameObjects; // 0x38
	private List<Polygon2D> polygons; // 0x40

	// Methods

	// RVA: 0x5AF250 Offset: 0x5AE650 VA: 0x1805AF250
	public List<Vector2D> GetCollisions()
	{
		// Ghidra: System_Collections_Generic_List_Vector2D__o * Slice2D__GetCollisions(Slice2D_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;

		if (DAT_1834429c2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429c2 = '\x01';
		}
		if (this->collisions == (System_Collections_Generic_List_Vector2D__o *)0x0) {
			__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
			this->collisions = __this_00;
			thunk_FUN_180331db0(&this->collisions,__this_00);
		}
		return this->collisions;
	}

	// RVA: 0x5AF2D0 Offset: 0x5AE6D0 VA: 0x1805AF2D0
	public List<GameObject> GetGameObjects()
	{
		// Ghidra: System_Collections_Generic_List_GameObject__o * Slice2D__GetGameObjects(Slice2D_o *this, MethodInfo *method)
		System_Collections_Generic_List_GameObject__o *__this_00;

		if (DAT_1834429c3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
			DAT_1834429c3 = '\x01';
		}
		if (this->gameObjects == (System_Collections_Generic_List_GameObject__o *)0x0) {
			__this_00 = (System_Collections_Generic_List_GameObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
			this->gameObjects = __this_00;
			thunk_FUN_180331db0(&this->gameObjects,__this_00);
		}
		return this->gameObjects;
	}

	// RVA: 0x5AF350 Offset: 0x5AE750 VA: 0x1805AF350
	public List<Polygon2D> GetPolygons()
	{
		// Ghidra: System_Collections_Generic_List_Polygon2D__o * Slice2D__GetPolygons(Slice2D_o *this, MethodInfo *method)
		System_Collections_Generic_List_Polygon2D__o *__this_00;

		if (DAT_1834429c4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
			DAT_1834429c4 = '\x01';
		}
		if (this->polygons == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
			__this_00 = (System_Collections_Generic_List_Polygon2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
			this->polygons = __this_00;
			thunk_FUN_180331db0(&this->polygons,__this_00);
		}
		return this->polygons;
	}

	// RVA: 0x5AE6C0 Offset: 0x5ADAC0 VA: 0x1805AE6C0
	public void AddSlice(List<Vector2D> list)
	{
		// Ghidra: void Slice2D__AddSlice(Slice2D_o *this, System_Collections_Generic_List_Vector2D__o *list, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_List_Vector2D___o *__this_00;
		System_Collections_Generic_List_Vector2D__array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		uint uVar8;

		if (DAT_1834429c5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_Add__);
			DAT_1834429c5 = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<List<Vector2D>>_Add__;
		__this_00 = this->slices;
		if (__this_00 != (System_Collections_Generic_List_List_Vector2D___o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5 = __this_00->_items;
			if (pSVar5 != (System_Collections_Generic_List_Vector2D__array *)0x0) {
				uVar8 = __this_00->_size;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)list,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar8 + 1;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar5->m_Items[(int)uVar8] = list;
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

	// RVA: 0x5AE120 Offset: 0x5AD520 VA: 0x1805AE120
	public void AddCollision(Vector2D point)
	{
		// Ghidra: void Slice2D__AddCollision(Slice2D_o *this, Vector2D_o *point, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Vector2D_array *pVVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		System_Collections_Generic_List_Vector2D__o *pSVar8;
		uint uVar9;

		if (DAT_1834429c6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429c6 = '\x01';
		}
		if (this->collisions == (System_Collections_Generic_List_Vector2D__o *)0x0) {
			pSVar8 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
			this->collisions = pSVar8;
			thunk_FUN_180331db0(&this->collisions,pSVar8);
		}
		pMVar7 = Method_System_Collections_Generic_List<Vector2D>_Add__;
		pSVar8 = this->collisions;
		if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pVVar5 = pSVar8->_items;
			if (pVVar5 != (Vector2D_array *)0x0) {
				uVar9 = pSVar8->_size;
				if (*(uint *)&pVVar5->max_length <= uVar9) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)point,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				pSVar8->_size = uVar9 + 1;
				if (*(uint *)&pVVar5->max_length <= uVar9) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pVVar5->m_Items[(int)uVar9] = point;
				if (_DAT_183459b48 != 0) {
					uVar9 = (uint)((ulonglong)(pVVar5->m_Items + (int)uVar9) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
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

	// RVA: 0x5AE220 Offset: 0x5AD620 VA: 0x1805AE220
	public void AddGameObject(GameObject gameObject)
	{
		// Ghidra: void Slice2D__AddGameObject(Slice2D_o *this, UnityEngine_GameObject_o *gameObject, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		UnityEngine_GameObject_array *pUVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		System_Collections_Generic_List_GameObject__o *pSVar8;
		uint uVar9;

		if (DAT_1834429c7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
			DAT_1834429c7 = '\x01';
		}
		if (this->gameObjects == (System_Collections_Generic_List_GameObject__o *)0x0) {
			pSVar8 = (System_Collections_Generic_List_GameObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
			this->gameObjects = pSVar8;
			thunk_FUN_180331db0(&this->gameObjects,pSVar8);
		}
		pMVar7 = Method_System_Collections_Generic_List<GameObject>_Add__;
		pSVar8 = this->gameObjects;
		if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pUVar5 = pSVar8->_items;
			if (pUVar5 != (UnityEngine_GameObject_array *)0x0) {
				uVar9 = pSVar8->_size;
				if (*(uint *)&pUVar5->max_length <= uVar9) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)gameObject,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				pSVar8->_size = uVar9 + 1;
				if (*(uint *)&pUVar5->max_length <= uVar9) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pUVar5->m_Items[(int)uVar9] = gameObject;
				if (_DAT_183459b48 != 0) {
					uVar9 = (uint)((ulonglong)(pUVar5->m_Items + (int)uVar9) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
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

	// RVA: 0x5AE320 Offset: 0x5AD720 VA: 0x1805AE320
	public void AddGameObjects(List<GameObject> newGameObjects)
	{
		// Ghidra: void Slice2D__AddGameObjects(Slice2D_o *this, System_Collections_Generic_List_GameObject__o *newGameObjects, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		UnityEngine_GameObject_array *pUVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		UnityEngine_GameObject_o *item;
		bool bVar6;
		System_Collections_Generic_List_GameObject__o *pSVar7;
		System_Collections_Generic_List_object__o *__this_00;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		UnityEngine_GameObject_o *pUStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		UnityEngine_GameObject_o *pUStack_18;

		if (DAT_1834429c8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
			DAT_1834429c8 = '\x01';
		}
		if (newGameObjects != (System_Collections_Generic_List_GameObject__o *)0x0) {
			if (0 < newGameObjects->_size) {
				if (this->gameObjects == (System_Collections_Generic_List_GameObject__o *)0x0) {
					pSVar7 = (System_Collections_Generic_List_GameObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
					System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
					this->gameObjects = pSVar7;
					thunk_FUN_180331db0(&this->gameObjects,pSVar7);
				}
				__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
				System_Collections_Generic_List<object>___ctor(__this_00,(System_Collections_Generic_IEnumerable_T__o *)newGameObjects,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
				if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805ae5b4;
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
				uStack_28 = auStack_40._0_4_;
				uStack_24 = auStack_40._4_4_;
				iStack_20 = (int32_t)uStack_38;
				iStack_1c = uStack_38._4_4_;
				pUStack_18 = pUStack_30;
				auStack_40 = (undefined  [8])0x0;
				uStack_38 = (Il2CppObject *)&uStack_28;
				while( true ) {
					bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
					item = pUStack_18;
					if (!bVar6) break;
					if (DAT_1834429c7 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_Add__);
						FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
						FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
						DAT_1834429c7 = '\x01';
					}
					if (this->gameObjects == (System_Collections_Generic_List_GameObject__o *)0x0) {
						pSVar7 = (System_Collections_Generic_List_GameObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
						System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
						this->gameObjects = pSVar7;
						thunk_FUN_180331db0(&this->gameObjects,pSVar7);
					}
					pMVar5 = Method_System_Collections_Generic_List<GameObject>_Add__;
					pSVar7 = this->gameObjects;
					if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1805ae5a8;
					piVar1 = &pSVar7->_version;
					*piVar1 = *piVar1 + 1;
					pUVar3 = pSVar7->_items;
					uVar2 = pSVar7->_size;
					if (pUVar3 == (UnityEngine_GameObject_array *)0x0) {
	LAB_1805ae5a3:
						FUN_1802b5710();
	LAB_1805ae5a8:
						FUN_1802b5710();
						FUN_1802b1490();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					if (uVar2 < *(uint *)&pUVar3->max_length) {
						pSVar7->_size = uVar2 + 1;
						if (*(uint *)&pUVar3->max_length <= uVar2) {
							FUN_1802b5700();
							goto LAB_1805ae5a3;
						}
						pUVar3->m_Items[(int)uVar2] = item;
						thunk_FUN_180331db0(pUVar3->m_Items + (int)uVar2,item);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
					}
				}
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
			}
			return;
		}
	LAB_1805ae5b4:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5AF430 Offset: 0x5AE830 VA: 0x1805AF430
	public void SetGameObjects(List<GameObject> newGameObjects)
	{
		// Ghidra: void Slice2D__SetGameObjects(Slice2D_o *this, System_Collections_Generic_List_GameObject__o *newGameObjects, MethodInfo *method)
		code *pcVar1;

		if (DAT_1834429c9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
			DAT_1834429c9 = '\x01';
		}
		if (newGameObjects != (System_Collections_Generic_List_GameObject__o *)0x0) {
			if (0 < newGameObjects->_size) {
				this->gameObjects = newGameObjects;
				thunk_FUN_180331db0(&this->gameObjects,newGameObjects);
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5AF490 Offset: 0x5AE890 VA: 0x1805AF490
	public void SetPolygons(List<Polygon2D> newPolygons)
	{
		// Ghidra: void Slice2D__SetPolygons(Slice2D_o *this, System_Collections_Generic_List_Polygon2D__o *newPolygons, MethodInfo *method)
		code *pcVar1;

		if (DAT_1834429ca == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
			DAT_1834429ca = '\x01';
		}
		if (newPolygons != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
			if (0 < newPolygons->_size) {
				this->polygons = newPolygons;
				thunk_FUN_180331db0(&this->polygons,newPolygons);
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5AE5C0 Offset: 0x5AD9C0 VA: 0x1805AE5C0
	public void AddPolygon(Polygon2D polygon)
	{
		// Ghidra: void Slice2D__AddPolygon(Slice2D_o *this, Polygon2D_o *polygon, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Polygon2D_array *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		System_Collections_Generic_List_Polygon2D__o *pSVar8;
		uint uVar9;

		if (DAT_1834429cb == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
			DAT_1834429cb = '\x01';
		}
		if (this->polygons == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
			pSVar8 = (System_Collections_Generic_List_Polygon2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
			this->polygons = pSVar8;
			thunk_FUN_180331db0(&this->polygons,pSVar8);
		}
		pMVar7 = Method_System_Collections_Generic_List<Polygon2D>_Add__;
		pSVar8 = this->polygons;
		if (pSVar8 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pPVar5 = pSVar8->_items;
			if (pPVar5 != (Polygon2D_array *)0x0) {
				uVar9 = pSVar8->_size;
				if (*(uint *)&pPVar5->max_length <= uVar9) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)polygon,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				pSVar8->_size = uVar9 + 1;
				if (*(uint *)&pPVar5->max_length <= uVar9) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pPVar5->m_Items[(int)uVar9] = polygon;
				if (_DAT_183459b48 != 0) {
					uVar9 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar9) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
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

	// RVA: 0x5AF3D0 Offset: 0x5AE7D0 VA: 0x1805AF3D0
	public void RemovePolygon(Polygon2D polygon)
	{
		// Ghidra: void Slice2D__RemovePolygon(Slice2D_o *this, Polygon2D_o *polygon, MethodInfo *method)
		if (DAT_1834429cc == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Remove__);
			DAT_1834429cc = '\x01';
		}
		if (this->polygons != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)this->polygons,(Il2CppObject *)polygon,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Polygon2D>_Remove__);
		}
		return;
	}

	// RVA: 0x5AE770 Offset: 0x5ADB70 VA: 0x1805AE770
	public void AddSlice(Pair2D slice)
	{
		// Ghidra: void Slice2D__AddSlice(Slice2D_o *this, Pair2D_o *slice, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Vector2D_o *pVVar5;
		Vector2D_array *pVVar6;
		System_Collections_Generic_List_List_Vector2D___o *__this_00;
		System_Collections_Generic_List_Vector2D__array *pSVar7;
		code *pcVar8;
		MethodInfo *pMVar9;
		System_Collections_Generic_List_Vector2D__o *__this_01;
		uint uVar10;

		if (DAT_1834429cd == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429cd = '\x01';
		}
		__this_01 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		pMVar9 = Method_System_Collections_Generic_List<Vector2D>_Add__;
		if ((slice != (Pair2D_o *)0x0) && (pVVar5 = slice->A, __this_01 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			piVar1 = &__this_01->_version;
			*piVar1 = *piVar1 + 1;
			pVVar6 = __this_01->_items;
			if (pVVar6 == (Vector2D_array *)0x0) goto LAB_1805ae931;
			uVar10 = __this_01->_size;
			if (uVar10 < *(uint *)&pVVar6->max_length) {
				__this_01->_size = uVar10 + 1;
				if (*(uint *)&pVVar6->max_length <= uVar10) goto LAB_1805ae937;
				pVVar6->m_Items[(int)uVar10] = pVVar5;
				thunk_FUN_180331db0(pVVar6->m_Items + (int)uVar10);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)pVVar5,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
			}
			pMVar9 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pVVar5 = slice->B;
			piVar1 = &__this_01->_version;
			*piVar1 = *piVar1 + 1;
			pVVar6 = __this_01->_items;
			if (pVVar6 == (Vector2D_array *)0x0) goto LAB_1805ae931;
			uVar10 = __this_01->_size;
			if (uVar10 < *(uint *)&pVVar6->max_length) {
				__this_01->_size = uVar10 + 1;
				if (*(uint *)&pVVar6->max_length <= uVar10) goto LAB_1805ae937;
				pVVar6->m_Items[(int)uVar10] = pVVar5;
				thunk_FUN_180331db0(pVVar6->m_Items + (int)uVar10);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)pVVar5,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
			}
			pMVar9 = Method_System_Collections_Generic_List<List<Vector2D>>_Add__;
			__this_00 = this->slices;
			if (__this_00 != (System_Collections_Generic_List_List_Vector2D___o *)0x0) {
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				pSVar7 = __this_00->_items;
				if (pSVar7 != (System_Collections_Generic_List_Vector2D__array *)0x0) {
					uVar10 = __this_00->_size;
					if (*(uint *)&pSVar7->max_length <= uVar10) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this_01,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
						return;
					}
					__this_00->_size = uVar10 + 1;
					if (uVar10 < *(uint *)&pSVar7->max_length) {
						pSVar7->m_Items[(int)uVar10] = __this_01;
						if (_DAT_183459b48 != 0) {
							uVar10 = (uint)((ulonglong)(pSVar7->m_Items + (int)uVar10) >> 0xc);
							puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
							do {
								uVar4 = *puVar2;
								LOCK();
								uVar3 = *puVar2;
								if (uVar4 == uVar3) {
									*puVar2 = uVar4 | 1L << (uVar10 & 0x3f);
								}
								UNLOCK();
							} while (uVar4 != uVar3);
						}
						return;
					}
	LAB_1805ae937:
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
			}
		}
	LAB_1805ae931:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x5AECB0 Offset: 0x5AE0B0 VA: 0x1805AECB0
	public static Slice2D Create(GameObject originGameObject, List<Vector2D> newSlice)
	{
		// Ghidra: Slice2D_o * Slice2D__Create(UnityEngine_GameObject_o *originGameObject, System_Collections_Generic_List_Vector2D__o *newSlice, MethodInfo *method)
		code *pcVar1;
		Slice2D_o *pSVar2;
		System_Collections_Generic_List_Vector2D__o *this;

		if (DAT_1834429ce == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429ce = '\x01';
		}
		pSVar2 = Slice2D__Create(originGameObject,3);
		this = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)this,(System_Collections_Generic_IEnumerable_T__o *)newSlice,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		if (pSVar2 != (Slice2D_o *)0x0) {
			pSVar2->slice = this;
			thunk_FUN_180331db0(&pSVar2->slice,this);
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (Slice2D_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x5AE940 Offset: 0x5ADD40 VA: 0x1805AE940
	public static Slice2D Create(GameObject originGameObject, Pair2D newSlice)
	{
		// Ghidra: Slice2D_o * Slice2D__Create(UnityEngine_GameObject_o *originGameObject, Pair2D_o *newSlice, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Vector2D_o *pVVar3;
		Vector2D_array *pVVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		Slice2D_o *pSVar7;
		System_Collections_Generic_List_Vector2D__o *pSVar8;

		if (DAT_1834429cf == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429cf = '\x01';
		}
		pSVar7 = Slice2D__Create(originGameObject,1);
		pSVar8 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		if (pSVar7 != (Slice2D_o *)0x0) {
			pSVar7->slice = pSVar8;
			thunk_FUN_180331db0(&pSVar7->slice,pSVar8);
			pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pSVar8 = pSVar7->slice;
			if ((newSlice == (Pair2D_o *)0x0) || (pVVar3 = newSlice->A, pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_1805aeaca;
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pVVar4 = pSVar8->_items;
			if (pVVar4 == (Vector2D_array *)0x0) goto LAB_1805aeaca;
			uVar2 = pSVar8->_size;
			if (uVar2 < *(uint *)&pVVar4->max_length) {
				pSVar8->_size = uVar2 + 1;
				if (*(uint *)&pVVar4->max_length <= uVar2) goto LAB_1805aead0;
				pVVar4->m_Items[(int)uVar2] = pVVar3;
				thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pVVar3,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
			}
			pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pSVar8 = pSVar7->slice;
			pVVar3 = newSlice->B;
			if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				piVar1 = &pSVar8->_version;
				*piVar1 = *piVar1 + 1;
				pVVar4 = pSVar8->_items;
				if (pVVar4 != (Vector2D_array *)0x0) {
					uVar2 = pSVar8->_size;
					if (*(uint *)&pVVar4->max_length <= uVar2) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pVVar3,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
						return pSVar7;
					}
					pSVar8->_size = uVar2 + 1;
					if (uVar2 < *(uint *)&pVVar4->max_length) {
						pVVar4->m_Items[(int)uVar2] = pVVar3;
						thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
						return pSVar7;
					}
	LAB_1805aead0:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					pSVar7 = (Slice2D_o *)(*pcVar5)();
					return pSVar7;
				}
			}
		}
	LAB_1805aeaca:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pSVar7 = (Slice2D_o *)(*pcVar5)();
		return pSVar7;
	}

	// RVA: 0x5AF070 Offset: 0x5AE470 VA: 0x1805AF070
	public static Slice2D Create(GameObject originGameObject, LinearCut newSlice)
	{
		// Ghidra: Slice2D_o * Slice2D__Create(UnityEngine_GameObject_o *originGameObject, LinearCut_o *newSlice, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Vector2D_array *pVVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		Slice2D_o *pSVar6;
		System_Collections_Generic_List_Vector2D__o *pSVar7;
		Vector2D_o *pVVar8;

		if (DAT_1834429d0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429d0 = '\x01';
		}
		pSVar6 = Slice2D__Create(originGameObject,2);
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		if (pSVar6 != (Slice2D_o *)0x0) {
			pSVar6->slice = pSVar7;
			thunk_FUN_180331db0(&pSVar6->slice);
			pSVar7 = pSVar6->slice;
			if (newSlice == (LinearCut_o *)0x0) goto LAB_1805af236;
			pVVar8 = Extensions_Vector2Extension__ToVector2D((UnityEngine_Vector2_o)newSlice->pairCut.a.fields);
			pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805af236;
			piVar1 = &pSVar7->_version;
			*piVar1 = *piVar1 + 1;
			pVVar3 = pSVar7->_items;
			if (pVVar3 == (Vector2D_array *)0x0) goto LAB_1805af236;
			uVar2 = pSVar7->_size;
			if (uVar2 < *(uint *)&pVVar3->max_length) {
				pSVar7->_size = uVar2 + 1;
				if (*(uint *)&pVVar3->max_length <= uVar2) goto LAB_1805af23c;
				pVVar3->m_Items[(int)uVar2] = pVVar8;
				thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar8,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
			}
			pSVar7 = pSVar6->slice;
			pVVar8 = Extensions_Vector2Extension__ToVector2D((UnityEngine_Vector2_o)newSlice->pairCut.b.fields);
			pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				piVar1 = &pSVar7->_version;
				*piVar1 = *piVar1 + 1;
				pVVar3 = pSVar7->_items;
				if (pVVar3 != (Vector2D_array *)0x0) {
					uVar2 = pSVar7->_size;
					if (*(uint *)&pVVar3->max_length <= uVar2) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar8,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
						return pSVar6;
					}
					pSVar7->_size = uVar2 + 1;
					if (uVar2 < *(uint *)&pVVar3->max_length) {
						pVVar3->m_Items[(int)uVar2] = pVVar8;
						thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,pVVar8);
						return pSVar6;
					}
	LAB_1805af23c:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					pSVar6 = (Slice2D_o *)(*pcVar4)();
					return pSVar6;
				}
			}
		}
	LAB_1805af236:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar6 = (Slice2D_o *)(*pcVar4)();
		return pSVar6;
	}

	// RVA: 0x5AEE80 Offset: 0x5AE280 VA: 0x1805AEE80
	public static Slice2D Create(GameObject originGameObject, ComplexCut newSlice)
	{
		// Ghidra: Slice2D_o * Slice2D__Create(UnityEngine_GameObject_o *originGameObject, ComplexCut_o *newSlice, MethodInfo *method )
		code *pcVar1;
		Slice2D_o *pSVar2;
		System_Collections_Generic_List_Vector2D__o *collection;
		System_Collections_Generic_List_Vector2D__o *this;

		if (DAT_1834429d1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429d1 = '\x01';
		}
		pSVar2 = Slice2D__Create(originGameObject,4);
		if (newSlice != (ComplexCut_o *)0x0) {
			collection = Vector2List__ToVector2DList((Vector2List_o)&newSlice->fields);
			this = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
			System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)this,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
			if (pSVar2 != (Slice2D_o *)0x0) {
				pSVar2->slice = this;
				thunk_FUN_180331db0(&pSVar2->slice,this);
				return pSVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (Slice2D_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x5AED50 Offset: 0x5AE150 VA: 0x1805AED50
	public static Slice2D Create(GameObject originGameObject, Vector2D point, float rotation)
	{
		// Ghidra: Slice2D_o * Slice2D__Create(UnityEngine_GameObject_o *originGameObject, Vector2D_o *point, float rotation, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Vector2D_array *pVVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		Slice2D_o *pSVar6;
		System_Collections_Generic_List_Vector2D__o *pSVar7;

		if (DAT_1834429d2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429d2 = '\x01';
		}
		pSVar6 = Slice2D__Create(originGameObject,6);
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		if (pSVar6 != (Slice2D_o *)0x0) {
			pSVar6->slice = pSVar7;
			thunk_FUN_180331db0(&pSVar6->slice,pSVar7);
			pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pSVar7 = pSVar6->slice;
			if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				piVar1 = &pSVar7->_version;
				*piVar1 = *piVar1 + 1;
				pVVar3 = pSVar7->_items;
				if (pVVar3 != (Vector2D_array *)0x0) {
					uVar2 = pSVar7->_size;
					if (*(uint *)&pVVar3->max_length <= uVar2) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)point,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
						return pSVar6;
					}
					pSVar7->_size = uVar2 + 1;
					if (uVar2 < *(uint *)&pVVar3->max_length) {
						pVVar3->m_Items[(int)uVar2] = point;
						thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,point);
						return pSVar6;
					}
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					pSVar6 = (Slice2D_o *)(*pcVar4)();
					return pSVar6;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar6 = (Slice2D_o *)(*pcVar4)();
		return pSVar6;
	}

	// RVA: 0x5AEAE0 Offset: 0x5ADEE0 VA: 0x1805AEAE0
	public static Slice2D Create(GameObject originGameObject, Polygon2D slice)
	{
		// Ghidra: Slice2D_o * Slice2D__Create(UnityEngine_GameObject_o *originGameObject, Polygon2D_o *slice, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *collection;
		code *pcVar1;
		Slice2D_o *pSVar2;
		System_Collections_Generic_List_Vector2D__o *this;

		if (DAT_1834429d3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429d3 = '\x01';
		}
		pSVar2 = Slice2D__Create(originGameObject,7);
		if (slice != (Polygon2D_o *)0x0) {
			collection = slice->pointsList;
			this = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
			System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)this,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
			if (pSVar2 != (Slice2D_o *)0x0) {
				pSVar2->slice = this;
				thunk_FUN_180331db0(&pSVar2->slice,this);
				return pSVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (Slice2D_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x5AEF40 Offset: 0x5AE340 VA: 0x1805AEF40
	public static Slice2D Create(GameObject originGameObject, Vector2D point)
	{
		// Ghidra: Slice2D_o * Slice2D__Create(UnityEngine_GameObject_o *originGameObject, Vector2D_o *point, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Vector2D_array *pVVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		Slice2D_o *pSVar6;
		System_Collections_Generic_List_Vector2D__o *pSVar7;

		if (DAT_1834429d4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429d4 = '\x01';
		}
		pSVar6 = Slice2D__Create(originGameObject,9);
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		if (pSVar6 != (Slice2D_o *)0x0) {
			pSVar6->slice = pSVar7;
			thunk_FUN_180331db0(&pSVar6->slice,pSVar7);
			pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pSVar7 = pSVar6->slice;
			if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				piVar1 = &pSVar7->_version;
				*piVar1 = *piVar1 + 1;
				pVVar3 = pSVar7->_items;
				if (pVVar3 != (Vector2D_array *)0x0) {
					uVar2 = pSVar7->_size;
					if (*(uint *)&pVVar3->max_length <= uVar2) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)point,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
						return pSVar6;
					}
					pSVar7->_size = uVar2 + 1;
					if (uVar2 < *(uint *)&pVVar3->max_length) {
						pVVar3->m_Items[(int)uVar2] = point;
						thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,point);
						return pSVar6;
					}
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					pSVar6 = (Slice2D_o *)(*pcVar4)();
					return pSVar6;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar6 = (Slice2D_o *)(*pcVar4)();
		return pSVar6;
	}

	// RVA: 0x5AEB90 Offset: 0x5ADF90 VA: 0x1805AEB90
	public static Slice2D Create(GameObject originGameObject, Slice2DType sliceType)
	{
		// Ghidra: Slice2D_o * Slice2D__Create(UnityEngine_GameObject_o *originGameObject, int32_t sliceType, MethodInfo *method)
		Slice2D_o *msg;
		System_Collections_Generic_List_Vector2D__o *this;
		System_Collections_Generic_List_List_Vector2D___o *__this_00;

		if (DAT_1834429d5 == '\0') {
			FUN_1802b54c0(&Slice2D_TypeInfo);
			DAT_1834429d5 = '\x01';
		}
		msg = (Slice2D_o *)thunk_FUN_1802f0450(Slice2D_TypeInfo);
		if (DAT_1834429d6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
			DAT_1834429d6 = '\x01';
		}
		this = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		msg->slice = this;
		thunk_FUN_180331db0(&msg->slice,this);
		__this_00 = (System_Collections_Generic_List_List_Vector2D___o *)thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
		msg->slices = __this_00;
		thunk_FUN_180331db0(&msg->slices);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->sliceType = sliceType;
		msg->originGameObject = originGameObject;
		thunk_FUN_180331db0(&msg->originGameObject,originGameObject);
		return msg;
	}

	// RVA: 0x5AF4F0 Offset: 0x5AE8F0 VA: 0x1805AF4F0
	public void .ctor()
	{
		// Ghidra: void Slice2D___ctor(Slice2D_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;
		System_Collections_Generic_List_List_Vector2D___o *__this_01;

		if (DAT_1834429d6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
			DAT_1834429d6 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->slice = __this_00;
		thunk_FUN_180331db0(&this->slice,__this_00);
		__this_01 = (System_Collections_Generic_List_List_Vector2D___o *)thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
		this->slices = __this_01;
		thunk_FUN_180331db0(&this->slices);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
