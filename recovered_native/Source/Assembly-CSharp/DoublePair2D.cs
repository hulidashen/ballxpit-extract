// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DoublePair2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class DoublePair2D // TypeDefIndex: 1246
{
	// Fields
	public Vector2D A; // 0x10
	public Vector2D B; // 0x18
	public Vector2D C; // 0x20

	// Methods

	// RVA: 0x5A0B80 Offset: 0x59FF80 VA: 0x1805A0B80
	public void .ctor(Vector2D pointA, Vector2D pointB, Vector2D pointC)
	{
		// Ghidra: void DoublePair2D___ctor__ICF13(DoublePair2D_o *this, Vector2D_o *pointA, Vector2D_o *pointB, Vector2D_o *pointC, MethodInfo *method)
		// 注意: 这段机器码被 13 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->A = pointA;
		thunk_FUN_180331db0(&this->fields,pointA);
		this->B = pointB;
		thunk_FUN_180331db0(&this->B,pointB);
		this->C = pointC;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->C >> 0xc);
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

	// RVA: 0x5A0930 Offset: 0x59FD30 VA: 0x1805A0930
	public static List<DoublePair2D> GetList(List<Vector2D> list, bool connect = True)
	{
		// Ghidra: System_Collections_Generic_List_DoublePair2D__o * DoublePair2D__GetList(System_Collections_Generic_List_Vector2D__o *list, bool connect, MethodInfo *method)
		code *pcVar1;
		Vector2D_o *pointB;
		bool bVar2;
		int32_t iVar3;
		System_Collections_Generic_List_DoublePair2D__o *pSVar4;
		Vector2D_o *pointA;
		Vector2D_o *pointC;
		DoublePair2D_o *this;
		int index;
		undefined7 in_register_00000011;
		int index_00;
		undefined auStack_60 [8];
		undefined8 uStack_58;
		Vector2D_o *pVStack_50;
		undefined4 uStack_48;
		undefined4 uStack_44;
		int32_t iStack_40;
		int32_t iStack_3c;
		Vector2D_o *pVStack_38;

		if (DAT_1834429f7 == '\0') {
			FUN_1802b54c0(&DoublePair2D_TypeInfo,CONCAT71(in_register_00000011,connect));
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DoublePair2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_IndexOf__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DoublePair2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<DoublePair2D>_TypeInfo);
			DAT_1834429f7 = '\x01';
		}
		pSVar4 = (System_Collections_Generic_List_DoublePair2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DoublePair2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DoublePair2D>__ctor__);
		if (list != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			if (0 < list->_size) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,(System_Collections_Generic_List_object__o *)list,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
				uStack_48 = auStack_60._0_4_;
				uStack_44 = auStack_60._4_4_;
				iStack_40 = (int32_t)uStack_58;
				iStack_3c = uStack_58._4_4_;
				pVStack_38 = pVStack_50;
				auStack_60 = (undefined  [8])0x0;
				uStack_58 = (Il2CppObject *)&uStack_48;
				while( true ) {
					bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
					pointB = pVStack_38;
					if (!bVar2) break;
					iVar3 = System_Collections_Generic_List<object>__IndexOf((System_Collections_Generic_List_object__o *)list,(Il2CppObject *)pVStack_38,(MethodInfo_13D2B00 *)Method_System_Collections_Generic_List<Vector2D>_IndexOf__);
					index = iVar3 + -1;
					if (index < 0) {
						index = index + list->_size;
					}
					index_00 = iVar3 + 1;
					if (list->_size <= index_00) {
						index_00 = index_00 - list->_size;
					}
					pointA = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)list,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
					pointC = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)list,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
					this = (DoublePair2D_o *)thunk_FUN_1802f0450(DoublePair2D_TypeInfo);
					DoublePair2D___ctor__ICF13(this,pointA,pointB,pointC);
					if (pSVar4 == (System_Collections_Generic_List_DoublePair2D__o *)0x0) goto LAB_1805a0b67;
					FUN_180001f30(pSVar4,this,Method_System_Collections_Generic_List<DoublePair2D>_Add__);
				}
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			}
			return pSVar4;
		}
		FUN_1802b5710();
	LAB_1805a0b67:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_List_DoublePair2D__o *)(*pcVar1)();
		return pSVar4;
	}
}
