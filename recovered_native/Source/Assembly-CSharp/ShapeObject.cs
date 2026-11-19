// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ShapeObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ShapeObject : MonoBehaviour // TypeDefIndex: 1228
{
	// Fields
	public int gridWidth; // 0x20
	public int gridHeight; // 0x24
	public List<Vector2D> pointsIn; // 0x28
	private Polygon2D polygon; // 0x30
	private Polygon2D polygon_world; // 0x38
	public ShapeMovement movement; // 0x40
	private static List<ShapeObject> shapeList; // 0x0

	// Methods

	// RVA: 0x5AD9E0 Offset: 0x5ACDE0 VA: 0x1805AD9E0
	public static List<ShapeObject> GetList()
	{
		// Ghidra: System_Collections_Generic_List_ShapeObject__o * ShapeObject__GetList(MethodInfo *method)
		if (DAT_1834429ba == '\0') {
			FUN_1802b54c0(&ShapeObject_TypeInfo);
			DAT_1834429ba = '\x01';
		}
		return ShapeObject_TypeInfo->static_fields->shapeList;
	}

	// RVA: 0x5ADBE0 Offset: 0x5ACFE0 VA: 0x1805ADBE0
	private void OnEnable()
	{
		// Ghidra: void ShapeObject__OnEnable(ShapeObject_o *this, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_ShapeObject__o *__this_00;
		ShapeObject_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		uint uVar8;

		if (DAT_1834429bb == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ShapeObject>_Add__);
			FUN_1802b54c0(&ShapeObject_TypeInfo);
			DAT_1834429bb = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<ShapeObject>_Add__;
		__this_00 = ShapeObject_TypeInfo->static_fields->shapeList;
		if (__this_00 != (System_Collections_Generic_List_ShapeObject__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5 = __this_00->_items;
			if (pSVar5 != (ShapeObject_array *)0x0) {
				uVar8 = __this_00->_size;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar8 + 1;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar5->m_Items[(int)uVar8] = this;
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

	// RVA: 0x5ADB60 Offset: 0x5ACF60 VA: 0x1805ADB60
	private void OnDisable()
	{
		// Ghidra: void ShapeObject__OnDisable(ShapeObject_o *this, MethodInfo *method)
		System_Collections_Generic_List_ShapeObject__o *__this_00;
		code *pcVar1;

		if (DAT_1834429bc == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ShapeObject>_Remove__);
			FUN_1802b54c0(&ShapeObject_TypeInfo);
			DAT_1834429bc = '\x01';
		}
		__this_00 = ShapeObject_TypeInfo->static_fields->shapeList;
		if (__this_00 != (System_Collections_Generic_List_ShapeObject__o *)0x0) {
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)this,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<ShapeObject>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5AD7A0 Offset: 0x5ACBA0 VA: 0x1805AD7A0
	public void Awake()
	{
		// Ghidra: void ShapeObject__Awake(ShapeObject_o *this, MethodInfo *method)
		int iVar1;
		int iVar2;
		System_Collections_Generic_List_Vector2D__o *pSVar3;
		code *pcVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		bool bVar9;
		Polygon2D_o *__this_00;
		UnityEngine_Rect_o *pUVar10;
		Vector2D_o *__this_01;
		float fVar11;
		float fVar12;
		UnityEngine_Rect_o aUStack_b8 [11];

		if (DAT_1834429bd == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Vector2D_TypeInfo);
			DAT_1834429bd = '\x01';
		}
		__this_00 = ShapeObject__GetPolygon(this);
		if (__this_00 == (Polygon2D_o *)0x0) {
	LAB_1805ad9d6:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (DAT_183442a16 == '\0') {
			FUN_1802b54c0(&Math2D_TypeInfo);
			DAT_183442a16 = '\x01';
		}
		pSVar3 = __this_00->pointsList;
		pUVar10 = Math2D__GetBounds(aUStack_b8,pSVar3);
		fVar5 = pUVar10->m_XMin;
		fVar6 = pUVar10->m_YMin;
		fVar7 = pUVar10->m_Width;
		fVar8 = pUVar10->m_Height;
		iVar1 = this->gridWidth;
		iVar2 = this->gridHeight;
		fVar12 = 0.0;
		aUStack_b8[0].m_XMin = fVar5;
		aUStack_b8[0].m_YMin = fVar6;
		aUStack_b8[0].m_Width = fVar7;
		aUStack_b8[0].m_Height = fVar8;
		if (0.0 <= fVar7) {
			do {
				fVar11 = 0.0;
				if (0.0 <= fVar8) {
					do {
						__this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
						Vector2D___ctor__ICF2(__this_01,(double)(fVar5 + fVar12),(double)(fVar6 + fVar11));
						bVar9 = Polygon2D__PointInPoly(__this_00,__this_01);
						if (bVar9) {
							pSVar3 = this->pointsIn;
							if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805ad9d6;
							FUN_180001f30(pSVar3,__this_01);
						}
						fVar11 = fVar11 + fVar8 / (float)iVar2;
					} while (fVar11 <= fVar8);
				}
				fVar12 = fVar12 + fVar7 / (float)iVar1;
			} while (fVar12 <= fVar7);
		}
		return;
	}

	// RVA: 0x5ADAB0 Offset: 0x5ACEB0 VA: 0x1805ADAB0
	public Polygon2D GetWorldPolygon()
	{
		// Ghidra: Polygon2D_o * ShapeObject__GetWorldPolygon(ShapeObject_o *this, MethodInfo *method)
		ShapeMovement_o *pSVar1;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		Polygon2D_o *pPVar4;

		pSVar1 = this->movement;
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pSVar1 != (ShapeMovement_o *)0x0) {
			ShapeMovement__Update(pSVar1,pUVar3);
			pSVar1 = this->movement;
			if (pSVar1 != (ShapeMovement_o *)0x0) {
				if (pSVar1->update != false) {
					pSVar1->update = false;
					this->polygon_world = (Polygon2D_o *)0x0;
					thunk_FUN_180331db0(&this->polygon_world);
				}
				if (this->polygon_world == (Polygon2D_o *)0x0) {
					pPVar4 = ShapeObject__GetPolygon(this);
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pPVar4 == (Polygon2D_o *)0x0) goto LAB_1805adb55;
					pPVar4 = Polygon2D__ToWorldSpace(pPVar4,pUVar3);
					this->polygon_world = pPVar4;
					thunk_FUN_180331db0(&this->polygon_world,pPVar4);
				}
				return this->polygon_world;
			}
		}
	LAB_1805adb55:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar4 = (Polygon2D_o *)(*pcVar2)();
		return pPVar4;
	}

	// RVA: 0x5ADA30 Offset: 0x5ACE30 VA: 0x1805ADA30
	public Polygon2D GetPolygon()
	{
		// Ghidra: Polygon2D_o * ShapeObject__GetPolygon(ShapeObject_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_List_Polygon2D__o *__this_00;
		Polygon2D_o *pPVar2;

		if (DAT_1834429be == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			DAT_1834429be = '\x01';
		}
		if (this->polygon == (Polygon2D_o *)0x0) {
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			__this_00 = Polygon2DList__CreateFromGameObject(gameObject);
			if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pPVar2 = (Polygon2D_o *)(*pcVar1)();
				return pPVar2;
			}
			pPVar2 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			this->polygon = pPVar2;
			thunk_FUN_180331db0(&this->polygon,pPVar2);
		}
		return this->polygon;
	}

	// RVA: 0x5ADCB0 Offset: 0x5AD0B0 VA: 0x1805ADCB0
	public static bool PointInShapes(Vector2D point)
	{
		// Ghidra: bool ShapeObject__PointInShapes(Vector2D_o *point, MethodInfo *method)
		System_Collections_Generic_List_ShapeObject__o *this;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		Polygon2D_o *__this_00;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		ShapeObject_o *pSStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		ShapeObject_o *pSStack_18;

		if (DAT_1834429bf == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ShapeObject>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ShapeObject>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ShapeObject>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ShapeObject>_GetEnumerator__);
			FUN_1802b54c0(&ShapeObject_TypeInfo);
			DAT_1834429bf = '\x01';
		}
		if (DAT_183442a2a == '\0') {
			FUN_1802b54c0(&ShapeObject_TypeInfo);
			DAT_183442a2a = '\x01';
		}
		this = ShapeObject_TypeInfo->static_fields->shapeList;
		if (this == (System_Collections_Generic_List_ShapeObject__o *)0x0) {
			FUN_1802b5710();
	LAB_1805ade3f:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)this,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<ShapeObject>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pSStack_18 = pSStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<ShapeObject>_MoveNext__);
				if (!bVar2) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<ShapeObject>_Dispose__);
					return false;
				}
				if (pSStack_18 == (ShapeObject_o *)0x0) break;
				__this_00 = ShapeObject__GetWorldPolygon(pSStack_18);
				if (__this_00 == (Polygon2D_o *)0x0) goto LAB_1805ade3f;
				bVar2 = Polygon2D__PointInPoly(__this_00,point);
				if (bVar2) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<ShapeObject>_Dispose__);
					return true;
				}
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x5ADEF0 Offset: 0x5AD2F0 VA: 0x1805ADEF0
	public void .ctor()
	{
		// Ghidra: void ShapeObject___ctor(ShapeObject_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;
		System_Collections_Generic_List_Vector2D__o *__this_00;
		ShapeMovement_o *msg;

		if (DAT_1834429c0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			FUN_1802b54c0(&ShapeMovement_TypeInfo);
			DAT_1834429c0 = '\x01';
		}
		this->gridWidth = 10;
		this->gridHeight = 10;
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->pointsIn = __this_00;
		thunk_FUN_180331db0(&this->pointsIn,__this_00);
		msg = (ShapeMovement_o *)thunk_FUN_1802f0450(ShapeMovement_TypeInfo);
		msg->update = true;
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->zeroVector).y;
		fVar1 = (pUVar2->zeroVector).z;
		msg->updatePosition.x = (pUVar2->zeroVector).x;
		msg->updatePosition.y = fVar3;
		msg->updatePosition.z = fVar1;
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		this->movement = msg;
		thunk_FUN_180331db0(&this->movement);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x5ADE60 Offset: 0x5AD260 VA: 0x1805ADE60
	private static void .cctor()
	{
		// Ghidra: void ShapeObject___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_ShapeObject__o *this;
		uint uVar4;

		if (DAT_1834429c1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ShapeObject>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<ShapeObject>_TypeInfo);
			FUN_1802b54c0(&ShapeObject_TypeInfo);
			DAT_1834429c1 = '\x01';
		}
		this = (System_Collections_Generic_List_ShapeObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ShapeObject>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ShapeObject>__ctor__);
		ShapeObject_TypeInfo->static_fields->shapeList = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)ShapeObject_TypeInfo->static_fields >> 0xc);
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
