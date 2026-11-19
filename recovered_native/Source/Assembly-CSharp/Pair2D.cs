// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Pair2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Pair2D // TypeDefIndex: 1249
{
	// Fields
	public Vector2D A; // 0x10
	public Vector2D B; // 0x18

	// Methods

	// RVA: 0x5A3340 Offset: 0x5A2740 VA: 0x1805A3340
	public string ToString()
	{
		// Ghidra: System_String_o * Pair2D__ToString(Pair2D_o *this, MethodInfo *method)
		Vector2D_o *pVVar1;
		code *pcVar2;
		System_String_array *values;
		System_String_o *pSVar3;

		if (DAT_1834429fd == '\0') {
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_2842/*"Pair2D("*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			DAT_1834429fd = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = "Pair2D(";
				thunk_FUN_180331db0(values->m_Items);
				pVVar1 = this->A;
				if (pVVar1 == (Vector2D_o *)0x0) goto LAB_1805a3464;
				pSVar3 = Vector2D__ToString(pVVar1);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = pSVar3;
					thunk_FUN_180331db0(values->m_Items + 1,pSVar3);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = ", ";
						thunk_FUN_180331db0(values->m_Items + 2);
						pVVar1 = this->B;
						if (pVVar1 == (Vector2D_o *)0x0) goto LAB_1805a3464;
						pSVar3 = Vector2D__ToString(pVVar1);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = pSVar3;
							thunk_FUN_180331db0(values->m_Items + 3,pSVar3);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = ")";
								thunk_FUN_180331db0(values->m_Items + 4);
								pSVar3 = System_String__Concat(values);
								return pSVar3;
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar2)();
			return pSVar3;
		}
	LAB_1805a3464:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x5A3560 Offset: 0x5A2960 VA: 0x1805A3560
	public void .ctor(Vector2D pointA, Vector2D pointB)
	{
		// Ghidra: void Pair2D___ctor__ICF81(Pair2D_o *this, Vector2D_o *pointA, Vector2D_o *pointB, MethodInfo *method)
		// 注意: 这段机器码被 88 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->A = pointA;
		thunk_FUN_180331db0(&this->fields,pointA);
		this->B = pointB;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->B >> 0xc);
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

	// RVA: 0x5A35B0 Offset: 0x5A29B0 VA: 0x1805A35B0
	public void .ctor(Vector2 pointA, Vector2 pointB)
	{
		// Ghidra: void Pair2D___ctor(Pair2D_o *this, UnityEngine_Vector2_o pointA, UnityEngine_Vector2_o pointB, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Vector2D_o *pVVar4;
		uint uVar5;

		if (DAT_1834429fe == '\0') {
			FUN_1802b54c0(&Vector2D_TypeInfo);
			DAT_1834429fe = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
		Vector2D___ctor(pVVar4,pointA);
		this->A = pVVar4;
		thunk_FUN_180331db0(&this->fields,pVVar4);
		pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
		Vector2D___ctor(pVVar4,pointB);
		this->B = pVVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->B >> 0xc);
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

	// RVA: 0x5A32C0 Offset: 0x5A26C0 VA: 0x1805A32C0
	public Pair2 ToPair2()
	{
		// Ghidra: Pair2_o * Pair2D__ToPair2(Pair2_o *__return_storage_ptr__, Pair2D_o *this, MethodInfo *method)
		Vector2D_o *pVVar1;
		code *pcVar2;
		UnityEngine_Vector2_o UVar3;
		UnityEngine_Vector2_o UVar4;
		Pair2_o *pPVar5;
		float fStackX_8;
		float fStackX_c;
		float fStackX_10;
		float fStackX_14;

		pVVar1 = this->A;
		if (pVVar1 != (Vector2D_o *)0x0) {
			UVar3 = Vector2D__ToVector2(pVVar1);
			pVVar1 = this->B;
			if (pVVar1 != (Vector2D_o *)0x0) {
				UVar4 = Vector2D__ToVector2(pVVar1);
				fStackX_8 = UVar3.x;
				fStackX_c = UVar3.y;
				__return_storage_ptr__->a.x = fStackX_8;
				fStackX_10 = UVar4.x;
				__return_storage_ptr__->a.y = fStackX_c;
				fStackX_14 = UVar4.y;
				__return_storage_ptr__->b.x = fStackX_10;
				__return_storage_ptr__->b.y = fStackX_14;
				return __return_storage_ptr__;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar5 = (Pair2_o *)(*pcVar2)();
		return pPVar5;
	}

	// RVA: 0x5A30D0 Offset: 0x5A24D0 VA: 0x1805A30D0
	public static List<Pair2D> GetList(List<Vector2D> list, bool connect = True)
	{
		// Ghidra: System_Collections_Generic_List_Pair2D__o * Pair2D__GetList(System_Collections_Generic_List_Vector2D__o *list, bool connect, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_Collections_Generic_List_Pair2D__o *pSVar3;
		Vector2D_o *pointB;
		Pair2D_o *this;
		Vector2D_o *pointA;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Vector2D_o *pVStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Vector2D_o *pVStack_28;

		if (DAT_1834429ff == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<Pair2D>_TypeInfo);
			FUN_1802b54c0(&Pair2D_TypeInfo);
			DAT_1834429ff = '\x01';
		}
		pSVar3 = (System_Collections_Generic_List_Pair2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar3,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2D>__ctor__);
		if (list == (System_Collections_Generic_List_Vector2D__o *)0x0) {
			FUN_1802b5710();
	LAB_1805a32af:
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar1 = (code *)swi(3);
			pSVar3 = (System_Collections_Generic_List_Pair2D__o *)(*pcVar1)();
			return pSVar3;
		}
		if (0 < list->_size) {
			pointB = (Vector2D_o *)0x0;
			if (connect) {
				pointB = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)list,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
			}
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)list,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			uStack_38 = auStack_50._0_4_;
			uStack_34 = auStack_50._4_4_;
			iStack_30 = (int32_t)uStack_48;
			iStack_2c = uStack_48._4_4_;
			pVStack_28 = pVStack_40;
			auStack_50 = (undefined  [8])0x0;
			uStack_48 = (Il2CppObject *)&uStack_38;
			while (pointA = pointB,bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__), pointB = pVStack_28, bVar2) {
				if (pointA != (Vector2D_o *)0x0) {
					this = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
					Pair2D___ctor__ICF81(this,pointA,pointB);
					if (pSVar3 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_1805a32af;
					FUN_180001f30(pSVar3,this,Method_System_Collections_Generic_List<Pair2D>_Add__);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
		}
		return pSVar3;
	}

	// RVA: 0x5A3470 Offset: 0x5A2870 VA: 0x1805A3470
	public static Pair2D Zero()
	{
		// Ghidra: Pair2D_o * Pair2D__Zero(MethodInfo *method)
		UnityEngine_Vector2_Fields pointB;
		UnityEngine_Vector2_Fields pointA;
		Pair2D_o *this;

		if (DAT_183442a00 == '\0') {
			FUN_1802b54c0(&Pair2D_TypeInfo);
			DAT_183442a00 = '\x01';
		}
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		pointA = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		pointB = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
		this = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
		Pair2D___ctor(this,(UnityEngine_Vector2_o)pointA,(UnityEngine_Vector2_o)pointB);
		return this;
	}
}
