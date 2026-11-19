// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ThreadSafeRandom
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ThreadSafeRandom // TypeDefIndex: 89
{
	// Fields
	private static readonly Random _global; // 0x0
	[ThreadStatic]
	private static Random _local; // 0x80000000

	// Methods

	// RVA: 0x3BC090 Offset: 0x3BB490 VA: 0x1803BC090
	private void InitLocal()
	{
		// Ghidra: void ThreadSafeRandom__InitLocal(ThreadSafeRandom_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t Seed;
		longlong *plVar2;
		System_Random_o *pSVar3;
		System_Random_o **ppSVar4;
		undefined8 uVar5;
		bool abStackX_18 [8];
		int32_t iStackX_20;
		System_Random_o *apSStack_38 [2];
		undefined8 uStack_28;
		bool *pbStack_20;
		System_Random_o **ppSStack_18;

		if (DAT_183441d28 == '\0') {
			FUN_1802b54c0(&System_Random_TypeInfo);
			FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
			DAT_183441d28 = '\x01';
		}
		iStackX_20 = 0;
		plVar2 = (longlong *)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
		if (*plVar2 == 0) {
			apSStack_38[0] = ThreadSafeRandom_TypeInfo->static_fields->_global;
			abStackX_18[0] = false;
			uStack_28 = 0;
			pbStack_20 = abStackX_18;
			ppSStack_18 = apSStack_38;
			System_Threading_Monitor__Enter((Il2CppObject *)apSStack_38[0],abStackX_18);
			pSVar3 = ThreadSafeRandom_TypeInfo->static_fields->_global;
			if (pSVar3 == (System_Random_o *)0x0) {
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			Seed = (*(pSVar3->klass->vtable)._5_Next.methodPtr)();
			iStackX_20 = Seed;
			if (abStackX_18[0] != false) {
				System_Threading_Monitor__Exit((Il2CppObject *)apSStack_38[0]);
			}
			pSVar3 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
			System_Random___ctor(pSVar3,Seed);
			ppSVar4 = (System_Random_o **)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
			*ppSVar4 = pSVar3;
			uVar5 = FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
			thunk_FUN_180331db0(uVar5,pSVar3);
		}
		return;
	}

	// RVA: 0x3BC2C0 Offset: 0x3BB6C0 VA: 0x1803BC2C0
	public int Next()
	{
		// Ghidra: int32_t ThreadSafeRandom__Next(ThreadSafeRandom_o *this, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		int32_t iVar3;
		longlong **pplVar4;

		if (DAT_183441d29 == '\0') {
			FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
			DAT_183441d29 = '\x01';
		}
		ThreadSafeRandom__InitLocal(this);
		pplVar4 = (longlong **)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
		plVar1 = *pplVar4;
		if (plVar1 != (longlong *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			iVar3 = (**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
			return iVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x3BC240 Offset: 0x3BB640 VA: 0x1803BC240
	public double NextDouble()
	{
		// Ghidra: double ThreadSafeRandom__NextDouble(ThreadSafeRandom_o *this, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		longlong **pplVar3;
		double dVar4;

		if (DAT_183441d2a == '\0') {
			FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
			DAT_183441d2a = '\x01';
		}
		ThreadSafeRandom__InitLocal(this);
		pplVar3 = (longlong **)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
		plVar1 = *pplVar3;
		if (plVar1 != (longlong *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			dVar4 = (double)(**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
			return dVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		dVar4 = (double)(*pcVar2)();
		return dVar4;
	}

	// RVA: 0x3BC3F0 Offset: 0x3BB7F0 VA: 0x1803BC3F0
	public float RandomValue()
	{
		// Ghidra: float ThreadSafeRandom__RandomValue(ThreadSafeRandom_o *this, MethodInfo *method)
		longlong *plVar1;
		code *pcVar2;
		double dVar3;
		longlong **pplVar4;
		float fVar5;

		if (DAT_183441d2a == '\0') {
			FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
			DAT_183441d2a = '\x01';
		}
		ThreadSafeRandom__InitLocal(this);
		pplVar4 = (longlong **)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
		plVar1 = *pplVar4;
		if (plVar1 != (longlong *)0x0) {
			dVar3 = (double)(**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
			fVar5 = (float)dVar3;
			if (0.0 <= fVar5) {
				if (0.9999999 < fVar5) {
					fVar5 = 0.9999999;
				}
				return fVar5;
			}
			return 0.0;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar5 = (float)(*pcVar2)();
		return fVar5;
	}

	// RVA: 0x3BC380 Offset: 0x3BB780 VA: 0x1803BC380
	public float RandomRange(float min, float max)
	{
		// Ghidra: float ThreadSafeRandom__RandomRange(ThreadSafeRandom_o *this, float min, float max, MethodInfo *method)
		float fVar1;

		fVar1 = ThreadSafeRandom__RandomValue(this);
		return fVar1 * (max - min) + min;
	}

	// RVA: 0x3BC340 Offset: 0x3BB740 VA: 0x1803BC340
	public int RandomRange(int min, int max)
	{
		// Ghidra: int32_t ThreadSafeRandom__RandomRange(ThreadSafeRandom_o *this, int32_t min, int32_t max, MethodInfo *method)
		float fVar1;

		fVar1 = ThreadSafeRandom__RandomValue(this);
		return (int)(fVar1 * (float)(max - min)) + min;
	}

	// RVA: 0x3BC3C0 Offset: 0x3BB7C0 VA: 0x1803BC3C0
	public int RandomSign()
	{
		// Ghidra: int32_t ThreadSafeRandom__RandomSign(ThreadSafeRandom_o *this, MethodInfo *method)
		int32_t iVar1;
		float fVar2;

		fVar2 = ThreadSafeRandom__RandomValue(this);
		iVar1 = -1;
		if (fVar2 < 0.5) {
			iVar1 = 1;
		}
		return iVar1;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x3BC490 Offset: 0x3BB890 VA: 0x1803BC490
	private static void .cctor()
	{
		// Ghidra: void ThreadSafeRandom___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Random_o *this;
		uint uVar4;

		if (DAT_183441d2b == '\0') {
			FUN_1802b54c0(&System_Random_TypeInfo);
			FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
			DAT_183441d2b = '\x01';
		}
		this = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
		System_Random___ctor(this);
		ThreadSafeRandom_TypeInfo->static_fields->_global = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)ThreadSafeRandom_TypeInfo->static_fields >> 0xc);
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
