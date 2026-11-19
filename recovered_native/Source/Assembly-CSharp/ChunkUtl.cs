// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ChunkUtl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public static class ChunkUtl // TypeDefIndex: 501
{
	// Methods

	// RVA: 0x3D50A0 Offset: 0x3D44A0 VA: 0x1803D50A0
	public static bool HasLeft(int x, int y)
	{
		// Ghidra: bool ChunkUtl__HasLeft(int32_t x, int32_t y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		undefined uVar5;

		if (DAT_183441e5e == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441e5e = '\x01';
		}
		if ((((x + -1 < 0) || (y < 0)) || (4 < x + -1)) || (4 < y)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= x - 1U) {
	LAB_1803d5141:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
			pBVar3 = pBVar2->m_Items[(longlong)x + -1];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d5141;
				if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
					return (pBVar3->m_Items[y]->fields).IsPurchased;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
	}

	// RVA: 0x3D5150 Offset: 0x3D4550 VA: 0x1803D5150
	public static bool HasRight(int x, int y)
	{
		// Ghidra: bool ChunkUtl__HasRight(int32_t x, int32_t y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		undefined uVar5;

		if (DAT_183441e5f == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441e5f = '\x01';
		}
		if ((((x + 1 < 0) || (y < 0)) || (4 < x + 1)) || (4 < y)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= x + 1U) {
	LAB_1803d51f1:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
			pBVar3 = pBVar2->m_Items[(longlong)x + 1];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d51f1;
				if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
					return (pBVar3->m_Items[y]->fields).IsPurchased;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
	}

	// RVA: 0x3D5200 Offset: 0x3D4600 VA: 0x1803D5200
	public static bool HasTop(int x, int y)
	{
		// Ghidra: bool ChunkUtl__HasTop(int32_t x, int32_t y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		undefined uVar5;

		if (DAT_183441e60 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441e60 = '\x01';
		}
		if ((((x < 0) || (y + 1 < 0)) || (4 < x)) || (4 < y + 1)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= (uint)x) {
	LAB_1803d52a1:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
			pBVar3 = pBVar2->m_Items[x];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= y + 1U) goto LAB_1803d52a1;
				if (pBVar3->m_Items[(longlong)y + 1] != (BaseChunkInst_o *)0x0) {
					return (pBVar3->m_Items[(longlong)y + 1]->fields).IsPurchased;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
	}

	// RVA: 0x3D4FF0 Offset: 0x3D43F0 VA: 0x1803D4FF0
	public static bool HasBot(int x, int y)
	{
		// Ghidra: bool ChunkUtl__HasBot(int32_t x, int32_t y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		undefined uVar5;

		if (DAT_183441e61 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441e61 = '\x01';
		}
		if ((((x < 0) || (y + -1 < 0)) || (4 < x)) || (4 < y + -1)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= (uint)x) {
	LAB_1803d5091:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
			pBVar3 = pBVar2->m_Items[x];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= y - 1U) goto LAB_1803d5091;
				if (pBVar3->m_Items[(longlong)y + -1] != (BaseChunkInst_o *)0x0) {
					return (pBVar3->m_Items[(longlong)y + -1]->fields).IsPurchased;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
	}

	// RVA: 0x3D52B0 Offset: 0x3D46B0 VA: 0x1803D52B0
	public static bool IsInBounds(int x, int y)
	{
		// Ghidra: bool ChunkUtl__IsInBounds(int32_t x, int32_t y, MethodInfo *method)
		if (((-1 < x) && (-1 < y)) && (x < 5)) {
			return y < 5;
		}
		return false;
	}

	// RVA: 0x3D53D0 Offset: 0x3D47D0 VA: 0x1803D53D0
	public static bool IsWalledOnLeft(int x, int y)
	{
		// Ghidra: bool ChunkUtl__IsWalledOnLeft(int32_t x, int32_t y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_183441e62 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441e62 = '\x01';
		}
		if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= (uint)x) {
	LAB_1803d547a:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			pBVar3 = pBVar2->m_Items[x];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d547a;
				if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
					if ((pBVar3->m_Items[y]->fields).IsPurchased == false) {
						return false;
					}
					bVar5 = ChunkUtl__HasLeft(x,y);
					return !bVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x3D5490 Offset: 0x3D4890 VA: 0x1803D5490
	public static bool IsWalledOnRight(int x, int y)
	{
		// Ghidra: bool ChunkUtl__IsWalledOnRight(int32_t x, int32_t y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_183441e63 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441e63 = '\x01';
		}
		if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= (uint)x) {
	LAB_1803d553a:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			pBVar3 = pBVar2->m_Items[x];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d553a;
				if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
					if ((pBVar3->m_Items[y]->fields).IsPurchased == false) {
						return false;
					}
					bVar5 = ChunkUtl__HasRight(x,y);
					return !bVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x3D5550 Offset: 0x3D4950 VA: 0x1803D5550
	public static bool IsWalledOnTop(int x, int y)
	{
		// Ghidra: bool ChunkUtl__IsWalledOnTop(int32_t x, int32_t y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_183441e64 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441e64 = '\x01';
		}
		if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= (uint)x) {
	LAB_1803d55fa:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			pBVar3 = pBVar2->m_Items[x];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d55fa;
				if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
					if ((pBVar3->m_Items[y]->fields).IsPurchased == false) {
						return false;
					}
					bVar5 = ChunkUtl__HasTop(x,y);
					return !bVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x3D52D0 Offset: 0x3D46D0 VA: 0x1803D52D0
	public static bool IsWalledOnBot(int x, int y)
	{
		// Ghidra: bool ChunkUtl__IsWalledOnBot(int32_t x, int32_t y, MethodInfo *method)
		BaseGridMgr_o *this;
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_183441e65 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183441e65 = '\x01';
		}
		if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
			return false;
		}
		this = BaseGridMgr_TypeInfo->static_fields->I;
		if (this != (BaseGridMgr_o *)0x0) {
			bVar5 = BaseGridMgr__IsEntrance(this,x,y);
			if (bVar5) {
				return false;
			}
			pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
				if (*(uint *)&pBVar2->max_length <= (uint)x) {
	LAB_1803d53c1:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					uVar6 = (*pcVar4)();
					return (bool)uVar6;
				}
				pBVar3 = pBVar2->m_Items[x];
				if (pBVar3 != (BaseChunkInst_array *)0x0) {
					if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_1803d53c1;
					if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
						if ((pBVar3->m_Items[y]->fields).IsPurchased == false) {
							return false;
						}
						bVar5 = ChunkUtl__HasBot(x,y);
						return !bVar5;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}
}
