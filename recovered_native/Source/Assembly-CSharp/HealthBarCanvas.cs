// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HealthBarCanvas
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class HealthBarCanvas : MonoBehaviour // TypeDefIndex: 1057
{
	// Fields
	public static HealthBarCanvas I; // 0x0
	public Canvas Cvs; // 0x20
	public SerializedObjectPool<EnemyHealthBar> HealthBarPool; // 0x28

	// Methods

	// RVA: 0x52E440 Offset: 0x52D840 VA: 0x18052E440
	private void Awake()
	{
		// Ghidra: void HealthBarCanvas__Awake(HealthBarCanvas_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834426b0 == '\0') {
			FUN_1802b54c0(&HealthBarCanvas_TypeInfo);
			DAT_1834426b0 = '\x01';
		}
		HealthBarCanvas_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)HealthBarCanvas_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x52E4A0 Offset: 0x52D8A0 VA: 0x18052E4A0
	public EnemyHealthBar CreateHealthBar()
	{
		// Ghidra: EnemyHealthBar_o * HealthBarCanvas__CreateHealthBar(HealthBarCanvas_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *parent;
		EnemyHealthBar_o *pEVar2;

		if (DAT_1834426b1 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<EnemyHealthBar>_Get__);
			DAT_1834426b1 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->HealthBarPool;
		parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pEVar2 = (EnemyHealthBar_o *)SerializedObjectPool<object>__Get(__this_00,parent,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EnemyHealthBar>_Get__);
			return pEVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pEVar2 = (EnemyHealthBar_o *)(*pcVar1)();
		return pEVar2;
	}

	// RVA: 0x52E500 Offset: 0x52D900 VA: 0x18052E500
	public void RemoveHealthBar(EnemyHealthBar hb)
	{
		// Ghidra: void HealthBarCanvas__RemoveHealthBar(HealthBarCanvas_o *this, EnemyHealthBar_o *hb, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;

		if (DAT_1834426b2 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<EnemyHealthBar>_DisableObj__);
			DAT_1834426b2 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->HealthBarPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)hb,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<EnemyHealthBar>_DisableObj__);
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
