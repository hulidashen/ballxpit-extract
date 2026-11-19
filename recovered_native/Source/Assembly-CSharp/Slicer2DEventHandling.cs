// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2DEventHandling（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class Slicer2DEventHandling // TypeDefIndex: 1214
{
	// Fields
	[CompilerGenerated]
	private Slicer2DEventHandling.Slice2DEvent sliceEvent; // 0x10
	[CompilerGenerated]
	private Slicer2DEventHandling.Slice2DResultEvent sliceResultEvent; // 0x18
	[CompilerGenerated]
	private Slicer2DEventHandling.Slice2DEvent anchorSliceEvent; // 0x20
	[CompilerGenerated]
	private Slicer2DEventHandling.Slice2DResultEvent anchorSliceResultEvent; // 0x28
	[CompilerGenerated]
	private static Slicer2DEventHandling.Slice2DEvent globalSliceEvent; // 0x0
	[CompilerGenerated]
	private static Slicer2DEventHandling.Slice2DResultEvent globalSliceResultEvent; // 0x8
	[CompilerGenerated]
	private static Slicer2DEventHandling.Slice2DEvent anchorGlobalSliceEvent; // 0x10
	[CompilerGenerated]
	private static Slicer2DEventHandling.Slice2DResultEvent anchorGlobalSliceResultEvent; // 0x18

	// Methods

	[CompilerGenerated]
	// RVA: 0x5B15E0 Offset: 0x5B09E0 VA: 0x1805B15E0
	public void add_sliceEvent(Slicer2DEventHandling.Slice2DEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__add_sliceEvent(Slicer2DEventHandling_o *this, Slicer2DEventHandling_Slice2DEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DEvent_o *a;
		bool bVar5;

		if (DAT_183442981 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
			DAT_183442981 = '\x01';
		}
		a = this->sliceEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(&this->fields);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1B60 Offset: 0x5B0F60 VA: 0x1805B1B60
	public void remove_sliceEvent(Slicer2DEventHandling.Slice2DEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__remove_sliceEvent(Slicer2DEventHandling_o *this, Slicer2DEventHandling_Slice2DEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DEvent_o *source;
		bool bVar5;

		if (DAT_183442982 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
			DAT_183442982 = '\x01';
		}
		source = this->sliceEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(&this->fields);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1680 Offset: 0x5B0A80 VA: 0x1805B1680
	public void add_sliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__add_sliceResultEvent(Slicer2DEventHandling_o *this, Slicer2DEventHandling_Slice2DResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DResultEvent_o *a;
		bool bVar5;

		if (DAT_183442983 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			DAT_183442983 = '\x01';
		}
		a = this->sliceResultEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)FUN_1802ba6a0(&this->sliceResultEvent);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1C00 Offset: 0x5B1000 VA: 0x1805B1C00
	public void remove_sliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__remove_sliceResultEvent(Slicer2DEventHandling_o *this, Slicer2DEventHandling_Slice2DResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DResultEvent_o *source;
		bool bVar5;

		if (DAT_183442984 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			DAT_183442984 = '\x01';
		}
		source = this->sliceResultEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)FUN_1802ba6a0(&this->sliceResultEvent);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1320 Offset: 0x5B0720 VA: 0x1805B1320
	public void add_anchorSliceEvent(Slicer2DEventHandling.Slice2DEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__add_anchorSliceEvent(Slicer2DEventHandling_o *this, Slicer2DEventHandling_Slice2DEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DEvent_o *a;
		bool bVar5;

		if (DAT_183442985 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
			DAT_183442985 = '\x01';
		}
		a = this->anchorSliceEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(&this->anchorSliceEvent);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B18A0 Offset: 0x5B0CA0 VA: 0x1805B18A0
	public void remove_anchorSliceEvent(Slicer2DEventHandling.Slice2DEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__remove_anchorSliceEvent(Slicer2DEventHandling_o *this, Slicer2DEventHandling_Slice2DEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DEvent_o *source;
		bool bVar5;

		if (DAT_183442986 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
			DAT_183442986 = '\x01';
		}
		source = this->anchorSliceEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(&this->anchorSliceEvent);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B13C0 Offset: 0x5B07C0 VA: 0x1805B13C0
	public void add_anchorSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__add_anchorSliceResultEvent(Slicer2DEventHandling_o *this, Slicer2DEventHandling_Slice2DResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DResultEvent_o *a;
		bool bVar5;

		if (DAT_183442987 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			DAT_183442987 = '\x01';
		}
		a = this->anchorSliceResultEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)FUN_1802ba6a0(&this->anchorSliceResultEvent);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1940 Offset: 0x5B0D40 VA: 0x1805B1940
	public void remove_anchorSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__remove_anchorSliceResultEvent(Slicer2DEventHandling_o *this, Slicer2DEventHandling_Slice2DResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DResultEvent_o *source;
		bool bVar5;

		if (DAT_183442988 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			DAT_183442988 = '\x01';
		}
		source = this->anchorSliceResultEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)FUN_1802ba6a0(&this->anchorSliceResultEvent);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1460 Offset: 0x5B0860 VA: 0x1805B1460
	public static void add_globalSliceEvent(Slicer2DEventHandling.Slice2DEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__add_globalSliceEvent(Slicer2DEventHandling_Slice2DEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DEvent_o *a;
		bool bVar5;

		if (DAT_183442989 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_183442989 = '\x01';
		}
		a = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(Slicer2DEventHandling_TypeInfo->static_fields);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B19E0 Offset: 0x5B0DE0 VA: 0x1805B19E0
	public static void remove_globalSliceEvent(Slicer2DEventHandling.Slice2DEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__remove_globalSliceEvent(Slicer2DEventHandling_Slice2DEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DEvent_o *source;
		bool bVar5;

		if (DAT_18344298a == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_18344298a = '\x01';
		}
		source = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(Slicer2DEventHandling_TypeInfo->static_fields);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1520 Offset: 0x5B0920 VA: 0x1805B1520
	public static void add_globalSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__add_globalSliceResultEvent(Slicer2DEventHandling_Slice2DResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DResultEvent_o *a;
		bool bVar5;

		if (DAT_18344298b == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_18344298b = '\x01';
		}
		a = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1AA0 Offset: 0x5B0EA0 VA: 0x1805B1AA0
	public static void remove_globalSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__remove_globalSliceResultEvent(Slicer2DEventHandling_Slice2DResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DResultEvent_o *source;
		bool bVar5;

		if (DAT_18344298c == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_18344298c = '\x01';
		}
		source = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B11A0 Offset: 0x5B05A0 VA: 0x1805B11A0
	public static void add_anchorGlobalSliceEvent(Slicer2DEventHandling.Slice2DEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__add_anchorGlobalSliceEvent(Slicer2DEventHandling_Slice2DEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DEvent_o *a;
		bool bVar5;

		if (DAT_18344298d == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_18344298d = '\x01';
		}
		a = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceEvent);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1720 Offset: 0x5B0B20 VA: 0x1805B1720
	public static void remove_anchorGlobalSliceEvent(Slicer2DEventHandling.Slice2DEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__remove_anchorGlobalSliceEvent(Slicer2DEventHandling_Slice2DEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DEvent_o *source;
		bool bVar5;

		if (DAT_18344298e == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_18344298e = '\x01';
		}
		source = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DEvent_o *)FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceEvent);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B1260 Offset: 0x5B0660 VA: 0x1805B1260
	public static void add_anchorGlobalSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__add_anchorGlobalSliceResultEvent(Slicer2DEventHandling_Slice2DResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DResultEvent_o *a;
		bool bVar5;

		if (DAT_18344298f == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_18344298f = '\x01';
		}
		a = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B17E0 Offset: 0x5B0BE0 VA: 0x1805B17E0
	public static void remove_anchorGlobalSliceResultEvent(Slicer2DEventHandling.Slice2DResultEvent value)
	{
		// Ghidra: void Slicer2DEventHandling__remove_anchorGlobalSliceResultEvent(Slicer2DEventHandling_Slice2DResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DEventHandling_Slice2DResultEvent_o *source;
		bool bVar5;

		if (DAT_183442990 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_183442990 = '\x01';
		}
		source = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DEventHandling_Slice2DResultEvent_c *)pSVar2->klass == Slicer2DEventHandling_Slice2DResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DEventHandling_Slice2DResultEvent_o *)FUN_1802ba6a0(&Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	// RVA: 0x5B0FE0 Offset: 0x5B03E0 VA: 0x1805B0FE0
	public void ClearEvents()
	{
		// Ghidra: void Slicer2DEventHandling__ClearEvents(Slicer2DEventHandling_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->sliceEvent = (Slicer2DEventHandling_Slice2DEvent_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		this->sliceResultEvent = (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0;
		thunk_FUN_180331db0(&this->sliceResultEvent,0);
		this->anchorSliceEvent = (Slicer2DEventHandling_Slice2DEvent_o *)0x0;
		thunk_FUN_180331db0(&this->anchorSliceEvent,0);
		this->anchorSliceResultEvent = (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->anchorSliceResultEvent >> 0xc);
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

	// RVA: 0x5B1170 Offset: 0x5B0570 VA: 0x1805B1170
	public bool SliceEvent(Slice2D slice)
	{
		// Ghidra: bool Slicer2DEventHandling__SliceEvent(Slicer2DEventHandling_o *this, Slice2D_o *slice, MethodInfo *method)
		Slicer2DEventHandling_Slice2DEvent_o *pSVar1;
		char cVar2;

		if (this->sliceEvent != (Slicer2DEventHandling_Slice2DEvent_o *)0x0) {
			pSVar1 = this->sliceEvent;
			cVar2 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
			return cVar2 != '\0';
		}
		return true;
	}

	// RVA: 0x5B0FB0 Offset: 0x5B03B0 VA: 0x1805B0FB0
	public bool AnchorSliceEvent(Slice2D slice)
	{
		// Ghidra: bool Slicer2DEventHandling__AnchorSliceEvent(Slicer2DEventHandling_o *this, Slice2D_o *slice, MethodInfo *method)
		Slicer2DEventHandling_Slice2DEvent_o *pSVar1;
		char cVar2;

		if (this->anchorSliceEvent != (Slicer2DEventHandling_Slice2DEvent_o *)0x0) {
			pSVar1 = this->anchorSliceEvent;
			cVar2 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
			return cVar2 != '\0';
		}
		return true;
	}

	// RVA: 0x5B1040 Offset: 0x5B0440 VA: 0x1805B1040
	public static bool GlobalSliceEvent(Slice2D slice)
	{
		// Ghidra: bool Slicer2DEventHandling__GlobalSliceEvent(Slice2D_o *slice, MethodInfo *method)
		Slicer2DEventHandling_Slice2DEvent_o *pSVar1;
		char cVar2;

		if (DAT_183442991 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_183442991 = '\x01';
		}
		if (Slicer2DEventHandling_TypeInfo->static_fields->globalSliceEvent != (Slicer2DEventHandling_Slice2DEvent_o *)0x0) {
			pSVar1 = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceEvent;
			cVar2 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
			return cVar2 != '\0';
		}
		return true;
	}

	// RVA: 0x5B0EF0 Offset: 0x5B02F0 VA: 0x1805B0EF0
	public static bool AnchorGlobalSliceEvent(Slice2D slice)
	{
		// Ghidra: bool Slicer2DEventHandling__AnchorGlobalSliceEvent(Slice2D_o *slice, MethodInfo *method)
		if (DAT_183442992 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_183442992 = '\x01';
		}
		return Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent == (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0;
	}

	// RVA: 0x5B10A0 Offset: 0x5B04A0 VA: 0x1805B10A0
	public void Result(Slice2D slice)
	{
		// Ghidra: void Slicer2DEventHandling__Result(Slicer2DEventHandling_o *this, Slice2D_o *slice, MethodInfo *method)
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar1;

		if (DAT_183442993 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_183442993 = '\x01';
		}
		if (this->sliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
			pSVar1 = this->sliceResultEvent;
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
		}
		if (Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
			pSVar1 = Slicer2DEventHandling_TypeInfo->static_fields->globalSliceResultEvent;
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
		}
		if (this->anchorSliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
			pSVar1 = this->anchorSliceResultEvent;
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
		}
		if (Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
			pSVar1 = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent;
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
		}
		return;
	}

	// RVA: 0x5B0F30 Offset: 0x5B0330 VA: 0x1805B0F30
	public void AnchorResult(Slice2D slice)
	{
		// Ghidra: void Slicer2DEventHandling__AnchorResult(Slicer2DEventHandling_o *this, Slice2D_o *slice, MethodInfo *method)
		Slicer2DEventHandling_Slice2DResultEvent_o *pSVar1;

		if (DAT_183442994 == '\0') {
			FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
			DAT_183442994 = '\x01';
		}
		if (this->anchorSliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
			pSVar1 = this->anchorSliceResultEvent;
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
		}
		if (Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent != (Slicer2DEventHandling_Slice2DResultEvent_o *)0x0) {
			pSVar1 = Slicer2DEventHandling_TypeInfo->static_fields->anchorGlobalSliceResultEvent;
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,slice,pSVar1->super.super.method);
		}
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public sealed class Slicer2DEventHandling.Slice2DEvent : MulticastDelegate // TypeDefIndex: 1212
{
	// Methods

	// RVA: 0x5ADFF0 Offset: 0x5AD3F0 VA: 0x1805ADFF0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Predicate<object>___ctor__ICF2(void)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		longlong in_RCX;
		undefined *puVar5;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar3 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar2 = FUN_1802b4820();
		if (cVar2 == '\0') {
			if (cVar3 == '\0') {
				if (*(char *)(in_RCX + 0x70) == '\0') {
					puVar5 = &DAT_180002d00;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60();
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680();
						puVar5 = &DAT_180002de0;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180004e30;
						}
					}
					else {
						cVar3 = FUN_1802b5680();
						puVar5 = &DAT_180002c00;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002cb0;
						}
					}
				}
				*(undefined **)(in_RCX + 0x18) = puVar5;
			}
			else {
				if (in_RDX == 0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				*(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
				*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
			}
		}
		else if (cVar3 == '\x01') {
			*(undefined **)(in_RCX + 0x18) = &DAT_180002dd0;
		}
		else {
			*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
			*(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
		}
		*(undefined **)(in_RCX + 0x38) = &DAT_180002b90;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual bool Invoke(Slice2D slice)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3A8400 Offset: 0x3A7800 VA: 0x1803A8400 Slot: 14
	public virtual IAsyncResult BeginInvoke(Slice2D slice, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_AsyncCallback__BeginInvoke__ICF32(System_AsyncCallback_o *this, System_IAsyncResult_o *ar, System_AsyncCallback_o *callback , Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 32 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		System_IAsyncResult_o *pSStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		pSStack_18 = ar;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_18);
		return pSVar1;
	}

	// RVA: 0x3A8200 Offset: 0x3A7600 VA: 0x1803A8200 Slot: 15
	public virtual bool EndInvoke(IAsyncResult result)
	{
		// Ghidra: bool DelegateUtl_BoolReturnEvent__EndInvoke__ICF12(DelegateUtl_BoolReturnEvent_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;
		longlong lVar3;
		undefined *puVar4;

		lVar3 = thunk_FUN_1802b6260(result,0);
		if (lVar3 != 0) {
			puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
			return (bool)*puVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}
}

// Namespace: 
public sealed class Slicer2DEventHandling.Slice2DResultEvent : MulticastDelegate // TypeDefIndex: 1213
{
	// Methods

	// RVA: 0x5ACA60 Offset: 0x5ABE60 VA: 0x1805ACA60
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void FastPool_ObjPoolEvent<object>___ctor__ICF22(void)
		// 注意: 这段机器码被 22 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		longlong in_RCX;
		undefined *puVar5;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar3 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar2 = FUN_1802b4820();
		if (cVar2 == '\0') {
			if (cVar3 == '\0') {
				if (*(char *)(in_RCX + 0x70) == '\0') {
					puVar5 = &DAT_180002d00;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60();
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680();
						puVar5 = &DAT_180002de0;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180004e30;
						}
					}
					else {
						cVar3 = FUN_1802b5680();
						puVar5 = &DAT_180004e10;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002cb0;
						}
					}
				}
				*(undefined **)(in_RCX + 0x18) = puVar5;
			}
			else {
				if (in_RDX == 0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				*(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
				*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
			}
		}
		else if (cVar3 == '\x01') {
			*(undefined **)(in_RCX + 0x18) = &DAT_180002dd0;
		}
		else {
			*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
			*(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
		}
		*(undefined **)(in_RCX + 0x38) = &DAT_180003190;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(Slice2D slice)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3A8400 Offset: 0x3A7800 VA: 0x1803A8400 Slot: 14
	public virtual IAsyncResult BeginInvoke(Slice2D slice, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_AsyncCallback__BeginInvoke__ICF32(System_AsyncCallback_o *this, System_IAsyncResult_o *ar, System_AsyncCallback_o *callback , Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 32 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		System_IAsyncResult_o *pSStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		pSStack_18 = ar;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_18);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}
