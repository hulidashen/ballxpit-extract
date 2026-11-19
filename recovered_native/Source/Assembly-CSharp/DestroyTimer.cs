// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DestroyTimer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class DestroyTimer : MonoBehaviour // TypeDefIndex: 1245
{
	// Fields
	private TimerHelper timer; // 0x20

	// Methods

	// RVA: 0x5A0880 Offset: 0x59FC80 VA: 0x1805A0880
	private void Start()
	{
		// Ghidra: void DestroyTimer__Start(DestroyTimer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TimerHelper_o *pTVar4;
		uint uVar5;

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

	// RVA: 0x5A08B0 Offset: 0x59FCB0 VA: 0x1805A08B0
	private void Update()
	{
		// Ghidra: void DestroyTimer__Update(DestroyTimer_o *this, MethodInfo *method)
		TimerHelper_o *__this_00;
		code *pcVar1;
		UnityEngine_Object_o *obj;
		float fVar2;

		if (DAT_1834429f6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834429f6 = '\x01';
		}
		__this_00 = this->timer;
		if (__this_00 != (TimerHelper_o *)0x0) {
			fVar2 = TimerHelper__GetMillisecs(__this_00);
			if (2000.0 < fVar2) {
				obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				UnityEngine_Object__Destroy(obj);
				return;
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
