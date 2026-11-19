// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PickupInst
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class PickupInst // TypeDefIndex: 406
{
	// Fields
	public PickupType Type; // 0x10
	public Vector3 Pos; // 0x14
	public int SpawnTurn; // 0x20
	public float RemainingLifetime; // 0x24
	public int ExtraData; // 0x28
	public PickupObj Obj; // 0x30

	// Methods

	// RVA: 0x753D20 Offset: 0x753120 VA: 0x180753D20
	public void .ctor(PickupType t, int turn)
	{
		// Ghidra: void PickupInst___ctor(PickupInst_o *this, int32_t t, int32_t turn, MethodInfo *method)
		this->RemainingLifetime = 60.0;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Type = t;
		this->SpawnTurn = turn;
		return;
	}

	// RVA: 0x753CC0 Offset: 0x7530C0 VA: 0x180753CC0
	public void .ctor(PickupInst toCopy)
	{
		// Ghidra: void PickupInst___ctor(PickupInst_o *this, PickupInst_o *toCopy, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		code *pcVar3;

		if (toCopy != (PickupInst_o *)0x0) {
			iVar1 = toCopy->Type;
			iVar2 = toCopy->SpawnTurn;
			this->RemainingLifetime = 60.0;
			Mathk__Log__ICF1633((Il2CppObject *)this);
			this->Type = iVar1;
			this->SpawnTurn = iVar2;
			this->RemainingLifetime = toCopy->RemainingLifetime;
			this->ExtraData = toCopy->ExtraData;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x753C70 Offset: 0x753070 VA: 0x180753C70
	public bool IsImportant()
	{
		// Ghidra: bool PickupInst__IsImportant(PickupInst_o *this, MethodInfo *method)
		switch(this->Type) {
		case 1:
		case 2:
		case 3:
		case 4:
		case 5:
		case 7:
		case 0xb:
		case 0xc:
		case 0xd:
		case 0xf:
		case 0x12:
			return true;
		default:
			return false;
		}
	}

	// RVA: 0x753AE0 Offset: 0x752EE0 VA: 0x180753AE0
	public float GetValue()
	{
		// Ghidra: float PickupInst__GetValue(PickupInst_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		UpgradeMgr_o *pUVar2;
		code *pcVar3;
		float fVar4;

		if (DAT_183443645 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183443645 = '\x01';
		}
		switch(this->Type) {
		case 0:
			return 1.0;
		case 1:
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar1 == (BattleSaveData_o *)0x0) || (pUVar2 = UpgradeMgr_TypeInfo->static_fields->I, pUVar2 == (UpgradeMgr_o *)0x0)) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				fVar4 = (float)(*pcVar3)();
				return fVar4;
			}
			fVar4 = pBVar1->CurHealth / (float)pUVar2->MaxHealth;
			if (fVar4 < 0.5) {
				return 50.0;
			}
			if (fVar4 < 1.0) {
				return 5.0;
			}
			break;
		case 6:
		case 9:
			return 5.0;
		case 7:
		case 0x15:
			return 20.0;
		case 8:
		case 0xb:
		case 0xc:
		case 0xd:
		case 0xe:
		case 0xf:
		case 0x12:
		case 0x14:
			return 10.0;
		case 10:
			return 15.0;
		case 0x10:
			return 16.0;
		case 0x11:
			return 25.0;
		}
		return 0.0;
	}
}
