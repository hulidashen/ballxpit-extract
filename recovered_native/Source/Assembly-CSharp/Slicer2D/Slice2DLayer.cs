// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slice2DLayer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slice2DLayer // TypeDefIndex: 1677
{
	// Fields
	[SerializeField]
	private Slice2DLayerType layer; // 0x10
	[SerializeField]
	private bool[] layers; // 0x18

	// Methods

	// RVA: 0x678740 Offset: 0x677B40 VA: 0x180678740
	public static Slice2DLayer Create()
	{
		// Ghidra: Slicer2D_Slice2DLayer_o * Slicer2D_Slice2DLayer__Create(MethodInfo *method)
		Slicer2D_Slice2DLayer_o *msg;
		System_Boolean_array *pSVar1;

		if (DAT_18344313d == '\0') {
			FUN_1802b54c0(&Slicer2D_Slice2DLayer_TypeInfo);
			DAT_18344313d = '\x01';
		}
		msg = (Slicer2D_Slice2DLayer_o *)thunk_FUN_1802f0450(Slicer2D_Slice2DLayer_TypeInfo);
		if (DAT_18344313f == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			DAT_18344313f = '\x01';
		}
		pSVar1 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
		msg->layers = pSVar1;
		thunk_FUN_180331db0(&msg->layers);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		return msg;
	}

	// RVA: 0x5D47F0 Offset: 0x5D3BF0 VA: 0x1805D47F0
	public void SetLayerType(Slice2DLayerType type)
	{
		// Ghidra: void System_Guid_GuidResult__Init__ICF101(System_Guid_GuidResult_o *this, int32_t canThrow, MethodInfo *method)
		// 注意: 这段机器码被 101 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_throwStyle = canThrow;
		return;
	}

	// RVA: 0x678850 Offset: 0x677C50 VA: 0x180678850
	public void SetLayer(int id, bool value)
	{
		// Ghidra: void Slicer2D_Slice2DLayer__SetLayer(Slicer2D_Slice2DLayer_o *this, int32_t id, bool value, MethodInfo *method)
		System_Boolean_array *pSVar1;
		code *pcVar2;

		pSVar1 = this->layers;
		if (pSVar1 == (System_Boolean_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if ((uint)id < *(uint *)&pSVar1->max_length) {
			pSVar1->m_Items[id] = value;
			return;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6787D0 Offset: 0x677BD0 VA: 0x1806787D0
	public void DisableLayers()
	{
		// Ghidra: void Slicer2D_Slice2DLayer__DisableLayers(Slicer2D_Slice2DLayer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Boolean_array *pSVar4;
		uint uVar5;

		if (DAT_18344313e == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			DAT_18344313e = '\x01';
		}
		pSVar4 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,10);
		this->layers = pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->layers >> 0xc);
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

	// RVA: 0x3A79D0 Offset: 0x3A6DD0 VA: 0x1803A79D0
	public Slice2DLayerType GetLayerType()
	{
		// Ghidra: int32_t System_String__get_Length__ICF193(System_String_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_stringLength;
	}

	// RVA: 0x678820 Offset: 0x677C20 VA: 0x180678820
	public bool GetLayerState(int id)
	{
		// Ghidra: bool Slicer2D_Slice2DLayer__GetLayerState(Slicer2D_Slice2DLayer_o *this, int32_t id, MethodInfo *method)
		System_Boolean_array *pSVar1;
		code *pcVar2;
		undefined uVar3;

		pSVar1 = this->layers;
		if (pSVar1 == (System_Boolean_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if ((uint)id < *(uint *)&pSVar1->max_length) {
			return pSVar1->m_Items[id] != false;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x678880 Offset: 0x677C80 VA: 0x180678880
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slice2DLayer___ctor(Slicer2D_Slice2DLayer_o *this, MethodInfo *method)
		System_Boolean_array *pSVar1;

		if (DAT_18344313f == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			DAT_18344313f = '\x01';
		}
		pSVar1 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
		this->layers = pSVar1;
		thunk_FUN_180331db0(&this->layers);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
