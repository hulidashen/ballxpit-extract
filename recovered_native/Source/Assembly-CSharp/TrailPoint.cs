// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TrailPoint
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TrailPoint // TypeDefIndex: 1232
{
	// Fields
	public Vector2D position; // 0x10
	public float time; // 0x18
	public TimerHelper timer; // 0x20

	// Methods

	// RVA: 0x5B4590 Offset: 0x5B3990 VA: 0x1805B4590
	public void .ctor(Vector2D vector, float _time)
	{
		// Ghidra: void TrailPoint___ctor(TrailPoint_o *this, Vector2D_o *vector, float _time, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TimerHelper_o *pTVar4;
		uint uVar5;

		this->time = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->position = vector;
		thunk_FUN_180331db0(&this->fields,vector);
		this->time = _time;
		pTVar4 = TimerHelper__Create();
		this->timer = pTVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->timer >> 0xc);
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

	// RVA: 0x5B4560 Offset: 0x5B3960 VA: 0x1805B4560
	public bool Update()
	{
		// Ghidra: bool TrailPoint__Update(TrailPoint_o *this, MethodInfo *method)
		TimerHelper_o *__this_00;
		code *pcVar1;
		bool bVar2;
		float fVar3;

		__this_00 = this->timer;
		if (__this_00 != (TimerHelper_o *)0x0) {
			fVar3 = TimerHelper__Get(__this_00);
			return fVar3 < this->time;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}
}
